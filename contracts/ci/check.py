#!/usr/bin/env python3
"""Reconfigure and check the reviewed annotation backlog against a trusted PR base."""

import argparse
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import signal
import threading
import subprocess
import sys
import uuid


TOOLKIT = "4a7a1a43e2a14cebafc79fe1a5125f837fb59b08"
IMAGE = "ghcr.io/dkropachev/cpp-contracts-toolchain@sha256:837b23221169fbffd84c8c29adf4ec374090e17b3dd61e51107cfe8e29ff8c9e"
CONFIG = "sha256:7702c5d1fda92a5c02e6f19d70c5f1f631a4b0a5e52f6f3b3fbdd5c6d4d0b04d"
BASELINE = "contracts/coverage/initial-backlog.json"
CONTEXTS = "contracts/ci/contexts.json"
RECIPES = (
    "contracts/coverage/configure.py",
    "contracts/coverage/header-checks.cmake",
    "contracts/coverage/inventory.py",
)
TARGETS = {"seastar.dir", "checkheaders-seastar.dir"}
LABEL = "io.cpp-contracts.annotation-ci"


class GateError(ValueError):
    pass


def digest(value):
    return hashlib.sha256(
        json.dumps(value, sort_keys=True, separators=(",", ":")).encode()
    ).hexdigest()


def file_hash(path):
    result = hashlib.sha256()
    with path.open("rb") as source:
        for block in iter(lambda: source.read(1024 * 1024), b""):
            result.update(block)
    return result.hexdigest()


def call(arguments, **options):
    return subprocess.run(
        list(map(str, arguments)),
        check=True,
        timeout=options.pop("timeout", 30),
        capture_output=True,
        **options,
    ).stdout


def git(source, *arguments):
    return call(
        [
            "git",
            "--no-optional-locks",
            "-c",
            "safe.directory=" + str(source),
            "-C",
            source,
            *arguments,
        ]
    )


def blob(source, base, name, *, allow_executable=False):
    path = Path(name)
    if path.is_absolute() or ".." in path.parts or path.as_posix() != name:
        raise GateError("policy paths must be normalized repository-relative paths")
    mode = git(source, "ls-tree", base, "--", name).decode().split(maxsplit=1)
    allowed = {"100644", "100755"} if allow_executable else {"100644"}
    if not mode or mode[0] not in allowed:
        raise GateError("trusted base lacks a regular policy/recipe file: " + name)
    return git(source, "cat-file", "blob", base + ":" + name)


def save(path, value):
    temporary = path.with_suffix(path.suffix + ".tmp")
    temporary.write_text(json.dumps(value, indent=2) + "\n")
    os.replace(temporary, path)


def event_base(source, event):
    pr = event["pull_request"]
    if (
        event["repository"]["full_name"] != "dkropachev/seastar"
        or pr["base"]["repo"]["full_name"] != "dkropachev/seastar"
        or pr["base"]["ref"] != "experiments/cpp-contracts"
    ):
        raise GateError(
            "this gate runs only on PRs targeting the experiment branch of dkropachev/seastar"
        )
    base, head = pr["base"]["sha"], pr["head"]["sha"]
    if any(
        not isinstance(x, str) or not re.fullmatch(r"[0-9a-f]{40}", x)
        for x in (base, head)
    ):
        raise GateError("the GitHub event must supply full base/head commit identities")
    for revision in (base, head):
        if git(source, "cat-file", "-t", revision).strip() != b"commit":
            raise GateError("base/head must be available commit objects")
    parents = git(source, "show", "-s", "--format=%P", "HEAD").decode().split()
    if parents != [base, head]:
        raise GateError(
            "checkout must be the event's exact base/head PR merge commit; fetch full history"
        )
    return base, head


