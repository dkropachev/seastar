#!/usr/bin/env python3
"""Rebind the adjacent gate sidecar to the actual synchronized source header."""

import argparse
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys


BASELINE = "ae7e346cdbf94d3419bd960a61cb07619673160f"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--toolkit", required=True, type=Path)
    parser.add_argument("--environment", type=Path)
    args = parser.parse_args()
    toolkit = args.toolkit.resolve(strict=True)
    environment = (args.environment or toolkit / "environment").resolve(strict=True)
    sys.path.insert(0, str(toolkit))
    from cpp_contracts.contracts import lint
    from cpp_contracts.inventory import inventory

    root = Path(__file__).resolve().parents[2]
    output = root / "build/contracts-sidecars"
    output.mkdir(parents=True, exist_ok=True)
    # A new failure must not leave a previous successful lint result current.
    for name in ("inventory.json", "lint.json", "acceptance.json"):
        (output / name).unlink(missing_ok=True)
    original = subprocess.run(["git", "-c", "safe.directory=" + str(root), "-C", str(root), "show", BASELINE + ":include/seastar/core/gate.hh"],
                              capture_output=True, check=True, timeout=30).stdout
    header = root / "include/seastar/core/gate.hh"
    if header.read_bytes() != original:
        raise RuntimeError("gate.hh differs from the synchronized baseline; review bindings before continuing")
    database = output / "compile_commands.json"
    database.write_text(json.dumps([{
        "directory": str(root), "file": "contracts/sidecars/gate.cpp",
        "arguments": ["clang++", "-Iinclude", "-DSEASTAR_SCHEDULING_GROUPS_COUNT=16", "-c", "contracts/sidecars/gate.cpp"],
    }], indent=2) + "\n")
    source = inventory(root, database, environment / "profiles.json", environment / "toolchain.lock.json",
                       include_prefixes=("include/seastar/core/gate.hh", "contracts/sidecars/gate.cpp"))
    (output / "inventory.json").write_text(json.dumps(source, indent=2) + "\n")
    if any(profile["status"] != "inventoried" for profile in source["profiles"]):
        raise RuntimeError("one or more declared profiles could not be inventoried")
    result = lint(source)
    (output / "lint.json").write_text(json.dumps(result, indent=2) + "\n")
    if result["status"] != "passed":
        print(json.dumps(result["diagnostics"], indent=2), file=sys.stderr)
        return 1
    profile_evidence = []
    for profile in source["profiles"]:
        entry = next(f for f in profile["functions"] if f["qualified_name"] == "seastar::gate::try_enter")
        contract = next(c for c in result["contracts"] if c["target_id"] == entry["id"] and c["profile_id"] == profile["id"])
        if contract["status"] != "ready" or len(contract["predicates"]["ensures"]) != 3:
            raise RuntimeError("try_enter's complete parent-epic contract is missing")
        addition = contract["predicates"]["ensures"][2]["right"]
        if addition["op"] != "+" or addition["domain"] != "mathematical" or addition["right"]["op"] != "conditional":
            raise RuntimeError("parent count/ternary contract changed its arithmetic domain")
        profile_evidence.append({"id": profile["id"], "functions": len(profile["functions"]),
                                 "try_enter": entry["id"], "status": "typed-and-bound", "proof_status": "unproved"})
    compiled = subprocess.run([os.environ.get("CLANGXX", "clang++"), "-std=c++23", "-x", "c++", "-fsyntax-only",
                               str(header) + ".contracts.hpp"], capture_output=True, text=True, timeout=30)
    if compiled.returncode:
        print(compiled.stderr, file=sys.stderr)
        return 1
    acceptance = {"schema_version": 1, "baseline": BASELINE,
                  "original_header_sha256": hashlib.sha256(original).hexdigest(),
                  "sidecar_sha256": hashlib.sha256(Path(str(header) + ".contracts.hpp").read_bytes()).hexdigest(),
                  "profiles": profile_evidence, "declaration_only_compilation": "passed",
                  "full_seastar_build": "unexamined", "proof_status": "unproved"}
    (output / "acceptance.json").write_text(json.dumps(acceptance, indent=2) + "\n")
    print(json.dumps(acceptance, indent=2))
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, ValueError, RuntimeError, KeyError, subprocess.SubprocessError) as exception:
        print(f"sidecar acceptance: {exception}", file=sys.stderr)
        raise SystemExit(2)
