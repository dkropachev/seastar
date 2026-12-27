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
  - Any ``pending`` sidecar target, missing declared profile, unobserved
    in-scope source file, tampered/stale bundle, clean-vs-incremental
    disagreement, or symlinked input fails closed with explicit exit codes:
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

ANNOTATION_STATUSES = frozenset({"ready", "pending"})

EXIT_PASS = 0
EXIT_POLICY_FAILURE = 1
EXIT_TOOL_OR_INTEGRITY_ERROR = 2

_ANNOTATION_LINE_RE = re.compile(r"\s*//@(.*)")
_HEX64_RE = re.compile(r"[0-9a-f]{64}")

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


def _reject_symlink_chain(root: Path, relative: Path, label: str) -> Path:
    """Verify ``root`` and every path segment under ``root`` down to ``relative`` are non-symlinks."""
    if root.is_symlink():
        raise SeastarCoverageGateError(f"refusing symlinked repository root: {root}")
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
    """Load a dict directly or from a non-symlink regular JSON file."""
    if isinstance(source, dict):
        return source
    if not isinstance(source, (str, Path)):
        raise SeastarCoverageGateError(f"{label} must be a JSON object or file path")
    raw_path = Path(source)
    if raw_path.is_symlink():
        raise SeastarCoverageGateError(f"refusing symlinked {label}: {raw_path}")
    if repo_root is not None:
        resolved_root = Path(repo_root).resolve()
        if not raw_path.is_absolute():
            candidate = _reject_symlink_chain(Path(repo_root), raw_path, label)
        else:
            candidate = raw_path
            try:
                rel = candidate.relative_to(Path(repo_root))
            except ValueError:
                rel = None
            if rel is not None:
                _reject_symlink_chain(Path(repo_root), rel, label)
            else:
                try:
                    rel_resolved = candidate.relative_to(resolved_root)
                except ValueError:
                    rel_resolved = None
                if rel_resolved is not None:
                    _reject_symlink_chain(resolved_root, rel_resolved, label)
    else:
        candidate = raw_path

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
    """Atomically write a report file, refusing symlink targets."""
    if _TOOLKIT_COVERAGE_GATE is not None:
        try:
            return _TOOLKIT_COVERAGE_GATE.write_atomic_text(path, content)
        except _TOOLKIT_COVERAGE_GATE.CoverageGateError as exc:
            raise SeastarCoverageGateError(str(exc)) from exc
    target = Path(path)
    if target.is_symlink():
        raise SeastarCoverageGateError(f"refusing to write through symlink: {target}")
    if target.exists() and target.is_dir():
        raise SeastarCoverageGateError(f"report output path is a directory: {target}")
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
    if policy_path.is_symlink() or not policy_path.is_file():
        raise SeastarCoverageGateError(f"missing or symlinked boundary policy module: {policy_path}")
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

    Rejects any symlinked directory, symlinked sidecar file, symlinked adjacent
    source file, malformed ``//@ bind`` JSON, missing adjacent source file, or
    illegal annotation status (e.g. conflating ``proved`` with annotation
    readiness).

    Reports exact ``ready``, ``pending``, and ``proved`` (always ``0``) counts
    and a per-subsystem breakdown.
    """
    raw_root = Path(repo_root)
    if raw_root.is_symlink():
        raise SeastarCoverageGateError(f"refusing symlinked repo_root: {raw_root}")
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
                type_block_count += 1
                sub_row["type_blocks"] += 1
                continue

            if "target" not in anns:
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

            target_id = None
            source_info: dict[str, Any] = {"file": orig_rel, "line": block["line"]}
            target_profiles: dict[str, dict[str, Any]] = {}
            source_fp = None
            dep_fp = None

            if "bind" in anns:
                if len(anns["bind"]) != 1:
                    raise SeastarCoverageGateError(
                        f"sidecar {rel_posix}:{block['line']} target {selector!r} has multiple //@ bind blocks"
                    )
                try:
                    bind_payload = json.loads(anns["bind"][0][0])
                except json.JSONDecodeError as exc:
                    raise SeastarCoverageGateError(
                        f"sidecar {rel_posix}:{block['line']} target {selector!r} has malformed //@ bind JSON: {exc}"
                    ) from exc
                if not isinstance(bind_payload, dict) or not _is_nonempty_str(bind_payload.get("id")):
                    raise SeastarCoverageGateError(
                        f"sidecar {rel_posix}:{block['line']} target {selector!r} //@ bind requires string 'id'"
                    )
                target_id = bind_payload["id"]
                owner = bind_payload.get("owner")
                if isinstance(owner, dict) and _is_nonempty_str(owner.get("file")):
                    source_info = {
                        "file": owner["file"],
                        "line": int(owner.get("line") or block["line"]),
                    }
                    if "column" in owner:
                        source_info["column"] = owner["column"]
                    if "offset" in owner:
                        source_info["offset"] = owner["offset"]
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
            else:
                target_id = "sidecar:" + _canonical_digest(
                    {"file": orig_rel, "selector": selector, "line": block["line"]}
                )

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
                    "line": block["line"],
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


def load_seastar_boundary_registry(
    repo_root: Path | str = REPO_ROOT,
    registry: dict[str, Any] | Path | str | None = None,
    *,
    validate_paths: bool = True,
    require_canonical_entries: bool = True,
) -> tuple[dict[str, Any], dict[str, Any]]:
    """Load and fail-closed validate Seastar's ``#219`` boundary registry.

    Validates against Seastar's ``contracts/boundaries/policy.py``, the
    required canonical Seastar boundary IDs, and (when available)
    ``cpp_contracts.coverage_gate.validate_boundary_registry``.
    """
    raw_root = Path(repo_root)
    if raw_root.is_symlink() or not raw_root.is_dir():
        raise SeastarCoverageGateError(f"invalid or symlinked repo_root: {raw_root}")

    if registry is None:
        reg_source: Any = raw_root / DEFAULT_BOUNDARY_REGISTRY_REL
    else:
        reg_source = registry

    loaded = _load_regular_json(reg_source, "boundary_registry", repo_root=raw_root)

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
        entries = loaded.get("entries")
        if not isinstance(entries, list):
            raise SeastarCoverageGateError("boundary registry entries must be a list")
        present_ids = {
            e.get("id") for e in entries if isinstance(e, dict) and _is_nonempty_str(e.get("id"))
        }
        missing_ids = sorted(REQUIRED_SEASTAR_BOUNDARY_IDS - present_ids)
        if missing_ids:
            raise SeastarCoverageGateError(
                "Seastar #219 boundary registry dropped required canonical boundary entries: "
                + ", ".join(missing_ids)
            )
        for entry in entries:
            if not isinstance(entry, dict):
                raise SeastarCoverageGateError("boundary registry entry must be an object")
            eid = entry.get("id")
            allowed = entry.get("allowed_verdicts")
            forbidden = entry.get("forbidden_verdicts")
            pp = entry.get("progress_policy")
            if not isinstance(allowed, list) or "proved" in allowed:
                raise SeastarCoverageGateError(
                    f"boundary {eid!r} cannot allow unconditional 'proved'"
                )
            if not isinstance(forbidden, list) or "proved" not in forbidden:
                raise SeastarCoverageGateError(
                    f"boundary {eid!r} must explicitly forbid 'proved'"
                )
            if not isinstance(pp, dict) or pp.get("discharged_by_safety") is not False:
                raise SeastarCoverageGateError(
                    f"boundary {eid!r} must set progress_policy.discharged_by_safety to exact false"
                )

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
    if raw_root.is_symlink() or not raw_root.is_dir():
        raise SeastarCoverageGateError(f"invalid or symlinked repo_root: {raw_root}")

    path = Path(backlog_path) if backlog_path is not None else (raw_root / DEFAULT_INITIAL_BACKLOG_REL)
    if backlog_path is None and not path.exists() and not path.is_symlink():
        return None

    data = _load_regular_json(path, "initial_backlog", repo_root=raw_root)
    if data.get("schema_version") != 1 or data.get("kind") != "annotation-baseline":
        raise SeastarCoverageGateError("initial-backlog.json must be schema_version=1 kind='annotation-baseline'")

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
        "source_dirty": data.get("source_dirty"),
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


def build_seastar_profile_matrix(
    *,
    declared_profiles: tuple[str, ...] | list[str] = DECLARED_PROFILES,
    source_revision: str | None = None,
    unexamined_dimensions: tuple[str, ...] | list[str] = DEFAULT_UNEXAMINED_DIMENSIONS,
    profile_configs: dict[str, dict[str, Any]] | None = None,
) -> dict[str, Any]:
    """Build a schema-1 ``profile-matrix`` manifest for Seastar's declared Linux x86-64 profiles."""
    cfg_map = profile_configs or {}
    profiles: list[dict[str, Any]] = []
    for pid in declared_profiles:
        cfg = cfg_map.get(pid)
        row: dict[str, Any] = {
            "id": pid,
            "required": True,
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


def _extract_profile_configs_from_bundles(bundles: list[dict[str, Any]]) -> dict[str, dict[str, Any]]:
    configs: dict[str, dict[str, Any]] = {}
    for bundle in bundles:
        profiles = (bundle.get("source_mappings") or {}).get("profiles")
        if not isinstance(profiles, dict):
            continue
        for pid, pinfo in profiles.items():
            if not isinstance(pinfo, dict):
                continue
            cfg = pinfo.get("configuration")
            if isinstance(cfg, dict) and pid not in configs:
                configs[pid] = cfg
    return configs


def _overlay_live_pending_sidecars(
    manifest: dict[str, Any],
    sidecar_inventory: dict[str, Any],
) -> dict[str, Any]:
    """Ensure any live ``pending`` sidecar target under ``include/`` or ``src/`` blocks completeness."""
    pending_list = sidecar_inventory.get("pending_targets") or []
    if not pending_list:
        return manifest

    updated = copy.deepcopy(manifest)
    functions = updated.setdefault("functions", [])
    profiles = updated.setdefault("profiles", [])
    examined_pids = [p["id"] for p in profiles if p.get("status") == "inventoried"]
    target_pids = examined_pids or ([profiles[0]["id"]] if profiles else ["c++23-dev"])

    existing_by_pt: dict[tuple[str, str], dict[str, Any]] = {
        (fn.get("profile_id"), fn.get("target_id")): fn
        for fn in functions
        if isinstance(fn, dict)
    }

    added_per_profile: dict[str, int] = {}
    for ptarget in pending_list:
        tid = ptarget["target_id"]
        for pid in target_pids:
            key = (pid, tid)
            if key in existing_by_pt:
                existing_by_pt[key]["annotation_status"] = "pending"
                existing_by_pt[key]["completion"] = "required"
                existing_by_pt[key]["proof_status"] = "unproved"
            else:
                row = {
                    "profile_id": pid,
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
                added_per_profile[pid] = added_per_profile.get(pid, 0) + 1

    for prof in profiles:
        pid = prof["id"]
        if pid in added_per_profile and isinstance(prof.get("function_count"), int):
            prof["function_count"] += added_per_profile[pid]

    pending_total = sum(1 for fn in functions if fn.get("annotation_status") == "pending")
    ready_total = len(functions) - pending_total
    updated["status"] = "failed"
    updated["annotation_completeness"] = "incomplete"
    updated["proof_status"] = "unproved"
    updated["counts"] = {"backlog": 0, "complete": ready_total, "required": pending_total}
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
                p_targets = sidecar_inventory["targets"]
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
        return _overlay_live_pending_sidecars(loaded_pr, sidecar_inventory)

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
    source_rev = default_revision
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
        if _is_nonempty_str(spec.get("source_revision")):
            source_rev = spec["source_revision"]
        if spec.get("source_dirty") is True:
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
                # Default to live sidecar targets when the caller omitted explicit function rows
                fn_rows = [
                    {
                        "profile_id": pid,
                        "target_id": t["target_id"],
                        "name": t["qualified_name"],
                        "source": t["source"],
                        "classification": "definition",
                        "annotation_status": t["annotation_status"],
                        "completion": "required" if t["annotation_status"] == "pending" else "complete",
                        "proof_status": "unproved",
                        "source_fingerprint": t.get("source_fingerprint"),
                        "dependency_fingerprint": t.get("dependency_fingerprint"),
                    }
                    for t in sidecar_inventory["targets"]
                ]
            else:
                if not isinstance(raw_fns, list):
                    raise SeastarCoverageGateError(f"profile_reports[{pid!r}].functions must be a list")
                fn_rows = []
                for fn in raw_fns:
                    if not isinstance(fn, dict):
                        raise SeastarCoverageGateError(f"profile_reports[{pid!r}] function entry must be an object")
                    row = copy.deepcopy(fn)
                    row.setdefault("profile_id", pid)
                    row.setdefault("classification", "definition")
                    row.setdefault("proof_status", "unproved")
                    ann = row.get("annotation_status", "ready")
                    row["annotation_status"] = ann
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
    return _overlay_live_pending_sidecars(manifest, sidecar_inventory)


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
        "`9,010` ready sidecar contracts with `unproved` proof status NEVER establish whole-library `proved`.",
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
    ``markdown_report``, ``text_report``, and exact fail-closed ``exit_code``.
    """
    if not HAS_COVERAGE_GATE or _TOOLKIT_COVERAGE_GATE is None or _TOOLKIT_REPORTS is None:
        raise SeastarCoverageGateError(
            "cpp_contracts.coverage_gate (#233) is not importable; "
            "set PYTHONPATH/CPP_CONTRACTS_TOOLKIT to a cpp-contracts checkout containing coverage_gate.py"
        )

    raw_root = Path(repo_root)
    if raw_root.is_symlink() or not raw_root.is_dir():
        raise SeastarCoverageGateError(f"invalid or symlinked repo_root: {raw_root}")

    if evidence_store is not None:
        raw_store = Path(evidence_store)
        if raw_store.is_symlink():
            raise SeastarCoverageGateError(f"refusing symlinked evidence_store: {raw_store}")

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

    # 5. Build coverage manifest combining live sidecars and caller profile_reports
    coverage_manifest = _build_coverage_manifest_from_inputs(
        sidecar_inventory=sidecar_inventory,
        profile_reports=profile_reports,
        backlog_summary=backlog_summary,
        declared_profiles=DECLARED_PROFILES,
        default_revision=inferred_rev,
        repo_root=raw_root,
    )

    # 6. Build or load profile matrix
    if profile_matrix is not None:
        loaded_matrix = _load_regular_json(profile_matrix, "profile_matrix", repo_root=raw_root)
    else:
        bundle_configs = _extract_profile_configs_from_bundles(replay_bundles)
        if require_all_profiles:
            matrix_profiles = DECLARED_PROFILES
        else:
            matrix_profiles = tuple(
                p["id"] for p in coverage_manifest["profiles"] if p.get("status") == "inventoried"
            ) or DECLARED_PROFILES
        loaded_matrix = build_seastar_profile_matrix(
            declared_profiles=matrix_profiles,
            source_revision=coverage_manifest.get("source_revision") or inferred_rev,
            unexamined_dimensions=DEFAULT_UNEXAMINED_DIMENSIONS,
            profile_configs=bundle_configs,
        )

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
        help="Scope profile matrix to inventoried profiles instead of all 6 declared profiles",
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