def selected_profiles(baseline):
    profiles = baseline["profiles"]
    declared = baseline["profile_definitions"]
    actual_ids = [p["id"] for p in profiles]
    expected = [
        f"{dialect}-{mode}"
        for dialect in declared["dialects"]
        for mode in declared["modes"]
    ]
    if (
        len(actual_ids) != len(expected)
        or len(set(actual_ids)) != len(actual_ids)
        or set(actual_ids) != set(expected)
    ):
        raise GateError("baseline must retain every declared profile exactly once")
    if any(p["status"] not in {"inventoried", "unexamined"} for p in profiles):
        raise GateError(
            "failed or incomplete inventory cannot establish the trusted backlog"
        )
    selected = [p["id"] for p in profiles if p["status"] == "inventoried"]
    if not selected or any(
        not re.fullmatch(r"c\+\+(23|26)-(dev|debug|release)", p) for p in selected
    ):
        raise GateError(
            "requires examined Seastar C++23/C++26 Dev/Debug/Release profiles"
        )
    if (
        baseline["scope"]["include_prefixes"] != ["include", "src"]
        or baseline["scope"]["exclude_prefixes"]
        != ["include/seastar/testing", "src/testing"]
        or baseline["scope"]["parse_excluded_translation_units"] is not True
    ):
        raise GateError(
            "baseline scope differs from the reviewed library/header recipe"
        )
    return selected


def prepare(source, toolkit, event, output):
    base, head = event_base(source, event)
    if (
        git(toolkit, "rev-parse", "HEAD").decode().strip() != TOOLKIT
        or git(toolkit, "status", "--porcelain").strip()
    ):
        raise GateError("tooling checkout must be the exact clean pinned revision")
    # This import performs Git/schema checks only, not inventory or compilation.
    sys.path.insert(0, str(toolkit))
    from cpp_contracts.cli import trusted_baseline

    try:
        baseline, provenance = trusted_baseline(source, base, BASELINE)
    except Exception as error:
        raise GateError(
            "trusted base backlog is absent or invalid; no PR-head bootstrap is allowed"
        ) from error
    selected = selected_profiles(baseline)
    context_bytes = blob(source, base, CONTEXTS)
    contexts = json.loads(context_bytes)
    expected = {
        "schema_version",
        "kind",
        "baseline_fingerprint",
        "source_revision",
        "toolkit_revision",
        "toolchain_lock_sha256",
        "profile_definitions_fingerprint",
        "recipe_files",
        "configuration_files",
        "profiles",
    }
    if (
        set(contexts) != expected
        or contexts["schema_version"] != 1
        or contexts["kind"] != "annotation-ci-contexts"
    ):
        raise GateError("trusted context/header audit has an unknown schema")
    lock = toolkit / "environment/toolchain.lock.json"
    if (
        contexts["baseline_fingerprint"] != baseline["baseline_fingerprint"]
        or contexts["source_revision"] != baseline["source_revision"]
        or contexts["toolkit_revision"] != TOOLKIT
        or contexts["toolchain_lock_sha256"] != file_hash(lock)
        or contexts["profile_definitions_fingerprint"]
        != digest(baseline["profile_definitions"])
        or set(contexts["profiles"]) != set(selected)
    ):
        raise GateError("context audit and baseline/profile/tool identities differ")
    if set(contexts["recipe_files"]) != set(RECIPES):
        raise GateError(
            "context audit must identify the complete reviewed configuration/header/selection recipe"
        )
    recipe_bytes = {}
    for name, expected_hash in contexts["recipe_files"].items():
        value = blob(source, base, name)
        if hashlib.sha256(value).hexdigest() != expected_hash:
            raise GateError(
                "reviewed recipe blob differs from its context audit: " + name
            )
        recipe_bytes[name] = value
    changes = []
    required_config = {
        "CMakeLists.txt",
        "configure.py",
        "cooking_recipe.cmake",
        "cmake/CheckHeaders.cmake",
    }
    if not required_config <= set(contexts["configuration_files"]):
        raise GateError("context audit omits required configuration inputs")
    for name, expected_hash in contexts["configuration_files"].items():
        if (
            hashlib.sha256(blob(source, base, name, allow_executable=True)).hexdigest()
            != expected_hash
        ):
            raise GateError(
                "configuration audit does not identify the trusted base bytes: " + name
            )
        current = source / name
        if not current.is_file() or current.is_symlink():
            raise GateError(
                "configuration input disappeared or became a symlink: " + name
            )
        if file_hash(current) != expected_hash:
            changes.append(name)
    for profile in contexts["profiles"].values():
        if (
            set(profile) != {"selected_contexts", "headers"}
            or not profile["selected_contexts"]
            or not profile["headers"]
        ):
            raise GateError(
                "every examined profile needs full selected contexts and original header hashes"
            )
        for name, expected_hash in profile["headers"].items():
            if (
                not name.startswith(("include/", "src/"))
                or hashlib.sha256(blob(source, base, name)).hexdigest() != expected_hash
            ):
                raise GateError(
                    "original header audit differs from trusted source: " + name
                )
    (output / "header-checks.cmake").write_bytes(
        recipe_bytes["contracts/coverage/header-checks.cmake"]
    )
    save(output / "profiles.json", baseline["profile_definitions"])
    nonce = uuid.uuid4().hex
    plan = {
        "schema_version": 1,
        "kind": "annotation-ci-plan",
        "status": "prepared",
        "proof_status": "unproved",
        "base_revision": base,
        "head_revision": head,
        "checkout_revision": git(source, "rev-parse", "HEAD").decode().strip(),
        "baseline": provenance,
        "contexts_blob_sha256": hashlib.sha256(context_bytes).hexdigest(),
        "selected_profiles": selected,
        "unexamined_profiles": [
            p["id"] for p in baseline["profiles"] if p["status"] == "unexamined"
        ],
        "context_audit": contexts,
        "changed_configuration_files": changes,
        "toolkit_revision": TOOLKIT,
        "image": IMAGE,
        "config": CONFIG,
        "nonce": nonce,
        "container_name": "seastar-annotation-" + nonce,
        "runtime": {
            "user": f"{os.getuid()}:{os.getgid()}",
            "source": str(source),
            "toolkit": str(toolkit),
        },
        "limits": [
            "baseline hashes identify bytes, not reviewed origin or semantic truth",
            "configuration changes require fresh context/argument assessment and annotation checks",
            "prepared is not inventory, annotation completion or proof",
        ],
    }
    save(output / "plan.json", plan)
    save(output / "status.json", {"state": "prepared", "proof_status": "unproved"})
    return plan


