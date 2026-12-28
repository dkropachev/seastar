"""Check gate bindings and native behavior under six original CMake configurations."""

import argparse
from itertools import product
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile

from cpp_contracts.contracts import lint
from cpp_contracts.contracts.sidecars import entries_by_id
from cpp_contracts.inventory import inventory
import gate_callers
import gate_copies
import gate_revision
from gate_methods import SOURCE, METHODS, SIDECAR, capacity_guard, native, require, run_fixture, sha
from gate_suite import PROFILES

sys.path.insert(0, str(SOURCE / "contracts/core-suite"))
import stateful_probe as probe

MODES = {"dev": ["-O2"], "debug": ["-g", "-fsanitize=address", "-fsanitize=undefined", "-fsanitize=vptr"],
         "release": ["-O2", "-g", "-DNDEBUG"]}
HEADER = probe.HEADERS["gate"]
# Debug selects four different definitions in the same header. Only pending helpers move.
# Each pair gives (line, column, byte offset) in the default and Debug definitions.
DEBUG_OWNERS = {
    "seastar::gate::assert_not_held_when_moved": ((83, 10, 2602), (326, 19, 11539)),
    "seastar::gate::assert_not_held_when_destroyed": ((84, 10, 2658), (329, 19, 11684)),
    "seastar::gate::holder::debug_hold_gate": ((201, 14, 6916), (191, 14, 6660)),
    "seastar::gate::holder::debug_release_gate": ((202, 14, 6959), (197, 14, 6796)),
}


def debug_owners(committed, report):
    entries = entries_by_id(report)
    changed = set()
    lines = []
    for line in committed.splitlines(keepends=True):
        if line.startswith(gate_revision.PREFIX):
            binding = json.loads(line[len(gate_revision.PREFIX):])
            variants = entries[binding["id"]]["variants"]
            require(len(variants) == 1, "ambiguous Debug helper definition")
            entry = variants[0]["entry"]
            name = entry["qualified_name"]
            if name in DEBUG_OWNERS:
                old, new = (dict(file=HEADER, line=n, column=c, offset=o) for n, c, o in DEBUG_OWNERS[name])
                require(binding["owner"] == old and entry["owner"] == new, "different Debug helper definition")
                binding["owner"] = new
                line = gate_revision.PREFIX + json.dumps(binding, sort_keys=True).encode() + b"\n"
                changed.add(name)
        lines.append(line)
    require(changed == DEBUG_OWNERS.keys(), "missing Debug gate helper")
    return b"".join(lines)


def clean_revision():
    require(SOURCE == Path("/source") and SIDECAR.is_file() and not SIDECAR.is_symlink(),
            "use a disposable checkout at /source")
    require(not subprocess.check_output(["git", "-C", SOURCE, "status", "--porcelain", "-z",
                                         "--untracked-files=all", "--ignore-submodules=none"]),
            "matrix requires a clean checkout")
    return subprocess.check_output(["git", "-C", SOURCE, "rev-parse", "HEAD"], text=True).strip()


def check_contracts(report, profile, output):
    committed = subprocess.check_output(["git", "-C", SOURCE, "show",
                                         report["source_revision"] + ":" + str(gate_revision.SIDECAR)])
    base = debug_owners(committed, report) if profile.endswith("-debug") else committed
    configured = gate_revision.configured_bytes(base, report, profile=profile)
    (output / "bindings.hpp").write_bytes(configured)
    require(SIDECAR.read_bytes() == committed, "unexpected gate contract change")
    # Lint requires annotations adjacent to the original header. Temporarily install
    # the reviewed binding refresh in this disposable checkout, then restore it.
    def install(data):
        with tempfile.TemporaryDirectory(dir=SIDECAR.parent) as directory:
            staged = Path(directory) / "replacement.tmp"
            staged.write_bytes(data)
            shutil.copymode(SIDECAR, staged)
            staged.replace(SIDECAR)

    try:
        install(configured)
        contracts = lint(report)
        require(SIDECAR.read_bytes() == configured, "gate bindings changed during lint")
    finally:
        if SIDECAR.read_bytes() == configured:
            install(committed)
    probe.write(output / "contracts.json", contracts)
    require(contracts["status"] == "passed", "configured gate annotations failed")
    functions = report["profiles"][0]["functions"]
    targets = {entry["usr"]: entry["id"] for entry in functions}
    ready = {item["target_id"] for item in contracts["contracts"] if item["status"] == "ready"}
    require(len(functions) == len(contracts["contracts"]) == 41 and
            ready == {targets[usr] for usr in METHODS.values()}, "different gate method selection")
    pending = sum(item["status"] == "pending" for item in contracts["contracts"])
    require(len(ready) + pending == len(functions), "unknown gate annotation status")
    callers = gate_callers.validate_guards(report["profiles"][0], contracts, capacity_guard(contracts))
    copies = gate_copies.validate(report["profiles"][0], contracts, capacity_guard(contracts))
    callers.update({"holder::" + key: value for key, value in copies.items()})
    return {name: targets[usr] for name, usr in METHODS.items()}, pending, callers


