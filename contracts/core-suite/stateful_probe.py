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


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def write(path, value):
    path.write_text(json.dumps(value, indent=2) + "\n")


def prepare(args):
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
    files = {ROOT / (item["entry"]["owner"]["file"] + ".contracts.hpp") for item in entries.values()}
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
                identity = binding(item["entry"])
                if any(previous.get(key) != value for key, value in identity.items()) or block["declaration"] != stub(item["entry"])[0]:
                    raise ValueError("canonical owner/signature/stub changed; review before rebinding")
                payload = {**identity, "profiles": item["profiles"], "toolchain": report["toolchain"]["lock_fingerprint"]}
                lines[annotation["line"] - 1] = "//@ bind " + json.dumps(payload, sort_keys=True) + "\n"
        changed = "".join(lines)
        keep = lambda text: [line for line in text.splitlines() if not line.startswith("//@ bind ")]
        if keep(changed) != keep(original):
            raise ValueError("binding refresh changed a contract clause or declaration")
        path.write_text(changed)
        refreshed.append(str(path.relative_to(ROOT)))
    return refreshed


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
    inputs = (ROOT, args.context / "compile_commands.json", args.environment / "profiles.json", args.environment / "toolchain.lock.json")
    options = {"selected_profiles": [context["profile"]], "include_prefixes": [header], "parse_excluded_translation_units": True}
    original = inventory(*inputs, **options)
    write(output / "inventory.json", original)
    refreshed = []
    if args.refresh_bindings:
        scaffold(original)  # absent only; never overwrite issue 6's ready clauses
        refreshed = refresh_existing(original)
    contracts = lint(original)
    write(output / "contracts.json", contracts)
    ir = extract_lifetime(*inputs, **options)
    write(output / "input-ir.json", ir)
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