def normalize_context(command, source):
    # Full original argv is retained. Logical identity ignores flags so legitimate
    # argument changes can be assessed by fresh inventory/lint, not hidden.
    def normalized(value):
        return value.replace(str(source), "/source")

    arguments = command.get("arguments")
    if arguments is None:
        arguments = shlex.split(command["command"])
    if not isinstance(arguments, list) or not all(
        isinstance(a, str) for a in arguments
    ):
        raise GateError("compile context arguments must be a string array")
    return {
        "file": normalized(command["file"]),
        "directory": normalized(command["directory"]),
        "output": normalized(command["output"]),
        "arguments": list(map(normalized, arguments)),
    }


def context_key(context):
    return tuple(context[key] for key in ("file", "directory", "output"))


def assess_contexts(previous, current, headers):
    old = {context_key(c): c for c in previous["selected_contexts"]}
    new = {context_key(c): c for c in current}
    if len(old) != len(previous["selected_contexts"]) or len(new) != len(current):
        raise GateError("duplicate configured context identity")
    if not set(old) <= set(new) or not set(previous["headers"]) <= set(headers):
        raise GateError(
            "previously examined source/header contexts disappeared; explicit policy review required"
        )
    return {
        "previous_context_count": len(old),
        "current_context_count": len(new),
        "added_contexts": [new[k] for k in sorted(new.keys() - old.keys())],
        "changed_arguments": [
            {"before": old[k], "after": new[k]}
            for k in sorted(old.keys() & new.keys())
            if old[k]["arguments"] != new[k]["arguments"]
        ],
        "changed_headers": [
            name
            for name, old_hash in previous["headers"].items()
            if headers[name] != old_hash
        ],
        "new_headers": sorted(headers.keys() - previous["headers"].keys()),
        "assessment": "all previous contexts retained; argument/header changes enter current inventory and annotation policy",
    }


def profile_from_capture(source, directory):
    """Derive normalized contexts and header hashes from an initial configured profile."""
    source = Path(source).resolve()
    directory = Path(directory).resolve()
    original = directory / "compile_commands.json"
    commands = json.loads(original.read_text())
    selected, headers = [], {}
    for command in commands:
        target = next(
            (part for part in Path(command["output"]).parts if part.endswith(".dir")),
            None,
        )
        if target not in TARGETS:
            continue
        selected.append(normalize_context(command, source))
        if target == "checkheaders-seastar.dir":
            wrapper = Path(command["file"])
            relative = wrapper.relative_to(directory / "checkheaders").as_posix()
            if not relative.endswith(".hh.cc"):
                raise GateError("unexpected original header probe path")
            header_name = relative.removesuffix(".cc")
            header = source / header_name
            if (
                Path(header_name).as_posix() != header_name
                or ".." in Path(header_name).parts
                or not header.resolve().is_relative_to(source)
                or not re.fullmatch(r"[A-Za-z0-9_./+-]+", header_name)
                or not header_name.startswith(("include/", "src/"))
                or not header.is_file()
                or header.is_symlink()
            ):
                raise GateError(
                    "header probe must name an actual original library header"
                )
            headers[header_name] = file_hash(header)
    if not selected or not headers:
        raise GateError("configured profile capture lacks selected contexts or headers")
    if len({context_key(c) for c in selected}) != len(selected):
        raise GateError("duplicate configured context identity in initial capture")
    return {"selected_contexts": selected, "headers": dict(sorted(headers.items()))}


