"""Check that gate verification rejects incomplete policies and unrelated helpers."""

import argparse
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import tempfile


ROOT = Path(__file__).resolve().parents[1]
POLICY = Path("contracts/pilots/gate/owner-shapes.json")
HEADER = Path("include/seastar/core/gate.hh")
PROJECT = Path("contracts/cpp-project.toml")


def replace_once(text, old, new):
    if text.count(old) != 1:
        raise RuntimeError(f"Source drift at {old!r}")
    return text.replace(old, new)


# Exercise the interpreter even if a reviewer updates the source pin and
# accepts the new Clang shape. Every edit preserves declaration line numbers.
BODY_EDITS = [
    ("enter else", "if (!try_enter()) {\n            throw_closed_exception();\n        }",
     "if (!try_enter()) {\n            throw_closed_exception();\n        } else { leave(); }",
     "unsupported ownership branch"),
    ("copy else", "if (_g) {\n                _g->_count++;",
     "if (_g) {} else {\n                _g->_count++;", "unsupported ownership branch"),
    ("release false", "if (auto g = release_gate())", "if (auto g = release_gate(); false)",
     "unsupported ownership branch"),
    ("move from self", "_g = std::move(x).release_gate();", "_g = std::move(*this).release_gate();",
     "unsupported ownership transfer"),
    ("return cleared pointer", "return g;", "return _g;", "unsupported detach operation"),
    ("acquire when closed", "is_closed() ? std::nullopt :", "is_closed() ? std::make_optional<holder>(*this) :",
     "unsupported ownership factory"),
]


def shape(node):
    if node == {} or node == {"id": "0x0"}:
        return "missing"
    result = node["kind"].removeprefix("CXX").removesuffix("Expr")
    for label in [node.get("name"), node.get("opcode"), node.get("castKind"), node.get("member"),
                  node.get("referencedDecl", {}).get("name"), node.get("anyInit", {}).get("name")]:
        if label:
            result += ":" + label
            break
    args = [shape(child) for child in node.get("inner", []) if child.get("kind") != "FullComment"]
    return result + ("(" + ",".join(args) + ")" if args else "")


def refresh_shape(work, evidence, mutant, edited_line, *, signature_only=False):
    command = [
        evidence["compiler"]["binary_path"], "--driver-mode=g++", *evidence["flags"],
        "-I", str(work / "include"), "-Xclang", "-ast-dump=json", "-Xclang",
        "-ast-dump-filter=gate", "-fsyntax-only", "-xc++", "-",
    ]
    ast = subprocess.run(command, cwd=work, input=evidence["deleted_copy"]["probe"],
                         check=True, text=True, stdout=subprocess.PIPE, timeout=60).stdout
    decoder = json.JSONDecoder()
    offset = 0
    while True:
        node, offset = decoder.raw_decode(ast, offset)
        if (node.get("kind") == "CXXRecordDecl" and node.get("name") == "gate"
                and node.get("completeDefinition") and node["loc"].get("file") == str(work / HEADER)):
            break
        while offset < len(ast) and ast[offset].isspace():
            offset += 1
    holder, = [n for n in node["inner"] if n.get("name") == mutant["record"] and n.get("completeDefinition")]
    debug = any(n.get("name") == mutant["debug_field"] for n in holder["inner"])
    declarations = node["inner"] + holder["inner"]
    method, = [n for n in declarations
               if n.get("kind") in ("CXXMethodDecl", "CXXConstructorDecl")
               and n["loc"].get("line", edited_line + 1) <= edited_line
               and n["range"]["end"].get("line", 0) >= edited_line]
    req, = [r for r in mutant["requirements"]
            if r["line"] == method["loc"]["line"] and r["mode"] in ("all", "debug" if debug else "normal")]
    new_shape = shape(method)
    if not signature_only and req["shape"] == new_shape:
        raise RuntimeError("The mutation did not change the selected AST")
    req["shape"] = new_shape
    (work / POLICY).write_text(json.dumps(mutant))


