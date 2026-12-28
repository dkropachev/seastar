#!/usr/bin/env python3
"""Seastar complete-coverage CI gate integration (#189).

Connects Seastar's live repository data to the reusable
``cpp_contracts.coverage_gate`` engine (#233):

  1. Live ``*.contracts.hpp`` sidecar inventory under ``include/`` and ``src/``
     (rejecting symlinks and separating annotation readiness from proof status),
  2. Versioned ``#219`` boundary registry
     (``contracts/boundaries/impossible-and-trusted.json`` +
     ``contracts/boundaries/policy.py``),
  3. Declared 6 Linux x86-64 Seastar profiles
     (``c++23``/``c++26`` x ``dev``/``debug``/``release``) and
     ``contracts/coverage/initial-backlog.json``, and
  4. Multi-profile proof and replay bundles (#186), including clean-vs-incremental
     equivalence and consolidated JSON / Markdown / plain-text reporting via
     ``cpp_contracts.reports``.

Non-negotiable invariants enforced fail-closed:
  - Annotation readiness (``ready`` / ``pending``) is NEVER conflated with
    proof outcomes (``proved`` / ``conditional`` / ``violated`` / ``unproved`` /
    ``unsupported`` / ``tool-error``).
  - Safety verification NEVER discharges progress
    (``progress.discharged_by_safety`` is always ``False``).
  - Cataloged ``#219`` boundaries can NEVER be silently dropped, weakened, or
    promoted to unconditional ``proved``.
  - Every live sidecar target (both ``ready`` and ``pending``) is reconciled
    against every examined profile; omitted live sidecar targets fail closed.
  - All 6 declared Seastar profiles are always tracked with distinct,
    slot-consistent configurations; partial-profile runs NEVER report
    ``whole_project_complete=True`` or exit ``0``.
  - Any ``pending`` sidecar target, missing declared profile, unobserved
    in-scope source file, tampered/stale bundle, clean-vs-incremental
    disagreement, cross-profile configuration collision, or symlinked input
    (including symlinked ancestor directories) fails closed with explicit exit
    codes:
      0 -> complete gate passed (``conditional`` while ``#219`` boundaries are active)
      1 -> policy / completeness / proof / boundary failure
      2 -> tool / integrity / symlink / tampered-input error
"""

from __future__ import annotations

import argparse
import copy
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import re
import subprocess
import sys
from typing import Any


REPO_ROOT = Path(__file__).resolve().parents[2]
CONTRACTS_DIR = Path(__file__).resolve().parents[1]
DEFAULT_BOUNDARY_REGISTRY_REL = Path("contracts/boundaries/impossible-and-trusted.json")
DEFAULT_CANONICAL_BOUNDARY_REGISTRY = REPO_ROOT / DEFAULT_BOUNDARY_REGISTRY_REL
DEFAULT_INITIAL_BACKLOG_REL = Path("contracts/coverage/initial-backlog.json")
DEFAULT_CONTEXTS_AUDIT_REL = Path("contracts/ci/contexts.json")
DEFAULT_BOUNDARY_POLICY_PATH = CONTRACTS_DIR / "boundaries" / "policy.py"

DECLARED_PROFILES: tuple[str, ...] = (
    "c++23-dev",
    "c++23-debug",
    "c++23-release",
    "c++26-dev",
    "c++26-debug",
    "c++26-release",
)

SEASTAR_PROFILE_SPECS: dict[str, tuple[str, str]] = {
    "c++23-dev": ("c++23", "dev"),
    "c++23-debug": ("c++23", "debug"),
    "c++23-release": ("c++23", "release"),
    "c++26-dev": ("c++26", "dev"),
    "c++26-debug": ("c++26", "debug"),
    "c++26-release": ("c++26", "release"),
}

INCLUDED_ROOTS: tuple[str, ...] = ("include", "src")
EXCLUDED_PREFIXES: tuple[str, ...] = ("include/seastar/testing", "src/testing")

DEFAULT_UNEXAMINED_DIMENSIONS: tuple[str, ...] = (
    "config:arch:arm64",
    "config:arch:aarch64",
    "config:compiler:gcc",
    "config:feature:dpdk",
    "config:feature:cxx-modules",
    "config:mode:sanitize",
    "config:mode:fuzz",
)

REQUIRED_SEASTAR_BOUNDARY_IDS: frozenset[str] = frozenset({
    "compiler/llvm-coroutine-lowering-and-halo",
    "compiler/ordinary-clang-seastar-executable",
    "environment/arbitrary-user-callbacks-and-functors",
    "environment/hard-realtime-deadlines-on-cooperative-reactor",
    "environment/process-termination-hardware-fault-and-oom",
    "environment/scheduler-and-resource-starvation",
    "environment/silent-remote-peers",
    "ffi/c-ares",
    "ffi/glibc-libstdcxx-runtime",
    "ffi/gnutls",
    "ffi/hwloc",
    "ffi/liblz4",
    "ffi/libprotobuf",
    "ffi/liburing",
    "ffi/lksctp-tools",
    "ffi/lttng-ust",
    "ffi/openssl",
    "ffi/yaml-cpp",
    "generated/protoc-metrics2",
    "generated/ragel-http-parsers",
    "kernel/cpu-memory-ordering-and-asm",
    "kernel/fiber-context-switching",
    "kernel/kernel-bypass-and-hypervisor-dma",
    "kernel/linker-and-unwinder-hooks",
    "kernel/reactor-syscalls-and-async-io",
    "unexamined/architectures-and-compilers",
    "unexamined/optional-build-modes-and-features",
})

_REGISTRY_TOP_LEVEL_KEYS = frozenset({
    "schema_version",
    "kind",
    "repository",
    "scope",
    "verdict_vocabulary",
    "categories",
    "entries",
})

_REGISTRY_ENTRY_KEYS = frozenset({
    "id",
    "category",
    "title",
    "boundary_kind",
    "sources",
    "target_patterns",
    "rationale",
    "strongest_achievable_guarantee",
    "issues",
    "required_assumptions",
    "allowed_verdicts",
    "forbidden_verdicts",
    "progress_policy",
})

_REGISTRY_ASSUMPTION_KEYS = frozenset({
    "id",
    "category",
    "description",
    "discharge_path",
})

_REGISTRY_PROGRESS_POLICY_KEYS = frozenset({
    "discharged_by_safety",
    "requires_separate_progress_premises",
    "note",
})

_ALLOWED_BOUNDARY_VERDICTS = frozenset({"conditional", "unsupported", "unexamined"})
_BOUNDARY_KINDS = frozenset({
    "external-trusted-component",
    "impossible-unconditional-guarantee",
    "unverified-toolchain",
    "generated-code-boundary",
    "unexamined-configuration-dimension",
})

ANNOTATION_STATUSES = frozenset({"ready", "pending"})

EXIT_PASS = 0
EXIT_POLICY_FAILURE = 1
EXIT_TOOL_OR_INTEGRITY_ERROR = 2

_ANNOTATION_LINE_RE = re.compile(r"\s*//@(.*)")
_HEX64_RE = re.compile(r"[0-9a-f]{64}")
_STD_FLAG_RE = re.compile(r"^-std=(?:c|gnu)\+\+(23|26|20|17|14|11|2a|2b|2c)$", re.IGNORECASE)

try:
    from cpp_contracts import coverage_gate as _TOOLKIT_COVERAGE_GATE
    from cpp_contracts import reports as _TOOLKIT_REPORTS

    HAS_COVERAGE_GATE = True
except ImportError:
    _TOOLKIT_COVERAGE_GATE = None
    _TOOLKIT_REPORTS = None
    HAS_COVERAGE_GATE = False


class SeastarCoverageGateError(ValueError):
    """Fail-closed tool, integrity, symlink, or malformed-input error (exit 2)."""

    exit_code: int = EXIT_TOOL_OR_INTEGRITY_ERROR


def _canonical_digest(value: Any) -> str:
    payload = json.dumps(value, sort_keys=True, separators=(",", ":")).encode("utf-8")
    return hashlib.sha256(payload).hexdigest()


def _is_nonempty_str(value: Any) -> bool:
    return type(value) is str and bool(value.strip())


def _is_hex64(value: Any) -> bool:
    return type(value) is str and _HEX64_RE.fullmatch(value) is not None


def _is_normalized_relpath(value: Any) -> bool:
    if not _is_nonempty_str(value):
        return False
    if "\x00" in value or "\\" in value or value.startswith("/") or value.endswith("/"):
        return False
    path = Path(value)
    if path.is_absolute() or ".." in path.parts or path.as_posix() != value:
        return False
    return True


def _require_strict_int(value: Any, label: str, *, minimum: int | None = None) -> int:
    if type(value) is not int:
        raise SeastarCoverageGateError(f"{label} must be an integer, got {type(value).__name__}: {value!r}")
    if minimum is not None and value < minimum:
        raise SeastarCoverageGateError(f"{label} must be >= {minimum}, got {value!r}")
    return value


def _require_optional_bool(value: Any, label: str) -> bool | None:
    if value is None:
        return None
    if type(value) is not bool:
        raise SeastarCoverageGateError(f"{label} must be boolean or null, got {type(value).__name__}: {value!r}")
    return value


def _require_optional_nonempty_str(value: Any, label: str) -> str | None:
    if value is None:
        return None
    if not _is_nonempty_str(value):
        raise SeastarCoverageGateError(
            f"{label} must be a nonempty string or null, got {type(value).__name__}: {value!r}"
        )
    return value.strip()


def _reject_symlink_ancestors(path: Path, label: str) -> None:
    """Reject ``path`` if it or any ancestor directory component is a symlink."""
    if path.is_absolute():
        current = Path(path.anchor)
        parts = path.parts[1:]
    else:
        cwd = Path.cwd()
        current = Path(cwd.anchor)
        for part in cwd.parts[1:]:
            current = current / part
            if current.is_symlink():
                raise SeastarCoverageGateError(
                    f"refusing symlinked ancestor in working directory for {label}: {current}"
                )
        parts = path.parts

    for part in parts:
        if part in ("", "."):
            continue
        if part == "..":
            current = current.parent
            continue
        current = current / part
        if current.is_symlink():
            raise SeastarCoverageGateError(
                f"refusing symlinked {label} or ancestor directory: {current}"
            )


def _reject_symlink_chain(root: Path, relative: Path, label: str) -> Path:
    """Verify ``root`` and every path segment under ``root`` down to ``relative`` are non-symlinks."""
    _reject_symlink_ancestors(root, "repository root")
    current = root
    for part in relative.parts:
        if part in ("", "."):
            continue
        if part == "..":
            raise SeastarCoverageGateError(f"{label} escapes repository root: {relative.as_posix()}")
        current = current / part
        if current.is_symlink():
            raise SeastarCoverageGateError(
                f"refusing symlinked {label}: {current} (symlink at {current.relative_to(root).as_posix()})"
            )
    return current


def _load_regular_json(
    source: Any,
    label: str,
    *,
    repo_root: Path | None = None,
) -> dict[str, Any]:
    """Load a dict directly or from a non-symlink regular JSON file (rejecting symlinked ancestors)."""
    if isinstance(source, dict):
        return source
    if not isinstance(source, (str, Path)):
        raise SeastarCoverageGateError(f"{label} must be a JSON object or file path")
    raw_path = Path(source)
    if repo_root is not None and not raw_path.is_absolute():
        candidate = _reject_symlink_chain(Path(repo_root), raw_path, label)
    else:
        _reject_symlink_ancestors(raw_path, label)
        candidate = raw_path
        if repo_root is not None:
            try:
                rel = candidate.relative_to(Path(repo_root))
            except ValueError:
                rel = None
            if rel is not None:
                _reject_symlink_chain(Path(repo_root), rel, label)

    if candidate.is_symlink():
        raise SeastarCoverageGateError(f"refusing symlinked {label}: {candidate}")
    if not candidate.exists() or not candidate.is_file():
        raise SeastarCoverageGateError(f"{label} does not exist as a regular file: {candidate}")
    try:
        parsed = json.loads(candidate.read_text(encoding="utf-8"))
    except (OSError, json.JSONDecodeError) as exc:
        raise SeastarCoverageGateError(f"corrupt or unreadable {label} ({candidate}): {exc}") from exc
    if type(parsed) is not dict:
        raise SeastarCoverageGateError(f"{label} must be a JSON object: {candidate}")
    return parsed


