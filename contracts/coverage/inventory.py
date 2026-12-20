#!/usr/bin/env python3
"""Inventory configured library and self-contained-header targets only."""

import hashlib
import json
from pathlib import Path
import sys

from cpp_contracts.inventory import inventory

ROOT = Path(__file__).resolve().parents[2]
BUILD = ROOT / "build/coverage"
ENVIRONMENT = Path(sys.argv[1])
SELECTED = sys.argv[2:] or ["c++23-dev", "c++23-debug", "c++23-release", "c++26-dev", "c++26-debug", "c++26-release"]
TARGETS = {"seastar.dir", "checkheaders-seastar.dir"}


def main():
    profiles = json.loads((ENVIRONMENT / "profiles.json").read_text())
    profiles["scope"] = "Actual Seastar CMake library and self-contained-header configurations; DPDK disabled; other optional configurations unexamined"
    profile_path = BUILD / "profiles.json"
    profile_path.write_text(json.dumps(profiles, indent=2) + "\n")
    for identifier in SELECTED:
        directory = BUILD / identifier
        original = directory / "compile_commands.json"
        selected, decisions = [], []
        for index, command in enumerate(json.loads(original.read_text())):
            target = next((part for part in Path(command["output"]).parts if part.endswith(".dir")), None)
            keep = target in TARGETS
            decisions.append({"index": index, "file": command["file"], "target": target,
                              "selection": "selected" if keep else "excluded-testing-support-target"})
            if keep:
                selected.append(command)
        database = directory / "library-compile_commands.json"
        database.write_text(json.dumps(selected, indent=2) + "\n")
        provenance = {"original_database": str(original), "original_sha256": hashlib.sha256(original.read_bytes()).hexdigest(),
                      "selected_database": str(database), "selected_sha256": hashlib.sha256(database.read_bytes()).hexdigest(),
                      "target_policy": sorted(TARGETS), "decisions": decisions}
        (directory / "selection.json").write_text(json.dumps(provenance, indent=2) + "\n")
        print(identifier, "inventory starting", len(selected), "contexts", flush=True)
        report = inventory(ROOT, database, profile_path, ENVIRONMENT / "toolchain.lock.json",
                           selected_profiles=[identifier], include_prefixes=("include", "src"),
                           exclude_prefixes=("include/seastar/testing", "src/testing"),
                           parse_excluded_translation_units=True)
        output = directory / "inventory.json"
        output.write_text(json.dumps(report, indent=2) + "\n")
        result = next(p for p in report["profiles"] if p["id"] == identifier)
        print(identifier, result["status"], len(result["functions"]), result.get("reason"), flush=True)
        if result["status"] != "inventoried":
            print(json.dumps(result["translation_units"][-1].get("diagnostics", []), indent=2), flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