def build_context_audit(
    source,
    toolkit,
    baseline,
    profile_directories,
    *,
    configuration_files=(
        "CMakeLists.txt",
        "configure.py",
        "cooking_recipe.cmake",
        "cmake/CheckHeaders.cmake",
    ),
):
    """Assemble a schema-1 annotation-ci-contexts audit bound to an accepted baseline."""
    source = Path(source).resolve()
    toolkit = Path(toolkit).resolve()
    selected = selected_profiles(baseline)
    if set(profile_directories) != set(selected):
        raise GateError(
            "profile directories must exactly match baseline examined profiles"
        )
    lock = toolkit / "environment/toolchain.lock.json"
    if not lock.is_file() or lock.is_symlink():
        raise GateError("missing pinned toolchain lock file")
    recipe_hashes = {}
    for name in RECIPES:
        path = source / name
        if not path.is_file() or path.is_symlink():
            raise GateError("missing or symlinked recipe file: " + name)
        recipe_hashes[name] = file_hash(path)
    config_hashes = {}
    for name in configuration_files:
        path = source / name
        if not path.is_file() or path.is_symlink():
            raise GateError("missing or symlinked configuration file: " + name)
        config_hashes[name] = file_hash(path)
    profiles = {
        identifier: profile_from_capture(source, profile_directories[identifier])
        for identifier in selected
    }
    return {
        "schema_version": 1,
        "kind": "annotation-ci-contexts",
        "baseline_fingerprint": baseline["baseline_fingerprint"],
        "source_revision": baseline["source_revision"],
        "toolkit_revision": TOOLKIT,
        "toolchain_lock_sha256": file_hash(lock),
        "profile_definitions_fingerprint": digest(baseline["profile_definitions"]),
        "recipe_files": recipe_hashes,
        "configuration_files": config_hashes,
        "profiles": profiles,
    }


def select_database(source, directory, previous):
    original = directory / "compile_commands.json"
    commands = json.loads(original.read_text())
    selected, decisions, headers = [], [], {}
    for index, command in enumerate(commands):
        target = next(
            (part for part in Path(command["output"]).parts if part.endswith(".dir")),
            None,
        )
        keep = target in TARGETS
        decisions.append(
            {
                "index": index,
                "file": command["file"],
                "target": target,
                "selection": "selected" if keep else "excluded-testing-support-target",
            }
        )
        if not keep:
            continue
        selected.append(command)
        if target == "checkheaders-seastar.dir":
            wrapper = Path(command["file"])
            relative = wrapper.relative_to(directory / "checkheaders").as_posix()
            if not relative.endswith(".hh.cc"):
                raise GateError("unexpected original header probe path")
            header_name = relative.removesuffix(".cc")
            header = source / header_name
            if (
                Path(header_name).as_posix() != header_name
                or ".." in Path(header_name).parts
                or not header.resolve().is_relative_to(source)
                or not re.fullmatch(r"[A-Za-z0-9_./+-]+", header_name)
            ):
                raise GateError(
                    "header probe path must stay at its original source location"
                )
            if (
                not header_name.startswith(("include/", "src/"))
                or not header.is_file()
                or header.is_symlink()
            ):
                raise GateError(
                    "header probe must name an actual original library header"
                )
            wrapper.parent.mkdir(parents=True, exist_ok=True)
            wrapper.write_text('#include "' + header.as_posix() + '"\n')
            headers[header_name] = file_hash(header)
    normalized = [normalize_context(c, source) for c in selected]
    assessment = assess_contexts(previous, normalized, headers)
    database = directory / "library-compile_commands.json"
    save(database, selected)
    save(
        directory / "selection.json",
        {
            "original_database_sha256": file_hash(original),
            "selected_database_sha256": file_hash(database),
            "target_policy": sorted(TARGETS),
            "decisions": decisions,
            "selected_contexts": normalized,
            "headers": headers,
            "assessment": assessment,
        },
    )
    return database


