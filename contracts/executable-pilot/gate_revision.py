"""Bind the configured gate experiment to a committed checkout and one generated profile."""

import hashlib
import json
from pathlib import Path
import subprocess

from cpp_contracts.contracts.sidecars import binding, entries_by_id

SIDECAR = Path("include/seastar/core/gate.hh.contracts.hpp")
PREFIX = b"//@ bind "


def _resolve_inventory_item(item, profile):
    if "variants" in item:
        profiles = item.get("profiles", {})
        if set(profiles) != {profile}:
            raise ValueError("gate binding differs outside the configured profile")
        variant = profiles[profile]
        return variant["entry"], variant["profiles"]
    if set(item.get("profiles", {})) != {profile}:
        raise ValueError("gate binding differs outside the configured profile")
    return item["entry"], item["profiles"]


def configured_bytes(committed, inventory, *, profile="gnu++23-dev"):
    """Regenerate only the profile data on every committed binding, exactly once."""
    entries = entries_by_id(inventory)
    result = []
    for line in committed.splitlines(keepends=True):
        if line.startswith(PREFIX):
            previous = json.loads(line[len(PREFIX):])
            item = entries.pop(previous["id"], None)
            if item is None:
                raise ValueError("duplicate or absent configured gate target")
            entry, profiles = _resolve_inventory_item(item, profile)
            fixed = dict(binding(entry), toolchain=inventory["toolchain"]["lock_fingerprint"])
            if not isinstance(previous.pop("profiles", None), dict):
                raise ValueError("missing committed binding profiles")
            if previous != fixed or set(profiles) != {profile}:
                raise ValueError("gate binding differs outside the configured profile")
            payload = dict(fixed, profiles=profiles)
            line = PREFIX + json.dumps(payload, sort_keys=True).encode() + b"\n"
        result.append(line)
    if entries:
        raise ValueError("missing committed gate binding")
    return b"".join(result)


def checkout(root, inventory):
    def git(*args):
        return subprocess.check_output(["git", "-C", root, *args], timeout=30)

    revision = git("rev-parse", "HEAD").decode().strip()
    if revision != inventory["source_revision"]:
        raise ValueError("stale configured gate revision")
    changed = git("status", "--porcelain=v1", "-z", "--untracked-files=all", "--ignore-submodules=none")
    if changed not in (b"", b" M " + bytes(SIDECAR) + b"\0"):
        raise ValueError("unexpected checkout change outside the generated gate bindings")
    committed = git("show", revision + ":" + SIDECAR.as_posix())
    configured = configured_bytes(committed, inventory)
    if (root / SIDECAR).read_bytes() != configured:
        raise ValueError("gate sidecar differs from the exact configured binding refresh")
    return dict(revision=revision, source_dirty=bool(changed),
                committed_sidecar_sha256=hashlib.sha256(committed).hexdigest(),
                configured_sidecar_sha256=hashlib.sha256(configured).hexdigest())
