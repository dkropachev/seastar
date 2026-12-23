"""Compare reviewed getter paths with the original configured gate header probe."""

import argparse
import json
from pathlib import Path

from cpp_contracts.inventory import compilation_arguments, driver_identity
from check_observe import HARNESS, TARGETS, inspect_source, require, sha
from gate_paths import capture, check_paths, lifetime_sources


def observe(directory, *, inspect_paths=None):
    inventory = json.loads((directory / "inventory.json").read_text())
    summary = json.loads((directory / "summary.json").read_text())
    context = summary["context"]
    profile, = inventory["profiles"]
    require(profile["id"] == context["profile"] == "gnu++23-dev" and
            profile["status"] == "inventoried" and summary["annotation_status"] == "passed",
            "expected a linted configured Dev inventory")
    require(inventory["source_revision"] == context["source_revision"] == summary["source_revision"],
            "inconsistent source revisions")
    unit, = profile["translation_units"]
    require(unit["status"] == "parsed", "unparsed gate header")
    for key in ("original_database", "header_manifest", "configure_report"):
        require(sha(context[key]) == context[key + "_sha256"], "stale " + key)
    probe = context["original_probe"]
    require(probe["header"] == "include/seastar/core/gate.hh" and
            sha(Path("/source") / probe["header"]) == probe["header_sha256"] and
            sha(probe["translation_unit"]) == probe["probe_sha256"], "changed gate probe")
    command, = [row for row in json.loads(Path(context["original_database"]).read_text())
                if row["file"] == probe["translation_unit"]]
    require(command == probe["compile_context"] == context["original_context"], "different compile command")
    driver = driver_identity()
    require(driver == inventory["toolchain"]["driver_executable"], "different compiler")
    _, args, _ = compilation_arguments(command, Path("/source"), "gnu++23", ["-O2"],
                                       "x86_64-unknown-linux-gnu", "x86-64-v3",
                                       inventory["toolchain"]["resource_directory"],
                                       configured_driver=driver["path"])
    require(args == unit["arguments"], "inventory changed the configured flags")
    result = {}

    def inspect(c, tu, entry):
        require(c.library_identity() == inventory["toolchain"]["libclang_library"], "different libclang")
        observations = capture(c, tu, entry)
        result["paths"] = check_paths(observations)
        result["lifetime_source_locations"] = lifetime_sources(observations)
        if inspect_paths is not None:
            inspect_paths(observations, result["paths"])

    calls = inspect_source(inspect_entry=inspect, arguments=args)
    for name in ("get_count", "is_closed", "try_enter"):
        function, = [f for f in profile["functions"] if f["id"] == TARGETS[name]]
        location = calls[name]["location"]
        require(function["usr"] == calls[name]["usr"] and
                function["owner"] == {**location, "file": probe["header"]} and
                Path(location["file"]) == Path("/source") / probe["header"], "different gate declaration")
    return dict(result, source_calls=calls, harness_sha256=sha(HARNESS),
                inventory_sha256=sha(directory / "inventory.json"), profile=profile["id"],
                status="unproved", source_acceptance=False,
                scope="Configured declaration and field paths only. No runtime lifetime or MIR evidence.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inspection", type=Path)
    args = parser.parse_args()
    print(json.dumps(observe(args.inspection), indent=2))
