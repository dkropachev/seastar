#!/usr/bin/env python3
"""Inspect actual included core headers using retained configured contexts.

An extraction or annotation result is never a proof. Unsupported state and
internal closures remain visible; no C++ body is copied or replaced here.
"""

import argparse
import hashlib
import json
from pathlib import Path
import shlex
import subprocess

from cpp_contracts.contracts import lint, scaffold
from cpp_contracts.contracts.sidecars import binding, blocks, entries_by_id, stub
from cpp_contracts.inventory import inventory
from cpp_contracts.lifetime import extract_lifetime

ROOT = Path(__file__).resolve().parents[2]
HEADERS = {"gate": "include/seastar/core/gate.hh", "semaphore": "include/seastar/core/semaphore.hh",
           "defer": "include/seastar/util/defer.hh",
           "abort_source": "include/seastar/core/abort_source.hh"}
DEV_PROFILE = Path(__file__).with_name("configured-dev.json")


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def write(path, value):
    path.write_text(json.dumps(value, indent=2) + "\n")


def prepare(args, *, configured_profile=None):
    output = args.output.resolve()
    if not output.is_relative_to(ROOT / "build") or output.exists():
        raise ValueError("context output must be a fresh original-source build directory")
    header = HEADERS[args.header]
    configuration = args.configured_build / "coverage" / args.profile
    database, manifest = (configuration / name for name in ("compile_commands.json", "header-probes.json"))
    probes = [item for item in json.loads(manifest.read_text()) if item["header"] == header]
    if len(probes) != 1:
        raise ValueError("expected one original configured header probe")
    probe = probes[0]
    original = args.configured_build / Path(probe["translation_unit"]).relative_to("/source/build")
    configured_header = args.configured_include / Path(header).relative_to("include")
    expected = ('#include "/source/' + header + '"\n').encode()
    if original.read_bytes() != expected or sha(original) != probe["probe_sha256"]:
        raise ValueError("original probe bytes differ from the configured include-only probe")
    if not sha(ROOT / header) == sha(configured_header) == probe["header_sha256"]:
        raise ValueError("configured and owned original header identities differ")
    contexts = [item for item in json.loads(database.read_text()) if item["file"] == probe["translation_unit"]]
    if len(contexts) != 1 or contexts[0] != probe["compile_context"]:
        raise ValueError("configured database and header probe context differ")
    context = contexts[0]
    if args.original_dev:
        if args.profile != "c++23-dev" or configured_profile is not None:
            raise ValueError("original Dev requires the GNU C++23 Dev profile")
        configured_profile = DEV_PROFILE
    if configured_profile is not None:
        if (args.configured_build.resolve() != ROOT / "build"
                or original != Path(context["file"]) or ROOT != Path("/source")):
            raise ValueError("original replay needs the configured checkout at /source")
        report = configuration.parent / "configure-report.json"
        data = json.loads(report.read_text())
        entry, = [item for item in data["configurations"] if item["id"] == args.profile]
        revision = subprocess.check_output(["git", "-C", str(ROOT), "rev-parse", "HEAD"], text=True).strip()
        if (data["source_revision"] != revision or entry["status"] != "configured"
                or entry["configure_exit_code"] or entry["generated_dependency_exit_code"]
                or entry["compilation_database_sha256"] != sha(database)):
            raise ValueError("configured revision, build or compilation database changed")
        output.mkdir(parents=True)
        write(output / "compile_commands.json", [context])
        write(output / "context.json", {
            "header": header, "profile": "gnu" + args.profile[1:], "source_revision": revision,
            "original_database": str(database), "original_database_sha256": sha(database),
            "header_manifest": str(manifest), "header_manifest_sha256": sha(manifest),
            "configure_report": str(report), "configure_report_sha256": sha(report),
            "profile_sha256": sha(configured_profile), "original_probe": probe, "original_context": context,
            "derived_database_sha256": sha(output / "compile_commands.json"),
            "owned_probe_sha256": sha(original), "owned_header_sha256": sha(ROOT / header),
            "derivation": "original CMake header command, working directory and include-only probe"})
        return
    arguments = context.get("arguments") or shlex.split(context["command"])
    output.mkdir(parents=True)
    owned = output / (args.header + ".cc")
    owned.write_bytes(expected)
    converted, skip = [], False
    for argument in arguments:
        if skip:
            skip = False
            continue
        if argument == "-o":
            skip = True
        elif argument == context["file"]:
            converted.append(str(owned))
        else:
            converted.append(argument.replace("/source/build/", str(args.configured_build) + "/"))
    derived = [{"directory": str(ROOT), "file": str(owned), "arguments": converted}]
    write(output / "compile_commands.json", derived)
    write(output / "context.json", {"header": header, "profile": args.profile,
        "original_database": str(database), "original_database_sha256": sha(database),
        "header_manifest": str(manifest), "header_manifest_sha256": sha(manifest),
        "original_probe": probe, "original_context": context,
        "derived_database_sha256": sha(output / "compile_commands.json"),
        "owned_probe_sha256": sha(owned), "owned_header_sha256": sha(ROOT / header),
        "derivation": "same include-only probe bytes and semantic compiler flags; relocate generated/cooked read-only paths and input; remove output artifact argument"})


