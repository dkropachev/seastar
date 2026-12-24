"""Check the pinned Clang observe trace. This experiment never certifies a pilot."""

import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import subprocess

from cpp_contracts.inventory import SourceContext, canonical_identity
from cpp_contracts.inventory.clang import Clang
from cpp_contracts.verification.check import invoke


HERE = Path(__file__).resolve().parent
HARNESS = HERE / "gate-harness.cc"
SIDECAR = Path("/source/include/seastar/core/gate.hh.contracts.hpp")
FLAGS = ["-std=c++23", "-I/source/include", "-O3",
         "-DSEASTAR_SCHEDULING_GROUPS_COUNT=16", "-DSEASTAR_API_LEVEL=10"]
SYMBOL = "_ZN16executable_pilot7observeERN7seastar4gateE"
ROOTS = ("open_gate", "closed_gate", "wrap", "prefix", "rollover", "preserved", "admits_maximum")
OUT = Path("/out")
RATTLE = Path(os.environ.get("RATTLE_ROOT", "/rattle"))
TOOLS = Path(os.environ.get("TOOLS_ROOT", "/tools"))
LIB = RATTLE / "antt/lib"
MODEL = RATTLE / "x86-model"
CLANG = Path("/usr/local/bin/clang++")
ANTT = TOOLS / "antt"
CORE = TOOLS / "antt-core"
PROOF = HERE / "Observe.antt"
TARGETS = {
    "observe": "clang:5b2474b16a056ddd0a8f3f7c79ded05f4514a0af777c68135f3b218285dee3ee",
    "get_count": "clang:4118c42a62f6b7b6770e93bb1aa9005103604b0ac9bda0dec176b12738d39dce",
    "is_closed": "clang:d3bc74e12cf5b8288fdbd11929f7cd94fc671a5b5a15c111c76b1bcc671952d2",
    "operator bool": "clang:ad1d94222c1e49f6d7e82a810b92160f26008710c26dc488b3bca635d2cbeae7",
    "_M_is_engaged": "clang:95c113eef2c0305bc5e81a5c4c43a01c6550592e69e760d9bf5277c56df1a7ca",
    "try_enter": "clang:989d9d58beefed38aa787af815a3dbcc04ce59db39ff482cc3f393deb434a788"
}
PINS = {
    CLANG: "66ccf02b3e12df8800fde29bdc7990b898ac8279b29ad8c4b4da0d4477fd58a3",
    Path("/usr/local/lib64/libclang.so"): "845410055bd559e18edf124165f60ca70c9a8d5bd33563ced2f26b4d3a9a7829",
    ANTT: "bf77df32ea4973bac416973b07b16747d2165f6d7b38dcd8ae92cf143e071a2e",
    CORE: "6db1113308bc074a14faa4c76b09117190e138f28c86223f8a1f6a72a5c7c891",
    SIDECAR: "afc68ea6128cbf273ca08727a3771fda16efb487b28c43e8fa8570b0d895d70f",
    PROOF: "ac3e6f7e7e352f488c686b52e941bbc671a7872bfdb9c38bce332b0f8a1a0477",
    LIB: "5983420daaa059ac0e43aa9608e891633618595265edd44de885ddf87c8b4bc2",
    MODEL / "x86/antt": "277c2a5e5627cc9cc7d2cdaad4afe164e06bdd2a084b435ffa693617c4c8eac4",
    MODEL / "x86-user/antt": "9d3574e729f688a48b79a6b4b4a11ba5621bfbb7e13253d70c7e6131a918dfec",
}
OBJECT = "b923171f870a823903972bcb9ccb03dde7ee60f0776a741acc37e2fccfe14ee3"
DEPENDENCIES = "e4c1a7f7d2b8c90a120a660890635d96b4e4b411b6b446f6cf488de1a0c29c3a"


def require(condition, message):
    if not condition:
        raise ValueError(message)


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def digest(values):
    return hashlib.sha256(json.dumps(values, sort_keys=True).encode()).hexdigest()


def check_inputs():
    for path, expected in PINS.items():
        if path.is_dir():
            actual = digest({str(p.relative_to(path)): sha(p) for p in path.rglob("*")
                             if p.is_file() and (p.suffix == ".antt" or p.name == "antt-project.json")})
        else:
            actual = sha(path)
        require(actual == expected, f"changed input {path}")


def visit(c, node):
    yield node
    for child in c.children(node):
        yield from visit(c, child)