def execute(source, toolkit, output):
    plan = json.loads((output / "plan.json").read_text())
    if (
        git(source, "rev-parse", "HEAD").decode().strip() != plan["checkout_revision"]
        or git(toolkit, "rev-parse", "HEAD").decode().strip() != TOOLKIT
    ):
        raise GateError("source/tooling revisions changed after preparation")
    if (
        file_hash(toolkit / "environment/toolchain.lock.json")
        != plan["context_audit"]["toolchain_lock_sha256"]
        or (toolkit / "environment/toolchain.lock.json").read_bytes()
        != Path("/opt/cpp-contracts/toolchain.lock.json").read_bytes()
    ):
        raise GateError("installed toolchain lock differs from the reviewed inputs")
    if (
        git(source, "status", "--porcelain").strip()
        or git(toolkit, "status", "--porcelain").strip()
    ):
        raise GateError(
            "source and tooling must stay clean before current configuration"
        )
    sys.path.insert(0, str(toolkit / "scripts"))
    from proof_resources import inspect_resources

    resources = inspect_resources("container")
    save(output / "container-resources.json", resources)
    if resources["status"] != "passed":
        raise GateError("annotation container resource preflight failed")
    save(output / "status.json", {"state": "running", "proof_status": "unproved"})
    commands = []

    def run(arguments, name, timeout):
        row = {
            "name": name,
            "arguments": list(map(str, arguments)),
            "timeout_seconds": timeout,
            "status": "running",
        }
        commands.append(row)
        save(output / "configuration-commands.json", commands)
        try:
            with (output / (name + ".log")).open("wb") as log:
                result = subprocess.run(
                    list(map(str, arguments)),
                    cwd=source,
                    stdout=log,
                    stderr=subprocess.STDOUT,
                    timeout=timeout,
                )
        except Exception as error:
            row.update(status="tool-error", diagnostic=str(error))
            save(output / "configuration-commands.json", commands)
            raise
        row.update(status="completed", exit_code=result.returncode)
        save(output / "configuration-commands.json", commands)
        result.check_returncode()

    run(
        [
            sys.executable,
            "configure.py",
            "--mode",
            "dev",
            "--build-root",
            "build/coverage-cxx23",
            "--compiler",
            "clang++",
            "--c-compiler",
            "clang",
            "--compiler-cache",
            "none",
            "--c++-standard",
            "23",
            "--compile-commands-json",
            "--disable-dpdk",
            "--without-tests",
            "--without-demos",
            "--without-apps",
            "--cook",
            "c-ares",
        ],
        "cook-c-ares",
        1800,
    )
    databases = {}
    for identifier in plan["selected_profiles"]:
        dialect, mode = identifier.split("-")
        directory = source / "build/coverage" / identifier
        run(
            [
                "cmake",
                "-S",
                source,
                "-B",
                directory,
                "-G",
                "Ninja",
                "-DCMAKE_CXX_COMPILER=clang++",
                "-DCMAKE_C_COMPILER=clang",
                "-DCMAKE_CXX_STANDARD=" + dialect.removeprefix("c++"),
                "-DCMAKE_BUILD_TYPE="
                + {"dev": "Dev", "debug": "Debug", "release": "RelWithDebInfo"}[mode],
                "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON",
                "-DCMAKE_CXX_FLAGS=--target=x86_64-unknown-linux-gnu -march=x86-64-v3",
                "-DSeastar_APPS=OFF",
                "-DSeastar_DEMOS=OFF",
                "-DSeastar_DOCS=OFF",
                "-DSeastar_TESTING=OFF",
                "-DSeastar_DPDK=OFF",
                "-DCMAKE_PREFIX_PATH="
                + str(source / "build/coverage-cxx23/dev/_cooking/installed"),
                "-DCMAKE_PROJECT_INCLUDE=" + str(output / "header-checks.cmake"),
            ],
            identifier + "-configure",
            180,
        )
        run(
            [
                "ninja",
                "-C",
                directory,
                "-j2",
                "gen/include/seastar/http/chunk_parsers.hh",
                "gen/include/seastar/http/request_parser.hh",
                "gen/include/seastar/http/response_parser.hh",
                "gen/src/proto/metrics2.pb.h",
            ],
            identifier + "-generated",
            180,
        )
        databases[identifier] = select_database(
            source, directory, plan["context_audit"]["profiles"][identifier]
        )
    command = [
        sys.executable,
        "-m",
        "cpp_contracts",
        "check",
        "--source-root",
        source,
        "--profiles",
        output / "profiles.json",
        "--toolchain-lock",
        toolkit / "environment/toolchain.lock.json",
        "--base-revision",
        plan["base_revision"],
        "--baseline-path",
        BASELINE,
        "--include-prefix",
        "include",
        "--include-prefix",
        "src",
        "--exclude-prefix",
        "include/seastar/testing",
        "--exclude-prefix",
        "src/testing",
        "--parse-excluded-translation-units",
        "--output-directory",
        output / "check",
    ]
    command += ["--durable"]
    if len(databases) == 1:
        identifier, database = next(iter(databases.items()))
        command += [
            "--profile",
            identifier,
            "--compilation-database",
            str(database),
        ]
    else:
        for identifier, database in databases.items():
            command += [
                "--profile",
                identifier,
                "--configuration",
                identifier + "=" + str(database),
            ]
    save(
        output / "check-command.json",
        {"arguments": list(map(str, command)), "proof_status": "unproved"},
    )
    with (output / "check.log").open("wb") as log:
        code = subprocess.run(
            list(map(str, command)),
            cwd=source,
            stdout=log,
            stderr=subprocess.STDOUT,
            timeout=15000,
        ).returncode
    if (
        git(source, "status", "--porcelain").strip()
        or git(source, "rev-parse", "HEAD").decode().strip()
        != plan["checkout_revision"]
    ):
        raise GateError("tracked source changed during current annotation checking")
    save(
        output / "status.json",
        {
            "state": "completed" if code in (0, 1) else "tool-error",
            "exit_code": code,
            "proof_status": "unproved",
            "finished": datetime.now(timezone.utc).isoformat(),
        },
    )
    return code