def _write_atomic_text(path: Path | str, content: str) -> Path:
    """Atomically write a report file, refusing symlink targets and symlinked ancestor directories."""
    target = Path(path)
    _reject_symlink_ancestors(target, "report output path")
    if target.exists() and target.is_dir():
        raise SeastarCoverageGateError(f"report output path is a directory: {target}")
    if _TOOLKIT_COVERAGE_GATE is not None:
        try:
            return _TOOLKIT_COVERAGE_GATE.write_atomic_text(target, content)
        except _TOOLKIT_COVERAGE_GATE.CoverageGateError as exc:
            raise SeastarCoverageGateError(str(exc)) from exc
    target.parent.mkdir(parents=True, exist_ok=True)
    tmp = target.parent / f".{target.name}.tmp.{os.getpid()}"
    if tmp.is_symlink():
        raise SeastarCoverageGateError(f"refusing symlinked temporary file: {tmp}")
    tmp.write_text(content, encoding="utf-8")
    os.replace(tmp, target)
    return target


def _load_boundary_policy_module():
    """Load Seastar's ``contracts/boundaries/policy.py`` safely without mutating ``sys.path``."""
    cached = sys.modules.get("seastar_boundary_policy")
    if cached is not None:
        return cached
    policy_path = DEFAULT_BOUNDARY_POLICY_PATH
    _reject_symlink_ancestors(policy_path, "boundary policy module")
    if not policy_path.is_file():
        raise SeastarCoverageGateError(f"missing boundary policy module: {policy_path}")
    spec = importlib.util.spec_from_file_location("seastar_boundary_policy", policy_path)
    if spec is None or spec.loader is None:
        raise SeastarCoverageGateError(f"failed to load boundary policy module: {policy_path}")
    module = importlib.util.module_from_spec(spec)
    sys.modules[spec.name] = module
    spec.loader.exec_module(module)
    return module


def _parse_sidecar_blocks(path: Path) -> list[dict[str, Any]]:
    """Parse ``//@`` annotation blocks in a ``*.contracts.hpp`` sidecar file.

    Matches ``cpp_contracts.contracts.sidecars.blocks`` semantics exactly.
    """
    result: list[dict[str, Any]] = []
    annotations: list[dict[str, Any]] = []
    lines = path.read_text(encoding="utf-8").splitlines()
    index = 0
    while index < len(lines):
        line = lines[index]
        match = _ANNOTATION_LINE_RE.fullmatch(line)
        if match:
            text = match[1]
            if text.startswith("    ") and annotations:
                annotations[-1]["text"] += " " + text.strip()
            else:
                annotations.append({"text": text.strip(), "line": index + 1})
            index += 1
            continue
        if annotations and line.strip():
            declaration = line.strip()
            start = index + 1
            while (
                ";" not in declaration
                and index + 1 < len(lines)
                and not any(c in declaration for c in "{}")
            ):
                index += 1
                declaration += " " + lines[index].strip()
            result.append({"annotations": annotations, "declaration": declaration, "line": start})
            annotations = []
        index += 1
    if annotations:
        result.append({"annotations": annotations, "declaration": "", "line": annotations[0]["line"]})
    return result


def _subsystem_for_relpath(rel_posix: str) -> str:
    parts = Path(rel_posix).parts
    if len(parts) >= 3 and parts[0] == "include" and parts[1] == "seastar":
        return parts[2]
    if len(parts) >= 2 and parts[0] == "src":
        return parts[1]
    return parts[0] if parts else "unknown"


def _is_excluded_relpath(rel_posix: str, exclude_prefixes: tuple[str, ...]) -> bool:
    for prefix in exclude_prefixes:
        cleaned = prefix.rstrip("/")
        if rel_posix == cleaned or rel_posix.startswith(cleaned + "/"):
            return True
    return False


def _qualified_name_from_selector(selector: str) -> str:
    stripped = selector.strip()
    op_call = re.search(r"\boperator\s*\(\s*\)", stripped)
    start = op_call.end() if op_call is not None else 0
    paren = stripped.find("(", start)
    return stripped[:paren].strip() if paren >= 0 else stripped


def collect_seastar_sidecar_inventory(
    repo_root: Path | str = REPO_ROOT,
    *,
    include_roots: tuple[str, ...] = INCLUDED_ROOTS,
    exclude_prefixes: tuple[str, ...] = EXCLUDED_PREFIXES,
) -> dict[str, Any]:
    """Scan live ``include/`` and ``src/`` ``*.contracts.hpp`` sidecars fail-closed.

    Rejects:
      - symlinked ``repo_root``, directories, sidecar files, or adjacent sources,
      - missing adjacent source files,
      - orphan ``//@ status`` or ``//@ bind`` outside ``//@ target`` blocks
        (including on ``//@ type`` blocks),
      - missing or malformed ``//@ bind`` JSON on any target,
      - ``owner.file`` traversal or mismatch against the adjacent source path,
      - non-integer / boolean / non-positive ``owner.line``, and
      - illegal annotation status (e.g. conflating ``proved`` with readiness).

    Reports exact ``ready``, ``pending``, and ``proved`` (always ``0``) counts
    and a per-subsystem breakdown.
    """
    raw_root = Path(repo_root)
    _reject_symlink_ancestors(raw_root, "repo_root")
    if not raw_root.is_dir():
        raise SeastarCoverageGateError(f"repo_root does not exist as a directory: {raw_root}")
    resolved_root = raw_root.resolve(strict=True)

    sidecar_paths: list[tuple[str, Path]] = []
    for root_name in include_roots:
        sub_rel = Path(root_name)
        sub_dir = _reject_symlink_chain(raw_root, sub_rel, f"include root {root_name!r}")
        if not sub_dir.exists():
            continue
        if not sub_dir.is_dir():
            raise SeastarCoverageGateError(f"expected directory at {sub_dir}")

        for dirpath, dirnames, filenames in os.walk(sub_dir, topdown=True, followlinks=False):
            current_dir = Path(dirpath)
            rel_dir_posix = current_dir.relative_to(raw_root).as_posix()
            if _is_excluded_relpath(rel_dir_posix, exclude_prefixes):
                dirnames[:] = []
                continue

            dirnames.sort()
            kept_dirs: list[str] = []
            for dname in dirnames:
                dpath = current_dir / dname
                drel = dpath.relative_to(raw_root).as_posix()
                if _is_excluded_relpath(drel, exclude_prefixes):
                    continue
                if dpath.is_symlink():
                    raise SeastarCoverageGateError(
                        f"refusing symlinked directory under {root_name}/: {drel}"
                    )
                kept_dirs.append(dname)
            dirnames[:] = kept_dirs

            for fname in sorted(filenames):
                if not fname.endswith(".contracts.hpp"):
                    continue
                fpath = current_dir / fname
                frel = fpath.relative_to(raw_root).as_posix()
                if _is_excluded_relpath(frel, exclude_prefixes):
                    continue
                if fpath.is_symlink():
                    raise SeastarCoverageGateError(f"refusing symlinked sidecar file: {frel}")
                if not fpath.is_file():
                    raise SeastarCoverageGateError(f"sidecar path is not a regular file: {frel}")
                resolved_file = fpath.resolve(strict=True)
                if not resolved_file.is_relative_to(resolved_root):
                    raise SeastarCoverageGateError(f"sidecar escapes repository root: {frel}")

                orig_rel = frel[: -len(".contracts.hpp")]
                orig_path = _reject_symlink_chain(raw_root, Path(orig_rel), f"adjacent source for {frel}")
                if not orig_path.is_file():
                    raise SeastarCoverageGateError(
                        f"sidecar {frel} lacks adjacent regular source file: {orig_rel}"
                    )
                sidecar_paths.append((frel, fpath))

    sidecar_paths.sort(key=lambda pair: pair[0])

    ready_count = 0
    pending_count = 0
    type_block_count = 0
    sidecar_files_with_targets = 0
    subsystems: dict[str, dict[str, int]] = {}
    pending_targets: list[dict[str, Any]] = []
    targets: list[dict[str, Any]] = []
    bound_profiles: set[str] = set()
    seen_target_profiles: dict[str, set[str] | None] = {}

    for rel_posix, sidecar_path in sidecar_paths:
        orig_rel = rel_posix[: -len(".contracts.hpp")]
        subsystem = _subsystem_for_relpath(orig_rel)
        sub_row = subsystems.setdefault(
            subsystem,
            {
                "sidecar_files": 0,
                "sidecar_files_with_targets": 0,
                "type_blocks": 0,
                "total_targets": 0,
                "ready": 0,
                "pending": 0,
                "proved": 0,
            },
        )
        sub_row["sidecar_files"] += 1
        file_target_count = 0

        try:
            blocks = _parse_sidecar_blocks(sidecar_path)
        except OSError as exc:
            raise SeastarCoverageGateError(f"failed to read sidecar {rel_posix}: {exc}") from exc

        for block in blocks:
            anns: dict[str, list[tuple[str, int]]] = {}
            for ann in block["annotations"]:
                key, _, value = ann["text"].partition(" ")
                anns.setdefault(key, []).append((value.strip(), ann["line"]))

            if "type" in anns and "target" not in anns:
                if "status" in anns:
                    raise SeastarCoverageGateError(
                        f"sidecar {rel_posix}:{block['line']}: //@ status is forbidden on //@ type blocks"
                    )
                if "bind" in anns:
                    raise SeastarCoverageGateError(
                        f"sidecar {rel_posix}:{block['line']}: //@ bind is forbidden on //@ type blocks"
                    )
                type_block_count += 1
                sub_row["type_blocks"] += 1
                continue

            if "target" not in anns:
                if "status" in anns:
                    raise SeastarCoverageGateError(
                        f"sidecar {rel_posix}:{block['line']}: orphan //@ status outside a //@ target block"
                    )
                if "bind" in anns:
                    raise SeastarCoverageGateError(
                        f"sidecar {rel_posix}:{block['line']}: orphan //@ bind outside a //@ target block"
                    )
                continue

            if len(anns["target"]) != 1:
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} must declare exactly one //@ target"
                )
            selector = anns["target"][0][0]
            if not selector:
                raise SeastarCoverageGateError(f"sidecar {rel_posix}:{block['line']} has empty //@ target")

            status_entries = anns.get("status", [])
            if len(status_entries) != 1:
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} target {selector!r} must declare exactly one //@ status"
                )
            status_val = status_entries[0][0]
            if status_val not in ANNOTATION_STATUSES:
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} target {selector!r} has invalid annotation status "
                    f"{status_val!r} (must be 'ready' or 'pending'; proof outcomes are strictly separate)"
                )

            bind_entries = anns.get("bind", [])
            if len(bind_entries) != 1:
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} target {selector!r} requires exactly one //@ bind block"
                )
            try:
                bind_payload = json.loads(bind_entries[0][0])
            except json.JSONDecodeError as exc:
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} target {selector!r} has malformed //@ bind JSON: {exc}"
                ) from exc
            if not isinstance(bind_payload, dict) or not _is_nonempty_str(bind_payload.get("id")):
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} target {selector!r} //@ bind requires nonempty string 'id'"
                )
            target_id = bind_payload["id"]

            owner = bind_payload.get("owner")
            if not isinstance(owner, dict):
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} target {selector!r} //@ bind requires an 'owner' object"
                )
            owner_file = owner.get("file")
            if not _is_normalized_relpath(owner_file):
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} target {selector!r} has invalid owner.file: {owner_file!r}"
                )
            if owner_file != orig_rel:
                raise SeastarCoverageGateError(
                    f"sidecar {rel_posix}:{block['line']} target {selector!r} owner.file {owner_file!r} "
                    f"does not match adjacent source {orig_rel!r}"
                )
            if "line" in owner and owner["line"] is not None:
                owner_line = _require_strict_int(
                    owner["line"],
                    f"sidecar {rel_posix}:{block['line']} owner.line",
                    minimum=1,
                )
            else:
                owner_line = block["line"]

            source_info: dict[str, Any] = {
                "file": owner_file,
                "line": owner_line,
            }
            if "column" in owner and owner["column"] is not None:
                source_info["column"] = _require_strict_int(
                    owner["column"],
                    f"sidecar {rel_posix}:{block['line']} owner.column",
                    minimum=0,
                )
            if "offset" in owner and owner["offset"] is not None:
                source_info["offset"] = _require_strict_int(
                    owner["offset"],
                    f"sidecar {rel_posix}:{block['line']} owner.offset",
                    minimum=0,
                )

            target_profiles: dict[str, dict[str, Any]] = {}
            source_fp = None
            dep_fp = None
            raw_profiles = bind_payload.get("profiles")
            if isinstance(raw_profiles, dict):
                for pid, pmeta in raw_profiles.items():
                    if _is_nonempty_str(pid) and isinstance(pmeta, dict):
                        target_profiles[pid] = pmeta
                        bound_profiles.add(pid)
                if target_profiles:
                    first_meta = target_profiles[sorted(target_profiles)[0]]
                    source_fp = first_meta.get("source_fingerprint")
                    dep_fp = first_meta.get("dependency_fingerprint")

            cur_profile_set = set(target_profiles) if target_profiles else None
            if target_id in seen_target_profiles:
                prev_profile_set = seen_target_profiles[target_id]
                if prev_profile_set is None or cur_profile_set is None or (prev_profile_set & cur_profile_set):
                    raise SeastarCoverageGateError(
                        f"sidecar {rel_posix}:{block['line']} has overlapping duplicate binding for {target_id!r}"
                    )
                prev_profile_set.update(cur_profile_set)
            else:
                seen_target_profiles[target_id] = set(cur_profile_set) if cur_profile_set is not None else None

            file_target_count += 1
            sub_row["total_targets"] += 1
            if status_val == "ready":
                ready_count += 1
                sub_row["ready"] += 1
            else:
                pending_count += 1
                sub_row["pending"] += 1
                pending_targets.append({
                    "sidecar": rel_posix,
                    "source_file": orig_rel,
                    "target": selector,
                    "target_id": target_id,
                    "line": owner_line,
                    "subsystem": subsystem,
                })

            targets.append({
                "target_id": target_id,
                "qualified_name": _qualified_name_from_selector(selector),
                "selector": selector,
                "sidecar": rel_posix,
                "source": source_info,
                "annotation_status": status_val,
                "proof_status": "unproved",
                "subsystem": subsystem,
                "profiles": sorted(target_profiles),
                "profile_fingerprints": target_profiles,
                "source_fingerprint": source_fp,
                "dependency_fingerprint": dep_fp,
            })

        if file_target_count > 0:
            sidecar_files_with_targets += 1
            sub_row["sidecar_files_with_targets"] += 1

    ordered_subsystems = {k: subsystems[k] for k in sorted(subsystems)}
    summary_body = {
        "sidecar_file_count": len(sidecar_paths),
        "sidecar_files_with_targets": sidecar_files_with_targets,
        "type_block_count": type_block_count,
        "total_targets": ready_count + pending_count,
        "ready": ready_count,
        "pending": pending_count,
        "proved": 0,
        "proof_status": "unproved",
        "bound_profiles": sorted(bound_profiles),
        "subsystems": ordered_subsystems,
        "pending_targets": pending_targets,
    }
    return {
        **summary_body,
        "sidecar_files": [rel for rel, _ in sidecar_paths],
        "targets": targets,
        "inventory_sha256": _canonical_digest(summary_body),
    }


