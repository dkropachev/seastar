#!/usr/bin/env python3
"""Map the original gate obligations and prepare its original-method harness."""

import argparse
import json
from pathlib import Path
import subprocess
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "core-suite"))
import stateful_probe

from cpp_contracts.executable.pilot import Target, assess_source_scope


ROOT = Path(__file__).resolve().parents[2]
GATE = "clang:989d9d58beefed38aa787af815a3dbcc04ce59db39ff482cc3f393deb434a788"
OPTIONAL_BOOL = "clang:ad1d94222c1e49f6d7e82a810b92160f26008710c26dc488b3bca635d2cbeae7"


def context_inputs(args):
    context = json.loads((args.context / "context.json").read_text())
    if (stateful_probe.sha(args.context / "compile_commands.json") != context["derived_database_sha256"]
            or stateful_probe.sha(ROOT / context["header"]) != context["owned_header_sha256"]
            or context["header"] != "include/seastar/core/gate.hh"):
        raise ValueError("original gate header or configured context changed")
    return context, (ROOT, args.context / "compile_commands.json",
                     args.environment / "profiles.json", args.environment / "toolchain.lock.json")


def scope(args):
    context, inputs = context_inputs(args)
    report = assess_source_scope(*inputs, args.output,
        targets=(Target(context["profile"], GATE, "stateful-pilot"),),
        selected_profiles=[context["profile"]], include_prefixes=[context["header"]],
        parse_excluded_translation_units=True, selected_definitions=(OPTIONAL_BOOL,))
    target = report["targets"][0]
    print(json.dumps({"outcome": report["outcome"], "executable": report["executable"],
        "target": target["target_id"], "extraction": target["function"]["extraction_status"],
        "unsupported": target["function"]["unsupported"],
        "selected_definitions": report["selected_definitions"],
        "unselected_references": target["unselected_references"]}, indent=2))
    return 1


def syntax(args):
    context_inputs(args)
    output = args.output.resolve()
    if not output.is_relative_to(ROOT / "build") or output.exists():
        raise ValueError("harness preparation needs a fresh source build output")
    output.mkdir(parents=True)
    entries = json.loads((args.context / "compile_commands.json").read_text())
    if len(entries) != 1:
        raise ValueError("expected one original gate context")
    entry, = entries
    harness = ROOT / "contracts/executable-pilot/gate-harness.cc"
    # The configured command requests an object. Syntax checking replaces that
    # action; retaining -c makes Clang reject the unused flag under -Werror.
    argv = [str(harness) if arg == entry["file"] else arg for arg in entry["arguments"] if arg != "-c"]
    argv += ["-fsyntax-only"]
    before = stateful_probe.sha(harness)
    with (output / "compiler.log").open("w") as log:
        process = subprocess.run(argv, cwd=entry["directory"], stdout=log, stderr=subprocess.STDOUT, timeout=110)
    if before != stateful_probe.sha(harness):
        raise ValueError("harness changed during syntax checking")
    report = {"kind": "gate-harness-preparation", "outcome": "unproved", "executable": None,
        "claim": "original C++ API harness syntax only; no source/MIR/backend/process theorem",
        "harness": str(harness.relative_to(ROOT)), "harness_sha256": before,
        "configured_context_sha256": stateful_probe.sha(args.context / "context.json"),
        "compile_database_sha256": stateful_probe.sha(args.context / "compile_commands.json"),
        "command": argv, "directory": entry["directory"], "exit_code": process.returncode,
        "log_sha256": stateful_probe.sha(output / "compiler.log"), "checked_theorems": []}
    (output / "report.json").write_text(json.dumps(report, indent=2) + "\n")
    print(json.dumps(report, indent=2))
    return 1 if process.returncode == 0 else 2


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("command", choices=["scope", "syntax"])
    parser.add_argument("--context", type=Path, default=ROOT / "build/core-suite/gate-context-001")
    parser.add_argument("--environment", type=Path, default=Path("/environment"))
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    raise SystemExit(scope(args) if args.command == "scope" else syntax(args))