def validate_container(record, plan, cid, *, created=False):
    runtime = plan["runtime"]
    expected_mounts = {
        "/source": (runtime["source"], True),
        "/toolkit": (runtime["toolkit"], False),
    }
    mounts = record["Mounts"]
    actual_mounts = {
        mount["Destination"]: (mount["Source"], mount["RW"])
        for mount in mounts
        if mount["Type"] == "bind"
    }
    host = record["HostConfig"]
    if (
        not re.fullmatch(r"[0-9a-f]{64}", cid)
        or record["Id"] != cid
        or record["Name"] != "/" + plan["container_name"]
        or record["Image"] != CONFIG
        or record["Config"]["Labels"].get(LABEL) != plan["nonce"]
        or record["Config"]["User"] != runtime["user"]
        or record["Config"]["WorkingDir"] != "/source"
        or len(mounts) != 2
        or len(actual_mounts) != 2
        or actual_mounts != expected_mounts
        or host["Memory"] != 12 * 1024**3
        or host["MemorySwap"] != 12 * 1024**3
        or host["NanoCpus"] != 2_000_000_000
        or host["PidsLimit"] != 1024
        or host["Privileged"]
        or host["CapAdd"]
        or host["Devices"]
        or host.get("DeviceRequests")
        or (
            created
            and (record["State"]["Status"] != "created" or record["State"]["Running"])
        )
    ):
        raise GateError(
            "container differs from the exact accepted runtime configuration"
        )