def _validate_registry_structure_strict(loaded: dict[str, Any]) -> None:
    """Strictly validate boundary registry schema and reject unexpected/weakening keys regardless of ``validate_paths``."""
    if set(loaded.keys()) != _REGISTRY_TOP_LEVEL_KEYS:
        missing = sorted(_REGISTRY_TOP_LEVEL_KEYS - set(loaded.keys()))
        extra = sorted(set(loaded.keys()) - _REGISTRY_TOP_LEVEL_KEYS)
        raise SeastarCoverageGateError(
            f"boundary registry has unexpected top-level keys (missing={missing}, extra={extra})"
        )
    if _require_strict_int(loaded.get("schema_version"), "boundary_registry.schema_version") != 1:
        raise SeastarCoverageGateError("boundary registry schema_version must be integer 1")
    if loaded.get("kind") != "seastar-boundary-registry":
        raise SeastarCoverageGateError(f"boundary registry kind must be 'seastar-boundary-registry', got {loaded.get('kind')!r}")

    entries = loaded.get("entries")
    if not isinstance(entries, list) or not entries:
        raise SeastarCoverageGateError("boundary registry requires a nonempty entries list")

    seen_ids: set[str] = set()
    for idx, entry in enumerate(entries):
        if not isinstance(entry, dict):
            raise SeastarCoverageGateError(f"boundary registry entries[{idx}] must be an object")
        eid = entry.get("id")
        if not _is_nonempty_str(eid):
            raise SeastarCoverageGateError(f"boundary registry entries[{idx}].id must be a nonempty string")
        if eid in seen_ids:
            raise SeastarCoverageGateError(f"duplicate boundary registry entry id: {eid!r}")
        seen_ids.add(eid)

        if set(entry.keys()) != _REGISTRY_ENTRY_KEYS:
            missing = sorted(_REGISTRY_ENTRY_KEYS - set(entry.keys()))
            extra = sorted(set(entry.keys()) - _REGISTRY_ENTRY_KEYS)
            raise SeastarCoverageGateError(
                f"boundary {eid!r} has invalid or weakening keys (missing={missing}, extra={extra})"
            )

        bkind = entry.get("boundary_kind")
        if bkind not in _BOUNDARY_KINDS:
            raise SeastarCoverageGateError(f"boundary {eid!r} has invalid boundary_kind: {bkind!r}")

        sources = entry.get("sources")
        if not isinstance(sources, list) or not sources:
            raise SeastarCoverageGateError(f"boundary {eid!r} requires nonempty sources")
        for s_idx, src in enumerate(sources):
            if not isinstance(src, dict):
                raise SeastarCoverageGateError(f"boundary {eid!r} sources[{s_idx}] must be an object")
            gen = src.get("generated")
            if type(gen) is not bool:
                raise SeastarCoverageGateError(f"boundary {eid!r} sources[{s_idx}].generated must be bool")
            expected_src_keys = (
                {"path", "generated", "generator", "generator_source", "scope"}
                if gen
                else {"path", "generated", "scope"}
            )
            if set(src.keys()) != expected_src_keys:
                raise SeastarCoverageGateError(
                    f"boundary {eid!r} sources[{s_idx}] has invalid keys: {sorted(src.keys())}"
                )
            if not _is_normalized_relpath(src.get("path")):
                raise SeastarCoverageGateError(
                    f"boundary {eid!r} sources[{s_idx}].path must be normalized relative path: {src.get('path')!r}"
                )

        patterns = entry.get("target_patterns")
        if not isinstance(patterns, list) or not patterns or not all(_is_nonempty_str(p) for p in patterns):
            raise SeastarCoverageGateError(f"boundary {eid!r} requires nonempty target_patterns")

        assumptions = entry.get("required_assumptions")
        if not isinstance(assumptions, list) or not assumptions:
            raise SeastarCoverageGateError(f"boundary {eid!r} requires nonempty required_assumptions")
        for a_idx, a in enumerate(assumptions):
            if not isinstance(a, dict) or set(a.keys()) != _REGISTRY_ASSUMPTION_KEYS:
                raise SeastarCoverageGateError(
                    f"boundary {eid!r} required_assumptions[{a_idx}] has invalid or weakening keys"
                )
            if not all(_is_nonempty_str(a.get(k)) for k in _REGISTRY_ASSUMPTION_KEYS):
                raise SeastarCoverageGateError(
                    f"boundary {eid!r} required_assumptions[{a_idx}] fields must be nonempty strings"
                )

        allowed = entry.get("allowed_verdicts")
        forbidden = entry.get("forbidden_verdicts")
        if (
            not isinstance(allowed, list)
            or not allowed
            or len(set(allowed)) != len(allowed)
            or not set(allowed) <= _ALLOWED_BOUNDARY_VERDICTS
        ):
            raise SeastarCoverageGateError(
                f"boundary {eid!r} allowed_verdicts contains disallowed verdicts: {allowed!r}"
            )
        if "unexamined" in allowed and bkind != "unexamined-configuration-dimension":
            raise SeastarCoverageGateError(f"boundary {eid!r} allows 'unexamined' on non-dimension boundary")
        if not isinstance(forbidden, list) or "proved" not in forbidden:
            raise SeastarCoverageGateError(f"boundary {eid!r} must explicitly forbid 'proved'")
        if set(allowed) & set(forbidden):
            raise SeastarCoverageGateError(f"boundary {eid!r} allowed_verdicts and forbidden_verdicts overlap")

        pp = entry.get("progress_policy")
        if not isinstance(pp, dict) or set(pp.keys()) != _REGISTRY_PROGRESS_POLICY_KEYS:
            raise SeastarCoverageGateError(f"boundary {eid!r} progress_policy has invalid or weakening keys")
        if pp.get("discharged_by_safety") is not False:
            raise SeastarCoverageGateError(
                f"boundary {eid!r} must set progress_policy.discharged_by_safety to exact false"
            )
        if type(pp.get("requires_separate_progress_premises")) is not bool:
            raise SeastarCoverageGateError(
                f"boundary {eid!r} progress_policy.requires_separate_progress_premises must be bool"
            )
        if not _is_nonempty_str(pp.get("note")):
            raise SeastarCoverageGateError(f"boundary {eid!r} progress_policy.note must be nonempty")


def _load_committed_canonical_registry() -> dict[str, Any]:
    """Load Seastar's committed canonical ``contracts/boundaries/impossible-and-trusted.json``."""
    return _load_regular_json(
        DEFAULT_CANONICAL_BOUNDARY_REGISTRY,
        "canonical boundary_registry",
        repo_root=REPO_ROOT,
    )