def controls(work, command):
    def run(label, expected=None):
        result = subprocess.run(command, cwd=work, capture_output=True, text=True, timeout=180)
        if expected is None:
            if result.returncode:
                raise RuntimeError(f"Gate baseline failed with {result.returncode} {result.stderr}")
            report = json.loads(result.stdout)
            policy_hash = hashlib.sha256((work / POLICY).read_bytes()).hexdigest()
            if (report["status"] != "conditional"
                    or report["evidence"]["owner_policy_sha256"] != policy_hash
                    or not report["antt_receipt"]["dual_kernel"]["terminal_passed"]):
                raise RuntimeError("Invalid gate baseline")
        elif result.returncode != 2 or expected not in result.stderr:
            raise RuntimeError(f"{label}: expected {expected!r}, got {result.returncode} {result.stderr}")
        print(f"{label} passed", flush=True)
        if expected is None:
            return report["evidence"]

    evidence = run("baseline")
    policy = (work / POLICY).read_bytes()
    for label, rule in [("omitted", "omit"), ("null", None), ("incorrect", "release")]:
        mutant = json.loads(policy)
        requirements = mutant["requirements"]
        detach, = [r for r in requirements if r["rule"] == "detach"]
        expected = "missing or incorrect ownership rule for release_gate"
        if rule == "omit":
            requirements.remove(detach)
        else:
            detach["rule"] = rule
            if rule is None:
                expected = f"invalid ownership rule at {detach['line']}"
        (work / POLICY).write_text(json.dumps(mutant))
        run(f"{label} detach rule", expected)
    mutant = json.loads(policy)
    copies = [r for r in mutant["requirements"] if r["rule"] == "copy"]
    if not copies:
        raise RuntimeError("Missing copy rule")
    for requirement in copies:
        requirement["rule"] = "empty"
    (work / POLICY).write_text(json.dumps(mutant))
    run("copy marked empty", "ownership rule disagrees with operation")
    mutant = json.loads(policy)
    mutant["provider_shapes"]["leave"] = mutant["provider_shapes"]["closed"]
    (work / POLICY).write_text(json.dumps(mutant))
    run("incorrect leave selector", "incorrect ownership provider for leave")
    for role, replacement, error in [
        ("counter", "_stopped", "incorrect ownership provider for _stopped"),
        ("attempt", "get_count", "incorrect ownership provider for get_count"),
        ("closed", "get_count", "incorrect ownership provider for get_count"),
        ("acquire", "check", "missing or incorrect ownership rule for check"),
        ("throw_closed", "get_count", "missing non-returning exception provider"),
    ]:
        mutant = json.loads(policy)
        mutant[role] = replacement
        (work / POLICY).write_text(json.dumps(mutant))
        run(f"incorrect {role} provider", error)
    (work / POLICY).write_bytes(policy)

    header = (work / HEADER).read_text()
    project = (work / PROJECT).read_text()
    original_hash = hashlib.sha256(header.encode()).hexdigest()
    # Change the provider name in the policy as well as the source call.
    # A by-value operand can even retain the same serialized body shape.
    observer_shapes = json.loads(policy)["provider_shapes"]
    observer_shapes["leave"] = ["return(count(this))"]
    substitutions = [
        ("noexcept hold", "holder hold() {", "holder hold() noexcept {",
         "unsupported throwing factory signature", {}, True),
        ("noexcept constructor", "explicit holder(gate& g) :", "explicit holder(gate& g) noexcept :",
         "unsupported throwing constructor signature", {}, True),
        ("noexcept enter", "void enter() {", "void enter() noexcept {",
         "unsupported acquisition signature", {}, True),
        ("observer as leave", "g->leave();", "g->get_count();",
         "incorrect ownership provider for get_count",
         {"leave": "get_count", "provider_shapes": observer_shapes}, False),
        ("move from value", "operator=(holder&& x)", "operator=(holder x)",
         "unsupported ownership transfer", {}, True),
    ]
    substitutions.extend((*change, {}, False) for change in BODY_EDITS)
    for label, site, edit, error, roles, signature_only in substitutions:
        mutant = replace_once(header, site, edit)
        (work / HEADER).write_text(mutant)
        mutant_hash = hashlib.sha256(mutant.encode()).hexdigest()
        (work / PROJECT).write_text(replace_once(project, original_hash, mutant_hash))
        changed = json.loads(policy)
        changed.update(roles)
        refresh_shape(work, evidence, changed, header[:header.index(site)].count("\n") + 1,
                      signature_only=signature_only)
        run(label, error)
    (work / POLICY).write_bytes(policy)

    # Use a different template with the same short name. Keep the source
    # locations intact by adding declarations only to the Clang probe.
    prefix = (
        "#include <optional>\\nnamespace bad { "
        "template<class T, class U> T exchange(T& t, U&&) { return t; } "
        "template<class T, class U> std::optional<T> make_optional(U&&) { return {}; } "
        "template<class T> T&& move(T& t) { return static_cast<T&&>(t); } "
        "}\\n"
    )
    include = "#include <seastar/core/gate.hh>"
    project = replace_once(project, include, prefix + include)
    for name, site in [
        ("exchange", "std::exchange(_g, nullptr)"),
        ("make_optional", "std::make_optional<holder>(*this)"),
        ("move", "_g(std::move(x).release_gate())"),
    ]:
        mutant = replace_once(header, site, site.replace("std::", "bad::"))
        (work / HEADER).write_text(mutant)
        mutant_hash = hashlib.sha256(mutant.encode()).hexdigest()
        (work / PROJECT).write_text(replace_once(project, original_hash, mutant_hash))
        run(f"unrelated {name}", f"unverified std::{name} declaration")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--contracts", default="contracts")
    parser.add_argument("--profile", default="c++23-dev")
    args = parser.parse_args()
    executable = shutil.which(args.contracts)
    if not executable:
        parser.error("The contracts verifier is required")
    command = [Path(executable).resolve(), "cpp", "gate-methods", "--profile", args.profile, "--json"]
    with tempfile.TemporaryDirectory() as directory:
        work = Path(directory)
        shutil.copyfile(ROOT / "contracts.toml", work / "contracts.toml")
        for tree in ["contracts", "include", "src"]:
            shutil.copytree(ROOT / tree, work / tree)
        controls(work, command)


if __name__ == "__main__":
    main()