def create(source, toolkit, output):
    plan = json.loads((output / "plan.json").read_text())
    if plan["runtime"] != {
        "user": f"{os.getuid()}:{os.getgid()}",
        "source": str(source),
        "toolkit": str(toolkit),
    }:
        raise GateError(
            "container creation coordinator differs from the prepared runtime"
        )
    with (output / "creation-started").open("x"):
        pass
    arguments = [
        "docker",
        "create",
        "--name",
        plan["container_name"],
        "--label",
        LABEL + "=" + plan["nonce"],
        "--user",
        plan["runtime"]["user"],
        "--cpus",
        "2",
        "--memory",
        "12g",
        "--memory-swap",
        "12g",
        "--pids-limit",
        "1024",
        "--mount",
        f"type=bind,src={source},dst=/source",
        "--mount",
        f"type=bind,src={toolkit},dst=/toolkit,readonly",
        "--workdir",
        "/source",
        "--env",
        "HOME=/tmp/annotation-home",
        "--env",
        "PYTHONDONTWRITEBYTECODE=1",
        "--env",
        "PYTHONPATH=/toolkit",
        "--env",
        "LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so",
        "--env",
        "CMAKE_BUILD_PARALLEL_LEVEL=2",
        IMAGE,
        "sh",
        "-c",
        'mkdir -p "$HOME"; exec python3 contracts/ci/check.py execute --source /source --toolkit /toolkit --output "$1"',
        "annotation-ci",
        "/source/" + output.relative_to(source).as_posix(),
    ]
    save(
        output / "creation-command.json",
        {"arguments": arguments, "timeout_seconds": 90},
    )
    try:
        response = call(arguments, timeout=90)
        (output / "creation-response.txt").write_bytes(response)
        cid = response.decode().strip()
        if not re.fullmatch(r"[0-9a-f]{64}", cid):
            raise GateError("Docker create did not return one full container ID")
        (output / "container.id").write_text(cid + "\n")
        inspection = call(["docker", "inspect", cid], timeout=20)
        (output / "container-created-inspect.raw.json").write_bytes(inspection)
        record = json.loads(inspection)[0]
        save(output / "container-created-inspect.json", record)
        validate_container(record, plan, cid, created=True)
    except Exception as error:
        save(
            output / "creation-status.json",
            {"status": "unresolved", "diagnostic": str(error)},
        )
        raise
    save(output / "creation-status.json", {"status": "validated", "id": cid})


def recover(output):
    plan = json.loads((output / "plan.json").read_text())
    nonce, name = plan["nonce"], plan["container_name"]
    if (
        not re.fullmatch(r"[0-9a-f]{32}", nonce)
        or name != "seastar-annotation-" + nonce
    ):
        raise GateError("invalid owned container identity")
    ids = (
        call(
            [
                "docker",
                "ps",
                "-a",
                "--no-trunc",
                "--filter",
                "label=" + LABEL + "=" + nonce,
                "--format",
                "{{.ID}}",
            ],
            timeout=20,
        )
        .decode()
        .split()
    )
    if len(ids) > 1:
        raise GateError("ambiguous annotation container ownership")
    for cid in ids:
        inspection = call(["docker", "inspect", cid], timeout=20)
        (output / "container-recovery-inspect.raw.json").write_bytes(inspection)
        record = json.loads(inspection)[0]
        save(output / "container-recovery-inspect.json", record)
        if (
            record["Id"] != cid
            or record["Name"] != "/" + name
            or record["Config"]["Labels"].get(LABEL) != nonce
        ):
            raise GateError("refusing cleanup of a foreign container")
        save(
            output / "container-terminal.json",
            {
                "id": cid,
                "image": record["Image"],
                "state": record["State"],
                "limits": {
                    k: record["HostConfig"][k]
                    for k in ("Memory", "MemorySwap", "NanoCpus")
                },
            },
        )
        call(["docker", "rm", "--force", cid], timeout=20)
    if call(
        [
            "docker",
            "ps",
            "-a",
            "--no-trunc",
            "--filter",
            "label=" + LABEL + "=" + nonce,
            "--format",
            "{{.ID}}",
        ],
        timeout=20,
    ).strip():
        raise GateError("owned annotation container remains after cleanup")
    if (output / "creation-started").exists() and not ids:
        creation = output / "creation-status.json"
        if (
            not creation.is_file()
            or json.loads(creation.read_text())["status"] != "validated"
        ):
            raise GateError(
                "ambiguous creation without an observed owned container; late creation is unresolved"
            )
    status_path = output / "status.json"
    if status_path.is_file():
        previous = json.loads(status_path.read_text())
        if previous.get("state") in {"preparing", "prepared", "running"}:
            save(output / "status-before-recovery.json", previous)
            save(
                status_path,
                {
                    "state": "incomplete",
                    "proof_status": "unproved",
                    "diagnostic": "owned recovery occurred before the annotation recipe completed",
                },
            )
    save(
        output / "cleanup.json",
        {"status": "completed", "exact_nonce_absent": True, "containers": ids},
    )