def _enforce_canonical_boundary_entries(loaded: dict[str, Any]) -> None:
    """Verify every canonical ``#219`` entry is retained without dropping or weakening any field."""
    canonical = _load_committed_canonical_registry()
    cand_by_id = {e["id"]: e for e in loaded["entries"]}
    canon_by_id = {e["id"]: e for e in canonical["entries"]}

    missing_ids = sorted((REQUIRED_SEASTAR_BOUNDARY_IDS | set(canon_by_id)) - set(cand_by_id))
    if missing_ids:
        raise SeastarCoverageGateError(
            "Seastar #219 boundary registry dropped required canonical boundary entries: "
            + ", ".join(missing_ids)
        )

    for eid, canon in sorted(canon_by_id.items()):
        cand = cand_by_id[eid]
        if cand["category"] != canon["category"]:
            raise SeastarCoverageGateError(
                f"canonical boundary {eid!r} weakened category: {cand['category']!r} != {canon['category']!r}"
            )
        if cand["boundary_kind"] != canon["boundary_kind"]:
            raise SeastarCoverageGateError(
                f"canonical boundary {eid!r} weakened boundary_kind: {cand['boundary_kind']!r} != {canon['boundary_kind']!r}"
            )

        cand_sources = {_canonical_digest(s) for s in cand["sources"]}
        for c_src in canon["sources"]:
            if _canonical_digest(c_src) not in cand_sources:
                raise SeastarCoverageGateError(
                    f"canonical boundary {eid!r} dropped or weakened source descriptor: {c_src['path']!r} "
                    f"(scope={c_src['scope']!r})"
                )

        missing_patterns = sorted(set(canon["target_patterns"]) - set(cand["target_patterns"]))
        if missing_patterns:
            raise SeastarCoverageGateError(
                f"canonical boundary {eid!r} dropped target_patterns: {missing_patterns}"
            )

        cand_assump_by_id = {a["id"]: a for a in cand["required_assumptions"]}
        for c_assump in canon["required_assumptions"]:
            aid = c_assump["id"]
            reported_a = cand_assump_by_id.get(aid)
            if reported_a is None:
                raise SeastarCoverageGateError(
                    f"canonical boundary {eid!r} dropped required_assumption: {aid!r}"
                )
            if reported_a["category"] != c_assump["category"]:
                raise SeastarCoverageGateError(
                    f"canonical boundary {eid!r} weakened assumption {aid!r} category: "
                    f"{reported_a['category']!r} != {c_assump['category']!r}"
                )

        expanded_allowed = sorted(set(cand["allowed_verdicts"]) - set(canon["allowed_verdicts"]))
        if expanded_allowed:
            raise SeastarCoverageGateError(
                f"canonical boundary {eid!r} weakened allowed_verdicts by adding: {expanded_allowed}"
            )

        missing_forbidden = sorted(set(canon["forbidden_verdicts"]) - set(cand["forbidden_verdicts"]))
        if missing_forbidden:
            raise SeastarCoverageGateError(
                f"canonical boundary {eid!r} weakened forbidden_verdicts by dropping: {missing_forbidden}"
            )

        c_pp = canon["progress_policy"]
        r_pp = cand["progress_policy"]
        if r_pp["discharged_by_safety"] is not False:
            raise SeastarCoverageGateError(
                f"canonical boundary {eid!r} must keep progress_policy.discharged_by_safety=false"
            )
        if c_pp["requires_separate_progress_premises"] and not r_pp["requires_separate_progress_premises"]:
            raise SeastarCoverageGateError(
                f"canonical boundary {eid!r} weakened progress_policy.requires_separate_progress_premises to false"
            )


def load_seastar_boundary_registry(
    repo_root: Path | str = REPO_ROOT,
    registry: dict[str, Any] | Path | str | None = None,
    *,
    validate_paths: bool = True,
    require_canonical_entries: bool = True,
) -> tuple[dict[str, Any], dict[str, Any]]:
    """Load and fail-closed validate Seastar's ``#219`` boundary registry.

    Validates strict schema/key discipline (rejecting unexpected/weakening keys
    regardless of ``validate_paths``), Seastar's ``contracts/boundaries/policy.py``,
    all canonical ``#219`` entries against the committed registry, and (when
    available) ``cpp_contracts.coverage_gate.validate_boundary_registry``.
    """
    raw_root = Path(repo_root)
    _reject_symlink_ancestors(raw_root, "repo_root")
    if not raw_root.is_dir():
        raise SeastarCoverageGateError(f"invalid repo_root: {raw_root}")

    if registry is None:
        reg_source: Any = raw_root / DEFAULT_BOUNDARY_REGISTRY_REL
    else:
        reg_source = registry

    loaded = _load_regular_json(reg_source, "boundary_registry", repo_root=raw_root)

    # Always enforce strict key/schema discipline (rejects weakening flags even with validate_paths=False)
    _validate_registry_structure_strict(loaded)

    if validate_paths:
        policy = _load_boundary_policy_module()
        try:
            policy_summary = policy.validate_registry(loaded, repo_root=raw_root)
        except policy.BoundaryPolicyError as exc:
            raise SeastarCoverageGateError(f"Seastar boundary registry policy failed: {exc}") from exc
    else:
        policy_summary = None

    if _TOOLKIT_COVERAGE_GATE is not None:
        try:
            toolkit_summary = _TOOLKIT_COVERAGE_GATE.validate_boundary_registry(
                loaded,
                repo_root=raw_root if validate_paths else None,
                validate_paths=validate_paths,
            )
        except _TOOLKIT_COVERAGE_GATE.CoverageGateError as exc:
            raise SeastarCoverageGateError(f"toolkit boundary registry validation failed: {exc}") from exc
    else:
        toolkit_summary = None

    if require_canonical_entries:
        _enforce_canonical_boundary_entries(loaded)

    summary = {
        "kind": loaded.get("kind"),
        "schema_version": loaded.get("schema_version"),
        "entry_count": len(loaded.get("entries", ())),
        "category_count": len(loaded.get("categories", ())),
        "registry_sha256": (
            (toolkit_summary or {}).get("registry_sha256")
            or (policy_summary or {}).get("registry_sha256")
            or _canonical_digest(loaded)
        ),
    }
    return loaded, summary


def build_seastar_compliant_boundary_report(
    registry: dict[str, Any],
    *,
    overall_verdict: str = "conditional",
    targets: list[dict[str, Any]] | None = None,
) -> dict[str, Any]:
    """Build a compliant ``#219`` boundary accounting report from a validated registry.

    Never claims unconditional ``proved`` and always sets
    ``progress.discharged_by_safety`` to ``False``.
    """
    boundaries: list[dict[str, Any]] = []
    for entry in registry["entries"]:
        allowed = entry["allowed_verdicts"]
        if "conditional" in allowed:
            boundaries.append({
                "id": entry["id"],
                "verdict": "conditional",
                "assumptions": [
                    {
                        "id": a["id"],
                        "category": a["category"],
                        "description": a["description"],
                        "strength": "required",
                    }
                    for a in entry["required_assumptions"]
                ],
                "progress": {
                    "outcome": "unproved",
                    "discharged_by_safety": False,
                    "premises": [entry["progress_policy"]["note"]],
                },
            })
        else:
            verdict = "unexamined" if "unexamined" in allowed else "unsupported"
            boundaries.append({
                "id": entry["id"],
                "verdict": verdict,
                "progress": {
                    "outcome": verdict,
                    "discharged_by_safety": False,
                },
            })
    return {
        "schema_version": 1,
        "kind": "seastar-verification-report",
        "overall_verdict": overall_verdict,
        "progress": {
            "outcome": "unproved",
            "discharged_by_safety": False,
            "premises": [
                "safety verification never discharges scheduler fairness, kernel completion delivery, or peer liveness"
            ],
        },
        "boundaries": boundaries,
        "targets": list(targets or ()),
    }


def load_seastar_backlog_summary(
    repo_root: Path | str = REPO_ROOT,
    backlog_path: Path | str | None = None,
) -> dict[str, Any] | None:
    """Load Seastar's ``contracts/coverage/initial-backlog.json`` metadata safely (rejecting symlinks)."""
    raw_root = Path(repo_root)
    _reject_symlink_ancestors(raw_root, "repo_root")
    if not raw_root.is_dir():
        raise SeastarCoverageGateError(f"invalid repo_root: {raw_root}")

    path = Path(backlog_path) if backlog_path is not None else (raw_root / DEFAULT_INITIAL_BACKLOG_REL)
    if backlog_path is None and not path.exists() and not path.is_symlink():
        return None

    data = _load_regular_json(path, "initial_backlog", repo_root=raw_root)
    if _require_strict_int(data.get("schema_version"), "initial_backlog.schema_version") != 1 or data.get("kind") != "annotation-baseline":
        raise SeastarCoverageGateError("initial-backlog.json must be schema_version=1 kind='annotation-baseline'")

    source_dirty = _require_optional_bool(data.get("source_dirty"), "initial_backlog.source_dirty")
    declared = list(data.get("declared_profiles") or ())
    if declared != list(DECLARED_PROFILES):
        raise SeastarCoverageGateError(
            f"initial-backlog.json declared_profiles {declared!r} differs from {list(DECLARED_PROFILES)!r}"
        )

    examined = list(data.get("examined_profiles") or ())
    unexamined = list(data.get("unexamined_profiles") or ())
    return {
        "path": str(path),
        "baseline_fingerprint": data.get("baseline_fingerprint"),
        "source_revision": data.get("source_revision"),
        "source_dirty": source_dirty,
        "declared_profiles": declared,
        "examined_profiles": examined,
        "unexamined_profiles": unexamined,
        "function_count": len(data.get("functions") or ()),
        "scope": data.get("scope"),
    }


def _git_head_revision(repo_root: Path) -> str | None:
    if not (repo_root / ".git").exists():
        return None
    try:
        out = subprocess.check_output(
            [
                "git",
                "--no-optional-locks",
                "-c",
                f"safe.directory={repo_root}",
                "-C",
                str(repo_root),
                "rev-parse",
                "HEAD",
            ],
            stderr=subprocess.DEVNULL,
            text=True,
            timeout=10,
        ).strip()
    except (OSError, subprocess.SubprocessError):
        return None
    return out if re.fullmatch(r"[0-9a-f]{40}", out) else None


def _normalize_dialect(raw: str) -> str:
    low = raw.strip().lower()
    if low.startswith("gnu++"):
        return "c++" + low[len("gnu++"):]
    return low


def _validate_single_profile_config(
    pid: str,
    cfg: dict[str, Any] | None,
    cfg_fp: str | None,
    *,
    label: str,
    require_config: bool,
) -> str | None:
    """Validate that a Seastar profile's configuration matches its declared slot."""
    if cfg is not None and not isinstance(cfg, dict):
        raise SeastarCoverageGateError(f"{label} ({pid}): configuration must be an object")
    if cfg_fp is not None and not _is_hex64(cfg_fp):
        raise SeastarCoverageGateError(f"{label} ({pid}): configuration_fingerprint must be hex64")

    if cfg is not None:
        computed_fp = _canonical_digest(cfg)
        if cfg_fp is not None and cfg_fp != computed_fp:
            raise SeastarCoverageGateError(
                f"{label} ({pid}): configuration_fingerprint {cfg_fp!r} disagrees with configuration digest {computed_fp!r}"
            )
        effective_fp = computed_fp
    else:
        effective_fp = cfg_fp

    if require_config and effective_fp is None:
        raise SeastarCoverageGateError(
            f"{label} ({pid}): checked Seastar profile must provide a configuration or configuration_fingerprint"
        )

    if pid not in SEASTAR_PROFILE_SPECS or cfg is None:
        return effective_fp

    exp_dialect, exp_mode = SEASTAR_PROFILE_SPECS[pid]
    if not cfg:
        raise SeastarCoverageGateError(
            f"{label} ({pid}): configuration object must not be empty"
        )

    for id_key in ("profile_id", "id"):
        if id_key in cfg and cfg[id_key] is not None:
            if not _is_nonempty_str(cfg[id_key]) or cfg[id_key].strip() != pid:
                raise SeastarCoverageGateError(
                    f"{label} ({pid}): configuration {id_key}={cfg[id_key]!r} disagrees with declared profile {pid!r}"
                )

    for d_key in ("dialect", "std", "cxx_standard", "cpp_standard", "standard"):
        if d_key in cfg and cfg[d_key] is not None:
            if not _is_nonempty_str(cfg[d_key]) or _normalize_dialect(cfg[d_key]) != exp_dialect:
                raise SeastarCoverageGateError(
                    f"{label} ({pid}): configuration {d_key}={cfg[d_key]!r} disagrees with expected dialect {exp_dialect!r}"
                )

    for m_key in ("mode", "build_mode", "build_type", "cmake_build_type"):
        if m_key in cfg and cfg[m_key] is not None:
            if not _is_nonempty_str(cfg[m_key]) or cfg[m_key].strip().lower() != exp_mode:
                raise SeastarCoverageGateError(
                    f"{label} ({pid}): configuration {m_key}={cfg[m_key]!r} disagrees with expected build mode {exp_mode!r}"
                )

    for f_key in ("flags", "arguments", "compile_flags"):
        raw_flags = cfg.get(f_key)
        if isinstance(raw_flags, list):
            for flag in raw_flags:
                if type(flag) is not str:
                    continue
                m = _STD_FLAG_RE.fullmatch(flag.strip())
                if m is not None and f"c++{m.group(1)}" != exp_dialect:
                    raise SeastarCoverageGateError(
                        f"{label} ({pid}): compiler flag {flag!r} disagrees with expected dialect {exp_dialect!r}"
                    )

    return effective_fp