def refresh_existing(report):
    """Refresh generated identities only, using the owner's parser/identity APIs."""
    entries = entries_by_id(report)
    files = {
        ROOT / (variant["entry"]["owner"]["file"] + ".contracts.hpp")
        for item in entries.values()
        for variant in item["variants"]
    }
    refreshed = []
    for path in sorted(files):
        original = path.read_text()
        lines = original.splitlines(keepends=True)
        for block in blocks(path):
            for annotation in block["annotations"]:
                if not annotation["text"].startswith("bind "):
                    continue
                previous = json.loads(annotation["text"][5:])
                if previous["id"] not in entries:
                    raise ValueError("existing canonical target disappeared; review before rebinding")
                item = entries[previous["id"]]
                matches = [
                    variant
                    for variant in item["variants"]
                    if all(previous.get(key) == value for key, value in binding(variant["entry"]).items())
                    and block["declaration"] == stub(variant["entry"])[0]
                ]
                if len(matches) != 1:
                    raise ValueError("canonical owner/signature/stub changed; review before rebinding")
                variant = matches[0]
                identity = binding(variant["entry"])
                payload = {**identity, "profiles": variant["profiles"], "toolchain": report["toolchain"]["lock_fingerprint"]}
                lines[annotation["line"] - 1] = "//@ bind " + json.dumps(payload, sort_keys=True) + "\n"
        changed = "".join(lines)
        keep = lambda text: [line for line in text.splitlines() if not line.startswith("//@ bind ")]
        if keep(changed) != keep(original):
            raise ValueError("binding refresh changed a contract clause or declaration")
        path.write_text(changed)
        refreshed.append(str(path.relative_to(ROOT)))
    return refreshed


def validate_original(context, database, profile=DEV_PROFILE):
    for key in ("original_database", "header_manifest", "configure_report"):
        if sha(Path(context[key])) != context[key + "_sha256"]:
            raise ValueError("configured input changed: " + key)
    revision = subprocess.check_output(["git", "-C", str(ROOT), "rev-parse", "HEAD"], text=True).strip()
    if revision != context["source_revision"] or sha(profile) != context["profile_sha256"]:
        raise ValueError("configured source revision or profile changed")
    probes = json.loads(Path(context["header_manifest"]).read_text())
    probe, = [row for row in probes if row["header"] == context["header"]]
    commands = json.loads(Path(context["original_database"]).read_text())
    command, = [row for row in commands if row["file"] == probe["translation_unit"]]
    if (probe != context["original_probe"] or command != probe["compile_context"]
            or json.loads(database.read_text()) != [command]
            or sha(Path(command["file"])) != probe["probe_sha256"]
            or sha(ROOT / probe["header"]) != probe["header_sha256"]):
        raise ValueError("configured command, probe or header changed")


