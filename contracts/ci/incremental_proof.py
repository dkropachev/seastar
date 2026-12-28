#!/usr/bin/env python3
"""Seastar incremental verification and independent two-phase replay runner (#186).

Connects real Seastar core headers, adjacent ``.contracts.hpp`` sidecars,
build profiles, and the ``#219`` boundary registry to ``cpp_contracts.incremental``
without fabricating proof witnesses, turning internal callees into unchecked
axioms, or conflating annotation readiness with proof outcomes.
"""

from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
from dataclasses import asdict, dataclass
from fnmatch import fnmatchcase
import hashlib
import json
import math
import os
from pathlib import Path
import posixpath
import re
import resource
import shutil
import sys
import tempfile
import time
from typing import Any, Callable


REPO_ROOT = Path(__file__).resolve().parents[2]
BOUNDARY_REGISTRY_RELPATH = "contracts/boundaries/impossible-and-trusted.json"
CONFIGURED_DEV_RELPATH = "contracts/core-suite/configured-dev.json"

DEFAULT_SEASTAR_SOURCES = (
    "include/seastar/core/gate.hh",
    "include/seastar/core/semaphore.hh",
    "include/seastar/core/condition-variable.hh",
    "include/seastar/core/abort_source.hh",
    "include/seastar/core/future.hh",
    "include/seastar/core/scheduling.hh",
    "include/seastar/core/sharded.hh",
)

DEFAULT_SEASTAR_COMPANIONS = (
    "src/core/semaphore.cc",
    "src/core/condition-variable.cc",
    "src/core/future.cc",
    "src/core/sharded.cc",
)

# Explicit #216 scheduler/fairness/wakeup/timer/memory/I/O progress premises.
# Safety verification NEVER discharges progress (discharged_by_safety is always False).
DEFAULT_PROGRESS_PREMISES = (
    "scheduler:entry:cooperative-reactor-poll-fairness",
    "wakeup:entry:ready-continuation-dispatch-bounded",
    "timer:entry:monotonic-clock-advancement",
    "memory:entry:bounded-allocation-without-oom-abort",
    "io:entry:kernel-completion-queue-liveness",
)

SEASTAR_MANIFEST_KIND = "seastar-replay-manifest"
SEASTAR_MANIFEST_SCHEMA_VERSION = 1
SEASTAR_SEMANTICS = "seastar-core-contracts-v1"
VALID_OUTCOMES = frozenset({"proved", "conditional", "violated", "unproved", "unsupported", "tool-error"})
VALID_ANNOTATION_STATUSES = frozenset({"ready", "pending"})
VALID_PROOF_SCOPES = frozenset({"full", "source-contracts"})
HEX64_RE = re.compile(r"[0-9a-f]{64}")
INCLUDE_RE = re.compile(r'^\s*#\s*include\s+[<"](seastar/[^>"]+)[>"]', re.MULTILINE)
ANY_INCLUDE_RE = re.compile(r'^\s*#\s*include\s+([<"])([^>"]+)[>"]', re.MULTILINE)
BIND_RE = re.compile(r"^\s*//@\s+bind\s+(\{.*\})\s*$")
TARGET_RE = re.compile(r"^\s*//@\s+target\s+(.+?)\s*$")
STATUS_RE = re.compile(r"^\s*//@\s+status\s+(\S+)\s*$")
CLAUSE_RE = re.compile(r"^\s*//@\s+(requires|ensures|throws|modifies|antt|ghost|invariant)\s+(.+?)\s*$")
SELF_METHOD_CALL_RE = re.compile(r"\bself\.([A-Za-z_][A-Za-z0-9_]*)\s*\(")
DOT_METHOD_CALL_RE = re.compile(r"\b[A-Za-z_][A-Za-z0-9_]*\.([A-Za-z_][A-Za-z0-9_]*)\s*\(")
IDENT_CALL_RE = re.compile(r"\b([A-Za-z_][A-Za-z0-9_]*)\s*\(")
CLASS_INHERIT_RE = re.compile(r"\b(?:class|struct)\s+([A-Za-z_][A-Za-z0-9_]*)\s*:\s*([^{;]+)\{")


class SeastarIncrementalError(ValueError):
    """Fail-closed error for Seastar incremental verification, replay, or budgets."""


def _canonical_digest(value: Any) -> str:
    return hashlib.sha256(
        json.dumps(value, sort_keys=True, separators=(",", ":")).encode("utf-8")
    ).hexdigest()


def _file_sha256(path: Path) -> str:
    hasher = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            hasher.update(chunk)
    return hasher.hexdigest()


def _peak_rss_kib() -> int:
    self_rss = resource.getrusage(resource.RUSAGE_SELF).ru_maxrss
    child_rss = resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
    return int(max(self_rss, child_rss))


def _ensure_regular_contained_file(root: Path, relpath: str, *, label: str) -> Path:
    if not isinstance(relpath, str) or not relpath or relpath.startswith("/") or "\\" in relpath:
        raise SeastarIncrementalError(f"{label} must be a normalized repository-relative path: {relpath!r}")
    parts = Path(relpath).parts
    if ".." in parts or Path(relpath).as_posix() != relpath:
        raise SeastarIncrementalError(f"{label} contains traversal or unnormalized path: {relpath!r}")
    resolved_root = root.resolve()
    candidate = root / relpath
    # Check every path component from root down to file for symlinks (fail-closed).
    current = root
    for part in parts:
        current = current / part
        if current.is_symlink():
            raise SeastarIncrementalError(f"refusing symlinked {label} path component: {current}")
    if not candidate.exists():
        raise SeastarIncrementalError(f"missing {label}: {relpath}")
    if not candidate.is_file():
        raise SeastarIncrementalError(f"{label} is not a regular file: {relpath}")
    resolved_candidate = candidate.resolve()
    if not resolved_candidate.is_relative_to(resolved_root):
        raise SeastarIncrementalError(f"{label} escapes root directory: {relpath}")
    return candidate


def discover_toolkit(toolkit_root: Path | str | None = None) -> Path | None:
    """Locate the cpp-contracts toolkit checkout via explicit arg, env, or sys.path."""
    if toolkit_root is not None:
        explicit_path = Path(toolkit_root)
        if (
            explicit_path.is_dir()
            and not explicit_path.is_symlink()
            and (explicit_path / "cpp_contracts/__init__.py").is_file()
        ):
            return explicit_path.resolve()
        return None
    candidates: list[Path] = []
    explicit = os.environ.get("CPP_CONTRACTS_TOOLKIT")
    if explicit:
        candidates.append(Path(explicit))
    for entry in os.environ.get("PYTHONPATH", "").split(os.pathsep):
        if entry:
            candidates.append(Path(entry))
    for entry in sys.path:
        if entry:
            candidates.append(Path(entry))
    candidates.append(Path("/toolkit"))
    for candidate in candidates:
        if (
            candidate.is_dir()
            and not candidate.is_symlink()
            and (candidate / "cpp_contracts/__init__.py").is_file()
        ):
            return candidate.resolve()
    return None


def _try_import_incremental():
    try:
        from cpp_contracts.incremental import (  # type: ignore[import-not-found]
            EQUIVALENCE_REPORT_KIND,
            EvidenceStoreError,
            PROOF_INPUT_KEY_VERSION,
            REPLAY_BUNDLE_KIND,
            REPLAY_REPORT_KIND,
            REPLAY_SCHEMA_VERSION,
            ReplayError,
            VALID_STRATEGIES,
            build_dependency_graph,
            build_replay_bundle,
            build_target_replay_record,
            can_reuse_caller_across_callee_body_change,
            compare_clean_and_incremental,
            compute_proof_input_key,
            load_replay_bundle,
            lookup_checked_evidence,
            normalize_progress_premises,
            render_replay_text,
            select_affected_contracts,
            store_checked_evidence,
            verify_replay_bundle,
        )
        return {
            "EQUIVALENCE_REPORT_KIND": EQUIVALENCE_REPORT_KIND,
            "EvidenceStoreError": EvidenceStoreError,
            "PROOF_INPUT_KEY_VERSION": PROOF_INPUT_KEY_VERSION,
            "REPLAY_BUNDLE_KIND": REPLAY_BUNDLE_KIND,
            "REPLAY_REPORT_KIND": REPLAY_REPORT_KIND,
            "REPLAY_SCHEMA_VERSION": REPLAY_SCHEMA_VERSION,
            "ReplayError": ReplayError,
            "VALID_STRATEGIES": VALID_STRATEGIES,
            "build_dependency_graph": build_dependency_graph,
            "build_replay_bundle": build_replay_bundle,
            "build_target_replay_record": build_target_replay_record,
            "can_reuse_caller_across_callee_body_change": can_reuse_caller_across_callee_body_change,
            "compare_clean_and_incremental": compare_clean_and_incremental,
            "compute_proof_input_key": compute_proof_input_key,
            "load_replay_bundle": load_replay_bundle,
            "lookup_checked_evidence": lookup_checked_evidence,
            "normalize_progress_premises": normalize_progress_premises,
            "render_replay_text": render_replay_text,
            "select_affected_contracts": select_affected_contracts,
            "store_checked_evidence": store_checked_evidence,
            "verify_replay_bundle": verify_replay_bundle,
        }
    except ImportError:
        return None


_INC = _try_import_incremental()
HAS_INCREMENTAL_REPLAY: bool = _INC is not None


def _require_incremental() -> dict[str, Any]:
    global _INC, HAS_INCREMENTAL_REPLAY
    if _INC is None:
        _INC = _try_import_incremental()
        HAS_INCREMENTAL_REPLAY = _INC is not None
    if _INC is None:
        raise SeastarIncrementalError(
            "cpp_contracts.incremental replay/equivalence APIs (#226) are required; "
            "set PYTHONPATH / CPP_CONTRACTS_TOOLKIT to a cpp-contracts checkout containing PR #226"
        )
    return _INC


@dataclass(frozen=True)
class SeastarBudgetThresholds:
    """Configurable CI thresholds for Seastar cold, warm, and incremental verification."""

    max_cold_elapsed_ms: float = 15000.0
    max_warm_elapsed_ms: float = 5000.0
    max_incremental_elapsed_ms: float = 8000.0
    max_peak_memory_kib: int = 1_500_000
    min_warm_cache_hit_rate: float = 0.95
    min_incremental_cache_hit_rate: float = 0.50
    max_incremental_reverified_ratio: float = 0.50

    def __post_init__(self) -> None:
        for name in ("max_cold_elapsed_ms", "max_warm_elapsed_ms", "max_incremental_elapsed_ms"):
            val = getattr(self, name)
            if isinstance(val, bool) or not isinstance(val, (int, float)) or not math.isfinite(float(val)) or float(val) < 0.0:
                raise SeastarIncrementalError(f"threshold {name!r} must be a finite non-negative number, got {val!r}")
        if type(self.max_peak_memory_kib) is not int or self.max_peak_memory_kib < 1:
            raise SeastarIncrementalError(
                f"threshold 'max_peak_memory_kib' must be a positive integer, got {self.max_peak_memory_kib!r}"
            )
        for name in ("min_warm_cache_hit_rate", "min_incremental_cache_hit_rate", "max_incremental_reverified_ratio"):
            val = getattr(self, name)
            if isinstance(val, bool) or not isinstance(val, (int, float)) or not math.isfinite(float(val)) or not (0.0 <= float(val) <= 1.0):
                raise SeastarIncrementalError(
                    f"threshold {name!r} must be a finite ratio in [0.0, 1.0], got {val!r}"
                )


def _validate_positive_finite(name: str, value: Any) -> float:
    if isinstance(value, bool) or not isinstance(value, (int, float)):
        raise SeastarIncrementalError(f"budget metric {name!r} must be numeric, got {value!r}")
    fval = float(value)
    if not math.isfinite(fval) or fval < 0.0:
        raise SeastarIncrementalError(f"budget metric {name!r} must be finite and non-negative, got {value!r}")
    return fval


def _validate_nonneg_int(name: str, value: Any) -> int:
    if isinstance(value, bool) or not isinstance(value, int) or value < 0:
        raise SeastarIncrementalError(f"budget metric {name!r} must be a non-negative integer, got {value!r}")
    return value


