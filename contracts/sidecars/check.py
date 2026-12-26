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
PARENT_CLAUSES = {
    "requires": ["on_owner_shard(self)", "self.is_closed() || self.get_count() < 18446744073709551615"],
    "ensures": ["result == !old(self.is_closed())",
                "self.is_closed() == old(self.is_closed())",
                "self.get_count() == old(self.get_count()) + (result ? 1 : 0)"],
    "throws": ["false"],
    "modifies": ["self._count"],
}


class ParentContractError(ValueError):
    """The typed sidecar no longer contains the agreed parent example."""


def check_parent_clauses(annotations):
    actual = {}
    for annotation in annotations:
        key, _, value = annotation["text"].partition(" ")
        if key in PARENT_CLAUSES:
            actual.setdefault(key, []).append("".join(value.split()))
    expected = {key: ["".join(value.split()) for value in values] for key, values in PARENT_CLAUSES.items()}
    if actual != expected:
        raise ParentContractError("try_enter must retain the reviewed gate clauses including the open-entry capacity check")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--toolkit", required=True, type=Path)
    parser.add_argument("--environment", type=Path)
    args = parser.parse_args()
    root = Path(__file__).resolve().parents[2]
    output = root / "build/contracts-sidecars"
    output.mkdir(parents=True, exist_ok=True)
    # Invalidate prior success before resolving or importing external tooling.
    for name in ("inventory.json", "lint.json", "acceptance.json"):
        (output / name).unlink(missing_ok=True)
    toolkit = args.toolkit.resolve(strict=True)
    environment = (args.environment or toolkit / "environment").resolve(strict=True)
    sys.path.insert(0, str(toolkit))
    from cpp_contracts.contracts import lint
    from cpp_contracts.contracts.sidecars import blocks
    from cpp_contracts.inventory import inventory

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
    parent = [block for block in blocks(Path(str(header) + ".contracts.hpp")) if any(
        a["text"] == "target seastar::gate::try_enter() noexcept" for a in block["annotations"])]
    if len(parent) != 1:
        raise ParentContractError("try_enter needs exactly one original-source parent contract")
    check_parent_clauses(parent[0]["annotations"])
    profile_evidence = []
    for profile in source["profiles"]:
        entries = [f for f in profile["functions"] if f["qualified_name"] == "seastar::gate::try_enter"]
        if len(entries) != 1:
            raise RuntimeError("original source inventory must expose one gate::try_enter per profile")
        entry = entries[0]
        contracts = [c for c in result["contracts"] if c["target_id"] == entry["id"] and c["profile_id"] == profile["id"]]
        if len(contracts) != 1:
            raise RuntimeError("typed lint must expose one gate::try_enter per profile")
        contract = contracts[0]
        if contract["status"] != "ready" or len(contract["predicates"]["ensures"]) != 3:
            raise ParentContractError("try_enter's complete parent-epic contract is missing")
        if not contract["models"].get("on_owner_shard", {}).get("antt"):
            raise ParentContractError("on_owner_shard must remain a named unproved AnTT predicate")
        addition = contract["predicates"]["ensures"][2]["right"]
        if addition["op"] != "+" or addition["domain"] != "mathematical" or addition["right"]["op"] != "conditional":
            raise ParentContractError("parent count/ternary contract changed its arithmetic domain")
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
    except ParentContractError as exception:
        print(f"sidecar acceptance: {exception}", file=sys.stderr)
        raise SystemExit(1)
    except (OSError, ValueError, RuntimeError, KeyError, ImportError, subprocess.SubprocessError) as exception:
        print(f"sidecar acceptance: {exception}", file=sys.stderr)
        raise SystemExit(2)
