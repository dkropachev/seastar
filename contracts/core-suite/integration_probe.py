#!/usr/bin/env python3
"""Develop the actual included scheduling function through shared tooling.

This scalar probe is not a core-suite acceptance case. No source body is copied
or handwritten. Run inside the pinned container using the mounts in README.md.
"""

import argparse
import hashlib
import json
from pathlib import Path
import shlex
import subprocess

from cpp_contracts.contracts import lint, scaffold
from cpp_contracts.contracts.sidecars import stub
from cpp_contracts.inventory import inventory
from cpp_contracts.ir.execute import execute
from cpp_contracts.verification import ProofTools, assess_source_contracts


ROOT = Path(__file__).resolve().parents[2]
HEADER = "include/seastar/core/scheduling.hh"
TARGET = "seastar::max_scheduling_groups"
BUILD = ROOT / "build/core-suite/probe"


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def prepare(configured, configured_header):
    database = configured / "coverage/c++23-dev/compile_commands.json"
    contexts = json.loads(database.read_text())
    selected = [context for context in contexts if context["file"].endswith("/scheduling.hh.cc")]
    if len(selected) != 1:
        raise ValueError("expected one actual configured scheduling header context")
    context = selected[0]
    original_probe = configured / Path(context["file"]).relative_to("/source/build")
    expected = b'#include "/source/include/seastar/core/scheduling.hh"\n'
    if original_probe.read_bytes() != expected:
        raise ValueError("configured context is not the original include-only header probe")
    if sha(configured_header) != sha(ROOT / HEADER):
        raise ValueError("actual source header differs from the configured source header")
    BUILD.mkdir(parents=True, exist_ok=True)
    probe = BUILD / "scheduling.cc"
    if probe.exists():
        raise ValueError("probe inputs already exist; preserve previous runs")
    probe.write_bytes(expected)
    arguments = context.get("arguments") or shlex.split(context["command"])
    converted, skip = [], False
    for argument in arguments:
        if skip:
            skip = False
            continue
        if argument == "-o":
            skip = True
            continue
        if argument == context["file"]:
            converted.append(str(probe))
        else:
            converted.append(argument.replace("/source/build/", str(configured) + "/"))
    result = [{"directory": str(ROOT), "file": str(probe), "arguments": converted}]
    (BUILD / "compile_commands.json").write_text(json.dumps(result, indent=2) + "\n")
    (BUILD / "configuration-origin.json").write_text(json.dumps({
        "original_database": str(database), "original_database_sha256": sha(database),
        "original_context": context, "original_probe_sha256": sha(original_probe),
        "owned_probe_sha256": sha(probe), "original_header_sha256": sha(configured_header),
        "owned_header_sha256": sha(ROOT / HEADER),
        "derivation": "same include-only probe bytes and compiler flags; relocate generated/cooked inputs read-only; remove output artifact argument"}, indent=2) + "\n")


def inputs(environment):
    return (ROOT, BUILD / "compile_commands.json", environment / "profiles.json", environment / "toolchain.lock.json")


def options():
    return {"selected_profiles": ["c++23-dev"], "include_prefixes": [HEADER],
            "parse_excluded_translation_units": True}


def annotate(environment):
    report = inventory(*inputs(environment), **options())
    scaffold(report)  # create absent files only; existing clauses are preserved
    function = next(f for f in report["profiles"][0]["functions"] if f["qualified_name"] == TARGET)
    sidecar = ROOT / (HEADER + ".contracts.hpp")
    declaration = stub(function)[0]
    pending = "//@ status pending\n" + declaration
    ready = "//@ status ready\n//@ requires true\n//@ ensures result == 16\n//@ throws false\n//@ modifies nothing\n" + declaration
    text = sidecar.read_text()
    if pending in text:
        if text.count(pending) != 1:
            raise ValueError("ambiguous generated target stub")
        sidecar.write_text(text.replace(pending, ready))
    elif ready not in text:
        raise ValueError("existing target clauses need explicit review")
    checked = lint(report)
    (BUILD / "inventory.json").write_text(json.dumps(report, indent=2) + "\n")
    (BUILD / "contracts.json").write_text(json.dumps(checked, indent=2) + "\n")
    if checked["status"] != "passed":
        raise ValueError(checked["diagnostics"])


