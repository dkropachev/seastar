// SPDX-License-Identifier: Apache-2.0
//! Fresh Clang extraction. The dump filter is only a performance hint.
//! Reject ambiguous, declaration-only, differently typed or misplaced roots.
use contracts_frontend_cpp::{parse_ast_roots, split_shell_command};
use contracts_schema::{canonical_json_sha256, sha256_bytes};
use serde_json::{json, Value};
use std::{
    fs,
    path::{Path, PathBuf},
    process::Command,
};

pub type Node = Value;
pub fn children(n: &Node) -> &[Node] {
    n["inner"].as_array().map_or(&[], |a| a)
}
pub fn one<'a>(it: impl IntoIterator<Item = &'a Node>) -> &'a Node {
    let mut it = it.into_iter();
    let item = it.next().expect("missing AST node");
    assert!(it.next().is_none(), "ambiguous AST node");
    item
}
pub fn child<'a>(n: &'a Node, kind: &str) -> &'a Node {
    one(children(n).iter().filter(|c| c["kind"] == kind))
}
pub fn peel(mut n: &Node) -> &Node {
    while matches!(
        n["kind"].as_str(),
        Some(
            "ParenExpr" | "ExprWithCleanups" | "MaterializeTemporaryExpr" | "CXXBindTemporaryExpr"
        )
    ) {
        n = one(children(n));
    }
    n
}
pub fn spelling<'a>(src: &'a str, n: &Node) -> &'a str {
    let r = &n["range"];
    let a = r["begin"]["offset"].as_u64().unwrap() as usize;
    let b = (r["end"]["offset"].as_u64().unwrap() + r["end"]["tokLen"].as_u64().unwrap()) as usize;
    &src[a..b]
}
pub struct Input {
    pub root: PathBuf,
    pub build: PathBuf,
    pub commands: Vec<Node>,
}
impl Input {
    pub fn new(root: &Path, build: &Path) -> Self {
        let commands =
            serde_json::from_slice(&fs::read(build.join("compile_commands.json")).unwrap())
                .unwrap();
        Self {
            root: root.canonicalize().unwrap(),
            build: build.canonicalize().unwrap(),
            commands,
        }
    }
    pub fn extract(&self, file: &str, selector: &str, signature: &str) -> (Node, String, Node) {
        let path = self.root.join(file);
        assert!(path.canonicalize().unwrap().starts_with(&self.root));
        let src = fs::read_to_string(&path).unwrap();
        // Compile standalone headers with the library's flags, except for
        // implementation fragments which require their enclosing TU.
        let tu = match file {
            "src/net/native-stack-impl.hh" => "src/net/native-stack.cc",
            _ if file.ends_with(".hh") => "src/core/file.cc",
            _ => file,
        };
        let row = one(self
            .commands
            .iter()
            .filter(|r| Path::new(r["file"].as_str().unwrap()).ends_with(tu)));
        let build_root = Path::new(row["file"].as_str().unwrap())
            .ancestors()
            .nth(Path::new(tu).components().count())
            .unwrap()
            .to_str()
            .unwrap();
        assert!(!build_root.is_empty() && build_root != "/");
        let args = split_shell_command(row["command"].as_str().unwrap()).unwrap();
        let limit = args.iter().position(|a| a == "-o").unwrap();
        let mut flags: Vec<_> = args[1..limit]
            .iter()
            .map(|a| a.replace(build_root, self.root.to_str().unwrap()))
            .collect();
        if file.ends_with(".hh") && tu != "src/net/native-stack.cc" {
            flags.extend(["-x".into(), "c++-header".into()]);
        }
        let compiled = if tu == "src/net/native-stack.cc" {
            self.root.join(tu)
        } else {
            path.clone()
        };
        flags.extend(
            [
                "-Wno-error",
                "-Wno-pragma-once-outside-header",
                "-Xclang",
                "-ast-dump=json",
                "-Xclang",
                "-ast-dump-filter",
                "-Xclang",
                selector,
                "-fsyntax-only",
            ]
            .map(str::to_owned),
        );
        let clang = Path::new("/usr/local/bin/clang++");
        let out = Command::new(clang)
            .current_dir(&self.build)
            .args(&flags)
            .arg(&compiled)
            .output()
            .unwrap();
        assert!(
            out.status.success(),
            "{}: {}",
            file,
            String::from_utf8_lossy(&out.stderr)
        );
        assert_eq!(fs::read(&path).unwrap(), src.as_bytes());
        let roots = parse_ast_roots(std::str::from_utf8(&out.stdout).unwrap()).unwrap();
        if roots.is_empty()
            && selector == "cpu_pages::allocate_large_aligned"
            && flags.iter().any(|f| f == "-DSEASTAR_DEFAULT_ALLOCATOR")
        {
            let binding = json!({"selector":selector,"source":file,"reason":"SEASTAR_DEFAULT_ALLOCATOR",
                "source_sha256":sha256_bytes(src.as_bytes()),
                "flags_sha256":canonical_json_sha256(&flags).unwrap()});
            return (Node::Null, src, binding);
        }
        let name = selector.rsplit("::").next().unwrap();
        let mut matches = Vec::new();
        for r in &roots {
            let loc = &r["loc"];
            if r["name"] != name || loc["file"].as_str() != path.to_str() {
                continue;
            }
            let f = if r["kind"] == "FunctionTemplateDecl" {
                child(r, "CXXMethodDecl")
            } else {
                r
            };
            if f["kind"] == "ConceptDecl" && signature == "concept"
                || signature.split('|').any(|sig| f["type"]["qualType"] == sig)
                    && children(f).iter().any(|n| n["kind"] == "CompoundStmt")
            {
                let off = loc["offset"].as_u64().unwrap() as usize;
                assert_eq!(
                    loc["line"],
                    src[..off].lines().count() as u64 + u64::from(src[..off].ends_with('\n'))
                );
                assert_eq!(
                    &src[off..off + loc["tokLen"].as_u64().unwrap() as usize],
                    name
                );
                matches.push((f, loc));
            }
        }
        assert_eq!(
            matches.len(),
            1,
            "{file} {selector} {signature}: missing or ambiguous definition"
        );
        let (f, loc) = matches[0];
        let body = if signature == "concept" {
            f
        } else {
            child(f, "CompoundStmt")
        };
        let location = |offset: usize| {
            let prefix = &src[..offset];
            let column = prefix
                .rsplit_once('\n')
                .map_or(offset, |(_, tail)| tail.len())
                + 1;
            let line = prefix.bytes().filter(|&b| b == b'\n').count() + 1;
            json!({"file":file,"offset":offset,"line":line,"column":column})
        };
        let start = f["range"]["begin"]["offset"].as_u64().unwrap() as usize;
        let span = json!({"begin":location(start),"end":location(start+spelling(&src,f).len())});
        let binding = json!({"span":span,"source":file,"selector":selector,"type":f["type"]["qualType"],"location":loc,
            "source_sha256":sha256_bytes(src.as_bytes()),
            "definition_sha256":sha256_bytes(spelling(&src,f).as_bytes()),
            "tu_sha256":sha256_bytes(&fs::read(compiled).unwrap()),
            "flags_sha256":canonical_json_sha256(&flags).unwrap()});
        (body.clone(), src, binding)
    }
}