def evaluate_seastar_budgets(
    cold_metrics: dict[str, Any],
    warm_metrics: dict[str, Any] | None = None,
    incremental_metrics: dict[str, Any] | None = None,
    *,
    thresholds: SeastarBudgetThresholds | None = None,
) -> dict[str, Any]:
    """Enforce cold/warm/incremental wall-clock, memory, and cache reuse budgets.

    Fails closed on any budget violation, regression in warm cache hit rate,
    excessive incremental re-verification, or invalid/missing telemetry.
    """
    limits = thresholds or SeastarBudgetThresholds()
    checks: list[dict[str, Any]] = []
    violations: list[str] = []

    def _record(phase: str, metric: str, observed: Any, limit: Any, passed: bool, reason: str) -> None:
        checks.append({
            "phase": phase,
            "metric": metric,
            "observed": observed,
            "limit": limit,
            "passed": passed,
            "reason": reason,
        })
        if not passed:
            violations.append(f"{phase}.{metric}: {reason} (observed={observed}, limit={limit})")

    def _check_common(phase: str, metrics: dict[str, Any], max_elapsed_ms: float) -> tuple[int, int, float]:
        if not isinstance(metrics, dict):
            raise SeastarIncrementalError(f"{phase} metrics must be a dictionary")
        elapsed = _validate_positive_finite(f"{phase}.elapsed_ms", metrics.get("elapsed_ms"))
        peak_kib = _validate_nonneg_int(f"{phase}.peak_memory_kib", metrics.get("peak_memory_kib"))
        hits = _validate_nonneg_int(f"{phase}.cache_hits", metrics.get("cache_hits"))
        misses = _validate_nonneg_int(f"{phase}.cache_misses", metrics.get("cache_misses"))
        reverified = _validate_nonneg_int(f"{phase}.reverified_targets", metrics.get("reverified_targets"))
        if reverified != misses:
            _record(
                phase,
                "reverified_matches_misses",
                reverified,
                misses,
                False,
                "reverified_targets telemetry inconsistent with cache_misses",
            )
        _record(
            phase,
            "elapsed_ms",
            round(elapsed, 3),
            limits.max_cold_elapsed_ms if phase == "cold" else max_elapsed_ms,
            elapsed <= max_elapsed_ms,
            "within wall-clock budget" if elapsed <= max_elapsed_ms else "exceeded wall-clock budget",
        )
        _record(
            phase,
            "peak_memory_kib",
            peak_kib,
            limits.max_peak_memory_kib,
            peak_kib <= limits.max_peak_memory_kib,
            "within memory budget" if peak_kib <= limits.max_peak_memory_kib else "exceeded peak memory budget",
        )
        total = hits + misses
        hit_rate = (hits / total) if total > 0 else 0.0
        return hits, misses, hit_rate

    cold_hits, cold_misses, _ = _check_common("cold", cold_metrics, limits.max_cold_elapsed_ms)
    _record(
        "cold",
        "baseline_exercised",
        cold_misses,
        ">=1",
        cold_misses >= 1 and cold_hits == 0,
        "cold clean pass verified targets without prior cache"
        if (cold_misses >= 1 and cold_hits == 0)
        else "cold baseline must verify >=1 target with 0 prior cache hits",
    )

    warm_hit_rate = None
    if warm_metrics is not None:
        w_hits, w_misses, w_rate = _check_common("warm", warm_metrics, limits.max_warm_elapsed_ms)
        warm_hit_rate = round(w_rate, 6)
        ok_rate = (w_hits + w_misses) > 0 and w_rate >= limits.min_warm_cache_hit_rate
        _record(
            "warm",
            "cache_hit_rate",
            warm_hit_rate,
            limits.min_warm_cache_hit_rate,
            ok_rate,
            "warm no-change cache reuse meets budget" if ok_rate else "warm cache hit rate regressed below budget",
        )

    inc_hit_rate = None
    inc_reverified_ratio = None
    if incremental_metrics is not None:
        i_hits, i_misses, i_rate = _check_common("incremental", incremental_metrics, limits.max_incremental_elapsed_ms)
        total_inc = i_hits + i_misses
        inc_hit_rate = round(i_rate, 6)
        reverified_ratio = (i_misses / total_inc) if total_inc > 0 else 1.0
        inc_reverified_ratio = round(reverified_ratio, 6)
        broadened = bool(incremental_metrics.get("broadened_to_full", False))
        ok_inc_hit = total_inc > 0 and i_rate >= limits.min_incremental_cache_hit_rate
        _record(
            "incremental",
            "cache_hit_rate",
            inc_hit_rate,
            limits.min_incremental_cache_hit_rate,
            ok_inc_hit,
            "incremental cache reuse meets budget"
            if ok_inc_hit
            else (
                "incremental cache hit rate regressed (broadened to full profile)"
                if broadened
                else "incremental cache hit rate regressed below budget"
            ),
        )
        ok_rev = total_inc > 0 and reverified_ratio <= limits.max_incremental_reverified_ratio
        _record(
            "incremental",
            "reverified_ratio",
            inc_reverified_ratio,
            limits.max_incremental_reverified_ratio,
            ok_rev,
            "incremental re-verification scope within budget"
            if ok_rev
            else "incremental re-verified target ratio exceeded budget",
        )

    passed = not violations
    return {
        "schema_version": 1,
        "kind": "seastar-incremental-budget-evaluation",
        "status": "passed" if passed else "failed",
        "passed": passed,
        "thresholds": asdict(limits),
        "summary": {
            "cold_elapsed_ms": round(float(cold_metrics["elapsed_ms"]), 3),
            "warm_elapsed_ms": round(float(warm_metrics["elapsed_ms"]), 3) if warm_metrics else None,
            "incremental_elapsed_ms": round(float(incremental_metrics["elapsed_ms"]), 3)
            if incremental_metrics
            else None,
            "warm_cache_hit_rate": warm_hit_rate,
            "incremental_cache_hit_rate": inc_hit_rate,
            "incremental_reverified_ratio": inc_reverified_ratio,
        },
        "checks": checks,
        "violations": violations,
    }


def validate_stage_separation(report_or_bundle: dict[str, Any]) -> dict[str, Any]:
    """Fail-closed check ensuring annotation readiness, proof outcomes, and progress stay separate.

    Rejects:
    - ``progress.discharged_by_safety == True`` (safety never discharges progress)
    - Conflation of ``annotation_status == "ready"`` with ``outcome == "proved"`` without
      checked full-scope receipts or when ``proof_scope != "full"``
    - Pending annotations claiming ``proved`` or ``conditional``
    - Targets carrying external assumptions claiming unconditional ``proved``
    """
    errors: list[str] = []
    if not isinstance(report_or_bundle, dict):
        return {"status": "failed", "passed": False, "errors": ["input must be a JSON object"]}

    progress = report_or_bundle.get("progress")
    if not isinstance(progress, dict):
        errors.append("missing structured progress record; progress.discharged_by_safety must be explicitly False")
    elif progress.get("discharged_by_safety") is not False:
        errors.append(
            f"illegal progress claim: progress.discharged_by_safety={progress.get('discharged_by_safety')!r} (must be False)"
        )

    proof_scope = report_or_bundle.get("proof_scope")
    if proof_scope not in VALID_PROOF_SCOPES:
        errors.append(f"invalid or missing proof_scope: {proof_scope!r}")

    report_status = report_or_bundle.get("report_status", report_or_bundle.get("status"))
    if proof_scope == "source-contracts" and report_status in {"proved", "conditional"}:
        errors.append(f"source-contracts scope cannot claim passing proof status {report_status!r}")

    # Collect target rows from either a replay bundle ('verdicts') or a verification report ('profiles')
    rows: list[tuple[str, dict[str, Any], dict[str, Any] | None]] = []
    if isinstance(report_or_bundle.get("verdicts"), dict):
        klogs = report_or_bundle.get("kernel_logs") if isinstance(report_or_bundle.get("kernel_logs"), dict) else {}
        for pt_key, v in sorted(report_or_bundle["verdicts"].items()):
            if isinstance(v, dict):
                rows.append((pt_key, v, klogs.get(pt_key) if isinstance(klogs.get(pt_key), dict) else None))
    elif isinstance(report_or_bundle.get("profiles"), list):
        for prof in report_or_bundle["profiles"]:
            pid = prof.get("id", "<unknown>")
            for fn in prof.get("functions", []):
                if isinstance(fn, dict):
                    rows.append((f"{pid}={fn.get('target_id', '<unknown>')}", fn, fn.get("checks")))
    else:
        errors.append("object lacks both 'verdicts' (replay bundle) and 'profiles' (verification report)")

    checked_targets = 0
    any_conditional = False
    any_assumptions = bool(report_or_bundle.get("external_assumptions"))
    for pt_key, row, check_data in rows:
        checked_targets += 1
        ann = row.get("annotation_status")
        outcome = row.get("outcome")
        if ann not in VALID_ANNOTATION_STATUSES:
            errors.append(f"{pt_key}: invalid annotation_status {ann!r} (must be 'ready' or 'pending')")
        if outcome not in VALID_OUTCOMES:
            errors.append(f"{pt_key}: invalid proof outcome {outcome!r}")
            continue
        if ann == "pending" and outcome in {"proved", "conditional"}:
            errors.append(f"{pt_key}: pending annotation cannot claim passing proof outcome {outcome!r}")
        if proof_scope == "source-contracts" and outcome in {"proved", "conditional"}:
            errors.append(f"{pt_key}: source-contracts scope conflated ready annotation with {outcome!r}")
        assumptions = row.get("assumptions")
        if assumptions is None and isinstance(row.get("binding"), dict):
            assumptions = row["binding"].get("external_assumptions", [])
        if list(assumptions or ()):
            any_assumptions = True
        if outcome == "conditional":
            any_conditional = True
        if outcome == "proved" and list(assumptions or ()):
            errors.append(f"{pt_key}: target with external assumptions {assumptions!r} cannot claim unconditional 'proved'")
        if outcome in {"proved", "conditional"}:
            if not isinstance(check_data, dict):
                errors.append(f"{pt_key}: passing outcome {outcome!r} is missing required checks/kernel_logs receipts")
            else:
                sc = check_data.get("source_contract") if isinstance(check_data.get("source_contract"), dict) else {}
                sck = (
                    check_data.get("source_contract_kernel")
                    if isinstance(check_data.get("source_contract_kernel"), dict)
                    else {}
                )
                mir = check_data.get("ir_to_rattle_mir") if isinstance(check_data.get("ir_to_rattle_mir"), dict) else {}
                bag = (
                    check_data.get("backend_action_graph")
                    if isinstance(check_data.get("backend_action_graph"), dict)
                    else {}
                )
                sck_sha = sck.get("log_sha256")
                if (
                    sc.get("status") != "checked"
                    or sck.get("status") != "checked"
                    or not isinstance(sck_sha, str)
                    or not HEX64_RE.fullmatch(sck_sha)
                    or mir.get("status") != "checked"
                    or bag.get("status") != "checked"
                ):
                    errors.append(
                        f"{pt_key}: passing outcome {outcome!r} lacks checked source_contract, kernel, MIR, and action-graph receipts"
                    )
        row_progress = row.get("progress")
        if isinstance(row_progress, dict) and row_progress.get("discharged_by_safety") is not False:
            errors.append(f"{pt_key}: per-target progress illegally claims discharged_by_safety!=False")

    if checked_targets == 0 and report_status in {"proved", "conditional"}:
        errors.append(f"empty target set cannot claim whole-suite passing status {report_status!r}")
    if report_status == "proved" and (any_conditional or any_assumptions):
        errors.append("whole-suite status 'proved' is invalid when any target is conditional or has external assumptions")

    return {
        "schema_version": 1,
        "status": "checked" if not errors else "failed",
        "passed": not errors,
        "checked_targets": checked_targets,
        "errors": errors,
    }


def load_boundary_registry(
    source_root: Path | str,
    registry_relpath: str = BOUNDARY_REGISTRY_RELPATH,
) -> tuple[dict[str, Any], str]:
    """Load and pin the #219 Seastar boundary registry without following symlinks."""
    root = Path(source_root)
    reg_path = _ensure_regular_contained_file(root, registry_relpath, label="boundary registry")
    raw_bytes = reg_path.read_bytes()
    reg_sha = hashlib.sha256(raw_bytes).hexdigest()
    try:
        data = json.loads(raw_bytes.decode("utf-8"))
    except Exception as error:
        raise SeastarIncrementalError(f"corrupt JSON in boundary registry {registry_relpath}: {error}") from error
    if (
        not isinstance(data, dict)
        or data.get("schema_version") != 1
        or data.get("kind") != "seastar-boundary-registry"
        or not isinstance(data.get("entries"), list)
    ):
        raise SeastarIncrementalError("invalid #219 seastar-boundary-registry schema")
    return data, reg_sha


def _boundary_assumptions_for_target(
    registry: dict[str, Any],
    source_relpath: str,
    qualified_name: str,
) -> tuple[list[str], list[str]]:
    """Return sorted (#219 required_assumption IDs, matched boundary IDs) for a Seastar target."""
    assumptions: set[str] = set()
    boundary_ids: set[str] = set()
    # Strip parameter list from qualified_name for pattern matching, keeping namespace::class::method.
    stem = qualified_name.split("(", 1)[0].strip()
    for entry in registry.get("entries", []):
        if not isinstance(entry, dict):
            continue
        entry_sources = entry.get("sources") or []
        source_match = any(
            isinstance(src, dict) and src.get("path") == source_relpath for src in entry_sources
        )
        if not source_match:
            continue
        patterns = entry.get("target_patterns") or []
        whole_file = any(
            isinstance(src, dict) and src.get("path") == source_relpath and src.get("scope") == "whole-file"
            for src in entry_sources
        )
        pattern_match = any(
            isinstance(pat, str) and (fnmatchcase(stem, pat) or fnmatchcase(qualified_name, pat))
            for pat in patterns
        )
        if whole_file or pattern_match:
            boundary_ids.add(str(entry["id"]))
            for req in entry.get("required_assumptions") or []:
                if isinstance(req, dict) and req.get("id"):
                    assumptions.add(f"boundary:{entry['id']}:{req['id']}")
    return sorted(assumptions), sorted(boundary_ids)


def load_profile_definitions(
    source_root: Path | str,
    toolkit_root: Path | str | None = None,
) -> dict[str, Any]:
    """Load Seastar profile definitions from toolkit environment/profiles.json + Seastar configured-dev.json."""
    root = Path(source_root)
    tk = discover_toolkit(toolkit_root)
    profiles_data: dict[str, Any] = {}
    if tk is not None:
        tk_profiles = tk / "environment/profiles.json"
        if tk_profiles.is_file() and not tk_profiles.is_symlink():
            profiles_data = json.loads(tk_profiles.read_text(encoding="utf-8"))
    if not profiles_data:
        # Fallback to Seastar's own configured-dev.json when running without full toolkit environment dir.
        cfg_path = _ensure_regular_contained_file(root, CONFIGURED_DEV_RELPATH, label="profile configuration")
        profiles_data = json.loads(cfg_path.read_text(encoding="utf-8"))
    return profiles_data


def build_profile_configuration(
    profile_id: str,
    profile_defs: dict[str, Any],
    *,
    boundary_registry_sha256: str,
) -> dict[str, Any]:
    """Construct the exact build configuration object for a Seastar profile ID (e.g. c++23-dev)."""
    if "-" not in profile_id:
        raise SeastarIncrementalError(f"invalid Seastar profile ID: {profile_id!r}")
    dialect, mode = profile_id.rsplit("-", 1)
    modes = profile_defs.get("modes") if isinstance(profile_defs.get("modes"), dict) else {}
    dialects = profile_defs.get("dialects") if isinstance(profile_defs.get("dialects"), list) else []
    if dialects and dialect not in dialects and f"gnu{dialect.removeprefix('c')}" not in dialects:
        raise SeastarIncrementalError(f"undeclared dialect {dialect!r} in profile {profile_id!r}")
    if modes and mode not in modes:
        raise SeastarIncrementalError(f"undeclared build mode {mode!r} in profile {profile_id!r}")
    mode_flags = list(modes.get(mode, []))
    seastar_flags = list(profile_defs.get("seastar_header_flags", ["-DSEASTAR_SCHEDULING_GROUPS_COUNT=16"]))
    defines = sorted(flag for flag in (*mode_flags, *seastar_flags) if flag.startswith(("-D", "-U")))
    return {
        "profile_id": profile_id,
        "os": profile_defs.get("os", "linux"),
        "architecture": profile_defs.get("architecture", "x86_64"),
        "target": profile_defs.get("target", "x86_64-unknown-linux-gnu"),
        "cpu": profile_defs.get("cpu", "x86-64-v3"),
        "dialect": dialect,
        "mode": mode,
        "flags": [*mode_flags, *seastar_flags],
        "defines": defines,
        "boundary_registry_sha256": boundary_registry_sha256,
    }