def inspect_source(harness=HARNESS, inspect_entry=None, *, arguments=None):
    c = Clang()
    context = SourceContext("/source", ("include", "contracts"))
    names = ["is_closed", "get_count", "try_enter", "is_closed", "get_count"]
    expected = {"observe": names, "get_count": [], "is_closed": ["operator bool"],
                "try_enter": ["operator bool"], "operator bool": ["_M_is_engaged"], "_M_is_engaged": []}

    def name(node):
        return c.string(c.getCursorSpelling(node))

    def usr(node):
        return c.string(c.getCursorUSR(node))

    result = {}
    if arguments is None:
        arguments = FLAGS + ["-resource-dir=/usr/local/lib64/clang/22"]
    with c.parse(harness, arguments) as tu:
        diagnostics = tu.diagnostics()
        require(not diagnostics, str(diagnostics))
        entry, = [y for x in c.children(c.getTranslationUnitCursor(tu.handle))
                  if c.kind(x) == "Namespace" and name(x) == "executable_pilot"
                  for y in c.children(x) if name(y) == "observe"]
        parameter, = [x for x in c.children(entry) if c.kind(x) == "ParmDecl"]
        require(usr(parameter), "missing gate parameter")
        if inspect_entry is not None:
            inspect_entry(c, tu, entry)
        pending = [entry]
        while pending:
            node = pending.pop()
            key = name(node)
            location = c.location(c.getCursorLocation(node))
            path = location["file"]
            require(c.file_contents(tu.handle, path) == Path(path).read_bytes(), "parsed bytes differ")
            row = {"id": canonical_identity(c, node, context)[0], "location": location, "usr": usr(node)}
            require(row["usr"] and c.isCursorDefinition(node) and row["id"] == TARGETS[key],
                    f"missing or changed definition for {key}")
            if key in result:
                require(result[key] == row, f"conflicting definitions for {key}")
                continue
            result[key] = row
            calls = [x for x in visit(c, node) if c.kind(x) == "CallExpr"]
            require([name(x) for x in calls] == expected[key], f"unexpected calls in {key}")
            for call in calls:
                if key == "observe":
                    ref, = [x for x in visit(c, call) if c.kind(x) == "DeclRefExpr"]
                    require(usr(c.getCursorReferenced(ref)) == usr(parameter), "different receiver")
                pending.append(c.getCursorDefinition(c.getCursorReferenced(call)))
    require(result.keys() == expected.keys(), "incomplete direct call map")
    return result


def build():
    obj = OUT / "harness.o"
    dep = OUT / "caller.d"
    subprocess.run([CLANG, *FLAGS, "-c", "-MD", "-MF", dep, "-o", obj, HARNESS], check=True, timeout=120)
    require(sha(obj) == OBJECT, "different Clang object")
    # This fixed input set has no spaces or other Make escapes.
    paths = dep.read_text().replace(chr(92), " ").split()[1:]
    files = {p: sha(p) for p in paths}
    require(digest(files) == DEPENDENCIES, "changed compiler input")
    (OUT / "headers.json").write_text(json.dumps(files, indent=2))
    symbols = subprocess.check_output(["readelf", "-sW", obj], text=True)
    row, = [line.split() for line in symbols.splitlines() if line.endswith(" " + SYMBOL)]
    require(row[1:7] == ["0000000000000000", "50", "FUNC", "GLOBAL", "DEFAULT", "2"], "moved observe")
    sections = subprocess.check_output(["readelf", "-SW", obj], text=True)
    require(re.search(r"\[\s*2\]\s+\.text\s+PROGBITS\s", sections), "different section")
    subprocess.run(["objcopy", "-O", "binary", "-j", ".text", obj, OUT / "text"], check=True)
    code = (OUT / "text").read_bytes()[:50]
    literal = "code = [ " + ", ".join(f"({b} # 8)" for b in code) + " ]"
    require(len(code) == 50 and literal in PROOF.read_text().splitlines(), "proof bytes differ")
    return code


def project(directory=OUT, *, library="gate", trace="Lib.antt"):
    # Keep the model's relative mounts and cache writes out of its source tree.
    mounts = {"std": str(LIB), "native": str(LIB / "native")}
    for subdir, name in (("x86", "X86"), ("x86-user", "X86User")):
        source = MODEL / subdir / "antt"
        target = directory / name
        shutil.copytree(source / name, target / name)
        config = json.loads((source / "antt-project.json").read_text())
        (target / "antt-project.json").write_text(json.dumps({**config, "mounts": mounts}))
        mounts[name] = str(target)
    (directory / "antt-project.json").write_text(json.dumps({
        "name": library, "mounts": mounts, "native-extensions": ["nat"]}))
    (directory / "src").mkdir()
    shutil.copyfile(PROOF, directory / "src" / trace)


def verify(roots=ROOTS):
    cache = OUT / "cache"
    cache.mkdir()
    task = invoke([ANTT, "check", "src"], OUT, OUT / "antt.log", timeout=120,
                  environment={"ANTT_CACHE_DIR": str(cache)})
    require(task["status"] == "checked", "elaboration failed")
    show = [arg for name in roots for arg in ("--show", "gate." + name)]
    log = OUT / "kernel.log"
    kernel = invoke([CORE, "--kernel", "both", "--allow-native-ext", "nat", *show, cache],
                    OUT, log, timeout=120)
    require(kernel["status"] == "checked", "kernel failed")
    lines = log.read_text().splitlines()
    require([s for s in lines if s.startswith("kernel:")] == ["kernel: new", "kernel: proved"]
            and lines[-1] == "passed", "missing kernel verdict")
    for name in roots:
        index, = [i for i, line in enumerate(lines) if line.startswith(f'"gate.{name}" : ')]
        require(lines[index + 1].startswith("-- it rests on ") and lines[index + 1].endswith("axioms: none"),
                f"missing axiom census for {name}")
    return [task, kernel]


def main():
    require(not any(OUT.iterdir()), "expected an empty output mount")
    check_inputs()
    code = build()
    source = inspect_source()
    project()
    checks = verify()
    check_inputs()
    require(sha(OUT / "src/Lib.antt") == sha(PROOF) and sha(OUT / "harness.o") == OBJECT, "stale inputs")
    report = {"inputs": {str(k): v for k, v in PINS.items()}, "flags": FLAGS,
              "headers_sha256": DEPENDENCIES, "experiment_sha256": sha(__file__),
              "outcome": "unproved", "executable": None, "source_calls": source, "checks": checks,
              "object_sha256": OBJECT, "observe": code.hex(), "trace_roots": ROOTS}
    (OUT / "trace.json").write_text(json.dumps(report, indent=2))
    print("Clang instruction traces checked. Source and executable assurance remain unproved.")


if __name__ == "__main__":
    main()