def inspect(args):
    context = json.loads((args.context / "context.json").read_text())
    if sha(args.context / "compile_commands.json") != context["derived_database_sha256"]:
        raise ValueError("derived configured context changed")
    header = context["header"]
    if sha(ROOT / header) != context["owned_header_sha256"]:
        raise ValueError("actual original header changed")
    output = args.output.resolve()
    if not output.is_relative_to(ROOT / "build") or output.exists():
        raise ValueError("inspection output must be a fresh original-source build directory")
    output.mkdir(parents=True)
    database = args.context / "compile_commands.json"
    profiles = args.environment / "profiles.json"
    if context["profile"] == "gnu++23-dev":
        validate_original(context, database)
        profiles = DEV_PROFILE
    inputs = (ROOT, database, profiles, args.environment / "toolchain.lock.json")
    options = {"selected_profiles": [context["profile"]], "include_prefixes": [header], "parse_excluded_translation_units": True}
    original = inventory(*inputs, **options)
    write(output / "inventory.json", original)
    if profiles == DEV_PROFILE:
        profile, = original["profiles"]
        if (profile["status"] != "inventoried" or not profile["functions"]
                or not original["profile_definitions"]["preserve_compilation_flags"]):
            raise ValueError("configured inventory incomplete: " + str(profile["reason"]))
    refreshed = []
    if args.refresh_bindings:
        scaffold(original)  # absent only; never overwrite issue 6's ready clauses
        refreshed = refresh_existing(original)
    contracts = lint(original)
    write(output / "contracts.json", contracts)
    ir = extract_lifetime(*inputs, **options)
    write(output / "input-ir.json", ir)
    if profiles == DEV_PROFILE:
        validate_original(context, database)
    targets = []
    for profile in ir["profiles"]:
        for function in profile["functions"]:
            targets.append({key: function[key] for key in ("id", "qualified_name", "owner", "source_fingerprint",
                "dependency_fingerprint", "ir_fingerprint", "parameters", "result_type", "extraction_status", "closure_status",
                "unsupported", "dependencies", "obligations", "assumptions", "proof_status")})
    summary = {"kind": "actual-source-development-inspection", "status": "unproved",
        "source_revision": ir["source_revision"], "source_dirty": ir["source_dirty"], "context": context,
        "annotation_status": contracts["status"], "annotation_diagnostics": contracts["diagnostics"],
        "refreshed_binding_files": refreshed, "targets": targets, "trusted_components": ir["trusted_components"],
        "progress": "no termination or eventual-completion inference", "note": "actual extraction/typing is not a checked source or MIR theorem"}
    write(output / "summary.json", summary)
    print(json.dumps({"status": "unproved", "annotation_status": contracts["status"], "targets": len(targets),
        "extracted": sum(target["extraction_status"] == "extracted" for target in targets)}, indent=2))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="command", required=True)
    command = commands.add_parser("prepare")
    command.add_argument("--header", choices=HEADERS, required=True)
    command.add_argument("--profile", default="c++23-dev")
    command.add_argument("--original-dev", action="store_true",
                         help="retain the original CMake GNU C++23 Dev command and probe")
    command.add_argument("--configured-build", type=Path, default=Path("/configured"))
    command.add_argument("--configured-include", type=Path, default=Path("/configured-include"))
    command.add_argument("--output", type=Path, required=True)
    command = commands.add_parser("inspect")
    command.add_argument("--context", type=Path, required=True)
    command.add_argument("--environment", type=Path, default=Path("/environment"))
    command.add_argument("--output", type=Path, required=True)
    command.add_argument("--refresh-bindings", action="store_true")
    args = parser.parse_args()
    prepare(args) if args.command == "prepare" else inspect(args)