def examine(profile, output, revision):
    output.mkdir()
    standard, mode = profile.split("-")
    name = profile.replace("gnu++", "c++", 1)
    build = SOURCE / "build/coverage" / name
    manifest = json.loads(probe.DEV_PROFILE.read_text())
    manifest.update(dialects=[standard], modes={mode: MODES[mode]})
    definition = output / "profile.json"
    probe.write(definition, manifest)
    context_dir = output / "context"
    probe.prepare(argparse.Namespace(header="gate", profile=name, original_dev=False,
                                    configured_build=SOURCE / "build", configured_include=SOURCE / "include",
                                    output=context_dir), configured_profile=definition)
    context = json.loads((context_dir / "context.json").read_text())
    database = context_dir / "compile_commands.json"
    require(context["profile"] == profile and context["source_revision"] == revision
            and context["original_context"]["directory"] == str(build), "different CMake profile or checkout")
    probe.validate_original(context, database, definition)
    report = inventory(SOURCE, database, definition, Path("/environment/environment/toolchain.lock.json"),
                       include_prefixes=[HEADER], parse_excluded_translation_units=True)
    probe.write(output / "inventory.json", report)
    selected, = report["profiles"]
    require(report["source_revision"] == revision and report["source_dirty"] is False
            and selected["id"] == profile and selected["status"] == "inventoried"
            and report["profile_definitions"] == manifest, "incomplete configured inventory")
    unit, = selected["translation_units"]
    require(("-DSEASTAR_DEBUG" in unit["arguments"]) == (mode == "debug") and
            ("-DNDEBUG" in unit["arguments"]) == (mode == "release"),
            "different configured debugging or assertion mode")
    methods, pending, callers = check_contracts(report, profile, output)
    trace = native(output, unit, build=build)
    asynchronous = output / "async"
    asynchronous.mkdir()
    fixture = SOURCE / "contracts/core-suite/fixtures/gate-async.cc"
    expected = [f"async drop {n} {before} {moved} ok" for n in range(1, 17)
                for before in range(n) for moved in range(2)]
    expected.extend(f"async move {n} {before} {first} ok" for n in range(17)
                    for before in range(n + 1) for first in range(2))
    expected.extend("async %d %d %d %d ok" % case for case in product(range(2), repeat=4))
    trace["async"] = run_fixture(asynchronous, unit, fixture, "async ", expected, build)
    scheduled = output / "scheduled"
    scheduled.mkdir()
    expected = [f"handoff {n} {k} {moved} {fail} ok" for n in range(1, 17)
                for k in range(n) for moved, fail in product(range(2), repeat=2)]
    trace["scheduled"] = run_fixture(scheduled, unit, fixture.with_name("gate-schedule.cc"),
                                     "handoff ", expected, build)
    owners = output / "owners"
    owners.mkdir()
    expected = [f"owner {i} {shard} ok" for i in range(16) for shard in range(2)]
    trace["owners"] = run_fixture(owners, unit, fixture.with_name("gate-owner.cc"),
                                  "owner ", expected, build, shards=2)
    probe.write(output / "native.json", trace)
    probe.validate_original(context, database, definition)
    for item in unit["dependencies"]:
        require(sha(SOURCE / item["path"]) == item["sha256"], "changed compiler input " + item["path"])
    require(clean_revision() == revision, "checkout changed during matrix")
    return dict(methods=methods, pending=pending, callers=callers, native_scenarios=trace["scenarios"],
                async_scenarios=trace["async"]["scenarios"], scheduled=trace["scheduled"]["scenarios"],
                owners=trace["owners"]["scenarios"], wrapper_observations=trace["wrappers"]["scenarios"],
                inputs={str(p.relative_to(output)): sha(p) for p in output.rglob("*") if p.is_file()})


def recheck(output, row):
    for file, expected in row["inputs"].items():
        require(sha(output / file) == expected, "changed matrix output")
    context = json.loads((output / "context/context.json").read_text())
    probe.validate_original(context, output / "context/compile_commands.json", output / "profile.json")
    native_result = json.loads((output / "native.json").read_text())
    for run in (native_result, native_result["wrappers"], native_result["async"],
                native_result["scheduled"], native_result["owners"]):
        require(all(sha(p) == h for p, h in run["inputs"].items()), "changed native inputs")
    profile, = json.loads((output / "inventory.json").read_text())["profiles"]
    unit, = profile["translation_units"]
    for item in unit["dependencies"]:
        require(sha(SOURCE / item["path"]) == item["sha256"], "changed compiler input " + item["path"])


def main(output):
    require(output.is_relative_to(SOURCE / "build"), "use a fresh build directory")
    revision = clean_revision()
    output.mkdir(parents=True)
    result = dict(status="running", revision=revision, source_acceptance=False, outcome="unproved",
                  scope="configured binding and native checks only", profiles={})

    def save():
        tmp = output / "matrix.tmp"
        probe.write(tmp, result)
        tmp.replace(output / "matrix.json")

    try:
        for profile in PROFILES:
            result["stage"] = profile
            save()
            row = examine(profile, output / profile, revision)
            require(all(row["methods"] == p["methods"] and row["callers"] == p["callers"]
                        for p in result["profiles"].values()),
                    "canonical gate methods differ across profiles")
            result["profiles"][profile] = row
            print(profile, row["native_scenarios"], "lifecycle and", row["wrapper_observations"], "wrapper and",
                  row["async_scenarios"], "future and", row["scheduled"], "scheduling and",
                  row["owners"], "owner checks")
        for name, row in result["profiles"].items():
            recheck(output / name, row)
        require(clean_revision() == revision, "changed checkout")
        result.update(status="passed", stage="complete")
    except BaseException:
        result["status"] = "failed"
        raise
    finally:
        save()


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    main(parser.parse_args().output.resolve())