def compute_toolkit_identity(toolkit_root: Path | str | None = None) -> dict[str, Any]:
    """Pin the cpp-contracts toolchain lock and incremental verifier module digests."""
    tk = discover_toolkit(toolkit_root)
    if tk is None:
        if toolkit_root is not None:
            raise SeastarIncrementalError(f"explicit toolkit_root is missing, symlinked, or invalid: {toolkit_root}")
        return {
            "toolkit_present": False,
            "toolchain_lock_sha256": _canonical_digest({"mode": "standalone-no-toolkit"}),
            "incremental_module_sha256": _canonical_digest({"mode": "standalone-no-toolkit"}),
        }
    lock_path = tk / "environment/toolchain.lock.json"
    if lock_path.is_symlink() or not lock_path.is_file():
        raise SeastarIncrementalError("toolkit environment/toolchain.lock.json is missing or symlinked")
    lock_sha = _file_sha256(lock_path)
    inc_dir = tk / "cpp_contracts/incremental"
    inc_hashes: dict[str, str] = {}
    if inc_dir.is_dir() and not inc_dir.is_symlink():
        for pyfile in sorted(inc_dir.glob("*.py")):
            if pyfile.is_symlink():
                raise SeastarIncrementalError(f"refusing symlinked toolkit module: {pyfile}")
            inc_hashes[pyfile.name] = _file_sha256(pyfile)
    return {
        "toolkit_present": True,
        "toolchain_lock_sha256": lock_sha,
        "incremental_module_sha256": _canonical_digest(inc_hashes),
        "incremental_files": inc_hashes,
    }


def parse_seastar_sidecar(source_root: Path | str, source_relpath: str) -> dict[str, Any]:
    """Parse a real Seastar header/source and its adjacent ``.contracts.hpp`` sidecar.

    Returns source/sidecar SHA-256 digests, type-level preamble digest, and
    structured per-target contract blocks with real canonical ``clang:...`` IDs.
    """
    root = Path(source_root)
    sidecar_relpath = source_relpath + ".contracts.hpp"
    src_path = _ensure_regular_contained_file(root, source_relpath, label="Seastar source")
    sc_path = _ensure_regular_contained_file(root, sidecar_relpath, label="Seastar sidecar")

    src_bytes = src_path.read_bytes()
    sc_bytes = sc_path.read_bytes()
    src_sha = hashlib.sha256(src_bytes).hexdigest()
    sc_sha = hashlib.sha256(sc_bytes).hexdigest()
    sc_text = sc_bytes.decode("utf-8")

    # Split sidecar into preamble (symbolic types + //@ type invariants) and per-target blocks.
    raw_blocks = [chunk.strip() for chunk in sc_text.split("\n\n") if chunk.strip()]
    preamble_chunks: list[str] = []
    targets: list[dict[str, Any]] = []
    seen_profiles_by_tid: dict[str, set[str] | None] = {}

    for block in raw_blocks:
        lines = block.splitlines()
        target_name = None
        bind_payload = None
        status = None
        clauses: dict[str, list[str]] = {
            "requires": [],
            "ensures": [],
            "throws": [],
            "modifies": [],
            "antt": [],
            "ghost": [],
            "invariant": [],
        }
        decl_lines: list[str] = []
        for line in lines:
            m_t = TARGET_RE.match(line)
            if m_t:
                target_name = m_t.group(1).strip()
                continue
            m_b = BIND_RE.match(line)
            if m_b:
                try:
                    bind_payload = json.loads(m_b.group(1))
                except Exception as error:
                    raise SeastarIncrementalError(
                        f"{sidecar_relpath}: invalid JSON in //@ bind: {error}"
                    ) from error
                continue
            m_s = STATUS_RE.match(line)
            if m_s:
                status = m_s.group(1).strip()
                continue
            m_c = CLAUSE_RE.match(line)
            if m_c:
                clauses[m_c.group(1)].append(m_c.group(2).strip())
                continue
            if not line.lstrip().startswith("//"):
                decl_lines.append(line.strip())

        if target_name is None:
            preamble_chunks.append(block)
            continue
        if bind_payload is None or not isinstance(bind_payload, dict) or not isinstance(bind_payload.get("id"), str):
            raise SeastarIncrementalError(f"{sidecar_relpath}: target {target_name!r} missing valid //@ bind payload")
        if status not in VALID_ANNOTATION_STATUSES:
            raise SeastarIncrementalError(
                f"{sidecar_relpath}: target {target_name!r} has invalid //@ status {status!r}"
            )
        tid = bind_payload["id"]
        raw_bind_profiles = bind_payload.get("profiles")
        cur_profiles = (
            {str(k) for k in raw_bind_profiles.keys() if isinstance(k, str) and k}
            if isinstance(raw_bind_profiles, dict) and raw_bind_profiles
            else None
        )
        if tid in seen_profiles_by_tid:
            prev_profiles = seen_profiles_by_tid[tid]
            if prev_profiles is None or cur_profiles is None or (prev_profiles & cur_profiles):
                raise SeastarIncrementalError(f"{sidecar_relpath}: duplicate target_id {tid!r}")
            prev_profiles.update(cur_profiles)
        else:
            seen_profiles_by_tid[tid] = set(cur_profiles) if cur_profiles is not None else None

        owner = bind_payload.get("owner") if isinstance(bind_payload.get("owner"), dict) else {}
        if owner.get("file") and owner.get("file") != source_relpath:
            raise SeastarIncrementalError(
                f"{sidecar_relpath}: target {tid!r} owner.file {owner.get('file')!r} != {source_relpath!r}"
            )

        block_sha = hashlib.sha256(block.encode("utf-8")).hexdigest()
        targets.append({
            "target_id": tid,
            "qualified_name": target_name,
            "status": status,
            "bind": bind_payload,
            "profiles": sorted(cur_profiles) if cur_profiles is not None else [],
            "clauses": clauses,
            "declaration": " ".join(decl_lines),
            "block_sha256": block_sha,
            "owner": {
                "file": owner.get("file", source_relpath),
                "line": int(owner.get("line", 1)),
                "column": int(owner.get("column", 1)),
                "offset": int(owner.get("offset", 0)),
            },
        })

    if not targets:
        raise SeastarIncrementalError(f"{sidecar_relpath}: no contracted targets found")

    preamble_sha = hashlib.sha256("\n\n".join(preamble_chunks).encode("utf-8")).hexdigest()
    direct_includes = sorted(
        {
            "include/" + match
            for match in INCLUDE_RE.findall(src_bytes.decode("utf-8", errors="ignore"))
        }
    )

    return {
        "source_relpath": source_relpath,
        "sidecar_relpath": sidecar_relpath,
        "source_sha256": src_sha,
        "sidecar_sha256": sc_sha,
        "source_size_bytes": len(src_bytes),
        "sidecar_size_bytes": len(sc_bytes),
        "preamble_sha256": preamble_sha,
        "direct_includes": direct_includes,
        "targets": targets,
    }


def _candidate_exists_or_symlink(root: Path, relpath: str) -> bool:
    """Return True if any path component is a symlink or the target exists under root."""
    if not relpath or relpath.startswith("/") or "\\" in relpath:
        return False
    parts = Path(relpath).parts
    if ".." in parts or Path(relpath).as_posix() != relpath:
        return False
    cur = root
    for part in parts:
        cur = cur / part
        if cur.is_symlink():
            return True
    return cur.exists()


def _resolve_include_candidates(source_root: Path, current_relpath: str, text: str) -> list[str]:
    """Resolve all repository-contained ``#include`` targets (``<seastar/...>`` and relative ``"..."``)."""
    candidates: list[str] = []
    current_dir = posixpath.dirname(current_relpath)
    for delim, raw_target in ANY_INCLUDE_RE.findall(text):
        target = raw_target.strip()
        if not target or "\\" in target:
            continue
        cand: str | None = None
        if target.startswith("seastar/"):
            norm = posixpath.normpath("include/" + target)
            if norm.startswith("include/"):
                cand = norm
        elif delim == '"':
            norm = posixpath.normpath(posixpath.join(current_dir, target))
            if norm.startswith(("include/", "src/")):
                cand = norm
            elif norm.startswith("seastar/"):
                cand = posixpath.normpath("include/" + norm)
        if cand is not None and _candidate_exists_or_symlink(source_root, cand):
            candidates.append(cand)
    return candidates


def _trace_all_transitive_includes(
    source_root: Path,
    source_relpath: str,
    selected_sources_set: set[str],
    header_cache: dict[str, dict[str, Any]],
) -> tuple[list[str], list[str]]:
    """Trace ALL repository-contained transitive Seastar headers and pin their SHA-256 digests.

    Enforces ``_ensure_regular_contained_file`` on every reachable header so
    symlinked or path-escaping headers fail closed.

    Returns ``(selected_includes, all_transitive_headers)``.
    """
    seen: set[str] = {source_relpath}
    stack: list[str] = [source_relpath]
    selected_deps: set[str] = set()
    all_deps: set[str] = set()

    while stack:
        current = stack.pop()
        path = _ensure_regular_contained_file(source_root, current, label="transitive Seastar header")
        text = path.read_text(encoding="utf-8", errors="ignore")
        for candidate in _resolve_include_candidates(source_root, current, text):
            if candidate in seen:
                continue
            seen.add(candidate)
            cand_path = _ensure_regular_contained_file(source_root, candidate, label="transitive Seastar header")
            if candidate not in header_cache:
                raw = cand_path.read_bytes()
                header_cache[candidate] = {
                    "sha256": hashlib.sha256(raw).hexdigest(),
                    "size_bytes": len(raw),
                }
            if candidate != source_relpath:
                all_deps.add(candidate)
                if candidate in selected_sources_set:
                    selected_deps.add(candidate)
            stack.append(candidate)

    return sorted(selected_deps), sorted(all_deps)


def _method_short_name(qualified_name: str) -> str:
    stem = qualified_name.split("(", 1)[0].strip()
    if "::" in stem:
        return stem.rsplit("::", 1)[1]
    return stem


def _owner_class_prefix(qualified_name: str) -> str:
    stem = qualified_name.split("(", 1)[0].strip()
    if "::" in stem:
        return stem.rsplit("::", 1)[0]
    return ""


def _extract_cpp_body_slice(src_text: str, offset: int, *, max_scan: int = 16384) -> str:
    """Extract the brace-balanced C++ function body starting near ``offset``."""
    if offset < 0 or offset >= len(src_text):
        return ""
    end_limit = min(len(src_text), offset + max_scan)
    i = offset
    # Find opening '{' before a terminating ';' (declaration without inline body).
    depth = 0
    started = False
    start_idx = offset
    in_line_comment = False
    in_block_comment = False
    in_string = False
    in_char = False
    escape = False
    while i < end_limit:
        ch = src_text[i]
        nxt = src_text[i + 1] if i + 1 < end_limit else ""
        if in_line_comment:
            if ch == "\n":
                in_line_comment = False
            i += 1
            continue
        if in_block_comment:
            if ch == "*" and nxt == "/":
                in_block_comment = False
                i += 2
                continue
            i += 1
            continue
        if in_string:
            if escape:
                escape = False
            elif ch == "\\":
                escape = True
            elif ch == '"':
                in_string = False
            i += 1
            continue
        if in_char:
            if escape:
                escape = False
            elif ch == "\\":
                escape = True
            elif ch == "'":
                in_char = False
            i += 1
            continue
        if ch == "/" and nxt == "/":
            in_line_comment = True
            i += 2
            continue
        if ch == "/" and nxt == "*":
            in_block_comment = True
            i += 2
            continue
        if ch == '"':
            in_string = True
            i += 1
            continue
        if ch == "'":
            in_char = True
            i += 1
            continue
        if not started:
            if ch == ";":
                return src_text[offset : i + 1]
            if ch == "{":
                started = True
                start_idx = i
                depth = 1
        else:
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0:
                    return src_text[start_idx : i + 1]
        i += 1
    return src_text[offset:end_limit]


def _extract_class_inheritance(src_text: str) -> dict[str, set[str]]:
    """Map unqualified derived class name -> set of unqualified base class names in a header."""
    inherits: dict[str, set[str]] = {}
    for cls_name, base_clause in CLASS_INHERIT_RE.findall(src_text):
        bases: set[str] = set()
        for part in base_clause.split(","):
            tokens = re.findall(r"[A-Za-z_][A-Za-z0-9_]*", part)
            filtered = [tok for tok in tokens if tok not in {"public", "private", "protected", "virtual", "seastar", "internal"}]
            if filtered:
                bases.add(filtered[-1])
        if bases:
            inherits.setdefault(cls_name, set()).update(bases)
    return inherits


