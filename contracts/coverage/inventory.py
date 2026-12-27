#!/usr/bin/env python3
"""Run durable Clang inventories for configured Seastar library/header profiles."""

import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[2]
BUILD = ROOT / "build/coverage"
ALL_PROFILES = (
    "c++23-dev",
    "c++23-debug",
    "c++23-release",
    "c++26-dev",
    "c++26-debug",
    "c++26-release",
)
TARGETS = {"seastar.dir", "checkheaders-seastar.dir"}
SCOPE_DESCRIPTION = (
    "Actual Seastar CMake library and self-contained-header configurations; "
    "DPDK disabled; other optional configurations unexamined"
)


def publish(path, value):
    temporary = path.with_suffix(path.suffix + ".tmp")
    temporary.write_text(json.dumps(value, indent=2) + "\n")
    os.replace(temporary, path)


def prepare_profile_database(identifier):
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
        decisions.append({
            "index": index,
            "file": command["file"],
            "target": target,
            "selection": "selected" if keep else "excluded-testing-support-target",
        })
        if keep:
            selected.append(command)
    database = directory / "library-compile_commands.json"
    publish(database, selected)
    provenance = {
        "original_database": str(original),
        "original_sha256": hashlib.sha256(original.read_bytes()).hexdigest(),
        "selected_database": str(database),
        "selected_sha256": hashlib.sha256(database.read_bytes()).hexdigest(),
        "target_policy": sorted(TARGETS),
        "decisions": decisions,
    }
    publish(directory / "selection.json", provenance)
    return database, provenance, len(selected), hashlib.sha256((directory / "header-probes.json").read_bytes()).hexdigest()