def _validate_bundle_profile_configurations(
    bundles: list[dict[str, Any]],
    *,
    label: str,
) -> dict[str, dict[str, Any]]:
    """Validate per-profile configs across bundles and reject duplicate fingerprints across distinct profiles."""
    seen_fps: dict[str, str] = {}  # fingerprint -> first profile_id
    configs_by_pid: dict[str, dict[str, Any]] = {}

    for b_idx, bundle in enumerate(bundles):
        sm = bundle.get("source_mappings")
        if sm is None:
            continue
        if not isinstance(sm, dict):
            raise SeastarCoverageGateError(
                f"{label}[{b_idx}]: source_mappings must be an object, got {type(sm).__name__}"
            )
        profiles = sm.get("profiles")
        if profiles is None:
            continue
        if not isinstance(profiles, dict):
            raise SeastarCoverageGateError(
                f"{label}[{b_idx}]: source_mappings.profiles must be an object, got {type(profiles).__name__}"
            )
        for pid, pinfo in sorted(profiles.items()):
            if not isinstance(pinfo, dict):
                continue
            status = pinfo.get("status")
            is_checked = status in {"checked", "extracted"}
            cfg = pinfo.get("configuration")
            cfg_fp = pinfo.get("configuration_fingerprint")
            if not is_checked and cfg is None and cfg_fp is None:
                continue
            effective_fp = _validate_single_profile_config(
                pid,
                cfg,
                cfg_fp,
                label=f"{label}[{b_idx}]",
                require_config=is_checked and pid in SEASTAR_PROFILE_SPECS,
            )
            if effective_fp is not None:
                prior = seen_fps.get(effective_fp)
                if prior is not None and prior != pid:
                    raise SeastarCoverageGateError(
                        f"{label}[{b_idx}]: distinct Seastar profiles {prior!r} and {pid!r} "
                        f"share identical configuration_fingerprint {effective_fp!r} (cross-profile self-certification rejected)"
                    )
                seen_fps[effective_fp] = pid
            if isinstance(cfg, dict) and pid not in configs_by_pid:
                configs_by_pid[pid] = cfg

    return configs_by_pid


def _validate_seastar_profile_matrix(
    matrix: dict[str, Any],
    *,
    require_all_profiles: bool,
) -> None:
    """Ensure a profile-matrix covers all 6 Seastar profiles with distinct, slot-valid configs."""
    if not isinstance(matrix, dict):
        raise SeastarCoverageGateError("profile_matrix must be a JSON object")
    if _require_strict_int(matrix.get("schema_version"), "profile_matrix.schema_version") != 1:
        raise SeastarCoverageGateError("profile_matrix requires integer schema_version == 1")

    if matrix.get("kind") == "profile-matrix":
        raw_profiles = matrix.get("profiles")
        if not isinstance(raw_profiles, list) or not raw_profiles:
            raise SeastarCoverageGateError("profile_matrix requires a nonempty profiles list")
        by_id: dict[str, dict[str, Any]] = {}
        seen_fps: dict[str, str] = {}
        for idx, item in enumerate(raw_profiles):
            if not isinstance(item, dict) or not _is_nonempty_str(item.get("id")):
                raise SeastarCoverageGateError(f"profile_matrix.profiles[{idx}] requires nonempty string id")
            pid = item["id"].strip()
            if pid in by_id:
                raise SeastarCoverageGateError(f"duplicate profile id in profile_matrix: {pid!r}")
            req = item.get("required", True)
            if type(req) is not bool:
                raise SeastarCoverageGateError(f"profile_matrix profile {pid!r} required flag must be bool")
            effective_fp = _validate_single_profile_config(
                pid,
                item.get("configuration"),
                item.get("configuration_fingerprint"),
                label="profile_matrix",
                require_config=False,
            )
            if effective_fp is not None:
                prior = seen_fps.get(effective_fp)
                if prior is not None and prior != pid:
                    raise SeastarCoverageGateError(
                        f"profile_matrix: distinct profiles {prior!r} and {pid!r} share identical "
                        f"configuration_fingerprint {effective_fp!r}"
                    )
                seen_fps[effective_fp] = pid
            by_id[pid] = item

        missing = [pid for pid in DECLARED_PROFILES if pid not in by_id]
        if missing:
            raise SeastarCoverageGateError(
                "profile_matrix omits required Seastar declared profiles: " + ", ".join(missing)
            )
        if require_all_profiles:
            non_required = [pid for pid in DECLARED_PROFILES if by_id[pid].get("required", True) is not True]
            if non_required:
                raise SeastarCoverageGateError(
                    "profile_matrix cannot mark Seastar declared profiles required=False when "
                    "require_all_profiles=True: " + ", ".join(non_required)
                )
    elif "dialects" in matrix and "modes" in matrix:
        dialects = matrix.get("dialects")
        modes = matrix.get("modes")
        if not isinstance(dialects, list) or not isinstance(modes, dict):
            raise SeastarCoverageGateError("profiles.json requires dialects list and modes mapping")
        expanded = {f"{d}-{m}" for d in dialects for m in modes}
        missing = [pid for pid in DECLARED_PROFILES if pid not in expanded]
        if missing:
            raise SeastarCoverageGateError(
                "profile_matrix omits required Seastar declared profiles: " + ", ".join(missing)
            )
    else:
        raise SeastarCoverageGateError(
            "profile_matrix must be kind='profile-matrix' or a dialects/modes profiles.json manifest"
        )


def build_seastar_profile_matrix(
    *,
    declared_profiles: tuple[str, ...] | list[str] = DECLARED_PROFILES,
    source_revision: str | None = None,
    unexamined_dimensions: tuple[str, ...] | list[str] = DEFAULT_UNEXAMINED_DIMENSIONS,
    profile_configs: dict[str, dict[str, Any]] | None = None,
    required_profiles: set[str] | frozenset[str] | None = None,
) -> dict[str, Any]:
    """Build a schema-1 ``profile-matrix`` manifest covering all 6 declared Seastar profiles."""
    cfg_map = profile_configs or {}
    profiles: list[dict[str, Any]] = []
    for pid in declared_profiles:
        cfg = cfg_map.get(pid)
        is_required = True if required_profiles is None else (pid in required_profiles)
        row: dict[str, Any] = {
            "id": pid,
            "required": is_required,
            "replay_command": f"python3 -m cpp_contracts replay --bundle build/ci/{pid}/replay-bundle.json",
        }
        if isinstance(cfg, dict):
            row["configuration"] = cfg
            row["configuration_fingerprint"] = _canonical_digest(cfg)
        profiles.append(row)

    matrix: dict[str, Any] = {
        "schema_version": 1,
        "kind": "profile-matrix",
        "language": "cpp",
        "profiles": profiles,
        "unexamined_dimensions": list(unexamined_dimensions),
    }
    if _is_nonempty_str(source_revision):
        matrix["source_revision"] = source_revision
    return matrix


def _normalize_input_sequence(
    value: Any,
    label: str,
    *,
    repo_root: Path,
) -> list[dict[str, Any]]:
    if value is None:
        return []
    if isinstance(value, (dict, str, Path)):
        return [_load_regular_json(value, label, repo_root=repo_root)]
    if isinstance(value, (list, tuple)):
        return [
            _load_regular_json(item, f"{label}[{idx}]", repo_root=repo_root)
            for idx, item in enumerate(value)
        ]
    raise SeastarCoverageGateError(f"{label} must be a dict, path, or sequence thereof")