def _build_target_dependencies(
    source_root: Path,
    parsed_files: dict[str, dict[str, Any]],
    transitive_selected_includes: dict[str, list[str]],
    selected_targets_by_file: dict[str, list[dict[str, Any]]],
    *,
    incomplete_closure_targets: set[str],
) -> dict[str, tuple[list[dict[str, Any]], bool]]:
    """Derive deterministic, conservative internal dependency edges from Seastar headers and sidecars.

    1. Cross-header dependencies: when file A transitively ``#include``s selected
       file B, targets in A depend on B's anchor target in the graph AND fold
       B's full ``source_sha256`` + ``sidecar_sha256`` into ``dependency_fingerprint``
       so editing ANY target in B (anchor or non-anchor) conservatively widens to A.
    2. Intra-header dependencies:
       a) Contract-clause method calls (``obj.method()``, including ``self.`` and
          free-function parameter receivers like ``g.is_closed()``).
       b) C++ source body call scanning (brace-balanced body from ``owner.offset``).
       c) Conservative domain-class widening for same-header free functions,
          combinators (e.g. ``with_gate``, ``try_with_gate``, ``invoke_func_with_gate``),
          lambdas, nested classes (e.g. ``gate::holder`` -> ``gate``), and derived
          classes (e.g. ``named_gate`` -> ``gate``).
    No internal dependency is ever marked ``used_as_axiom=True``.
    """
    anchor_by_file: dict[str, dict[str, Any]] = {}
    for relpath, tlist in selected_targets_by_file.items():
        if tlist:
            anchor_by_file[relpath] = min(tlist, key=lambda t: (t["qualified_name"], t["target_id"]))

    result: dict[str, tuple[list[dict[str, Any]], bool]] = {}
    for relpath, tlist in selected_targets_by_file.items():
        src_path = _ensure_regular_contained_file(source_root, relpath, label="Seastar source")
        src_text = src_path.read_text(encoding="utf-8", errors="ignore")
        inheritance = _extract_class_inheritance(src_text)

        # Index same-file methods by (owner_class_prefix, short_name) and by short_name.
        by_class_method: dict[tuple[str, str], list[dict[str, Any]]] = {}
        by_short_name: dict[str, list[dict[str, Any]]] = {}
        methods_by_class: dict[str, list[dict[str, Any]]] = {}
        short_to_full_classes: dict[str, set[str]] = {}

        for t in sorted(tlist, key=lambda x: x["target_id"]):
            owner_cls = _owner_class_prefix(t["qualified_name"])
            short_m = _method_short_name(t["qualified_name"])
            by_class_method.setdefault((owner_cls, short_m), []).append(t)
            if short_m and not short_m.startswith(("operator", "~")):
                by_short_name.setdefault(short_m, []).append(t)
            # Identify real domain classes (not bare namespace prefixes like seastar / seastar::internal,
            # not anonymous lambdas, and not pure exception classes).
            if (
                owner_cls
                and owner_cls not in {"seastar", "seastar::internal", "seastar::compat", "seastar::memory"}
                and "(lambda at " not in owner_cls
                and not owner_cls.endswith("_exception")
            ):
                methods_by_class.setdefault(owner_cls, []).append(t)
                cls_short = owner_cls.rsplit("::", 1)[-1].split("<", 1)[0]
                if cls_short:
                    short_to_full_classes.setdefault(cls_short, set()).add(owner_cls)

        def _add_dep(deps_map: dict[str, dict[str, Any]], caller_tid: str, callee: dict[str, Any]) -> None:
            ctid = callee["target_id"]
            if ctid == caller_tid:
                return
            deps_map[ctid] = {
                "target_id": ctid,
                "qualified_name": callee["qualified_name"],
                "kind": "internal",
                "status": "extracted",
                "used_as_axiom": False,
            }

        included_files = transitive_selected_includes.get(relpath, [])
        for t in tlist:
            tid = t["target_id"]
            qname = t["qualified_name"]
            sig = str(t["bind"].get("canonical_signature", ""))
            owner_cls = _owner_class_prefix(qname)
            deps_map: dict[str, dict[str, Any]] = {}

            # 1. Cross-header anchor edge for every transitively included selected header.
            for inc_file in included_files:
                anchor = anchor_by_file.get(inc_file)
                if anchor is not None:
                    _add_dep(deps_map, tid, anchor)

            # 2a. Intra-header contract clause method references (self.m(), g.m(), etc.).
            clause_text = " ".join(
                item
                for bucket in ("requires", "ensures", "throws")
                for item in t["clauses"].get(bucket, ())
            )
            for called_method in sorted(set(DOT_METHOD_CALL_RE.findall(clause_text))):
                matched = by_class_method.get((owner_cls, called_method), [])
                if not matched:
                    matched = by_short_name.get(called_method, [])
                for callee in matched:
                    _add_dep(deps_map, tid, callee)

            # 2b. Intra-header C++ source body call scanning.
            body_slice = _extract_cpp_body_slice(src_text, int(t["owner"].get("offset", 0)))
            if body_slice:
                for ident in sorted(set(IDENT_CALL_RE.findall(body_slice))):
                    if ident in {"if", "for", "while", "switch", "return", "sizeof", "alignof", "decltype", "static_assert"}:
                        continue
                    matched = by_class_method.get((owner_cls, ident), [])
                    if not matched:
                        matched = by_short_name.get(ident, [])
                    # Keep precision reasonable: avoid linking generic names with >8 unrelated overloads
                    # unless they belong to the same owner class.
                    if len(matched) <= 8 or by_class_method.get((owner_cls, ident)):
                        for callee in matched:
                            _add_dep(deps_map, tid, callee)

            # 2c. Conservative intra-header domain-class widening for free functions,
            # combinators, lambdas, nested classes, and derived classes in the same header.
            is_free_or_lambda = (
                owner_cls in {"", "seastar", "seastar::internal", "seastar::compat", "seastar::memory"}
                or "(lambda at " in qname
            )
            referenced_classes: set[str] = set()
            if is_free_or_lambda:
                searchable = f"{qname} {sig} {clause_text}"
                for cls_short, full_classes in short_to_full_classes.items():
                    # Match either whole identifier or snake_case suffix like with_gate / invoke_func_with_gate.
                    if re.search(rf"(?:^|[^A-Za-z0-9]){re.escape(cls_short)}(?:$|[^A-Za-z0-9])", searchable) or (
                        f"_{cls_short}" in searchable.lower()
                    ):
                        referenced_classes.update(full_classes)
            else:
                # Nested class (e.g. seastar::gate::holder -> seastar::gate)
                parts = owner_cls.split("::")
                for depth_i in range(2, len(parts)):
                    parent_cls = "::".join(parts[:depth_i])
                    if parent_cls in methods_by_class:
                        referenced_classes.add(parent_cls)
                # Derived class (e.g. seastar::named_gate : public gate -> seastar::gate)
                own_short = owner_cls.rsplit("::", 1)[-1].split("<", 1)[0]
                for base_short in inheritance.get(own_short, ()):
                    referenced_classes.update(short_to_full_classes.get(base_short, ()))

            for ref_cls in sorted(referenced_classes):
                for callee in methods_by_class.get(ref_cls, ()):
                    _add_dep(deps_map, tid, callee)

            closure_complete = tid not in incomplete_closure_targets
            deps_list = [deps_map[k] for k in sorted(deps_map)]
            if not closure_complete:
                deps_list.append({
                    "target_id": "",
                    "qualified_name": "unresolved::external_callee",
                    "kind": "unresolved",
                    "status": "incomplete",
                    "used_as_axiom": False,
                })
            if tid in result:
                raise SeastarIncrementalError(
                    f"duplicate active target_id {tid!r} while computing profile-scoped dependencies"
                )
            result[tid] = (deps_list, closure_complete)
    return result


def extract_seastar_incremental_bundle(
    source_root: Path | str,
    *,
    profile_ids: tuple[str, ...] = ("c++23-dev",),
    sources: tuple[str, ...] = DEFAULT_SEASTAR_SOURCES,
    include_companions: bool = False,
    strategy: str = "async",
    toolkit_root: Path | str | None = None,
    progress_premises: Any = None,
    max_targets_per_file: int | None = None,
    incomplete_closure_targets: tuple[str, ...] = (),
) -> tuple[dict[str, Any], dict[str, Any]]:
    """Extract a normalized incremental verification bundle from real Seastar headers and sidecars.

    Returns ``(bundle, extraction_metadata)`` where ``bundle`` conforms directly
    to ``cpp_contracts.incremental`` selection/replay schemas and
    ``extraction_metadata`` holds pinned file, sidecar, transitive-header,
    boundary, and toolkit digests.
    """
    inc = _require_incremental()
    if strategy not in inc["VALID_STRATEGIES"]:
        raise SeastarIncrementalError(f"unknown verification strategy: {strategy!r}")
    if not profile_ids:
        raise SeastarIncrementalError("at least one Seastar profile_id is required")
    if len(set(profile_ids)) != len(profile_ids):
        raise SeastarIncrementalError("duplicate profile_ids are not allowed")
    if max_targets_per_file is not None and (type(max_targets_per_file) is not int or max_targets_per_file < 1):
        raise SeastarIncrementalError(
            f"max_targets_per_file must be None or a positive integer, got {max_targets_per_file!r}"
        )

    root = Path(source_root)
    if root.is_symlink() or not root.is_dir():
        raise SeastarIncrementalError(f"source_root must be a regular directory: {source_root}")

    registry, registry_sha = load_boundary_registry(root)
    profile_defs = load_profile_definitions(root, toolkit_root=toolkit_root)
    tk_identity = compute_toolkit_identity(toolkit_root=toolkit_root)

    effective_sources = list(sources)
    if include_companions:
        for comp in DEFAULT_SEASTAR_COMPANIONS:
            if comp not in effective_sources and (root / comp).is_file():
                effective_sources.append(comp)
    selected_sources_set = set(effective_sources)

    parsed_files: dict[str, dict[str, Any]] = {}
    transitive_selected_includes: dict[str, list[str]] = {}
    transitive_all_includes: dict[str, list[str]] = {}
    transitive_header_cache: dict[str, dict[str, Any]] = {}
    seen_profiles_across_files: dict[str, set[str] | None] = {}
    seen_sidecar_by_tid: dict[str, str] = {}
    for relpath in effective_sources:
        parsed = parse_seastar_sidecar(root, relpath)
        parsed_files[relpath] = parsed
        for t in parsed["targets"]:
            tid = t["target_id"]
            t_profiles = t.get("profiles") or []
            cur_profiles: set[str] | None = set(t_profiles) if t_profiles else None
            if tid in seen_profiles_across_files:
                prev_profiles = seen_profiles_across_files[tid]
                if prev_profiles is None or cur_profiles is None or (prev_profiles & cur_profiles):
                    raise SeastarIncrementalError(
                        f"{parsed['sidecar_relpath']}: overlapping duplicate target_id {tid!r} "
                        f"(previously bound in {seen_sidecar_by_tid[tid]})"
                    )
                prev_profiles.update(cur_profiles)
            else:
                seen_profiles_across_files[tid] = set(cur_profiles) if cur_profiles is not None else None
                seen_sidecar_by_tid[tid] = parsed["sidecar_relpath"]
        sel_incs, all_incs = _trace_all_transitive_includes(
            root, relpath, selected_sources_set, transitive_header_cache
        )
        transitive_selected_includes[relpath] = sel_incs
        transitive_all_includes[relpath] = all_incs

    raw_premises = DEFAULT_PROGRESS_PREMISES if progress_premises is None else progress_premises
    global_premises, per_target_premises = inc["normalize_progress_premises"](raw_premises)

    toolchain_obj = {
        "toolchain_lock_sha256": tk_identity["toolchain_lock_sha256"],
        "incremental_module_sha256": tk_identity["incremental_module_sha256"],
        "boundary_registry_sha256": registry_sha,
        "boundary_registry_entries": len(registry["entries"]),
    }
    frontend_impl = {
        "name": "seastar-sidecar-incremental-extractor",
        "version": 1,
        "semantics": SEASTAR_SEMANTICS,
    }
    frontend_obj = {
        "name": "seastar-sidecar-extractor",
        "implementation": frontend_impl,
        "compiler_identity": toolchain_obj,
    }
    compiler_fp = _canonical_digest(toolchain_obj)
    frontend_fp = _canonical_digest(frontend_impl)

    profiles_list: list[dict[str, Any]] = []
    profile_configs_map: dict[str, dict[str, Any]] = {}
    for pid in profile_ids:
        cfg = build_profile_configuration(
            pid, profile_defs, boundary_registry_sha256=registry_sha
        )
        profile_configs_map[pid] = cfg
        profile_cfg_fp = _canonical_digest(cfg)
        units: list[dict[str, Any]] = []

        profile_targets_by_file: dict[str, list[dict[str, Any]]] = {}
        for relpath in effective_sources:
            active_targets = [
                t
                for t in parsed_files[relpath]["targets"]
                if not (t.get("profiles") or []) or pid in t["profiles"]
            ]
            if max_targets_per_file is not None:
                active_targets = active_targets[:max_targets_per_file]
            profile_targets_by_file[relpath] = active_targets

        deps_by_target = _build_target_dependencies(
            root,
            parsed_files,
            transitive_selected_includes,
            profile_targets_by_file,
            incomplete_closure_targets=set(incomplete_closure_targets),
        )

        for relpath in effective_sources:
            parsed = parsed_files[relpath]
            inc_selected_digests = [
                {
                    "path": inc_rel,
                    "source_sha256": parsed_files[inc_rel]["source_sha256"],
                    "sidecar_sha256": parsed_files[inc_rel]["sidecar_sha256"],
                }
                for inc_rel in transitive_selected_includes[relpath]
            ]
            inc_all_header_digests = [
                {
                    "path": inc_rel,
                    "sha256": transitive_header_cache[inc_rel]["sha256"],
                }
                for inc_rel in transitive_all_includes[relpath]
            ]
            transitive_headers_sha = _canonical_digest({
                "selected": inc_selected_digests,
                "all_headers": inc_all_header_digests,
            })

            for target in profile_targets_by_file[relpath]:
                tid = target["target_id"]
                qname = target["qualified_name"]
                deps, closure_ok = deps_by_target[tid]
                assumptions, matched_boundaries = _boundary_assumptions_for_target(registry, relpath, qname)
                unit_premises = sorted(set(global_premises) | set(per_target_premises.get(tid, ())))

                source_fp = _canonical_digest({
                    "source_relpath": relpath,
                    "source_sha256": parsed["source_sha256"],
                    "owner": target["owner"],
                })
                contract_fp = _canonical_digest({
                    "sidecar_relpath": parsed["sidecar_relpath"],
                    "preamble_sha256": parsed["preamble_sha256"],
                    "block_sha256": target["block_sha256"],
                    "status": target["status"],
                })
                dep_fp = _canonical_digest({
                    "direct_includes": parsed["direct_includes"],
                    "transitive_selected_includes": inc_selected_digests,
                    "transitive_all_headers": inc_all_header_digests,
                    "dependencies": deps,
                })
                ir_fp = _canonical_digest({
                    "source_fingerprint": source_fp,
                    "profile_id": pid,
                    "canonical_signature": target["bind"].get("canonical_signature", ""),
                    "declaration": target["declaration"],
                })

                source_receipt = {
                    "language": "cpp",
                    "strategy": strategy,
                    "source_file": relpath,
                    "sidecar_file": parsed["sidecar_relpath"],
                    "source_file_sha256": parsed["source_sha256"],
                    "sidecar_preamble_sha256": parsed["preamble_sha256"],
                    "target_block_sha256": target["block_sha256"],
                    "transitive_headers_sha256": transitive_headers_sha,
                    "canonical_signature": target["bind"].get("canonical_signature", qname),
                    "boundary_registry_sha256": registry_sha,
                    "matched_boundaries": matched_boundaries,
                    "observing_contexts": [pid],
                }

                units.append({
                    "target_id": tid,
                    "qualified_name": qname,
                    "language": "cpp",
                    "profile_id": pid,
                    "extraction_status": "extracted",
                    "closure_status": "extracted" if closure_ok else "incomplete",
                    "parameters": [],
                    "result_type": {"kind": "opaque"},
                    "assumptions": assumptions,
                    "source": {"begin": target["owner"]},
                    "contract": {
                        "status": target["status"],
                        "contract_fingerprint": contract_fp,
                        "models": {
                            "antt_decls": target["clauses"]["antt"],
                            "ghost": target["clauses"]["ghost"],
                            "matched_boundaries": matched_boundaries,
                        },
                        "clauses": target["clauses"],
                    },
                    "freshness": {
                        "source_fingerprint": source_fp,
                        "contract_fingerprint": contract_fp,
                        "ir_fingerprint": ir_fp,
                        "dependency_fingerprint": dep_fp,
                        "profile_input_fingerprint": profile_cfg_fp,
                        "compiler_fingerprint": compiler_fp,
                        "frontend_fingerprint": frontend_fp,
                    },
                    "source_receipt": source_receipt,
                    "dependencies": deps,
                    "dependency_closure_complete": closure_ok,
                    "progress_premises": unit_premises,
                })

        profiles_list.append({
            "id": pid,
            "status": "extracted",
            "reason": None,
            "input_fingerprint": profile_cfg_fp,
            "bind_profile_input_fingerprint": True,
            "configuration": cfg,
            "units": units,
        })

    bundle = {
        "schema_version": 1,
        "kind": "normalized-strategy-input",
        "semantics": SEASTAR_SEMANTICS,
        "language": "cpp",
        "strategy": strategy,
        "source_root": "/source",
        "frontend": frontend_obj,
        "toolchain": toolchain_obj,
        "profiles": profiles_list,
        "metadata": {
            "progress_premises": global_premises,
            "per_target_progress_premises": per_target_premises,
            "boundary_registry_sha256": registry_sha,
        },
    }

    pinned_nonselected_transitive = {
        hdr_rel: dict(transitive_header_cache[hdr_rel])
        for hdr_rel in sorted(transitive_header_cache)
        if hdr_rel not in selected_sources_set
    }

    extraction_metadata = {
        "sources": {
            relpath: {
                "sha256": parsed_files[relpath]["source_sha256"],
                "size_bytes": parsed_files[relpath]["source_size_bytes"],
            }
            for relpath in effective_sources
        },
        "sidecars": {
            parsed_files[relpath]["sidecar_relpath"]: {
                "sha256": parsed_files[relpath]["sidecar_sha256"],
                "size_bytes": parsed_files[relpath]["sidecar_size_bytes"],
            }
            for relpath in effective_sources
        },
        "transitive_headers": pinned_nonselected_transitive,
        "boundary_registry": {
            "path": BOUNDARY_REGISTRY_RELPATH,
            "sha256": registry_sha,
            "entry_count": len(registry["entries"]),
        },
        "toolkit": tk_identity,
        "profile_ids": list(profile_ids),
        "profile_configurations": profile_configs_map,
        "selected_sources": effective_sources,
        "max_targets_per_file": max_targets_per_file,
    }
    return bundle, extraction_metadata


