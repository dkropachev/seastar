#!/usr/bin/env python3
"""Inventory configured library and self-contained-header targets only."""

from datetime import datetime, timezone
import hashlib
import os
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
    run = BUILD / "runs" / datetime.now(timezone.utc).strftime("%Y%m%dT%H%M%S.%fZ")
    run.mkdir(parents=True, exist_ok=False)
    state = {"schema_version": 1, "status": "running", "run_directory": str(run),
             "inventory_revision": os.environ.get("CPP_CONTRACTS_INVENTORY_REVISION"),
             "profiles": [{"id": identifier, "status": "unexamined"} for identifier in SELECTED]}
    def publish(path, value):
        temporary = path.with_suffix(path.suffix + ".tmp")
        temporary.write_text(json.dumps(value, indent=2) + "\n")
        os.replace(temporary, path)
    def checkpoint():
        publish(run / "run-report.json", state)
        publish(BUILD / "current-run.json", state)
    checkpoint()
    print("run directory", run, flush=True)
    for identifier in SELECTED:
        progress = next(p for p in state["profiles"] if p["id"] == identifier)
        progress["status"] = "running"
        checkpoint()
        directory = BUILD / identifier
        original = directory / "compile_commands.json"
        probes = json.loads((directory / "header-probes.json").read_text())
        for probe in probes:
            wrapper = Path(probe["translation_unit"])
            header = ROOT / probe["header"]
            if hashlib.sha256(wrapper.read_bytes()).hexdigest() != probe["probe_sha256"]:
                raise ValueError("header probe bytes changed; reconfigure before inventory: " + str(wrapper))
            if hashlib.sha256(header.read_bytes()).hexdigest() != probe["header_sha256"]:
                raise ValueError("original header changed since probe generation: " + str(header))
            expected = '#include "' + header.as_posix() + '"\n'
            if wrapper.read_text() != expected:
                raise ValueError("probe must include the original header, never copied source")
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
        report["configuration_provenance"] = {"inventory_revision": state["inventory_revision"],
                                              "compilation_database_selection": provenance,
                                              "header_probe_manifest_sha256": hashlib.sha256((directory / "header-probes.json").read_bytes()).hexdigest()}
        output = run / (identifier + "-inventory.json")
        publish(output, report)
        result = next(p for p in report["profiles"] if p["id"] == identifier)
        progress.update(status=result["status"], inventory_report=str(output),
                        function_count=len(result["functions"]), reason=result.get("reason"),
                        selected_compilation_database=str(database),
                        selected_compilation_database_sha256=provenance["selected_sha256"])
        checkpoint()
        print(identifier, result["status"], len(result["functions"]), result.get("reason"), flush=True)
        if result["status"] != "inventoried":
            print(json.dumps(result["translation_units"][-1].get("diagnostics", []), indent=2), flush=True)
    state["status"] = "inventoried" if all(p["status"] == "inventoried" for p in state["profiles"]) else "incomplete"
    checkpoint()
    return int(state["status"] != "inventoried")


if __name__ == "__main__":
    raise SystemExit(main())