def _reconcile_live_sidecar_targets(
    manifest: dict[str, Any],
    sidecar_inventory: dict[str, Any],
    *,
    declared_profiles: tuple[str, ...] = DECLARED_PROFILES,
) -> dict[str, Any]:
    """Reconcile ALL live sidecar targets (``ready`` AND ``pending``) and all 6 profiles into ``manifest``.

    Fail-closed invariants:
      - Strict integer ``schema_version == 1`` and strict ``function_count`` integers.
      - Strict boolean-or-null ``source_dirty``.
      - Explicit ``annotation_status in {"ready", "pending"}`` on every function row
        (never defaults to ``"ready"``).
      - All 6 Seastar ``declared_profiles`` are explicitly represented (omitted
        profiles are appended as ``unexamined``).
      - Every live sidecar target under ``include/`` and ``src/`` (whether
        ``ready`` or ``pending``) is reconciled against every examined profile so
        omitting a live sidecar target from ``profile_reports`` or proofs fails
        closed with ``unchecked-covered-target`` (and ``pending-annotations`` for
        any pending sidecar).
    """
    if not isinstance(manifest, dict):
        raise SeastarCoverageGateError("coverage manifest must be a JSON object")
    if _require_strict_int(manifest.get("schema_version"), "coverage_manifest.schema_version") != 1:
        raise SeastarCoverageGateError("coverage manifest requires integer schema_version == 1")
    if manifest.get("kind") != "annotation-coverage":
        raise SeastarCoverageGateError("coverage manifest kind must be 'annotation-coverage'")
    _require_optional_bool(manifest.get("source_dirty"), "coverage_manifest.source_dirty")
    top_rev = _require_optional_nonempty_str(
        manifest.get("source_revision"), "coverage_manifest.source_revision"
    )
    seen_revs: list[str] = [top_rev] if top_rev is not None else []

    raw_profiles = manifest.get("profiles")
    if not isinstance(raw_profiles, list) or not raw_profiles:
        raise SeastarCoverageGateError("coverage manifest requires nonempty profiles list")
    raw_functions = manifest.get("functions")
    if not isinstance(raw_functions, list):
        raise SeastarCoverageGateError("coverage manifest requires a functions list")

    updated = copy.deepcopy(manifest)
    profiles: list[dict[str, Any]] = updated["profiles"]
    functions: list[dict[str, Any]] = updated["functions"]

    seen_pids: dict[str, dict[str, Any]] = {}
    for idx, prof in enumerate(profiles):
        if not isinstance(prof, dict) or not _is_nonempty_str(prof.get("id")):
            raise SeastarCoverageGateError(f"coverage_manifest.profiles[{idx}] requires nonempty string id")
        pid = prof["id"]
        if pid in seen_pids:
            raise SeastarCoverageGateError(f"duplicate profile id in coverage manifest: {pid!r}")
        if "source_revision" in prof:
            p_rev = _require_optional_nonempty_str(
                prof.get("source_revision"),
                f"coverage_manifest.profiles[{pid!r}].source_revision",
            )
            if p_rev is not None and p_rev not in seen_revs:
                seen_revs.append(p_rev)
        if "function_count" in prof and prof["function_count"] is not None:
            _require_strict_int(
                prof["function_count"],
                f"coverage_manifest.profiles[{pid!r}].function_count",
                minimum=0,
            )
        seen_pids[pid] = prof

    if len(seen_revs) > 1:
        raise SeastarCoverageGateError(
            "coverage_manifest disagrees on source_revision across profiles: " + ", ".join(seen_revs)
        )
    if top_rev is None and len(seen_revs) == 1:
        updated["source_revision"] = seen_revs[0]

    # Ensure all 6 Seastar declared profiles are explicitly present (never silently dropped)
    for pid in declared_profiles:
        if pid not in seen_pids:
            row = {
                "id": pid,
                "status": "unexamined",
                "reason": "omitted from annotation-coverage manifest",
                "function_count": 0,
                "unobserved_source_files": [],
            }
            profiles.append(row)
            seen_pids[pid] = row

    # Validate every existing function row strictly (no silent default to "ready")
    existing_by_pt: dict[tuple[str, str], dict[str, Any]] = {}
    orig_count_by_pid: dict[str, int] = {pid: 0 for pid in seen_pids}
    for idx, fn in enumerate(functions):
        if not isinstance(fn, dict):
            raise SeastarCoverageGateError(f"coverage_manifest.functions[{idx}] must be an object")
        pid = fn.get("profile_id")
        tid = fn.get("target_id")
        if pid not in seen_pids or not _is_nonempty_str(tid):
            raise SeastarCoverageGateError(
                f"coverage_manifest.functions[{idx}] has invalid profile_id/target_id: {pid!r}/{tid!r}"
            )
        if "annotation_status" not in fn or fn["annotation_status"] not in ANNOTATION_STATUSES:
            raise SeastarCoverageGateError(
                f"coverage_manifest.functions[{idx}] ({pid}/{tid}) requires explicit "
                f"annotation_status in {sorted(ANNOTATION_STATUSES)}, got {fn.get('annotation_status')!r}"
            )
        if fn.get("proof_status", "unproved") != "unproved":
            raise SeastarCoverageGateError(
                f"coverage_manifest.functions[{idx}] ({pid}/{tid}) cannot claim proof_status={fn.get('proof_status')!r}"
            )
        key = (pid, tid)
        if key in existing_by_pt:
            raise SeastarCoverageGateError(f"duplicate function entry ({pid!r}, {tid!r}) in coverage manifest")
        existing_by_pt[key] = fn
        orig_count_by_pid[pid] = orig_count_by_pid.get(pid, 0) + 1

    # Verify caller-declared function_count matched caller-supplied rows before reconciliation
    for pid, prof in seen_pids.items():
        decl_cnt = prof.get("function_count")
        if decl_cnt is not None and decl_cnt != orig_count_by_pid.get(pid, 0):
            raise SeastarCoverageGateError(
                f"coverage_manifest profile {pid!r} function_count ({decl_cnt}) "
                f"differs from actual function rows ({orig_count_by_pid.get(pid, 0)})"
            )

    examined_pids = [p["id"] for p in profiles if p.get("status") == "inventoried"]
    unexamined_pids = [p["id"] for p in profiles if p.get("status") != "inventoried"]
    reconcile_pids = examined_pids

    live_targets = sidecar_inventory.get("targets") or []
    added_per_profile: dict[str, int] = {}

    if reconcile_pids:
        for live_t in live_targets:
            tid = live_t["target_id"]
            live_status = live_t["annotation_status"]
            live_profiles = live_t.get("profile_fingerprints") or {}
            for pid in reconcile_pids:
                if live_profiles and pid not in live_profiles:
                    continue
                key = (pid, tid)
                if key in existing_by_pt:
                    if live_status == "pending":
                        existing_by_pt[key]["annotation_status"] = "pending"
                        existing_by_pt[key]["completion"] = "required"
                        existing_by_pt[key]["proof_status"] = "unproved"
                else:
                    p_fp = (live_t.get("profile_fingerprints") or {}).get(pid) or {}
                    row = {
                        "profile_id": pid,
                        "target_id": tid,
                        "name": live_t["qualified_name"],
                        "source": live_t["source"],
                        "classification": "definition",
                        "annotation_status": live_status,
                        "completion": "required" if live_status == "pending" else "complete",
                        "proof_status": "unproved",
                        "source_fingerprint": p_fp.get("source_fingerprint") or live_t.get("source_fingerprint"),
                        "dependency_fingerprint": p_fp.get("dependency_fingerprint") or live_t.get("dependency_fingerprint"),
                    }
                    functions.append(row)
                    existing_by_pt[key] = row
                    added_per_profile[pid] = added_per_profile.get(pid, 0) + 1
    elif sidecar_inventory.get("pending", 0) > 0:
        # Even when zero profiles were examined, surface live pending sidecars explicitly
        fallback_pid = profiles[0]["id"]
        for ptarget in sidecar_inventory["pending_targets"]:
            tid = ptarget["target_id"]
            key = (fallback_pid, tid)
            if key not in existing_by_pt:
                row = {
                    "profile_id": fallback_pid,
                    "target_id": tid,
                    "name": _qualified_name_from_selector(ptarget["target"]),
                    "source": {"file": ptarget["source_file"], "line": ptarget["line"]},
                    "classification": "definition",
                    "annotation_status": "pending",
                    "completion": "required",
                    "proof_status": "unproved",
                }
                functions.append(row)
                existing_by_pt[key] = row
                added_per_profile[fallback_pid] = added_per_profile.get(fallback_pid, 0) + 1

    for prof in profiles:
        pid = prof["id"]
        if pid in added_per_profile:
            prof["function_count"] = orig_count_by_pid.get(pid, 0) + added_per_profile[pid]

    pending_total = sum(1 for fn in functions if fn.get("annotation_status") == "pending")
    ready_total = len(functions) - pending_total

    updated["declared_profiles"] = [p["id"] for p in profiles]
    updated["examined_profiles"] = examined_pids
    updated["unexamined_profiles"] = unexamined_pids
    updated["proof_status"] = "unproved"
    updated["counts"] = {"backlog": 0, "complete": ready_total, "required": pending_total}
    if pending_total > 0:
        updated["status"] = "failed"
        updated["annotation_completeness"] = "incomplete"
    if unexamined_pids:
        updated["whole_library_status"] = "unexamined; missing declared profiles"
    return updated


def _build_coverage_manifest_from_inputs(
    *,
    sidecar_inventory: dict[str, Any],
    profile_reports: Any,
    backlog_summary: dict[str, Any] | None,
    declared_profiles: tuple[str, ...],
    default_revision: str | None,
    repo_root: Path,
) -> dict[str, Any]:
    """Assemble a schema-1 ``annotation-coverage`` manifest from live sidecars and/or ``profile_reports``."""
    if profile_reports is None:
        examined_set = set(
            (backlog_summary or {}).get("examined_profiles")
            or sidecar_inventory.get("bound_profiles")
            or ("c++23-dev",)
        )
        cov_profiles: list[dict[str, Any]] = []
        cov_functions: list[dict[str, Any]] = []
        for pid in declared_profiles:
            is_examined = pid in examined_set
            if is_examined:
                p_targets = [
                    t for t in sidecar_inventory["targets"]
                    if not (t.get("profile_fingerprints") or {}) or pid in t["profile_fingerprints"]
                ]
                cov_profiles.append({
                    "id": pid,
                    "status": "inventoried",
                    "reason": None,
                    "function_count": len(p_targets),
                    "unobserved_source_files": [],
                })
                for target in p_targets:
                    p_fp = (target.get("profile_fingerprints") or {}).get(pid) or {}
                    cov_functions.append({
                        "profile_id": pid,
                        "target_id": target["target_id"],
                        "name": target["qualified_name"],
                        "source": target["source"],
                        "classification": "definition",
                        "annotation_status": target["annotation_status"],
                        "completion": "required" if target["annotation_status"] == "pending" else "complete",
                        "proof_status": "unproved",
                        "source_fingerprint": p_fp.get("source_fingerprint") or target.get("source_fingerprint"),
                        "dependency_fingerprint": p_fp.get("dependency_fingerprint") or target.get("dependency_fingerprint"),
                    })
            else:
                cov_profiles.append({
                    "id": pid,
                    "status": "unexamined",
                    "reason": "not inventoried in current Seastar baseline",
                    "function_count": 0,
                    "unobserved_source_files": [],
                })
        pending_count = sum(1 for f in cov_functions if f["annotation_status"] == "pending")
        ready_count = len(cov_functions) - pending_count
        unexamined_list = [p["id"] for p in cov_profiles if p["status"] != "inventoried"]
        examined_list = [p["id"] for p in cov_profiles if p["status"] == "inventoried"]
        return {
            "schema_version": 1,
            "kind": "annotation-coverage",
            "status": "failed" if pending_count > 0 else "passed",
            "source_revision": default_revision,
            "source_dirty": False,
            "declared_profiles": list(declared_profiles),
            "examined_profiles": examined_list,
            "unexamined_profiles": unexamined_list,
            "profiles": cov_profiles,
            "annotation_completeness": "incomplete" if pending_count > 0 else "complete-in-inventoried-inputs",
            "counts": {"backlog": 0, "complete": ready_count, "required": pending_count},
            "whole_library_status": (
                "complete-in-declared-profiles"
                if not unexamined_list
                else "unexamined; only inventoried profiles examined"
            ),
            "proof_status": "unproved",
            "functions": cov_functions,
            "diagnostics": [],
        }

    loaded_pr = (
        _load_regular_json(profile_reports, "profile_reports", repo_root=repo_root)
        if isinstance(profile_reports, (str, Path))
        else profile_reports
    )

    if isinstance(loaded_pr, dict) and loaded_pr.get("kind") == "annotation-coverage":
        return _reconcile_live_sidecar_targets(
            loaded_pr,
            sidecar_inventory,
            declared_profiles=declared_profiles,
        )

    # Otherwise accept a mapping {profile_id: spec} or a list of profile specs
    if isinstance(loaded_pr, dict):
        profile_specs: dict[str, dict[str, Any]] = {}
        for pid, spec in loaded_pr.items():
            if not _is_nonempty_str(pid) or not isinstance(spec, dict):
                raise SeastarCoverageGateError(
                    f"profile_reports entry for {pid!r} must map string profile_id to an object"
                )
            profile_specs[pid] = spec
    elif isinstance(loaded_pr, (list, tuple)):
        profile_specs = {}
        for idx, spec in enumerate(loaded_pr):
            if not isinstance(spec, dict) or not _is_nonempty_str(spec.get("id")):
                raise SeastarCoverageGateError(f"profile_reports[{idx}] must be an object with string 'id'")
            pid = spec["id"]
            if pid in profile_specs:
                raise SeastarCoverageGateError(f"duplicate profile_reports entry for {pid!r}")
            profile_specs[pid] = spec
    else:
        raise SeastarCoverageGateError(
            "profile_reports must be an annotation-coverage manifest, profile mapping, list, or JSON file path"
        )

    ordered_pids: list[str] = list(declared_profiles)
    for pid in profile_specs:
        if pid not in ordered_pids:
            ordered_pids.append(pid)

    cov_profiles = []
    cov_functions = []
    explicit_revs: list[str] = []
    source_dirty = False
    for pid in ordered_pids:
        spec = profile_specs.get(pid)
        if spec is None:
            cov_profiles.append({
                "id": pid,
                "status": "unexamined",
                "reason": "omitted from profile_reports",
                "function_count": 0,
                "unobserved_source_files": [],
            })
            continue
        if "source_revision" in spec:
            spec_rev = _require_optional_nonempty_str(
                spec.get("source_revision"),
                f"profile_reports[{pid!r}].source_revision",
            )
            if spec_rev is not None and spec_rev not in explicit_revs:
                explicit_revs.append(spec_rev)
        spec_dirty = _require_optional_bool(
            spec.get("source_dirty"),
            f"profile_reports[{pid!r}].source_dirty",
        )
        if spec_dirty is True:
            source_dirty = True

        p_status = spec.get("status", "inventoried")
        has_unobs = "unobserved_source_files" in spec
        if has_unobs:
            if not isinstance(spec["unobserved_source_files"], list):
                raise SeastarCoverageGateError(
                    f"profile_reports[{pid!r}].unobserved_source_files must be a list"
                )
            unobs: list[str] | None = list(spec["unobserved_source_files"])
        else:
            unobs = None

        raw_fns = spec.get("functions")
        if raw_fns is None:
            raw_fns = spec.get("targets")
        if p_status == "inventoried":
            if raw_fns is None:
                fn_rows = []
                for t in sidecar_inventory["targets"]:
                    pf_map = t.get("profile_fingerprints") or {}
                    if pf_map and pid not in pf_map:
                        continue
                    p_fp = pf_map.get(pid) or {}
                    fn_rows.append({
                        "profile_id": pid,
                        "target_id": t["target_id"],
                        "name": t["qualified_name"],
                        "source": t["source"],
                        "classification": "definition",
                        "annotation_status": t["annotation_status"],
                        "completion": "required" if t["annotation_status"] == "pending" else "complete",
                        "proof_status": "unproved",
                        "source_fingerprint": p_fp.get("source_fingerprint") or t.get("source_fingerprint"),
                        "dependency_fingerprint": p_fp.get("dependency_fingerprint") or t.get("dependency_fingerprint"),
                    })
            else:
                if not isinstance(raw_fns, list):
                    raise SeastarCoverageGateError(f"profile_reports[{pid!r}].functions must be a list")
                fn_rows = []
                for idx, fn in enumerate(raw_fns):
                    if not isinstance(fn, dict):
                        raise SeastarCoverageGateError(
                            f"profile_reports[{pid!r}].functions[{idx}] must be an object"
                        )
                    row = copy.deepcopy(fn)
                    row.setdefault("profile_id", pid)
                    row.setdefault("classification", "definition")
                    if row.get("proof_status", "unproved") != "unproved":
                        raise SeastarCoverageGateError(
                            f"profile_reports[{pid!r}].functions[{idx}] cannot claim proof_status={row.get('proof_status')!r}"
                        )
                    row["proof_status"] = "unproved"
                    if "annotation_status" not in row or row["annotation_status"] not in ANNOTATION_STATUSES:
                        raise SeastarCoverageGateError(
                            f"profile_reports[{pid!r}].functions[{idx}] requires explicit "
                            f"annotation_status in {sorted(ANNOTATION_STATUSES)}, got {row.get('annotation_status')!r}"
                        )
                    ann = row["annotation_status"]
                    row.setdefault("completion", "required" if ann == "pending" else "complete")
                    fn_rows.append(row)
            cov_functions.extend(fn_rows)
            p_row: dict[str, Any] = {
                "id": pid,
                "status": p_status,
                "reason": spec.get("reason"),
                "input_fingerprint": spec.get("input_fingerprint"),
                "function_count": len(fn_rows),
            }
            if unobs is not None:
                p_row["unobserved_source_files"] = unobs
            cov_profiles.append(p_row)
        else:
            p_row = {
                "id": pid,
                "status": p_status,
                "reason": spec.get("reason") or "unexamined",
                "function_count": 0,
            }
            if unobs is not None:
                p_row["unobserved_source_files"] = unobs
            cov_profiles.append(p_row)

    if len(explicit_revs) > 1:
        raise SeastarCoverageGateError(
            "profile_reports disagree on source_revision across profiles: " + ", ".join(explicit_revs)
        )
    source_rev = explicit_revs[0] if explicit_revs else default_revision

    pending_count = sum(1 for f in cov_functions if f.get("annotation_status") == "pending")
    ready_count = len(cov_functions) - pending_count
    examined_list = [p["id"] for p in cov_profiles if p["status"] == "inventoried"]
    unexamined_list = [p["id"] for p in cov_profiles if p["status"] != "inventoried"]
    manifest = {
        "schema_version": 1,
        "kind": "annotation-coverage",
        "status": "failed" if pending_count > 0 else "passed",
        "source_revision": source_rev,
        "source_dirty": source_dirty,
        "declared_profiles": ordered_pids,
        "examined_profiles": examined_list,
        "unexamined_profiles": unexamined_list,
        "profiles": cov_profiles,
        "annotation_completeness": "incomplete" if pending_count > 0 else "complete-in-inventoried-inputs",
        "counts": {"backlog": 0, "complete": ready_count, "required": pending_count},
        "whole_library_status": (
            "complete-in-declared-profiles"
            if not unexamined_list
            else "unexamined; missing declared profiles"
        ),
        "proof_status": "unproved",
        "functions": cov_functions,
        "diagnostics": [],
    }
    return _reconcile_live_sidecar_targets(
        manifest,
        sidecar_inventory,
        declared_profiles=declared_profiles,
    )