def assess(args):
    tools = ProofTools(args.rattle / "rattle", args.antt, args.antt_core, args.bazel, timeout=120)
    report = assess_source_contracts(*inputs(args.environment), args.output, tools, **options())
    function = next(f for p in report["profiles"] for f in p["functions"] if f["qualified_name"] == TARGET)
    print(json.dumps({"kind": report["kind"], "status": report["status"], "target": function}, indent=2))
    return function


def reject_incorrect_contract(args):
    sidecar = ROOT / (HEADER + ".contracts.hpp")
    original = sidecar.read_bytes()
    positive = b"//@ ensures result == 16\n"
    negative = b"//@ ensures result == 17\n"
    if original.count(positive) != 1:
        raise ValueError("expected the reviewed positive probe contract exactly once")
    changed = original.replace(positive, negative)
    try:
        sidecar.write_bytes(changed)
        function = assess(args)
        (args.output / "incorrect-sidecar.txt").write_bytes(changed)
        check = function["checks"].get("source_contract", {})
        if function["outcome"] != "unproved" or check.get("status") != "unproved" or check.get("exit_code") != 1:
            raise ValueError("incorrect contract was not rejected by the actual elaborator")
    finally:
        sidecar.write_bytes(original)


def observe(output, assessment):
    output.mkdir(parents=True)
    context = json.loads((BUILD / "compile_commands.json").read_text())[0]
    command = [argument for argument in context["arguments"] if argument != "-c"]
    ast_command = command + ["-fsyntax-only", "-Xclang", "-ast-dump=json", "-Xclang", "-ast-dump-filter=" + TARGET]
    ast = subprocess.run(ast_command, cwd=ROOT, capture_output=True, text=True)
    (output / "actual-clang-ast.json").write_text(ast.stdout)
    (output / "actual-clang-ast.stderr").write_text(ast.stderr)
    if ast.returncode:
        raise ValueError(ast.stderr)
    driver = output / "native-driver.cc"
    driver.write_text('#include <seastar/core/scheduling.hh>\n#include <cstdio>\nint main() { std::printf("%u\\n", seastar::max_scheduling_groups()); }\n')
    native_command = [str(driver) if argument == context["file"] else argument for argument in command] + ["-o", str(output / "native")]
    compiled = subprocess.run(native_command, cwd=ROOT, capture_output=True, text=True)
    (output / "native-compile.stderr").write_text(compiled.stderr)
    if compiled.returncode:
        raise ValueError(compiled.stderr)
    native = subprocess.run([output / "native"], cwd=ROOT, capture_output=True, text=True, check=True)
    # Consume the actual current assessment IR, never a handwritten counterpart.
    ir = json.loads((assessment / "input-ir.json").read_text())
    function = next(f for f in ir["profiles"][0]["functions"] if f["qualified_name"] == TARGET)
    interpreted = execute(ir, "c++23-dev", function["id"], [])
    if int(native.stdout) != interpreted["outcome"]["value"]:
        raise ValueError("actual native and IR observations differ")
    (output / "differential-trace.json").write_text(json.dumps({"kind": "supplementary-native-differential", "target_id": function["id"],
        "ast_command": ast_command, "ast_exit_code": ast.returncode, "native_compile_command": native_command,
        "native_compile_exit_code": compiled.returncode, "native_run_command": [str(output / "native")],
        "native_exit_code": native.returncode, "native_stdout": native.stdout, "ir_result": interpreted,
        "proof_status": "unproved", "note": "native agreement is not a correspondence or progress proof"}, indent=2) + "\n")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="command", required=True)
    prepare_parser = commands.add_parser("prepare")
    prepare_parser.add_argument("--configured-build", type=Path, default=Path("/configured"))
    prepare_parser.add_argument("--configured-header", type=Path, required=True)
    for name in ("annotate", "assess", "negative"):
        command = commands.add_parser(name)
        command.add_argument("--environment", type=Path, default=Path("/environment"))
        if name in {"assess", "negative"}:
            command.add_argument("--output", type=Path, required=True)
            for flag in ("rattle", "antt", "antt-core", "bazel"):
                command.add_argument("--" + flag, type=Path, required=True)
    observation = commands.add_parser("observe")
    observation.add_argument("--assessment", type=Path, required=True)
    observation.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    if args.command == "prepare":
        prepare(args.configured_build, args.configured_header)
    elif args.command == "annotate":
        annotate(args.environment)
    elif args.command == "assess":
        assess(args)
    elif args.command == "negative":
        reject_incorrect_contract(args)
    else:
        observe(args.output, args.assessment)