def _default_unit_checker(
    profile_id: str,
    unit: dict[str, Any],
    key_info: dict[str, Any],
    *,
    proof_scope: str,
) -> dict[str, Any]:
    """Deterministic source-contract checker for Seastar targets.

    In ``proof_scope="source-contracts"``, checks sidecar binding/clause
    well-formedness and emits checked ``source_contract`` receipts while
    strictly retaining ``outcome="unproved"`` (never conflating annotation
    readiness with a full proof!).

    In ``proof_scope="full"``, callers must supply a concrete full-proof
    checker; the default checker fails closed with ``outcome="unproved"``
    unless checked MIR artifacts are produced by an explicit proof driver.
    """
    sc_log_sha = _canonical_digest({
        "check": "seastar-source-contract",
        "profile_id": profile_id,
        "target_id": unit["target_id"],
        "proof_input_key": key_info["key"],
        "contract_fingerprint": unit["freshness"]["contract_fingerprint"],
    })
    kernel_log_sha = _canonical_digest({
        "check": "seastar-source-contract-kernel",
        "profile_id": profile_id,
        "target_id": unit["target_id"],
        "theorem_digest": key_info["theorem_digest"],
    })
    clauses = (unit.get("contract") or {}).get("clauses") or {}
    has_clauses = any(clauses.get(k) for k in ("requires", "ensures", "throws", "modifies"))
    sc_status = "checked" if has_clauses else "unproved"

    checks = {
        "source_contract": {"status": sc_status, "log_sha256": sc_log_sha},
        "source_contract_kernel": {"status": sc_status, "log_sha256": kernel_log_sha},
        "ir_to_rattle_mir": {"status": "unproved", "retained_artifacts": None},
        "backend_action_graph": {"status": "unproved", "selected_verdict": None},
    }
    return {
        "outcome": "unproved",
        "checks": checks,
        "generated_inputs": {
            "source_file": unit["source_receipt"]["source_file"],
            "sidecar_file": unit["source_receipt"]["sidecar_file"],
            "proof_input_key": key_info["key"],
        },
        "obligations": {
            "source_contract": f"{unit['source_receipt']['sidecar_file']}#{unit['target_id']}",
            "ir_to_rattle_mir": None,
        },
    }


def _seastar_stage_summary(unit: dict[str, Any], checks: dict[str, Any], proof_scope: str) -> dict[str, Any]:
    s2m_status = (
        "checked"
        if unit.get("extraction_status") == "extracted" and unit.get("closure_status") == "extracted"
        else str(unit.get("closure_status") or unit.get("extraction_status") or "incomplete")
    )
    sc = checks.get("source_contract") or {}
    sck = checks.get("source_contract_kernel") or {}
    sc_status = "checked" if (sc.get("status") == "checked" and sck.get("status") == "checked") else "unproved"
    mir = checks.get("ir_to_rattle_mir") or {}
    bag = checks.get("backend_action_graph") or {}
    mir_status = (
        "checked"
        if (proof_scope == "full" and mir.get("status") == "checked" and bag.get("status") == "checked")
        else "unproved"
    )
    return {
        "source_to_model": {
            "status": s2m_status,
            "language": "cpp",
            "closure_status": unit.get("closure_status", "incomplete"),
            "receipt": unit["source_receipt"],
        },
        "source_contract": {
            "status": sc_status,
            "elaboration": sc.get("status"),
            "kernels": sck.get("status"),
            "contract_fingerprint": unit["freshness"]["contract_fingerprint"],
            "kernel_log_sha256": sck.get("log_sha256"),
        },
        "ir_to_rattle_mir": {
            "status": mir_status,
            "mir_check": mir.get("status"),
            "action_graph": bag.get("status"),
            "retained_artifacts": mir.get("retained_artifacts"),
            "selected_verdict": bag.get("selected_verdict"),
        },
    }


def _build_seastar_index(
    bundle: dict[str, Any],
    selection: dict[str, Any],
    report: dict[str, Any],
) -> dict[str, Any]:
    outcome_by_pt: dict[tuple[str, str], str] = {}
    sc_status_by_pt: dict[tuple[str, str], str | None] = {}
    for prof in report["profiles"]:
        for fn in prof["functions"]:
            pt = (prof["id"], fn["target_id"])
            outcome_by_pt[pt] = fn["outcome"]
            sc_status_by_pt[pt] = (fn.get("evidence_stages") or {}).get("source_contract", {}).get("status")

    profiles_map: dict[str, Any] = {}
    for prof in bundle["profiles"]:
        pid = prof["id"]
        sel = selection["profiles"][pid]
        units_map: dict[str, Any] = {}
        for unit in prof["units"]:
            tid = unit["target_id"]
            key_info = sel["proof_input_keys"][tid]
            units_map[tid] = {
                "target_id": tid,
                "qualified_name": unit["qualified_name"],
                "proof_input_key": key_info["key"],
                "base_key": key_info["base_key"],
                "theorem_digest": key_info["theorem_digest"],
                "source_fingerprint": unit["freshness"]["source_fingerprint"],
                "contract_fingerprint": unit["freshness"]["contract_fingerprint"],
                "ir_fingerprint": unit["freshness"]["ir_fingerprint"],
                "dependency_fingerprint": unit["freshness"]["dependency_fingerprint"],
                "macro_template_fingerprint": key_info["macro_template_fingerprint"],
                "model_fingerprint": key_info["model_fingerprint"],
                "assumptions": key_info["assumptions"],
                "progress_premises": key_info["progress_premises"],
                "outcome": outcome_by_pt.get((pid, tid), "unproved"),
                "source_contract_status": sc_status_by_pt.get((pid, tid)),
            }
        profiles_map[pid] = {
            "status": prof["status"],
            "input_fingerprint": prof.get("input_fingerprint"),
            "configuration_fingerprint": _canonical_digest(prof["configuration"]),
            "units": units_map,
        }
    return {
        "schema_version": 1,
        "kind": "incremental-verification-index",
        "language": "cpp",
        "strategy": selection["strategy"],
        "progress_premises": selection["progress_premises"],
        "global_env_fingerprint": selection["global_env_fingerprint"],
        "dependency_graph": selection["dependency_graph"],
        "profiles": profiles_map,
    }


def _load_previous_index(previous_index: dict[str, Any] | Path | str | None) -> dict[str, Any] | None:
    if previous_index is None:
        return None
    if isinstance(previous_index, (str, Path)):
        path = Path(previous_index)
        if path.is_symlink() or not path.is_file():
            return None
        try:
            loaded = json.loads(path.read_text(encoding="utf-8"))
        except Exception:
            return None
        if (
            isinstance(loaded, dict)
            and loaded.get("kind") == "incremental-verification-index"
            and loaded.get("schema_version") == 1
        ):
            return loaded
        return None
    if (
        isinstance(previous_index, dict)
        and previous_index.get("kind") == "incremental-verification-index"
        and previous_index.get("schema_version") == 1
    ):
        return previous_index
    return None


def _compute_report_status(report: dict[str, Any], proof_scope: str) -> str:
    if proof_scope != "full":
        return "unproved"
    all_fns = [fn for p in report["profiles"] for fn in p["functions"]]
    if not all_fns:
        return "incomplete"
    if any(p["status"] != "checked" for p in report["profiles"]):
        return "incomplete"
    outcomes = {fn["outcome"] for fn in all_fns}
    if "tool-error" in outcomes:
        return "tool-error"
    if "violated" in outcomes:
        return "violated"
    if outcomes <= {"proved", "conditional"} and all(fn["annotation_status"] == "ready" for fn in all_fns):
        if "conditional" in outcomes or report.get("external_assumptions"):
            return "conditional"
        return "proved"
    return "unproved"