def render_seastar_markdown_report(
    gate_report: dict[str, Any],
    sidecar_inventory: dict[str, Any],
    boundary_meta: dict[str, Any],
    backlog_summary: dict[str, Any] | None = None,
) -> str:
    """Render consolidated Seastar Markdown combining live sidecar readiness and gate report."""
    base_md = (
        _TOOLKIT_COVERAGE_GATE.render_gate_markdown(gate_report)
        if _TOOLKIT_COVERAGE_GATE is not None
        else ""
    )
    lines = [
        "# Seastar Complete-Coverage CI Gate Summary",
        "",
        "Annotation readiness (`ready`/`pending`) is strictly separate from proof outcomes; "
        "ready sidecar contracts with `unproved` proof status NEVER establish whole-library `proved`.",
        "",
        "| Seastar Dimension | Value |",
        "| --- | --- |",
        f"| Sidecar files scanned (`include/` + `src/`) | `{sidecar_inventory['sidecar_file_count']}` (`{sidecar_inventory['sidecar_files_with_targets']}` with target contracts) |",
        f"| Live sidecar annotation readiness | `ready={sidecar_inventory['ready']}`, `pending={sidecar_inventory['pending']}`, `proved={sidecar_inventory['proved']}` (`proof_status={sidecar_inventory['proof_status']}`) |",
        f"| `#219` boundary registry | `{boundary_meta['kind']}` (`{boundary_meta['entry_count']}` entries across `{boundary_meta['category_count']}` categories, sha256=`{boundary_meta['registry_sha256']}`) |",
        f"| Gate status / verdict / exit | `{gate_report['status']}` / `{gate_report['overall_verdict']}` / `{gate_report['exit_code']}` (`unconditional_proved={gate_report['unconditional_proved']}`) |",
    ]
    if backlog_summary is not None:
        lines.append(
            f"| Initial backlog baseline | `{backlog_summary['function_count']}` functions "
            f"(examined=`{', '.join(backlog_summary['examined_profiles']) or 'none'}`, "
            f"unexamined=`{len(backlog_summary['unexamined_profiles'])}`) |"
        )
    lines.extend([
        "",
        "## Per-Subsystem Sidecar Readiness (Strict Separation From Proof)",
        "",
        "| Subsystem | Sidecar Files | Targets | Ready | Pending | Proved |",
        "| --- | ---: | ---: | ---: | ---: | ---: |",
    ])
    for sub, stats in sorted(sidecar_inventory["subsystems"].items()):
        lines.append(
            f"| `{sub}` | {stats['sidecar_files']} | {stats['total_targets']} | "
            f"{stats['ready']} | {stats['pending']} | {stats['proved']} |"
        )
    lines.append("")
    if base_md:
        lines.append(base_md)
    return "\n".join(lines)


def render_seastar_text_report(
    gate_report: dict[str, Any],
    sidecar_inventory: dict[str, Any],
    boundary_meta: dict[str, Any],
) -> str:
    """Render concise plain-text report combining Seastar sidecar readiness and gate report."""
    base_txt = (
        _TOOLKIT_COVERAGE_GATE.render_gate_text(gate_report)
        if _TOOLKIT_COVERAGE_GATE is not None
        else ""
    )
    header = [
        "Seastar complete-coverage CI gate integration:",
        (
            f"  live sidecars (include/ + src/): files={sidecar_inventory['sidecar_file_count']} "
            f"(with_targets={sidecar_inventory['sidecar_files_with_targets']}), "
            f"ready={sidecar_inventory['ready']}, pending={sidecar_inventory['pending']}, "
            f"proved={sidecar_inventory['proved']} (proof_status={sidecar_inventory['proof_status']})"
        ),
        (
            f"  #219 boundary registry: kind={boundary_meta['kind']}, "
            f"entries={boundary_meta['entry_count']}, categories={boundary_meta['category_count']}, "
            f"sha256={boundary_meta['registry_sha256']}"
        ),
    ]
    return "\n".join(header) + "\n" + base_txt