def run_single_profile(identifier, environment, profile_path, run_dir):
    from cpp_contracts.coverage.policy import source_files
    from cpp_contracts.inventory.durable import inventory_durable, open_inventory

    database, provenance, count, probe_sha = prepare_profile_database(identifier)
    durable_dir = run_dir / identifier
    print(identifier, "durable inventory starting", count, "contexts", flush=True)
    manifest_path = inventory_durable(
        durable_dir,
        ROOT,
        database,
        profile_path,
        environment / "toolchain.lock.json",
        selected_profiles=[identifier],
        include_prefixes=("include", "src"),
        exclude_prefixes=("include/seastar/testing", "src/testing"),
        parse_excluded_translation_units=True,
    )
    with open_inventory(durable_dir) as stored:
        result = next(p for p in stored.report["profiles"] if p["id"] == identifier)
        all_files = source_files(stored.report)
        observed = {entry["owner"]["file"] for entry in result["functions"]}
        for tu in result["translation_units"]:
            if tu["status"] == "parsed":
                observed.add(tu["file"])
            for dep in tu.get("dependencies", ()):
                observed.add(dep["path"])
        unobserved = [name for name in all_files if name not in observed]
        summary = {
            "id": identifier,
            "status": result["status"],
            "durable_directory": str(durable_dir),
            "manifest_path": str(manifest_path),
            "manifest_sha256": stored.manifest_hash,
            "function_count": len(result["functions"]),
            "unobserved_source_files": unobserved,
            "input_fingerprint": result.get("input_fingerprint"),
            "reason": result.get("reason"),
            "selected_compilation_database": str(database),
            "selected_compilation_database_sha256": provenance["selected_sha256"],
            "header_probe_manifest_sha256": probe_sha,
            "inventory_revision": os.environ.get("CPP_CONTRACTS_INVENTORY_REVISION"),
        }
        if result["status"] != "inventoried" and len(result["translation_units"]) > 0:
            summary["last_tu_diagnostics"] = result["translation_units"][-1].get("diagnostics", [])
    publish(run_dir / f"{identifier}-summary.json", summary)
    print(
        identifier,
        summary["status"],
        f"functions={summary['function_count']}",
        f"unobserved={len(summary['unobserved_source_files'])}",
        summary.get("reason"),
        flush=True,
    )
    return summary


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("environment", type=Path, help="cpp-contracts environment directory")
    parser.add_argument("profiles", nargs="*", help="profiles to inventory (default: all 6)")
    parser.add_argument("--jobs", type=int, default=1, help="bounded concurrent profile workers (1..6)")
    parser.add_argument("--run-dir", type=Path, help="existing run directory (internal worker use)")
    parser.add_argument("--worker-profile", help="run a single profile worker directly")
    args = parser.parse_args(argv)

    if args.worker_profile:
        if args.worker_profile not in ALL_PROFILES:
            raise ValueError("unknown worker profile: " + args.worker_profile)
        if args.run_dir is None:
            raise ValueError("--worker-profile requires --run-dir")
        profile_path = BUILD / "profiles.json"
        summary = run_single_profile(args.worker_profile, args.environment, profile_path, args.run_dir)
        return int(summary["status"] != "inventoried")

    if args.jobs < 1 or args.jobs > len(ALL_PROFILES):
        raise ValueError(f"--jobs must be between 1 and {len(ALL_PROFILES)}")

    selected = list(args.profiles) if args.profiles else list(ALL_PROFILES)
    if len(set(selected)) != len(selected):
        raise ValueError("duplicate inventory profile(s) requested")
    unknown = [p for p in selected if p not in ALL_PROFILES]
    if unknown:
        raise ValueError("unknown inventory profile(s): " + ", ".join(unknown))

    profiles = json.loads((args.environment / "profiles.json").read_text())
    profiles["scope"] = SCOPE_DESCRIPTION
    BUILD.mkdir(parents=True, exist_ok=True)
    profile_path = BUILD / "profiles.json"
    publish(profile_path, profiles)

    run = BUILD / "runs" / datetime.now(timezone.utc).strftime("%Y%m%dT%H%M%S.%fZ")
    run.mkdir(parents=True, exist_ok=False)
    state = {
        "schema_version": 1,
        "status": "running",
        "run_directory": str(run),
        "jobs": args.jobs,
        "inventory_revision": os.environ.get("CPP_CONTRACTS_INVENTORY_REVISION"),
        "profiles": [{"id": identifier, "status": "unexamined"} for identifier in selected],
    }

    def checkpoint():
        publish(run / "run-report.json", state)
        publish(BUILD / "current-run.json", state)

    checkpoint()
    print("run directory", run, "jobs=", args.jobs, flush=True)

    def invoke_worker(identifier):
        cmd = [
            sys.executable,
            str(Path(__file__).resolve()),
            str(args.environment),
            "--run-dir",
            str(run),
            "--worker-profile",
            identifier,
        ]
        proc = subprocess.run(cmd)
        summary_path = run / f"{identifier}-summary.json"
        if summary_path.is_file():
            summary = json.loads(summary_path.read_text())
            if proc.returncode != 0 and summary.get("status") == "inventoried":
                return {
                    "id": identifier,
                    "status": "tool-error",
                    "reason": f"worker exited with code {proc.returncode} despite inventoried summary",
                }
            return summary
        return {
            "id": identifier,
            "status": "tool-error",
            "reason": f"worker exited with code {proc.returncode} without writing summary",
        }

    if args.jobs == 1:
        for identifier in selected:
            progress = next(p for p in state["profiles"] if p["id"] == identifier)
            progress["status"] = "running"
            checkpoint()
            summary = run_single_profile(identifier, args.environment, profile_path, run)
            progress.update(summary)
            checkpoint()
    else:
        with ThreadPoolExecutor(max_workers=args.jobs) as pool:
            futures = {}
            for identifier in selected:
                progress = next(p for p in state["profiles"] if p["id"] == identifier)
                progress["status"] = "running"
                futures[pool.submit(invoke_worker, identifier)] = identifier
            checkpoint()
            for future in as_completed(futures):
                identifier = futures[future]
                progress = next(p for p in state["profiles"] if p["id"] == identifier)
                try:
                    summary = future.result()
                except Exception as exc:
                    summary = {"id": identifier, "status": "tool-error", "reason": str(exc)}
                progress.update(summary)
                checkpoint()

    state["status"] = "inventoried" if all(p["status"] == "inventoried" for p in state["profiles"]) else "incomplete"
    checkpoint()
    return int(state["status"] != "inventoried")


if __name__ == "__main__":
    raise SystemExit(main())