def finish(output):
    state = json.loads((output / "status.json").read_text())
    monitor = json.loads((output / "memory-monitor.json").read_text())
    watcher = json.loads((output / "watch-exit.json").read_text())
    cid = (output / "container.id").read_text().strip()
    inspection = call(["docker", "inspect", cid], timeout=20)
    (output / "container-terminal-inspect.raw.json").write_bytes(inspection)
    record = json.loads(inspection)[0]
    save(output / "container-terminal-inspect.json", record)
    plan = json.loads((output / "plan.json").read_text())
    validate_container(record, plan, cid)
    if (
        state.get("state") != "completed"
        or state.get("exit_code") != 0
        or watcher["exit_code"] != 0
        or monitor["errors"]
        or not monitor.get("last_running")
        or monitor["max_oom_kill_events"]
        or record["Id"] != cid
        or record["Image"] != CONFIG
        or record["State"]["Running"]
        or record["State"]["Status"] != "exited"
        or record["State"]["ExitCode"] != 0
        or record["State"]["OOMKilled"]
        or record["Name"] != "/" + plan["container_name"]
        or record["Config"]["Labels"].get(LABEL) != plan["nonce"]
    ):
        raise GateError(
            "annotation completion lacks complete accepted runtime observations"
        )
    save(
        output / "validation.json",
        {
            "status": "passed",
            "proof_status": "unproved",
            "limits": [
                "annotation policy only; not whole-library completeness or proof",
                "memory observations do not guarantee future capacity",
            ],
        },
    )


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "mode", choices=("prepare", "create", "execute", "recover", "watch", "finish")
    )
    parser.add_argument("--source", type=Path, required=True)
    parser.add_argument("--toolkit", type=Path)
    parser.add_argument("--event", type=Path)
    parser.add_argument("--output", type=Path, required=True)
    options = parser.parse_args()
    source, output = options.source.resolve(), options.output.resolve()
    owned = False
    try:
        if (
            not output.is_relative_to(source / "build")
            or (source / "build").is_symlink()
        ):
            raise GateError("fresh gate output must stay within the source build tree")
        if options.mode == "recover":
            recover(output)
            return 0
        if options.mode == "finish":
            finish(output)
            return 0
        if options.toolkit is None:
            raise GateError("the pinned tooling checkout is required")
        toolkit = options.toolkit.resolve()
        if options.mode == "create":
            create(source, toolkit, output)
            return 0
        if options.mode == "watch":
            sys.path.insert(0, str(toolkit / "scripts"))
            from run_proof_ci import monitor

            stop = threading.Event()
            signal.signal(signal.SIGTERM, lambda signum, frame: stop.set())
            signal.signal(signal.SIGINT, lambda signum, frame: stop.set())
            cid = (output / "container.id").read_text().strip()
            plan = json.loads((output / "plan.json").read_text())
            record = json.loads(call(["docker", "inspect", cid]))[0]
            validate_container(record, plan, cid)
            monitor(cid, output, stop)
            return 0
        if options.mode == "prepare":
            if options.event is None:
                raise GateError("the GitHub PR event is required")
            output.mkdir(parents=True, exist_ok=False)
            owned = True
            prepare(source, toolkit, json.loads(options.event.read_text()), output)
            return 0
        if json.loads((output / "status.json").read_text())["state"] != "prepared":
            raise GateError("only a fresh prepared gate may execute")
        with (output / "execution-started").open("x"):
            pass
        owned = True
        return execute(source, toolkit, output)
    except (Exception, KeyboardInterrupt) as error:
        # No overwrite/rebootstrap of a baseline or an earlier successful run.
        if options.mode == "finish":
            save(
                output / "validation.json",
                {
                    "status": "failed",
                    "proof_status": "unproved",
                    "diagnostic": str(error),
                },
            )
        if options.mode == "recover" and (output / "plan.json").is_file():
            save(
                output / "cleanup.json",
                {"status": "unresolved", "diagnostic": str(error)},
            )
        if owned:
            save(
                output / "status.json",
                {
                    "state": "interrupted"
                    if isinstance(error, KeyboardInterrupt)
                    else "tool-error",
                    "proof_status": "unproved",
                    "diagnostic": str(error),
                },
            )
        print("annotation gate: " + str(error), file=sys.stderr)
        return 130 if isinstance(error, KeyboardInterrupt) else 2


if __name__ == "__main__":
    raise SystemExit(main())