def run_seastar_coverage_gate(
    repo_root: Path | str = REPO_ROOT,
    *,
    profile_reports: dict[str, Any] | list[dict[str, Any]] | Path | str | None = None,
    proof_reports: dict[str, Any] | list[Any] | tuple[Any, ...] | Path | str | None = None,
    clean_reference_bundle: dict[str, Any] | list[Any] | tuple[Any, ...] | Path | str | None = None,
    incremental_bundle: dict[str, Any] | list[Any] | tuple[Any, ...] | Path | str | None = None,
    boundary_registry: dict[str, Any] | Path | str | None = None,
    boundary_report: dict[str, Any] | Path | str | None = None,
    profile_matrix: dict[str, Any] | Path | str | None = None,
    evidence_store: Path | str | None = None,
    fresh_inputs: dict[str, Any] | Path | str | None = None,
    require_all_profiles: bool = True,
    require_clean_equivalence: bool = False,
    allow_dirty: bool = False,
    validate_boundary_paths: bool = True,
    require_canonical_boundaries: bool = True,
    claimed_verdict: str | None = None,
    expected_strategy: str | None = None,
    expected_progress_premises: list[str] | tuple[str, ...] | None = None,
    replay_commands: dict[str, str] | list[str] | None = None,
) -> dict[str, Any]:
    """Run ``cpp_contracts.coverage_gate`` against Seastar's live sidecars, boundary registry, and profiles.

    Returns a dictionary containing the machine-readable ``gate_report``,
    ``report_overview`` (validated via ``cpp_contracts.reports.overview``),
    live ``annotation_readiness``, ``boundary_registry`` metadata,
    ``boundary_policy_audit``, ``markdown_report``, ``text_report``, and exact
    fail-closed ``exit_code``.
    """
    if not HAS_COVERAGE_GATE or _TOOLKIT_COVERAGE_GATE is None or _TOOLKIT_REPORTS is None:
        raise SeastarCoverageGateError(
            "cpp_contracts.coverage_gate (#233) is not importable; "
            "set PYTHONPATH/CPP_CONTRACTS_TOOLKIT to a cpp-contracts checkout containing coverage_gate.py"
        )

    raw_root = Path(repo_root)
    _reject_symlink_ancestors(raw_root, "repo_root")
    if not raw_root.is_dir():
        raise SeastarCoverageGateError(f"invalid repo_root: {raw_root}")

    if evidence_store is not None:
        _reject_symlink_ancestors(Path(evidence_store), "evidence_store")

    # 1. Scan live Seastar sidecars under include/ and src/ (symlink-safe, fail-closed)
    sidecar_inventory = collect_seastar_sidecar_inventory(raw_root)

    # 2. Load and validate Seastar's #219 boundary registry (symlink-safe, fail-closed)
    loaded_registry, boundary_meta = load_seastar_boundary_registry(
        raw_root,
        registry=boundary_registry,
        validate_paths=validate_boundary_paths,
        require_canonical_entries=require_canonical_boundaries,
    )

    # 3. Load optional initial-backlog.json metadata (symlink-safe)
    backlog_summary = load_seastar_backlog_summary(raw_root)

    # 4. Load proof reports, incremental bundles, and clean reference bundles (symlink-safe)
    replay_bundles: list[dict[str, Any]] = []
    verification_reports: list[dict[str, Any]] = []

    for item in _normalize_input_sequence(proof_reports, "proof_reports", repo_root=raw_root):
        if item.get("kind") == _TOOLKIT_COVERAGE_GATE.REPLAY_BUNDLE_KIND:
            replay_bundles.append(item)
        else:
            verification_reports.append(item)

    for item in _normalize_input_sequence(incremental_bundle, "incremental_bundle", repo_root=raw_root):
        replay_bundles.append(item)

    clean_replay_bundles = _normalize_input_sequence(
        clean_reference_bundle, "clean_reference_bundle", repo_root=raw_root
    )

    # Validate per-profile configurations across bundles (blocks cross-profile self-certification!)
    bundle_configs = _validate_bundle_profile_configurations(replay_bundles, label="replay_bundles")
    _validate_bundle_profile_configurations(clean_replay_bundles, label="clean_replay_bundles")

    # Determine a consistent default revision only when inputs don't supply one
    inferred_rev = None
    for bundle in replay_bundles + clean_replay_bundles:
        sm = bundle.get("source_mappings")
        if isinstance(sm, dict) and _is_nonempty_str(sm.get("source_revision")):
            inferred_rev = sm["source_revision"]
            break
    if inferred_rev is None:
        for vr in verification_reports:
            if _is_nonempty_str(vr.get("source_revision")):
                inferred_rev = vr["source_revision"]
                break
    if inferred_rev is None and isinstance(profile_reports, dict) and _is_nonempty_str(profile_reports.get("source_revision")):
        inferred_rev = profile_reports["source_revision"]
    if inferred_rev is None and backlog_summary is not None and _is_nonempty_str(backlog_summary.get("source_revision")):
        inferred_rev = backlog_summary["source_revision"]
    if inferred_rev is None:
        inferred_rev = _git_head_revision(raw_root)

    # 5. Build coverage manifest reconciling ALL live sidecar targets and all 6 declared profiles
    coverage_manifest = _build_coverage_manifest_from_inputs(
        sidecar_inventory=sidecar_inventory,
        profile_reports=profile_reports,
        backlog_summary=backlog_summary,
        declared_profiles=DECLARED_PROFILES,
        default_revision=inferred_rev,
        repo_root=raw_root,
    )

    # 6. Build or load profile matrix (ALWAYS includes all 6 declared Seastar profiles!)
    if profile_matrix is not None:
        loaded_matrix = _load_regular_json(profile_matrix, "profile_matrix", repo_root=raw_root)
        _validate_seastar_profile_matrix(loaded_matrix, require_all_profiles=require_all_profiles)
    else:
        examined_set = {
            p["id"] for p in coverage_manifest["profiles"] if p.get("status") == "inventoried"
        }
        loaded_matrix = build_seastar_profile_matrix(
            declared_profiles=DECLARED_PROFILES,
            source_revision=coverage_manifest.get("source_revision") or inferred_rev,
            unexamined_dimensions=DEFAULT_UNEXAMINED_DIMENSIONS,
            profile_configs=bundle_configs,
            required_profiles=None if require_all_profiles else examined_set,
        )
        _validate_seastar_profile_matrix(loaded_matrix, require_all_profiles=require_all_profiles)

    # 7. Load or assemble boundary report
    if boundary_report is not None:
        loaded_boundary_report = _load_regular_json(boundary_report, "boundary_report", repo_root=raw_root)
    else:
        loaded_boundary_report = build_seastar_compliant_boundary_report(loaded_registry)

    # 8. Load optional fresh_inputs
    loaded_fresh = (
        _load_regular_json(fresh_inputs, "fresh_inputs", repo_root=raw_root)
        if fresh_inputs is not None
        else None
    )

    # 9. Cross-check boundary report with Seastar's #219 boundary policy enforcer
    policy = _load_boundary_policy_module()
    boundary_policy_audit = policy.evaluate_report(
        loaded_registry,
        loaded_boundary_report,
        repo_root=raw_root,
        validate_registry_paths=validate_boundary_paths,
        fail_closed=False,
    )

    # 10. Evaluate via cpp_contracts.coverage_gate (#233)
    try:
        gate_report = _TOOLKIT_COVERAGE_GATE.evaluate_coverage_gate(
            coverage_manifest=coverage_manifest,
            replay_bundles=replay_bundles,
            clean_replay_bundles=clean_replay_bundles,
            verification_reports=verification_reports,
            profile_matrix=loaded_matrix,
            boundary_registry=loaded_registry,
            boundary_report=loaded_boundary_report,
            evidence_store=evidence_store,
            fresh_inputs=loaded_fresh,
            expected_strategy=expected_strategy,
            expected_progress_premises=expected_progress_premises,
            require_clean_equivalence=require_clean_equivalence,
            require_boundary_registry=True,
            claimed_verdict=claimed_verdict,
            allow_dirty=allow_dirty,
            repo_root=raw_root,
            validate_boundary_paths=validate_boundary_paths,
            replay_commands=replay_commands,
        )
        _TOOLKIT_COVERAGE_GATE.validate_gate_report(gate_report)
        report_overview = _TOOLKIT_REPORTS.overview(gate_report)
    except (_TOOLKIT_COVERAGE_GATE.CoverageGateError, _TOOLKIT_REPORTS.RunError) as exc:
        raise SeastarCoverageGateError(str(exc)) from exc

    if boundary_policy_audit["status"] != "passed" and gate_report["exit_code"] == EXIT_PASS:
        raise SeastarCoverageGateError(
            "Seastar #219 boundary policy audit failed while gate_report exited 0: "
            + "; ".join(v["message"] for v in boundary_policy_audit.get("violations", ())[:5])
        )

    # Belt-and-suspenders: partial-profile runs can NEVER report whole_project_complete or exit 0
    if (
        gate_report["scope"]["unexamined_profiles"]
        and (gate_report["scope"]["whole_project_complete"] or gate_report["exit_code"] == EXIT_PASS)
    ):
        raise SeastarCoverageGateError(
            "invariant violation: partial-profile run with unexamined_profiles cannot report whole_project_complete or exit 0"
        )

    markdown_report = render_seastar_markdown_report(
        gate_report,
        sidecar_inventory,
        boundary_meta,
        backlog_summary=backlog_summary,
    )
    text_report = render_seastar_text_report(
        gate_report,
        sidecar_inventory,
        boundary_meta,
    )

    return {
        "schema_version": 1,
        "kind": "seastar-complete-coverage-gate-result",
        "exit_code": gate_report["exit_code"],
        "status": gate_report["status"],
        "overall_verdict": gate_report["overall_verdict"],
        "unconditional_proved": gate_report["unconditional_proved"],
        "annotation_readiness": {
            "sidecar_file_count": sidecar_inventory["sidecar_file_count"],
            "sidecar_files_with_targets": sidecar_inventory["sidecar_files_with_targets"],
            "type_block_count": sidecar_inventory["type_block_count"],
            "total_targets": sidecar_inventory["total_targets"],
            "ready": sidecar_inventory["ready"],
            "pending": sidecar_inventory["pending"],
            "proved": 0,
            "proof_status": "unproved",
            "bound_profiles": sidecar_inventory["bound_profiles"],
            "subsystems": sidecar_inventory["subsystems"],
            "pending_targets": sidecar_inventory["pending_targets"],
            "inventory_sha256": sidecar_inventory["inventory_sha256"],
        },
        "backlog": backlog_summary,
        "boundary_registry": boundary_meta,
        "boundary_policy_audit": boundary_policy_audit,
        "gate_report": gate_report,
        "report_overview": report_overview,
        "markdown_report": markdown_report,
        "text_report": text_report,
    }


def _build_arg_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(
        description="Run Seastar complete-coverage CI gate integration (#189)."
    )
    parser.add_argument(
        "--repo-root",
        type=Path,
        default=REPO_ROOT,
        help="Path to the Seastar repository root (default: %(default)s)",
    )
    parser.add_argument(
        "--profile-reports",
        type=Path,
        default=None,
        help="Optional annotation-coverage or per-profile report JSON file",
    )
    parser.add_argument(
        "--proof-report",
        action="append",
        default=[],
        type=Path,
        help="Repeatable proof report or verification replay bundle JSON file",
    )
    parser.add_argument(
        "--incremental-bundle",
        action="append",
        default=[],
        type=Path,
        help="Repeatable incremental verification replay bundle JSON file",
    )
    parser.add_argument(
        "--clean-reference-bundle",
        action="append",
        default=[],
        type=Path,
        help="Repeatable clean reference replay bundle JSON file for equivalence checking",
    )
    parser.add_argument(
        "--boundary-registry",
        type=Path,
        default=None,
        help="Optional override path for Seastar #219 boundary registry JSON",
    )
    parser.add_argument(
        "--boundary-report",
        type=Path,
        default=None,
        help="Optional explicit boundary accounting report JSON",
    )
    parser.add_argument(
        "--profile-matrix",
        type=Path,
        default=None,
        help="Optional explicit profile-matrix JSON",
    )
    parser.add_argument(
        "--evidence-store",
        type=Path,
        default=None,
        help="Optional immutable proof evidence store directory",
    )
    parser.add_argument(
        "--fresh-inputs",
        type=Path,
        default=None,
        help="Optional fresh-inputs JSON for source correspondence checking",
    )
    parser.add_argument(
        "--require-clean-equivalence",
        action="store_true",
        help="Require clean-vs-incremental equivalence verification",
    )
    parser.add_argument(
        "--allow-partial-profiles",
        action="store_true",
        help="Permit profile_matrix entries with required=False while keeping all 6 Seastar profiles tracked (never exits 0 or claims whole_project_complete with unexamined profiles)",
    )
    parser.add_argument(
        "--allow-dirty",
        action="store_true",
        help="Permit source_dirty=True during local diagnostics",
    )
    parser.add_argument(
        "--claimed-verdict",
        default=None,
        help="Optional claimed verdict to validate fail-closed (e.g. 'proved')",
    )
    parser.add_argument(
        "--output-json",
        type=Path,
        default=None,
        help="Write machine-readable JSON gate report atomically to this path",
    )
    parser.add_argument(
        "--output-markdown",
        type=Path,
        default=None,
        help="Write consolidated Markdown assurance report atomically to this path",
    )
    parser.add_argument(
        "--output-text",
        type=Path,
        default=None,
        help="Write plain-text summary report atomically to this path",
    )
    parser.add_argument(
        "--format",
        choices=("text", "markdown", "json"),
        default="text",
        help="Stdout output format (default: text)",
    )
    return parser


def main(argv: list[str] | None = None) -> int:
    parser = _build_arg_parser()
    args = parser.parse_args(argv)
    try:
        result = run_seastar_coverage_gate(
            args.repo_root,
            profile_reports=args.profile_reports,
            proof_reports=args.proof_report or None,
            clean_reference_bundle=args.clean_reference_bundle or None,
            incremental_bundle=args.incremental_bundle or None,
            boundary_registry=args.boundary_registry,
            boundary_report=args.boundary_report,
            profile_matrix=args.profile_matrix,
            evidence_store=args.evidence_store,
            fresh_inputs=args.fresh_inputs,
            require_all_profiles=not args.allow_partial_profiles,
            require_clean_equivalence=args.require_clean_equivalence,
            allow_dirty=args.allow_dirty,
            claimed_verdict=args.claimed_verdict,
        )
        json_payload = json.dumps(
            {
                "schema_version": result["schema_version"],
                "kind": result["kind"],
                "exit_code": result["exit_code"],
                "status": result["status"],
                "overall_verdict": result["overall_verdict"],
                "unconditional_proved": result["unconditional_proved"],
                "annotation_readiness": result["annotation_readiness"],
                "backlog": result["backlog"],
                "boundary_registry": result["boundary_registry"],
                "boundary_policy_audit": result["boundary_policy_audit"],
                "gate_report": result["gate_report"],
            },
            indent=2,
            sort_keys=True,
        ) + "\n"

        if args.output_json is not None:
            _write_atomic_text(args.output_json, json_payload)
        if args.output_markdown is not None:
            _write_atomic_text(args.output_markdown, result["markdown_report"])
        if args.output_text is not None:
            _write_atomic_text(args.output_text, result["text_report"])

        if args.format == "json":
            sys.stdout.write(json_payload)
        elif args.format == "markdown":
            sys.stdout.write(result["markdown_report"])
        else:
            sys.stdout.write(result["text_report"])
        return int(result["exit_code"])
    except SeastarCoverageGateError as exc:
        print(f"seastar coverage gate error: {exc}", file=sys.stderr)
        return EXIT_TOOL_OR_INTEGRITY_ERROR


if __name__ == "__main__":
    raise SystemExit(main())