def run_seastar_incremental_pass(
    source_root: Path | str,
    *,
    evidence_store: Path | str,
    output_dir: Path | str,
    previous_index: dict[str, Any] | Path | str | None = None,
    profile_ids: tuple[str, ...] = ("c++23-dev",),
    sources: tuple[str, ...] = DEFAULT_SEASTAR_SOURCES,
    include_companions: bool = False,
    strategy: str = "async",
    proof_scope: str = "source-contracts",
    toolkit_root: Path | str | None = None,
    progress_premises: Any = None,
    unit_checker: Callable[[str, dict[str, Any], dict[str, Any]], dict[str, Any]] | None = None,
    max_workers: int = 2,
    allow_modular_summary_reuse: bool = False,
    max_targets_per_file: int | None = None,
    incomplete_closure_targets: tuple[str, ...] = (),
) -> tuple[dict[str, Any], dict[str, Any], dict[str, Any]]:
    """Run a single Seastar incremental verification pass (cold, warm, or edited-incremental).

    Uses ``cpp_contracts.incremental`` for conservative affected-contract
    selection, immutable checked-evidence lookup/storage, and replay bundle
    packaging. Writes outputs strictly to ``output_dir`` and ``evidence_store``
    (never mutating ``source_root``, safe on ``:ro`` container mounts).
    """
    inc = _require_incremental()
    if proof_scope not in VALID_PROOF_SCOPES:
        raise SeastarIncrementalError(f"unknown proof_scope: {proof_scope!r}")
    if type(max_workers) is not int or not (1 <= max_workers <= 16):
        raise SeastarIncrementalError("max_workers must be an integer between 1 and 16")

    out_path = Path(output_dir).resolve()
    if out_path.exists():
        raise SeastarIncrementalError(f"output_dir must be fresh: {out_path}")
    raw_store = Path(evidence_store)
    if raw_store.is_symlink():
        raise SeastarIncrementalError("evidence_store must not be a symlink")
    store_resolved = raw_store.resolve()
    if (
        store_resolved == out_path
        or store_resolved.is_relative_to(out_path)
        or out_path.is_relative_to(store_resolved)
    ):
        raise SeastarIncrementalError("evidence_store must be strictly separate from output_dir")
    out_path.mkdir(parents=True)

    t_total_start = time.perf_counter()

    t_ext_start = time.perf_counter()
    bundle, extraction_meta = extract_seastar_incremental_bundle(
        source_root,
        profile_ids=profile_ids,
        sources=sources,
        include_companions=include_companions,
        strategy=strategy,
        toolkit_root=toolkit_root,
        progress_premises=progress_premises,
        max_targets_per_file=max_targets_per_file,
        incomplete_closure_targets=incomplete_closure_targets,
    )
    extraction_wall = time.perf_counter() - t_ext_start
    inputs_fingerprint = _canonical_digest(bundle)

    tool_identity = {
        "driver": "seastar-incremental-proof",
        "proof_scope": proof_scope,
        "toolchain_lock_sha256": extraction_meta["toolkit"]["toolchain_lock_sha256"],
        "incremental_module_sha256": extraction_meta["toolkit"]["incremental_module_sha256"],
        "boundary_registry_sha256": extraction_meta["boundary_registry"]["sha256"],
    }
    verifier_identity = {
        "name": "contracts/ci/incremental_proof.py",
        "module_sha256": _file_sha256(Path(__file__).resolve()),
    }
    verifier_identity["fingerprint"] = _canonical_digest(verifier_identity)

    prev_idx = _load_previous_index(previous_index)
    global_premises = list(bundle["metadata"]["progress_premises"])
    per_target_premises = dict(bundle["metadata"]["per_target_progress_premises"])
    strategy_identity = {"name": strategy, "semantics": SEASTAR_SEMANTICS}

    t_sel_start = time.perf_counter()
    selection = inc["select_affected_contracts"](
        bundle,
        prev_idx,
        tool_identity=tool_identity,
        verifier_identity=verifier_identity,
        proof_scope=proof_scope,
        strategy=strategy,
        strategy_identity=strategy_identity,
        progress_premises={"__global__": global_premises, **per_target_premises},
        allow_modular_summary_reuse=allow_modular_summary_reuse,
    )
    selection_wall = time.perf_counter() - t_sel_start

    all_assumptions = sorted({
        assumption
        for prof in bundle["profiles"]
        for unit in prof["units"]
        for assumption in unit["assumptions"]
    })

    report: dict[str, Any] = {
        "schema_version": 1,
        "kind": "checked-verification" if proof_scope == "full" else "source-contract-assessment",
        "language": "cpp",
        "status": "unproved",
        "proof_scope": proof_scope,
        "trusted_components": [
            "Seastar adjacent .contracts.hpp sidecar extraction",
            "contracts/boundaries/impossible-and-trusted.json (#219)",
            "cpp_contracts.incremental selection, evidence store, and replay verifier",
        ],
        "external_assumptions": all_assumptions,
        "progress": {
            "status": "unproved",
            "discharged_by_safety": False,
            "premises": global_premises,
            **({"per_target_premises": per_target_premises} if per_target_premises else {}),
        },
        "inputs_fingerprint": inputs_fingerprint,
        "verifier": verifier_identity,
        "backend": {"name": "seastar-incremental-ci", "proof_scope": proof_scope},
        "tools": tool_identity,
        "strategy": strategy_identity,
        "profiles": [],
    }

    cache_hits = 0
    cache_misses = 0
    skipped_non_ready = 0
    miss_reasons: dict[str, str] = {}
    reused_targets: list[list[str]] = []
    reproved_targets: list[list[str]] = []
    work_items: list[tuple[str, dict[str, Any], dict[str, Any], dict[str, Any], dict[str, Any]]] = []
    pending_stores: list[tuple[str, dict[str, Any], dict[str, Any], dict[str, Any], dict[str, Any]]] = []
    profile_cfg_fps = {p["id"]: _canonical_digest(p["configuration"]) for p in bundle["profiles"]}
    profile_configs = {p["id"]: p["configuration"] for p in bundle["profiles"]}

    for prof in bundle["profiles"]:
        pid = prof["id"]
        p_sel = selection["profiles"][pid]
        reusable_set = set(p_sel["reusable_candidates"])
        p_report: dict[str, Any] = {
            "id": pid,
            "status": "checked" if prof["status"] == "extracted" else prof["status"],
            "reason": prof.get("reason"),
            "configuration": prof["configuration"],
            "functions": [],
        }
        report["profiles"].append(p_report)

        for unit in prof["units"]:
            tid = unit["target_id"]
            key_info = p_sel["proof_input_keys"][tid]
            binding = {
                "profile_id": pid,
                "profile_configuration": prof["configuration"],
                "target_id": tid,
                "qualified_name": unit["qualified_name"],
                "proof_input_key": key_info["key"],
                "theorem_digest": key_info["theorem_digest"],
                "strategy": strategy,
                "external_assumptions": list(unit["assumptions"]),
                "progress_premises": list(key_info["progress_premises"]),
                "source_receipt": unit["source_receipt"],
                "freshness": unit["freshness"],
            }
            binding["fingerprint"] = _canonical_digest(binding)
            item: dict[str, Any] = {
                "target_id": tid,
                "qualified_name": unit["qualified_name"],
                "language": "cpp",
                "source": unit["source"]["begin"],
                "annotation_status": unit["contract"]["status"],
                "binding": binding,
                "proof_input_key": key_info["key"],
                "cache_status": "miss",
                "reused": False,
                "outcome": "unproved",
                "checks": {},
                "evidence_stages": _seastar_stage_summary(unit, {}, proof_scope),
                "progress": {
                    "status": "unproved",
                    "discharged_by_safety": False,
                    "premises": list(key_info["progress_premises"]),
                },
            }
            p_report["functions"].append(item)

            if unit["contract"]["status"] != "ready":
                skipped_non_ready += 1
                item["reason"] = "contract is pending"
                continue
            if unit["closure_status"] != "extracted":
                skipped_non_ready += 1
                item.update(outcome="unsupported", reason="dependency closure is incomplete")
                continue

            if tid in reusable_set:
                cached, miss_reason = inc["lookup_checked_evidence"](
                    store_resolved,
                    key_info,
                    required_proof_scope=proof_scope,
                    required_strategy=strategy,
                    required_profile_id=pid,
                    required_profile_config_fp=profile_cfg_fps[pid],
                    required_target_id=tid,
                    required_qualified_name=unit["qualified_name"],
                    required_assumptions=binding["external_assumptions"],
                    required_progress_premises=key_info["progress_premises"],
                )
                if cached is not None and (
                    cached["evidence_stages"]["source_to_model"]["receipt"] != unit["source_receipt"]
                    or (
                        proof_scope == "full"
                        and cached["outcome"] != ("conditional" if binding["external_assumptions"] else "proved")
                    )
                ):
                    cached, miss_reason = None, "stored source receipt or assumption grade differs"
                if cached is not None:
                    cache_hits += 1
                    reused_targets.append([pid, tid])
                    item.update(
                        outcome=cached["outcome"],
                        checks=cached["checks"],
                        evidence_stages=cached["evidence_stages"],
                        obligations=cached["obligations"],
                        generated_inputs=(cached.get("replay_bundle") or {}).get("generated_inputs", {}),
                        cache_status="hit",
                        reused=True,
                        reused_evidence_path=cached["evidence_path"],
                    )
                    continue
                miss_reasons[f"{pid}={tid}"] = miss_reason or "cache miss"
            else:
                miss_reasons[f"{pid}={tid}"] = (
                    p_sel["broaden_reason"]
                    if p_sel["broadened_to_full"]
                    else "selected as changed or affected caller"
                )

            cache_misses += 1
            reproved_targets.append([pid, tid])
            work_items.append((pid, unit, key_info, binding, item))

    def _run_one(
        pid: str,
        unit: dict[str, Any],
        key_info: dict[str, Any],
        binding: dict[str, Any],
        item: dict[str, Any],
    ):
        if unit_checker is not None:
            res = unit_checker(pid, unit, key_info)
        else:
            res = _default_unit_checker(pid, unit, key_info, proof_scope=proof_scope)
        if not isinstance(res, dict):
            raise SeastarIncrementalError("unit_checker must return a dict")
        outcome = res.get("outcome", "unproved")
        if outcome == "proved" and binding["external_assumptions"]:
            outcome = "conditional"
        if proof_scope == "source-contracts" and outcome in {"proved", "conditional"}:
            raise SeastarIncrementalError(
                f"refusing stage conflation: source-contracts checker returned {outcome!r} for {unit['target_id']}"
            )
        checks = res.get("checks") or {}
        stages = _seastar_stage_summary(unit, checks, proof_scope)
        item.update(
            outcome=outcome,
            checks=checks,
            evidence_stages=stages,
            generated_inputs=res.get("generated_inputs", {}),
            obligations=res.get("obligations", {"source_contract": unit["source_receipt"]["sidecar_file"]}),
        )
        if res.get("counterevidence") is not None:
            item["counterevidence"] = res["counterevidence"]

        if proof_scope == "full" and outcome in {"proved", "conditional"}:
            return (pid, unit, key_info, binding, item)
        if (
            proof_scope == "source-contracts"
            and outcome == "unproved"
            and stages["source_contract"]["status"] == "checked"
        ):
            return (pid, unit, key_info, binding, item)
        return None

    t_proof_start = time.perf_counter()
    if work_items:
        if max_workers == 1 or len(work_items) == 1:
            for args in work_items:
                storable = _run_one(*args)
                if storable is not None:
                    pending_stores.append(storable)
        else:
            with ThreadPoolExecutor(max_workers=min(max_workers, len(work_items))) as pool:
                futures = [pool.submit(_run_one, *args) for args in work_items]
                for fut in as_completed(futures):
                    storable = fut.result()
                    if storable is not None:
                        pending_stores.append(storable)
    proof_wall = time.perf_counter() - t_proof_start

    # Freshness re-extraction BEFORE persisting any checked evidence (fail-closed).
    fresh_bundle, _ = extract_seastar_incremental_bundle(
        source_root,
        profile_ids=profile_ids,
        sources=sources,
        include_companions=include_companions,
        strategy=strategy,
        toolkit_root=toolkit_root,
        progress_premises=progress_premises,
        max_targets_per_file=max_targets_per_file,
        incomplete_closure_targets=incomplete_closure_targets,
    )
    if _canonical_digest(fresh_bundle) != inputs_fingerprint:
        raise SeastarIncrementalError(
            "Seastar source, sidecar, boundary registry, or profile changed during verification"
        )

    stored_count = 0
    dep_graph_profiles = selection["dependency_graph"]["profiles"]
    for pid, unit, key_info, binding, item in pending_stores:
        target_replay = inc["build_target_replay_record"](
            profile_id=pid,
            profile_configuration=profile_configs[pid],
            unit_mapping={
                "target_id": unit["target_id"],
                "qualified_name": unit["qualified_name"],
                "source": item["source"],
                "source_fingerprint": unit["freshness"]["source_fingerprint"],
                "contract_fingerprint": unit["freshness"]["contract_fingerprint"],
                "ir_fingerprint": unit["freshness"]["ir_fingerprint"],
                "dependency_fingerprint": unit["freshness"]["dependency_fingerprint"],
                "source_receipt": unit["source_receipt"],
            },
            fn_item=item,
            key_info=key_info,
            strategy=strategy,
            proof_scope=proof_scope,
            assumptions=binding["external_assumptions"],
            progress_premises=key_info["progress_premises"],
            dependency_edges=dep_graph_profiles.get(pid, {}).get("forward", {}).get(unit["target_id"], []),
        )
        inc["store_checked_evidence"](
            store_resolved,
            key_info,
            item,
            proof_scope=proof_scope,
            strategy=strategy,
            profile_id=pid,
            profile_configuration_fingerprint=profile_cfg_fps[pid],
            assumptions=binding["external_assumptions"],
            progress_premises=key_info["progress_premises"],
            replay_bundle=target_replay,
        )
        stored_count += 1

    total_wall = time.perf_counter() - t_total_start
    elapsed_ms = round(total_wall * 1000.0, 3)
    peak_kib = _peak_rss_kib()
    total_checked = cache_hits + cache_misses
    hit_rate = round((cache_hits / total_checked), 6) if total_checked > 0 else 0.0
    broadened_profiles = sorted(
        pid for pid, p_sel in selection["profiles"].items() if p_sel["broadened_to_full"]
    )
    run_mode = "cold" if prev_idx is None else ("warm" if (cache_hits > 0 and cache_misses == 0) else "incremental")

    report["status"] = _compute_report_status(report, proof_scope)
    report["incremental"] = {
        "strategy": strategy,
        "run_mode": run_mode,
        "max_workers": max_workers,
        "selection_coverage": {
            "total_units": sum(len(p["units"]) for p in bundle["profiles"]),
            "selected_count": sum(len(s["selected_targets"]) for s in selection["profiles"].values()),
            "reused_count": cache_hits,
            "reproved_count": cache_misses,
            "skipped_non_ready_or_unsupported": skipped_non_ready,
            "broadened_profiles": broadened_profiles,
            "widened_reasons": {
                pid: list(p_sel.get("widened_reasons", ()))
                for pid, p_sel in selection["profiles"].items()
                if p_sel.get("widened_reasons")
            },
        },
        "selection": {
            pid: {
                "status": p_sel["status"],
                "broadened_to_full": p_sel["broadened_to_full"],
                "broaden_reason": p_sel["broaden_reason"],
                "widened_reasons": list(p_sel.get("widened_reasons", ())),
                "graph_complete": p_sel["graph_complete"],
                "directly_changed": p_sel["directly_changed"],
                "affected_callers": p_sel["affected_callers"],
                "selected_targets": p_sel["selected_targets"],
                "reusable_candidates": p_sel["reusable_candidates"],
            }
            for pid, p_sel in selection["profiles"].items()
        },
        "cache": {
            "hits": cache_hits,
            "misses": cache_misses,
            "stored": stored_count,
            "hit_rate": hit_rate,
            "reused_targets": reused_targets,
            "reproved_targets": reproved_targets,
            "miss_reasons": miss_reasons,
        },
        "metrics": {
            "elapsed_ms": elapsed_ms,
            "extraction_wall_seconds": round(extraction_wall, 4),
            "selection_wall_seconds": round(selection_wall, 4),
            "proof_wall_seconds": round(proof_wall, 4),
            "total_wall_seconds": round(total_wall, 4),
            "peak_memory_kib": peak_kib,
            "peak_rss_kib": peak_kib,
            "cache_hits": cache_hits,
            "cache_misses": cache_misses,
            "reverified_targets": cache_misses,
            "cache_hit_rate": hit_rate,
            "broadened_to_full": bool(broadened_profiles),
        },
    }

    stage_check = validate_stage_separation(report)
    if not stage_check["passed"]:
        raise SeastarIncrementalError("stage separation violation: " + "; ".join(stage_check["errors"]))

    index_data = _build_seastar_index(bundle, selection, report)
    replay_bundle = inc["build_replay_bundle"](
        report,
        strategy=strategy,
        inputs=bundle,
        dependency_graph=selection["dependency_graph"],
        progress_premises={"__global__": global_premises, **per_target_premises},
        selection=selection,
    )

    (out_path / "index.json").write_text(json.dumps(index_data, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    (out_path / "replay-bundle.json").write_text(
        json.dumps(replay_bundle, indent=2, sort_keys=True) + "\n", encoding="utf-8"
    )
    (out_path / "report.json").write_text(json.dumps(report, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    (out_path / "extraction-metadata.json").write_text(
        json.dumps(extraction_meta, indent=2, sort_keys=True) + "\n", encoding="utf-8"
    )
    return report, index_data, replay_bundle


def _copy_selected_tree(source_root: Path, dest_root: Path, selected_sources: list[str]) -> None:
    """Create an isolated writable copy of selected sources, sidecars, and ALL transitive headers."""
    relpaths: set[str] = {
        BOUNDARY_REGISTRY_RELPATH,
        CONFIGURED_DEV_RELPATH,
    }
    selected_set = set(selected_sources)
    header_cache: dict[str, dict[str, Any]] = {}
    for rel in selected_sources:
        relpaths.add(rel)
        relpaths.add(rel + ".contracts.hpp")
        _, all_incs = _trace_all_transitive_includes(source_root, rel, selected_set, header_cache)
        relpaths.update(all_incs)

    for rel in sorted(relpaths):
        src = _ensure_regular_contained_file(source_root, rel, label="isolated source copy input")
        dst = dest_root / rel
        dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(src, dst)


def _default_single_sidecar_edit(isolated_source_root: Path) -> dict[str, Any]:
    """Perform a deterministic, valid single-target contract edit in gate.hh.contracts.hpp.

    Edits ``seastar::gate::is_closed() const noexcept`` so incremental selection
    exercises BOTH direct invalidation (1 target) AND intra-header conservative
    widening to dependent callers in ``gate.hh`` referencing ``self.is_closed()``
    while preserving cache hits on unaffected targets across all other headers.
    """
    sidecar = isolated_source_root / "include/seastar/core/gate.hh.contracts.hpp"
    text = sidecar.read_text(encoding="utf-8")
    marker = "//@ target seastar::gate::is_closed() const noexcept"
    if marker not in text:
        raise SeastarIncrementalError("expected seastar::gate::is_closed target in gate.hh.contracts.hpp")
    old_clause = "//@ requires on_owner_shard(self)"
    idx = text.index(marker)
    clause_idx = text.index(old_clause, idx)
    new_text = (
        text[:clause_idx]
        + "//@ requires on_owner_shard(self) && true"
        + text[clause_idx + len(old_clause):]
    )
    sidecar.write_text(new_text, encoding="utf-8")
    return {
        "edited_file": "include/seastar/core/gate.hh.contracts.hpp",
        "edited_target": "seastar::gate::is_closed() const noexcept",
        "description": "single-target contract clause edit exercising intra-header conservative widening",
    }


def run_seastar_incremental_check(
    source_root: Path | str,
    *,
    work_dir: Path | str,
    profile_ids: tuple[str, ...] = ("c++23-dev",),
    sources: tuple[str, ...] = DEFAULT_SEASTAR_SOURCES,
    include_companions: bool = False,
    strategy: str = "async",
    proof_scope: str = "source-contracts",
    toolkit_root: Path | str | None = None,
    progress_premises: Any = None,
    unit_checker: Callable[[str, dict[str, Any], dict[str, Any]], dict[str, Any]] | None = None,
    max_workers: int = 2,
    edit_callback: Callable[[Path], dict[str, Any]] | None = None,
    thresholds: SeastarBudgetThresholds | None = None,
    max_targets_per_file: int | None = None,
) -> dict[str, Any]:
    """Run the complete Seastar clean-vs-incremental equivalence & budget verification suite.

    Executes:
    1. Cold clean baseline pass (fresh empty evidence store, no previous index).
    2. Warm no-change incremental pass (verifies cache reuse + exact clean-vs-warm equivalence).
    3. Edited-target incremental pass on an isolated temporary copy (verifies conservative
       widening re-verifies affected targets/dependents, preserves unaffected hits, and
       matches a fresh clean pass on the edited tree bit-for-bit!).
    4. Configurable CI budget evaluation across cold, warm, and edited-incremental passes.
    """
    inc = _require_incremental()
    src_root = Path(source_root).resolve()
    work = Path(work_dir).resolve()
    work.mkdir(parents=True, exist_ok=True)

    store_dir = work / "evidence-store"
    clean_store_edited = work / "evidence-store-edited-clean"

    # 1. Cold clean baseline pass
    cold_report, cold_index, cold_bundle = run_seastar_incremental_pass(
        src_root,
        evidence_store=store_dir,
        output_dir=work / "run-cold",
        previous_index=None,
        profile_ids=profile_ids,
        sources=sources,
        include_companions=include_companions,
        strategy=strategy,
        proof_scope=proof_scope,
        toolkit_root=toolkit_root,
        progress_premises=progress_premises,
        unit_checker=unit_checker,
        max_workers=max_workers,
        max_targets_per_file=max_targets_per_file,
    )

    # 2. Warm no-change incremental pass
    warm_report, warm_index, warm_bundle = run_seastar_incremental_pass(
        src_root,
        evidence_store=store_dir,
        output_dir=work / "run-warm",
        previous_index=cold_index,
        profile_ids=profile_ids,
        sources=sources,
        include_companions=include_companions,
        strategy=strategy,
        proof_scope=proof_scope,
        toolkit_root=toolkit_root,
        progress_premises=progress_premises,
        unit_checker=unit_checker,
        max_workers=max_workers,
        max_targets_per_file=max_targets_per_file,
    )
    warm_equiv = inc["compare_clean_and_incremental"](cold_bundle, warm_bundle)

    # 3. Edited-target incremental pass vs fresh clean pass on isolated copy
    edited_tree = work / "edited-source-copy"
    effective_sources = list(sources)
    if include_companions:
        for comp in DEFAULT_SEASTAR_COMPANIONS:
            if comp not in effective_sources and (src_root / comp).is_file():
                effective_sources.append(comp)
    _copy_selected_tree(src_root, edited_tree, effective_sources)
    edit_info = (edit_callback or _default_single_sidecar_edit)(edited_tree)

    edited_inc_report, edited_inc_index, edited_inc_bundle = run_seastar_incremental_pass(
        edited_tree,
        evidence_store=store_dir,
        output_dir=work / "run-edited-incremental",
        previous_index=warm_index,
        profile_ids=profile_ids,
        sources=sources,
        include_companions=include_companions,
        strategy=strategy,
        proof_scope=proof_scope,
        toolkit_root=toolkit_root,
        progress_premises=progress_premises,
        unit_checker=unit_checker,
        max_workers=max_workers,
        max_targets_per_file=max_targets_per_file,
    )

    edited_clean_report, _, edited_clean_bundle = run_seastar_incremental_pass(
        edited_tree,
        evidence_store=clean_store_edited,
        output_dir=work / "run-edited-clean",
        previous_index=None,
        profile_ids=profile_ids,
        sources=sources,
        include_companions=include_companions,
        strategy=strategy,
        proof_scope=proof_scope,
        toolkit_root=toolkit_root,
        progress_premises=progress_premises,
        unit_checker=unit_checker,
        max_workers=max_workers,
        max_targets_per_file=max_targets_per_file,
    )
    edited_equiv = inc["compare_clean_and_incremental"](edited_clean_bundle, edited_inc_bundle)

    # 4. Budget evaluation
    budgets = evaluate_seastar_budgets(
        cold_report["incremental"]["metrics"],
        warm_report["incremental"]["metrics"],
        edited_inc_report["incremental"]["metrics"],
        thresholds=thresholds,
    )

    all_passed = (
        warm_equiv["equivalent"]
        and edited_equiv["equivalent"]
        and budgets["passed"]
        and warm_report["incremental"]["cache"]["hits"] > 0
        and warm_report["incremental"]["cache"]["misses"] == 0
        and edited_inc_report["incremental"]["cache"]["misses"] > 0
    )

    return {
        "schema_version": 1,
        "kind": "seastar-incremental-equivalence-check",
        "status": "passed" if all_passed else "failed",
        "passed": all_passed,
        "proof_scope": proof_scope,
        "strategy": strategy,
        "profile_ids": list(profile_ids),
        "progress": {
            "status": "unproved",
            "discharged_by_safety": False,
            "premises": list(cold_report["progress"]["premises"]),
        },
        "edit": edit_info,
        "cold": {
            "run_dir": str(work / "run-cold"),
            "status": cold_report["status"],
            "metrics": cold_report["incremental"]["metrics"],
            "cache": cold_report["incremental"]["cache"],
        },
        "warm": {
            "run_dir": str(work / "run-warm"),
            "status": warm_report["status"],
            "metrics": warm_report["incremental"]["metrics"],
            "cache": warm_report["incremental"]["cache"],
            "equivalence": warm_equiv,
        },
        "edited_incremental": {
            "run_dir": str(work / "run-edited-incremental"),
            "clean_run_dir": str(work / "run-edited-clean"),
            "status": edited_inc_report["status"],
            "clean_status": edited_clean_report["status"],
            "metrics": edited_inc_report["incremental"]["metrics"],
            "cache": edited_inc_report["incremental"]["cache"],
            "selection": edited_inc_report["incremental"]["selection"],
            "equivalence": edited_equiv,
        },
        "budgets": budgets,
        "evidence_store": str(store_dir),
    }


def export_seastar_replay_bundle(
    run_dir: Path | str,
    bundle_output_dir: Path | str,
    *,
    source_root: Path | str,
    toolkit_root: Path | str | None = None,
) -> dict[str, Any]:
    """Export a self-contained Seastar replay bundle with pinned source/sidecar/boundary/toolkit digests."""
    inc = _require_incremental()
    run_path = Path(run_dir)
    if run_path.is_symlink() or not run_path.is_dir():
        raise SeastarIncrementalError(f"run_dir must be a regular directory: {run_dir}")
    out_dir = Path(bundle_output_dir)
    if out_dir.is_symlink() or out_dir.exists():
        raise SeastarIncrementalError(f"bundle_output_dir must be fresh and non-symlinked: {bundle_output_dir}")

    core_bundle = inc["load_replay_bundle"](run_path)
    stage_check = validate_stage_separation(core_bundle)
    if not stage_check["passed"]:
        raise SeastarIncrementalError("refusing to export invalid replay bundle: " + "; ".join(stage_check["errors"]))

    meta_path = run_path / "extraction-metadata.json"
    if meta_path.is_symlink() or not meta_path.is_file():
        raise SeastarIncrementalError("run_dir missing extraction-metadata.json")
    extraction_meta = json.loads(meta_path.read_text(encoding="utf-8"))

    src_root = Path(source_root)
    if src_root.is_symlink() or not src_root.is_dir():
        raise SeastarIncrementalError(f"source_root must be a regular directory: {source_root}")

    out_dir.mkdir(parents=True)
    artifacts_dir = out_dir / "artifacts"
    artifacts_dir.mkdir()

    # Copy pinned Seastar source files, sidecar files, and #219 boundary registry into artifacts/.
    pinned_sources: dict[str, dict[str, Any]] = {}
    for relpath, expected in sorted(extraction_meta["sources"].items()):
        src_file = _ensure_regular_contained_file(src_root, relpath, label="Seastar source")
        actual_sha = _file_sha256(src_file)
        if actual_sha != expected["sha256"]:
            raise SeastarIncrementalError(f"Seastar source drifted before bundle export: {relpath}")
        dst = artifacts_dir / relpath
        dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(src_file, dst)
        pinned_sources[relpath] = {"sha256": actual_sha, "size_bytes": src_file.stat().st_size}

    pinned_sidecars: dict[str, dict[str, Any]] = {}
    for relpath, expected in sorted(extraction_meta["sidecars"].items()):
        sc_file = _ensure_regular_contained_file(src_root, relpath, label="Seastar sidecar")
        actual_sha = _file_sha256(sc_file)
        if actual_sha != expected["sha256"]:
            raise SeastarIncrementalError(f"Seastar sidecar drifted before bundle export: {relpath}")
        dst = artifacts_dir / relpath
        dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(sc_file, dst)
        pinned_sidecars[relpath] = {"sha256": actual_sha, "size_bytes": sc_file.stat().st_size}

    reg_rel = extraction_meta["boundary_registry"]["path"]
    reg_file = _ensure_regular_contained_file(src_root, reg_rel, label="boundary registry")
    reg_sha = _file_sha256(reg_file)
    if reg_sha != extraction_meta["boundary_registry"]["sha256"]:
        raise SeastarIncrementalError("boundary registry drifted before bundle export")
    reg_dst = artifacts_dir / reg_rel
    reg_dst.parent.mkdir(parents=True, exist_ok=True)
    shutil.copy2(reg_file, reg_dst)

    # Also copy Seastar configured-dev.json if present for self-contained profile resolution.
    cfg_src = src_root / CONFIGURED_DEV_RELPATH
    if cfg_src.is_file() and not cfg_src.is_symlink():
        cfg_dst = artifacts_dir / CONFIGURED_DEV_RELPATH
        cfg_dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(cfg_src, cfg_dst)

    # Pin and copy ALL non-selected transitive Seastar headers into artifacts/.
    pinned_transitive_headers: dict[str, dict[str, Any]] = {}
    for relpath, expected in sorted((extraction_meta.get("transitive_headers") or {}).items()):
        hdr_file = _ensure_regular_contained_file(src_root, relpath, label="transitive Seastar header")
        actual_sha = _file_sha256(hdr_file)
        if actual_sha != expected["sha256"]:
            raise SeastarIncrementalError(f"transitive Seastar header drifted before bundle export: {relpath}")
        dst = artifacts_dir / relpath
        dst.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(hdr_file, dst)
        pinned_transitive_headers[relpath] = {"sha256": actual_sha, "size_bytes": hdr_file.stat().st_size}

    replay_bundle_path = out_dir / "replay-bundle.json"
    replay_bundle_bytes = (json.dumps(core_bundle, indent=2, sort_keys=True) + "\n").encode("utf-8")
    replay_bundle_path.write_bytes(replay_bundle_bytes)
    replay_file_sha = hashlib.sha256(replay_bundle_bytes).hexdigest()

    tk_identity = compute_toolkit_identity(toolkit_root=toolkit_root)
    if tk_identity["toolchain_lock_sha256"] != extraction_meta["toolkit"]["toolchain_lock_sha256"]:
        raise SeastarIncrementalError("toolkit toolchain.lock.json drifted before bundle export")
    if tk_identity["incremental_module_sha256"] != extraction_meta["toolkit"]["incremental_module_sha256"]:
        raise SeastarIncrementalError("toolkit cpp_contracts.incremental drifted before bundle export")

    manifest: dict[str, Any] = {
        "schema_version": SEASTAR_MANIFEST_SCHEMA_VERSION,
        "kind": SEASTAR_MANIFEST_KIND,
        "strategy": core_bundle["strategy"],
        "proof_scope": core_bundle["proof_scope"],
        "replay_bundle_file": "replay-bundle.json",
        "replay_bundle_file_sha256": replay_file_sha,
        "replay_bundle_sha256": core_bundle["bundle_sha256"],
        "profile_ids": extraction_meta["profile_ids"],
        "profile_configurations": extraction_meta["profile_configurations"],
        "selected_sources": extraction_meta["selected_sources"],
        "max_targets_per_file": extraction_meta.get("max_targets_per_file"),
        "source_files": pinned_sources,
        "sidecar_files": pinned_sidecars,
        "transitive_headers": pinned_transitive_headers,
        "boundary_registry": {
            "path": reg_rel,
            "sha256": reg_sha,
            "entry_count": extraction_meta["boundary_registry"]["entry_count"],
        },
        "toolkit": {
            "toolchain_lock_sha256": tk_identity["toolchain_lock_sha256"],
            "incremental_module_sha256": tk_identity["incremental_module_sha256"],
        },
        "progress": {
            "status": "unproved",
            "discharged_by_safety": False,
            "premises": list((core_bundle.get("progress") or {}).get("premises", ())),
        },
        "stage_separation": {
            "annotation_readiness_distinct_from_proof": True,
            "proof_scope": core_bundle["proof_scope"],
        },
    }
    manifest["manifest_sha256"] = _canonical_digest(manifest)
    (out_dir / "seastar-manifest.json").write_text(
        json.dumps(manifest, indent=2, sort_keys=True) + "\n", encoding="utf-8"
    )
    return manifest


def replay_seastar_bundle(
    bundle_dir: Path | str,
    *,
    source_root: Path | str | None = None,
    evidence_store: Path | str | None = None,
    expected_profile_configs: dict[str, Any] | None = None,
    expected_strategy: str | None = None,
    expected_proof_scope: str | None = None,
    expected_progress_premises: Any = None,
    toolkit_root: Path | str | None = None,
    replay_checker: Callable[[str, str, dict[str, Any]], dict[str, Any]] | None = None,
) -> dict[str, Any]:
    """Independently verify a Seastar replay bundle without trusting cached verdicts.

    Fails closed on:
    - Symlinked bundle directory, manifest, replay-bundle, or artifact files
    - Tampered manifest or replay-bundle digests
    - Missing or mutated pinned Seastar headers, sidecars, or #219 boundary registry
    - Live source/sidecar/boundary drift when ``source_root`` is supplied
    - Cross-profile, cross-strategy, or altered-premise swaps
    - Illegal stage conflation or ``progress.discharged_by_safety=True``
    - Tampered evidence-store records (when ``evidence_store`` is supplied)
    """
    inc = _require_incremental()
    manifest_errors: list[str] = []
    artifact_errors: list[str] = []

    def _fail_report(
        *,
        manifest_errs: list[str] | None = None,
        artifact_errs: list[str] | None = None,
        stage_sep: dict[str, Any] | None = None,
        core_report: dict[str, Any] | None = None,
    ) -> dict[str, Any]:
        return {
            "schema_version": 1,
            "kind": "seastar-replay-verification-report",
            "status": "failed",
            "passed": False,
            "manifest_integrity": {
                "status": "failed" if manifest_errs else "checked",
                "errors": list(manifest_errs or ()),
            },
            "artifact_verification": {
                "status": "failed" if artifact_errs else "checked",
                "errors": list(artifact_errs or ()),
            },
            "stage_separation": stage_sep or {"status": "failed", "passed": False, "errors": []},
            "core_replay": core_report,
            "progress": {"status": "unproved", "discharged_by_safety": False, "premises": []},
        }

    bdir = Path(bundle_dir)
    if bdir.is_symlink():
        return _fail_report(manifest_errs=["refusing symlinked replay bundle directory"])
    if not bdir.exists() or not bdir.is_dir():
        return _fail_report(manifest_errs=[f"replay bundle directory does not exist: {bundle_dir}"])

    # Load and seal-check seastar-manifest.json
    try:
        manifest_path = _ensure_regular_contained_file(bdir, "seastar-manifest.json", label="replay manifest")
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    except Exception as error:
        return _fail_report(manifest_errs=[f"unable to load seastar-manifest.json: {error}"])

    if not isinstance(manifest, dict):
        return _fail_report(manifest_errs=["seastar-manifest.json must be a JSON object"])
    m_schema = manifest.get("schema_version")
    if (
        type(m_schema) is not int
        or m_schema != SEASTAR_MANIFEST_SCHEMA_VERSION
        or manifest.get("kind") != SEASTAR_MANIFEST_KIND
    ):
        manifest_errors.append("unsupported seastar-manifest schema_version or kind")
    if manifest.get("replay_bundle_file") != "replay-bundle.json":
        manifest_errors.append(
            f"invalid replay_bundle_file in manifest: {manifest.get('replay_bundle_file')!r} (must be 'replay-bundle.json')"
        )
    max_tpf = manifest.get("max_targets_per_file")
    if max_tpf is not None and (type(max_tpf) is not int or max_tpf < 1):
        manifest_errors.append(
            f"invalid max_targets_per_file in manifest: {max_tpf!r} (must be None or positive int)"
        )
    expected_m_sha = manifest.get("manifest_sha256")
    m_body = {k: v for k, v in manifest.items() if k != "manifest_sha256"}
    if not isinstance(expected_m_sha, str) or not HEX64_RE.fullmatch(expected_m_sha) or _canonical_digest(m_body) != expected_m_sha:
        manifest_errors.append("seastar-manifest.json integrity digest mismatch (tampered)")

    prog = manifest.get("progress")
    if not isinstance(prog, dict) or prog.get("discharged_by_safety") is not False:
        manifest_errors.append("manifest progress missing or illegally claims discharged_by_safety=True")

    if not isinstance(manifest.get("transitive_headers"), dict):
        manifest_errors.append("manifest missing transitive_headers digest map")

    # Verify replay-bundle.json exists, is not a symlink, and matches pinned file digest.
    core_bundle = None
    try:
        rb_path = _ensure_regular_contained_file(bdir, "replay-bundle.json", label="replay-bundle.json")
        actual_rb_file_sha = _file_sha256(rb_path)
        if actual_rb_file_sha != manifest.get("replay_bundle_file_sha256"):
            manifest_errors.append("replay-bundle.json file digest differs from seastar-manifest.json")
        core_bundle = inc["load_replay_bundle"](rb_path)
        cb_schema = core_bundle.get("schema_version")
        if type(cb_schema) is not int or cb_schema != inc["REPLAY_SCHEMA_VERSION"]:
            manifest_errors.append("replay-bundle.json has non-integer or unsupported schema_version")
        if core_bundle.get("bundle_sha256") != manifest.get("replay_bundle_sha256"):
            manifest_errors.append("replay-bundle.json bundle_sha256 differs from seastar-manifest.json")
        if manifest.get("strategy") != core_bundle.get("strategy"):
            manifest_errors.append(
                f"manifest strategy {manifest.get('strategy')!r} differs from replay-bundle strategy {core_bundle.get('strategy')!r}"
            )
        if manifest.get("proof_scope") != core_bundle.get("proof_scope"):
            manifest_errors.append(
                f"manifest proof_scope {manifest.get('proof_scope')!r} differs from replay-bundle proof_scope {core_bundle.get('proof_scope')!r}"
            )
        # Reconcile manifest toolkit digests unconditionally against core_bundle toolchain identity.
        pinned_tk = manifest.get("toolkit")
        bundle_tc = ((core_bundle.get("build_identity") or {}).get("toolchain")) or {}
        if not isinstance(pinned_tk, dict):
            manifest_errors.append("manifest missing toolkit identity object")
        else:
            if (
                not isinstance(pinned_tk.get("toolchain_lock_sha256"), str)
                or not HEX64_RE.fullmatch(pinned_tk["toolchain_lock_sha256"])
                or pinned_tk["toolchain_lock_sha256"] != bundle_tc.get("toolchain_lock_sha256")
            ):
                manifest_errors.append("manifest toolkit.toolchain_lock_sha256 differs from replay-bundle toolchain")
            if (
                not isinstance(pinned_tk.get("incremental_module_sha256"), str)
                or not HEX64_RE.fullmatch(pinned_tk["incremental_module_sha256"])
                or pinned_tk["incremental_module_sha256"] != bundle_tc.get("incremental_module_sha256")
            ):
                manifest_errors.append("manifest toolkit.incremental_module_sha256 differs from replay-bundle toolchain")
    except Exception as error:
        manifest_errors.append(f"failed to load replay-bundle.json: {error}")

    if manifest_errors or core_bundle is None:
        return _fail_report(manifest_errs=manifest_errors)

    # Verify all pinned artifacts inside artifacts/ (no symlinks, no missing files, exact SHA-256).
    artifacts_dir = bdir / "artifacts"
    if artifacts_dir.is_symlink() or not artifacts_dir.is_dir():
        artifact_errors.append("missing or symlinked artifacts directory in replay bundle")
    else:
        for relpath, spec in sorted((manifest.get("source_files") or {}).items()):
            try:
                p = _ensure_regular_contained_file(artifacts_dir, relpath, label="bundled Seastar source")
                if _file_sha256(p) != spec.get("sha256"):
                    artifact_errors.append(f"bundled source digest mismatch (tampered): {relpath}")
            except Exception as error:
                artifact_errors.append(str(error))

        for relpath, spec in sorted((manifest.get("sidecar_files") or {}).items()):
            try:
                p = _ensure_regular_contained_file(artifacts_dir, relpath, label="bundled Seastar sidecar")
                if _file_sha256(p) != spec.get("sha256"):
                    artifact_errors.append(f"bundled sidecar digest mismatch (tampered): {relpath}")
            except Exception as error:
                artifact_errors.append(str(error))

        for relpath, spec in sorted((manifest.get("transitive_headers") or {}).items()):
            try:
                p = _ensure_regular_contained_file(artifacts_dir, relpath, label="bundled transitive Seastar header")
                if _file_sha256(p) != spec.get("sha256"):
                    artifact_errors.append(f"bundled transitive header digest mismatch (tampered): {relpath}")
            except Exception as error:
                artifact_errors.append(str(error))

        reg_spec = manifest.get("boundary_registry") or {}
        try:
            reg_p = _ensure_regular_contained_file(
                artifacts_dir, reg_spec.get("path", BOUNDARY_REGISTRY_RELPATH), label="bundled boundary registry"
            )
            if _file_sha256(reg_p) != reg_spec.get("sha256"):
                artifact_errors.append("bundled #219 boundary registry digest mismatch (tampered)")
        except Exception as error:
            artifact_errors.append(str(error))

    # If live source_root is given, verify live files (including ALL transitive headers) match pinned digests!
    if source_root is not None:
        live_root = Path(source_root)
        if live_root.is_symlink() or not live_root.is_dir():
            artifact_errors.append("source_root is missing or symlinked")
        else:
            for relpath, spec in sorted((manifest.get("source_files") or {}).items()):
                try:
                    p = _ensure_regular_contained_file(live_root, relpath, label="live Seastar source")
                    if _file_sha256(p) != spec.get("sha256"):
                        artifact_errors.append(f"live Seastar source drifted from replay bundle: {relpath}")
                except Exception as error:
                    artifact_errors.append(str(error))
            for relpath, spec in sorted((manifest.get("sidecar_files") or {}).items()):
                try:
                    p = _ensure_regular_contained_file(live_root, relpath, label="live Seastar sidecar")
                    if _file_sha256(p) != spec.get("sha256"):
                        artifact_errors.append(f"live Seastar sidecar drifted from replay bundle: {relpath}")
                except Exception as error:
                    artifact_errors.append(str(error))
            for relpath, spec in sorted((manifest.get("transitive_headers") or {}).items()):
                try:
                    p = _ensure_regular_contained_file(live_root, relpath, label="live transitive Seastar header")
                    if _file_sha256(p) != spec.get("sha256"):
                        artifact_errors.append(f"live transitive Seastar header drifted from replay bundle: {relpath}")
                except Exception as error:
                    artifact_errors.append(str(error))
            reg_spec = manifest.get("boundary_registry") or {}
            try:
                reg_p = _ensure_regular_contained_file(
                    live_root, reg_spec.get("path", BOUNDARY_REGISTRY_RELPATH), label="live boundary registry"
                )
                if _file_sha256(reg_p) != reg_spec.get("sha256"):
                    artifact_errors.append("live #219 boundary registry drifted from replay bundle")
            except Exception as error:
                artifact_errors.append(str(error))

    # Verify active toolkit digest UNCONDITIONALLY whenever a toolkit is explicitly passed or discoverable.
    discovered_tk = discover_toolkit(toolkit_root)
    if toolkit_root is not None or discovered_tk is not None:
        try:
            tk_now = compute_toolkit_identity(toolkit_root=toolkit_root)
            pinned_tk = manifest.get("toolkit") or {}
            if tk_now["toolchain_lock_sha256"] != pinned_tk.get("toolchain_lock_sha256"):
                artifact_errors.append("toolkit toolchain.lock.json digest drifted from replay bundle")
            if tk_now["incremental_module_sha256"] != pinned_tk.get("incremental_module_sha256"):
                artifact_errors.append("toolkit cpp_contracts.incremental digest drifted from replay bundle")
        except Exception as error:
            artifact_errors.append(f"toolkit verification error: {error}")

    stage_sep = validate_stage_separation(core_bundle)

    if artifact_errors:
        return _fail_report(artifact_errs=artifact_errors, stage_sep=stage_sep)

    # Independently re-extract fresh_inputs from bundled artifacts (or live source_root) without trusting cached verdicts!
    extract_root = Path(source_root) if source_root is not None else artifacts_dir
    fresh_inputs = None
    try:
        fresh_inputs, _ = extract_seastar_incremental_bundle(
            extract_root,
            profile_ids=tuple(manifest["profile_ids"]),
            sources=tuple(manifest["selected_sources"]),
            include_companions=False,
            strategy=manifest["strategy"],
            toolkit_root=toolkit_root,
            progress_premises=(core_bundle.get("progress") or {}).get("premises"),
            max_targets_per_file=manifest.get("max_targets_per_file"),
        )
    except Exception as error:
        return _fail_report(
            artifact_errs=[f"fresh re-extraction failed during independent replay: {error}"],
            stage_sep=stage_sep,
        )

    # Run independent two-phase verification via cpp_contracts.incremental.verify_replay_bundle!
    core_report = inc["verify_replay_bundle"](
        core_bundle,
        fresh_inputs=fresh_inputs,
        evidence_store=evidence_store,
        expected_strategy=expected_strategy,
        expected_proof_scope=expected_proof_scope,
        expected_profile_configs=expected_profile_configs,
        expected_progress_premises=expected_progress_premises,
        replay_checker=replay_checker,
    )

    if not stage_sep["passed"] or core_report["status"] == "failed":
        overall_status = "failed"
    elif core_report["status"] == "incomplete":
        overall_status = "incomplete"
    else:
        overall_status = "passed"

    return {
        "schema_version": 1,
        "kind": "seastar-replay-verification-report",
        "status": overall_status,
        "passed": overall_status == "passed",
        "source_correspondence_passed": core_report["source_correspondence"]["status"] == "checked",
        "manifest_sha256": expected_m_sha,
        "bundle_sha256": core_bundle.get("bundle_sha256"),
        "manifest_integrity": {"status": "checked", "errors": []},
        "artifact_verification": {"status": "checked", "errors": []},
        "boundary_registry_verified": True,
        "stage_separation": stage_sep,
        "source_correspondence": core_report["source_correspondence"],
        "model_proof_validity": core_report["model_proof_validity"],
        "core_replay": core_report,
        "progress": {
            "status": "unproved",
            "discharged_by_safety": False,
            "premises": list((core_report.get("progress") or {}).get("premises", ())),
        },
    }


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)

    p_check = sub.add_parser("check", help="Run cold/warm/edited incremental equivalence check")
    p_check.add_argument("--source-root", type=Path, default=REPO_ROOT)
    p_check.add_argument("--work-dir", type=Path, required=True)
    p_check.add_argument("--toolkit", type=Path, default=None)
    p_check.add_argument("--profile", action="append", dest="profiles", default=None)
    p_check.add_argument("--strategy", default="async")
    p_check.add_argument("--proof-scope", default="source-contracts", choices=("source-contracts", "full"))

    p_export = sub.add_parser("export-bundle", help="Export self-contained Seastar replay bundle")
    p_export.add_argument("--run-dir", type=Path, required=True)
    p_export.add_argument("--output-dir", type=Path, required=True)
    p_export.add_argument("--source-root", type=Path, default=REPO_ROOT)
    p_export.add_argument("--toolkit", type=Path, default=None)

    p_replay = sub.add_parser("replay", help="Independently replay a Seastar replay bundle")
    p_replay.add_argument("--bundle-dir", type=Path, required=True)
    p_replay.add_argument("--source-root", type=Path, default=None)
    p_replay.add_argument("--evidence-store", type=Path, default=None)
    p_replay.add_argument("--toolkit", type=Path, default=None)
    p_replay.add_argument("--expected-strategy", default=None)
    p_replay.add_argument("--expected-proof-scope", default=None)

    args = parser.parse_args(argv)
    if args.command == "check":
        result = run_seastar_incremental_check(
            args.source_root,
            work_dir=args.work_dir,
            profile_ids=tuple(args.profiles or ("c++23-dev",)),
            strategy=args.strategy,
            proof_scope=args.proof_scope,
            toolkit_root=args.toolkit,
        )
        print(json.dumps(result, indent=2, sort_keys=True))
        return 0 if result["passed"] else 1
    if args.command == "export-bundle":
        manifest = export_seastar_replay_bundle(
            args.run_dir,
            args.output_dir,
            source_root=args.source_root,
            toolkit_root=args.toolkit,
        )
        print(json.dumps(manifest, indent=2, sort_keys=True))
        return 0
    if args.command == "replay":
        report = replay_seastar_bundle(
            args.bundle_dir,
            source_root=args.source_root,
            evidence_store=args.evidence_store,
            expected_strategy=args.expected_strategy,
            expected_proof_scope=args.expected_proof_scope,
            toolkit_root=args.toolkit,
        )
        print(json.dumps(report, indent=2, sort_keys=True))
        if report["status"] == "passed":
            return 0
        core = report.get("core_replay") or {}
        if (
            report["status"] == "incomplete"
            and core.get("proof_scope") == "source-contracts"
            and report.get("source_correspondence_passed")
            and not (report.get("model_proof_validity") or {}).get("errors")
        ):
            return 0
        return 1
    return 2


if __name__ == "__main__":
    raise SystemExit(main())
