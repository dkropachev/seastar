#!/usr/bin/env python3
"""Fail-closed Seastar boundary registry validator and verification report enforcer.

Validates ``contracts/boundaries/impossible-and-trusted.json`` against its schema
and actual repository paths on disk, and evaluates Seastar verification reports
against the registry so no cataloged external-trust, compiler, generated-code,
unexamined-dimension, or undecidable/environment boundary can be silently
omitted, weakened, promoted to unconditional ``proved``, or treated as
discharging progress via safety.
"""

from __future__ import annotations

import argparse
from dataclasses import dataclass
from fnmatch import fnmatchcase
import hashlib
import json
from pathlib import Path
import posixpath
import re
import sys
from typing import Any


ROOT = Path(__file__).resolve().parents[2]
DEFAULT_REGISTRY = Path(__file__).resolve().parent / "impossible-and-trusted.json"

SCHEMA_VERSION = 1
REGISTRY_KIND = "seastar-boundary-registry"

REQUIRED_CATEGORIES = (
    "third-party-ffi-and-libraries",
    "kernel-hardware-and-low-level-runtime",
    "optimizing-compiler-and-coroutine-lowering",
    "undecidable-environment-and-caller-generality",
    "generated-and-unexamined-dimensions",
)

BOUNDARY_KINDS = frozenset({
    "external-trusted-component",
    "impossible-unconditional-guarantee",
    "unverified-toolchain",
    "generated-code-boundary",
    "unexamined-configuration-dimension",
})

ASSUMPTION_CATEGORIES = frozenset({
    "external_ffi_abi",
    "os_kernel_syscall",
    "hardware_dma_memory",
    "compiler_translation",
    "peer_network_liveness",
    "scheduler_fairness",
    "realtime_timing_bound",
    "caller_callback_contract",
    "fault_termination_model",
    "generator_interface_contract",
    "build_configuration_scope",
})

ALL_VERDICTS = frozenset({
    "proved",
    "conditional",
    "violated",
    "unproved",
    "unsupported",
    "tool-error",
    "unexamined",
})

ALLOWED_BOUNDARY_VERDICTS = frozenset({
    "conditional",
    "unsupported",
    "unexamined",
})

ANNOTATION_READINESS_STATUSES = frozenset({
    "ready",
    "pending",
})

REQUIRED_REGISTRY_ISSUES = frozenset({
    "dkropachev/cpp-contracts#211",
    "dkropachev/cpp-contracts#212",
    "dkropachev/cpp-contracts#216",
    "dkropachev/cpp-contracts#217",
    "dkropachev/cpp-contracts#218",
    "dkropachev/cpp-contracts#219",
    "dkropachev/cpp-contracts#189",
})

SOURCE_SCOPES = frozenset({"whole-file", "symbol-scoped"})

_TOP_LEVEL_KEYS = frozenset({
    "schema_version",
    "kind",
    "repository",
    "scope",
    "verdict_vocabulary",
    "categories",
    "entries",
})

_ENTRY_KEYS = frozenset({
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

_ASSUMPTION_KEYS = frozenset({
    "id",
    "category",
    "description",
    "discharge_path",
})

_PROGRESS_POLICY_KEYS = frozenset({
    "discharged_by_safety",
    "requires_separate_progress_premises",
    "note",
})

_ENTRY_ID_RE = re.compile(r"^[a-z0-9][a-z0-9._/-]*$")
_ASSUMPTION_ID_RE = re.compile(r"^[a-z][a-z0-9_]*$")
_ISSUE_REF_RE = re.compile(r"^dkropachev/cpp-contracts#[1-9][0-9]*$")

_WEAKENING_BOOL_FLAGS = (
    "weakened",
    "waived",
    "optional",
    "discharged",
    "assumed_discharged",
    "ignored",
)

_REQUIRED_TRUE_BOOL_FLAGS = (
    "required",
    "enforced",
    "active",
)

_DISALLOWED_STRENGTHS = frozenset({
    "weakened",
    "optional",
    "advisory",
    "best-effort",
    "waived",
    "informational",
})

_WEAKENED_SCOPES = frozenset({
    "none",
    "advisory",
    "informational",
    "ignored",
})

_OPERATOR_ANGLE_RE = re.compile(r"\boperator\s*(?:<=>|<<=|>>=|<<|>>|<=|>=|->|<|>)")
_SCOPE_SEP_WS_RE = re.compile(r"\s*::\s*")


class BoundaryPolicyError(ValueError):
    """Raised when the boundary registry or a verification report fails closed."""

    def __init__(self, message: str, violations: list[dict[str, Any]] | None = None):
        super().__init__(message)
        self.violations = list(violations or ())


@dataclass(frozen=True)
class PolicyViolation:
    code: str
    message: str
    boundary_id: str | None = None
    target: str | None = None

    def to_dict(self) -> dict[str, Any]:
        payload: dict[str, Any] = {
            "code": self.code,
            "message": self.message,
        }
        if self.boundary_id is not None:
            payload["boundary_id"] = self.boundary_id
        if self.target is not None:
            payload["target"] = self.target
        return payload


def _is_nonempty_str(value: Any) -> bool:
    return type(value) is str and bool(value.strip())


def _is_normalized_relpath(value: Any) -> bool:
    if not _is_nonempty_str(value):
        return False
    if "\x00" in value or "\\" in value or value.startswith("/") or value.endswith("/"):
        return False
    path = Path(value)
    if path.is_absolute() or ".." in path.parts or path.as_posix() != value:
        return False
    return True


def _check_regular_file(repo_root: Path, relpath: str, label: str, entry_id: str,
                        violations: list[PolicyViolation]) -> None:
    if not _is_normalized_relpath(relpath):
        violations.append(
            PolicyViolation(
                code="invalid_source_path",
                boundary_id=entry_id,
                message=f"{label} must be a normalized repository-relative POSIX path: {relpath!r}",
            )
        )
        return
    current = repo_root
    for part in Path(relpath).parts:
        current = current / part
        if current.is_symlink():
            violations.append(
                PolicyViolation(
                    code="symlink_source_path",
                    boundary_id=entry_id,
                    message=(
                        f"{label} must not traverse or point to a symlink: {relpath} "
                        f"(symlink at {current.relative_to(repo_root).as_posix()})"
                    ),
                )
            )
            return
    candidate = repo_root / relpath
    if not candidate.is_file():
        violations.append(
            PolicyViolation(
                code="missing_source_path",
                boundary_id=entry_id,
                message=f"{label} does not exist as a regular file on disk: {relpath}",
            )
        )
        return
    try:
        resolved = candidate.resolve(strict=True)
    except (OSError, ValueError) as exc:
        violations.append(
            PolicyViolation(
                code="unresolvable_source_path",
                boundary_id=entry_id,
                message=f"{label} could not be resolved ({relpath}): {exc}",
            )
        )
        return
    if not resolved.is_relative_to(repo_root.resolve()):
        violations.append(
            PolicyViolation(
                code="escaped_source_path",
                boundary_id=entry_id,
                message=f"{label} resolves outside repository root: {relpath}",
            )
        )


def registry_digest(registry: dict[str, Any]) -> str:
    """Compute a deterministic SHA-256 digest of a registry JSON object."""
    canonical = json.dumps(registry, sort_keys=True, separators=(",", ":")).encode("utf-8")
    return hashlib.sha256(canonical).hexdigest()


def load_registry(path: Path | str = DEFAULT_REGISTRY,
                  repo_root: Path | str = ROOT) -> dict[str, Any]:
    """Load and fail-closed validate a Seastar boundary registry JSON file."""
    registry_path = Path(path)
    if registry_path.is_symlink() or not registry_path.is_file():
        raise BoundaryPolicyError(
            f"boundary registry is missing or not a regular file: {registry_path}"
        )
    try:
        data = json.loads(registry_path.read_text(encoding="utf-8"))
    except (OSError, json.JSONDecodeError) as exc:
        raise BoundaryPolicyError(f"failed to parse boundary registry {registry_path}: {exc}") from exc
    validate_registry(data, repo_root=repo_root)
    return data


def validate_registry(registry: Any, repo_root: Path | str = ROOT) -> dict[str, Any]:
    """Validate registry schema, uniqueness, issue coverage, and on-disk paths.

    Raises ``BoundaryPolicyError`` with structured violations if any invariant fails.
    """
    violations: list[PolicyViolation] = []
    root = Path(repo_root).resolve()

    if not isinstance(registry, dict):
        raise BoundaryPolicyError(
            "boundary registry root must be a JSON object",
            [PolicyViolation("invalid_registry_type", "boundary registry root must be a JSON object").to_dict()],
        )

    if set(registry.keys()) != _TOP_LEVEL_KEYS:
        missing = sorted(_TOP_LEVEL_KEYS - set(registry.keys()))
        extra = sorted(set(registry.keys()) - _TOP_LEVEL_KEYS)
        violations.append(
            PolicyViolation(
                code="invalid_top_level_keys",
                message=f"unexpected top-level keys (missing={missing}, extra={extra})",
            )
        )

    if type(registry.get("schema_version")) is not int or registry.get("schema_version") != SCHEMA_VERSION:
        violations.append(
            PolicyViolation(
                code="invalid_schema_version",
                message=f"schema_version must be integer {SCHEMA_VERSION}",
            )
        )

    if registry.get("kind") != REGISTRY_KIND:
        violations.append(
            PolicyViolation(
                code="invalid_registry_kind",
                message=f"kind must be {REGISTRY_KIND!r}",
            )
        )

    if registry.get("repository") != "dkropachev/seastar":
        violations.append(
            PolicyViolation(
                code="invalid_repository",
                message="repository must be 'dkropachev/seastar'",
            )
        )

    scope = registry.get("scope")
    if not isinstance(scope, dict) or not _is_nonempty_str(scope.get("policy_statement")):
        violations.append(
            PolicyViolation(
                code="invalid_scope",
                message="scope must be an object containing a nonempty policy_statement",
            )
        )

    vocab = registry.get("verdict_vocabulary")
    if not isinstance(vocab, dict):
        violations.append(
            PolicyViolation(
                code="invalid_verdict_vocabulary",
                message="verdict_vocabulary must be an object",
            )
        )
    else:
        for key, expected_set, label in (
            ("all", ALL_VERDICTS, "verdict_vocabulary.all"),
            ("unconditionally_forbidden_for_boundaries", {"proved"}, "verdict_vocabulary.unconditionally_forbidden_for_boundaries"),
            ("allowed_for_boundaries", ALLOWED_BOUNDARY_VERDICTS, "verdict_vocabulary.allowed_for_boundaries"),
            ("annotation_readiness_separate", ANNOTATION_READINESS_STATUSES, "verdict_vocabulary.annotation_readiness_separate"),
        ):
            raw = vocab.get(key)
            if (
                not isinstance(raw, list)
                or not all(type(item) is str for item in raw)
                or len(raw) != len(set(raw))
                or set(raw) != expected_set
            ):
                violations.append(
                    PolicyViolation(
                        code="invalid_verdict_vocabulary",
                        message=f"{label} must contain exact unique entries {sorted(expected_set)}",
                    )
                )

    categories = registry.get("categories")
    declared_category_ids: list[str] = []
    if not isinstance(categories, list) or not categories:
        violations.append(
            PolicyViolation(
                code="invalid_categories",
                message="categories must be a nonempty list",
            )
        )
    else:
        for cat in categories:
            if not isinstance(cat, dict) or set(cat.keys()) != {"id", "title", "description"}:
                violations.append(
                    PolicyViolation(
                        code="invalid_category_object",
                        message=f"category entry must have exact keys id, title, description: {cat!r}",
                    )
                )
                continue
            if not all(_is_nonempty_str(cat[k]) for k in ("id", "title", "description")):
                violations.append(
                    PolicyViolation(
                        code="invalid_category_object",
                        message=f"category fields must be nonempty strings: {cat!r}",
                    )
                )
                continue
            declared_category_ids.append(cat["id"])
        if len(set(declared_category_ids)) != len(declared_category_ids):
            violations.append(
                PolicyViolation(
                    code="duplicate_category",
                    message="duplicate category id declared",
                )
            )
        if tuple(declared_category_ids) != REQUIRED_CATEGORIES:
            violations.append(
                PolicyViolation(
                    code="missing_or_reordered_categories",
                    message=f"categories must exactly match required canonical categories: {list(REQUIRED_CATEGORIES)}",
                )
            )

    entries = registry.get("entries")
    seen_ids: set[str] = set()
    entry_ids_in_order: list[str] = []
    covered_categories: set[str] = set()
    covered_issues: set[str] = set()
    ordinary_clang_entry: dict[str, Any] | None = None

    if not isinstance(entries, list) or not entries:
        violations.append(
            PolicyViolation(
                code="empty_entries",
                message="entries must be a nonempty list",
            )
        )
    else:
        for idx, entry in enumerate(entries):
            if not isinstance(entry, dict):
                violations.append(
                    PolicyViolation(
                        code="invalid_entry_type",
                        message=f"entries[{idx}] must be a JSON object",
                    )
                )
                continue

            entry_id = entry.get("id")
            if not _is_nonempty_str(entry_id) or not _ENTRY_ID_RE.fullmatch(entry_id):
                violations.append(
                    PolicyViolation(
                        code="invalid_entry_id",
                        message=f"entries[{idx}] has invalid id: {entry_id!r}",
                    )
                )
                entry_id = f"entries[{idx}]"
            else:
                if entry_id in seen_ids:
                    violations.append(
                        PolicyViolation(
                            code="duplicate_entry_id",
                            boundary_id=entry_id,
                            message=f"duplicate boundary entry id: {entry_id}",
                        )
                    )
                seen_ids.add(entry_id)
                entry_ids_in_order.append(entry_id)

            if set(entry.keys()) != _ENTRY_KEYS:
                missing = sorted(_ENTRY_KEYS - set(entry.keys()))
                extra = sorted(set(entry.keys()) - _ENTRY_KEYS)
                violations.append(
                    PolicyViolation(
                        code="invalid_entry_keys",
                        boundary_id=entry_id,
                        message=f"entry has invalid keys (missing={missing}, extra={extra})",
                    )
                )

            category = entry.get("category")
            if category not in REQUIRED_CATEGORIES:
                violations.append(
                    PolicyViolation(
                        code="unknown_category",
                        boundary_id=entry_id,
                        message=f"unknown category: {category!r}",
                    )
                )
            else:
                covered_categories.add(category)

            if not _is_nonempty_str(entry.get("title")):
                violations.append(
                    PolicyViolation(
                        code="empty_title",
                        boundary_id=entry_id,
                        message="title must be a nonempty string",
                    )
                )

            boundary_kind = entry.get("boundary_kind")
            if boundary_kind not in BOUNDARY_KINDS:
                violations.append(
                    PolicyViolation(
                        code="invalid_boundary_kind",
                        boundary_id=entry_id,
                        message=f"invalid boundary_kind: {boundary_kind!r}",
                    )
                )

            if not _is_nonempty_str(entry.get("rationale")):
                violations.append(
                    PolicyViolation(
                        code="empty_rationale",
                        boundary_id=entry_id,
                        message="rationale must be a nonempty string",
                    )
                )

            if not _is_nonempty_str(entry.get("strongest_achievable_guarantee")):
                violations.append(
                    PolicyViolation(
                        code="empty_strongest_guarantee",
                        boundary_id=entry_id,
                        message="strongest_achievable_guarantee must be a nonempty string",
                    )
                )

            # Validate sources
            sources = entry.get("sources")
            if not isinstance(sources, list) or not sources:
                violations.append(
                    PolicyViolation(
                        code="empty_sources",
                        boundary_id=entry_id,
                        message="sources must be a nonempty list",
                    )
                )
            else:
                seen_source_paths: set[str] = set()
                source_paths_in_order: list[str] = []
                for s_idx, src in enumerate(sources):
                    if not isinstance(src, dict):
                        violations.append(
                            PolicyViolation(
                                code="invalid_source_descriptor",
                                boundary_id=entry_id,
                                message=f"sources[{s_idx}] must be an object",
                            )
                        )
                        continue
                    generated = src.get("generated")
                    if type(generated) is not bool:
                        violations.append(
                            PolicyViolation(
                                code="invalid_source_generated_flag",
                                boundary_id=entry_id,
                                message=f"sources[{s_idx}].generated must be a boolean",
                            )
                        )
                        continue
                    expected_src_keys = (
                        {"path", "generated", "generator", "generator_source", "scope"}
                        if generated
                        else {"path", "generated", "scope"}
                    )
                    if set(src.keys()) != expected_src_keys:
                        violations.append(
                            PolicyViolation(
                                code="invalid_source_keys",
                                boundary_id=entry_id,
                                message=(
                                    f"sources[{s_idx}] must have exact keys "
                                    f"{sorted(expected_src_keys)}, got {sorted(src.keys())}"
                                ),
                            )
                        )
                        continue
                    src_scope = src.get("scope")
                    if src_scope not in SOURCE_SCOPES:
                        violations.append(
                            PolicyViolation(
                                code="invalid_source_scope",
                                boundary_id=entry_id,
                                message=f"sources[{s_idx}].scope must be one of {sorted(SOURCE_SCOPES)}",
                            )
                        )
                    src_path = src.get("path")
                    if not _is_normalized_relpath(src_path):
                        violations.append(
                            PolicyViolation(
                                code="invalid_source_path",
                                boundary_id=entry_id,
                                message=f"sources[{s_idx}].path must be a normalized relative POSIX path: {src_path!r}",
                            )
                        )
                        continue
                    if src_path in seen_source_paths:
                        violations.append(
                            PolicyViolation(
                                code="duplicate_source_path",
                                boundary_id=entry_id,
                                message=f"duplicate source path in entry: {src_path}",
                            )
                        )
                    seen_source_paths.add(src_path)
                    source_paths_in_order.append(src_path)

                    if generated:
                        if not _is_nonempty_str(src.get("generator")):
                            violations.append(
                                PolicyViolation(
                                    code="empty_generator",
                                    boundary_id=entry_id,
                                    message=f"sources[{s_idx}].generator must be nonempty",
                                )
                            )
                        _check_regular_file(
                            root,
                            src.get("generator_source"),
                            f"sources[{s_idx}].generator_source",
                            entry_id,
                            violations,
                        )
                    else:
                        _check_regular_file(
                            root,
                            src_path,
                            f"sources[{s_idx}].path",
                            entry_id,
                            violations,
                        )
                if source_paths_in_order != sorted(source_paths_in_order):
                    violations.append(
                        PolicyViolation(
                            code="unsorted_sources",
                            boundary_id=entry_id,
                            message="sources must be deterministically sorted by path",
                        )
                    )

            # Validate target_patterns
            patterns = entry.get("target_patterns")
            if (
                not isinstance(patterns, list)
                or not patterns
                or not all(_is_nonempty_str(p) for p in patterns)
            ):
                violations.append(
                    PolicyViolation(
                        code="invalid_target_patterns",
                        boundary_id=entry_id,
                        message="target_patterns must be a nonempty list of nonempty strings",
                    )
                )
            elif len(set(patterns)) != len(patterns):
                violations.append(
                    PolicyViolation(
                        code="duplicate_target_pattern",
                        boundary_id=entry_id,
                        message="target_patterns must not contain duplicates",
                    )
                )

            # Validate issues
            issues = entry.get("issues")
            if (
                not isinstance(issues, list)
                or not issues
                or not all(_is_nonempty_str(i) and _ISSUE_REF_RE.fullmatch(i) for i in issues)
            ):
                violations.append(
                    PolicyViolation(
                        code="invalid_issues",
                        boundary_id=entry_id,
                        message="issues must be a nonempty list of 'dkropachev/cpp-contracts#<N>' references",
                    )
                )
            else:
                if len(set(issues)) != len(issues):
                    violations.append(
                        PolicyViolation(
                            code="duplicate_issue_ref",
                            boundary_id=entry_id,
                            message="issues must not contain duplicate references",
                        )
                    )
                covered_issues.update(issues)

            # Validate required_assumptions
            assumptions = entry.get("required_assumptions")
            if not isinstance(assumptions, list) or not assumptions:
                violations.append(
                    PolicyViolation(
                        code="empty_required_assumptions",
                        boundary_id=entry_id,
                        message="required_assumptions must be a nonempty list",
                    )
                )
            else:
                seen_assumption_ids: set[str] = set()
                for a_idx, assumption in enumerate(assumptions):
                    if not isinstance(assumption, dict) or set(assumption.keys()) != _ASSUMPTION_KEYS:
                        violations.append(
                            PolicyViolation(
                                code="invalid_assumption_schema",
                                boundary_id=entry_id,
                                message=(
                                    f"required_assumptions[{a_idx}] must have exact keys "
                                    f"{sorted(_ASSUMPTION_KEYS)}"
                                ),
                            )
                        )
                        continue
                    aid = assumption.get("id")
                    if not _is_nonempty_str(aid) or not _ASSUMPTION_ID_RE.fullmatch(aid):
                        violations.append(
                            PolicyViolation(
                                code="invalid_assumption_id",
                                boundary_id=entry_id,
                                message=f"invalid required_assumption id: {aid!r}",
                            )
                        )
                    elif aid in seen_assumption_ids:
                        violations.append(
                            PolicyViolation(
                                code="duplicate_assumption_id",
                                boundary_id=entry_id,
                                message=f"duplicate required_assumption id: {aid}",
                            )
                        )
                    else:
                        seen_assumption_ids.add(aid)
                    if assumption.get("category") not in ASSUMPTION_CATEGORIES:
                        violations.append(
                            PolicyViolation(
                                code="invalid_assumption_category",
                                boundary_id=entry_id,
                                message=f"invalid assumption category: {assumption.get('category')!r}",
                            )
                        )
                    if not _is_nonempty_str(assumption.get("description")):
                        violations.append(
                            PolicyViolation(
                                code="empty_assumption_description",
                                boundary_id=entry_id,
                                message=f"required_assumptions[{a_idx}].description must be nonempty",
                            )
                        )
                    if not _is_nonempty_str(assumption.get("discharge_path")):
                        violations.append(
                            PolicyViolation(
                                code="empty_assumption_discharge_path",
                                boundary_id=entry_id,
                                message=f"required_assumptions[{a_idx}].discharge_path must be nonempty",
                            )
                        )

            # Validate allowed/forbidden verdicts
            allowed = entry.get("allowed_verdicts")
            forbidden = entry.get("forbidden_verdicts")
            if (
                not isinstance(allowed, list)
                or not allowed
                or not all(type(v) is str for v in allowed)
                or len(set(allowed)) != len(allowed)
            ):
                violations.append(
                    PolicyViolation(
                        code="invalid_allowed_verdicts",
                        boundary_id=entry_id,
                        message="allowed_verdicts must be a nonempty list of unique strings",
                    )
                )
            else:
                for verdict in allowed:
                    if verdict in ANNOTATION_READINESS_STATUSES:
                        violations.append(
                            PolicyViolation(
                                code="annotation_status_in_allowed_verdicts",
                                boundary_id=entry_id,
                                message=f"annotation readiness status {verdict!r} is not a proof verdict",
                            )
                        )
                    elif verdict == "proved":
                        violations.append(
                            PolicyViolation(
                                code="proved_in_allowed_verdicts",
                                boundary_id=entry_id,
                                message="unconditional 'proved' is strictly forbidden in allowed_verdicts",
                            )
                        )
                    elif verdict not in ALLOWED_BOUNDARY_VERDICTS:
                        violations.append(
                            PolicyViolation(
                                code="disallowed_boundary_verdict",
                                boundary_id=entry_id,
                                message=f"verdict {verdict!r} is not permitted in boundary allowed_verdicts",
                            )
                        )
                    elif verdict == "unexamined" and boundary_kind != "unexamined-configuration-dimension":
                        violations.append(
                            PolicyViolation(
                                code="unexamined_on_non_dimension_boundary",
                                boundary_id=entry_id,
                                message="'unexamined' is only allowed for unexamined-configuration-dimension entries",
                            )
                        )

            if (
                not isinstance(forbidden, list)
                or not forbidden
                or not all(type(v) is str for v in forbidden)
                or len(set(forbidden)) != len(forbidden)
            ):
                violations.append(
                    PolicyViolation(
                        code="invalid_forbidden_verdicts",
                        boundary_id=entry_id,
                        message="forbidden_verdicts must be a nonempty list of unique strings",
                    )
                )
            else:
                if "proved" not in forbidden:
                    violations.append(
                        PolicyViolation(
                            code="proved_not_forbidden",
                            boundary_id=entry_id,
                            message="every boundary entry must explicitly include 'proved' in forbidden_verdicts",
                        )
                    )
                for verdict in forbidden:
                    if verdict not in ALL_VERDICTS:
                        violations.append(
                            PolicyViolation(
                                code="unknown_forbidden_verdict",
                                boundary_id=entry_id,
                                message=f"unknown verdict in forbidden_verdicts: {verdict!r}",
                            )
                        )
                if isinstance(allowed, list) and (set(allowed) & set(forbidden)):
                    violations.append(
                        PolicyViolation(
                            code="overlapping_verdict_sets",
                            boundary_id=entry_id,
                            message="allowed_verdicts and forbidden_verdicts must be disjoint",
                        )
                    )

            # Validate progress_policy
            pp = entry.get("progress_policy")
            if not isinstance(pp, dict) or set(pp.keys()) != _PROGRESS_POLICY_KEYS:
                violations.append(
                    PolicyViolation(
                        code="invalid_progress_policy",
                        boundary_id=entry_id,
                        message=f"progress_policy must have exact keys {sorted(_PROGRESS_POLICY_KEYS)}",
                    )
                )
            else:
                if pp.get("discharged_by_safety") is not False:
                    violations.append(
                        PolicyViolation(
                            code="progress_discharged_by_safety_in_registry",
                            boundary_id=entry_id,
                            message="progress_policy.discharged_by_safety must strictly be false",
                        )
                    )
                if type(pp.get("requires_separate_progress_premises")) is not bool:
                    violations.append(
                        PolicyViolation(
                            code="invalid_progress_policy",
                            boundary_id=entry_id,
                            message="progress_policy.requires_separate_progress_premises must be a boolean",
                        )
                    )
                if not _is_nonempty_str(pp.get("note")):
                    violations.append(
                        PolicyViolation(
                            code="invalid_progress_policy",
                            boundary_id=entry_id,
                            message="progress_policy.note must be a nonempty string",
                        )
                    )

            if entry_id == "compiler/ordinary-clang-seastar-executable":
                ordinary_clang_entry = entry

        if entry_ids_in_order != sorted(entry_ids_in_order):
            violations.append(
                PolicyViolation(
                    code="unsorted_entries",
                    message="entries must be deterministically sorted by id",
                )
            )

    missing_categories = [c for c in REQUIRED_CATEGORIES if c not in covered_categories]
    if missing_categories:
        violations.append(
            PolicyViolation(
                code="uncovered_categories",
                message=f"registry is missing entries for required categories: {missing_categories}",
            )
        )

    missing_issues = sorted(REQUIRED_REGISTRY_ISSUES - covered_issues)
    if missing_issues:
        violations.append(
            PolicyViolation(
                code="uncovered_required_issues",
                message=f"registry is missing required upstream issue references: {missing_issues}",
            )
        )

    if ordinary_clang_entry is None:
        violations.append(
            PolicyViolation(
                code="missing_ordinary_clang_boundary",
                message="registry must include 'compiler/ordinary-clang-seastar-executable'",
            )
        )
    else:
        if (
            ordinary_clang_entry.get("allowed_verdicts") != ["unsupported"]
            or "proved" not in (ordinary_clang_entry.get("forbidden_verdicts") or ())
            or "conditional" not in (ordinary_clang_entry.get("forbidden_verdicts") or ())
            or "ordinary_clang_seastar_executable" not in (ordinary_clang_entry.get("target_patterns") or ())
        ):
            violations.append(
                PolicyViolation(
                    code="weakened_ordinary_clang_boundary",
                    boundary_id="compiler/ordinary-clang-seastar-executable",
                    message=(
                        "ordinary_clang_seastar_executable must remain strictly 'unsupported' "
                        "(forbidding both 'proved' and 'conditional')"
                    ),
                )
            )

    if violations:
        serialized = [v.to_dict() for v in violations]
        raise BoundaryPolicyError(
            f"boundary registry validation failed with {len(serialized)} violation(s): "
            + "; ".join(v["message"] for v in serialized[:5]),
            serialized,
        )

    return {
        "status": "passed",
        "schema_version": SCHEMA_VERSION,
        "kind": REGISTRY_KIND,
        "registry_sha256": registry_digest(registry),
        "category_count": len(REQUIRED_CATEGORIES),
        "entry_count": len(registry["entries"]),
        "covered_issues": sorted(covered_issues),
    }


def _validate_progress_block(
    progress: Any,
    *,
    boundary_id: str | None,
    target: str | None,
    requires_separate_premises: bool,
    context_label: str,
    violations: list[PolicyViolation],
) -> None:
    if not isinstance(progress, dict):
        violations.append(
            PolicyViolation(
                code="invalid_progress_record",
                boundary_id=boundary_id,
                target=target,
                message=f"{context_label} progress must be an object",
            )
        )
        return

    if progress.get("discharged_by_safety") is not False:
        violations.append(
            PolicyViolation(
                code="progress_discharged_by_safety",
                boundary_id=boundary_id,
                target=target,
                message=f"{context_label} must set progress.discharged_by_safety to exact false",
            )
        )

    outcome = progress.get("outcome")
    if outcome is not None:
        if outcome in ANNOTATION_READINESS_STATUSES:
            violations.append(
                PolicyViolation(
                    code="annotation_status_conflated_with_verdict",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"{context_label} progress.outcome cannot be annotation status {outcome!r}",
                )
            )
        elif outcome not in ALL_VERDICTS:
            violations.append(
                PolicyViolation(
                    code="invalid_progress_outcome",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"{context_label} has unknown progress.outcome: {outcome!r}",
                )
            )
        elif outcome == "proved" and (requires_separate_premises or boundary_id is not None):
            violations.append(
                PolicyViolation(
                    code="unconditional_progress_proved",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"{context_label} cannot claim unconditional progress.outcome='proved'",
                )
            )

    if outcome == "conditional":
        premises = progress.get("premises")
        if (
            not isinstance(premises, list)
            or not premises
            or not all(_is_nonempty_str(p) for p in premises)
        ):
            violations.append(
                PolicyViolation(
                    code="missing_progress_premises",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"{context_label} conditional progress requires nonempty progress.premises",
                )
            )


def _validate_assumptions(
    registry_entry: dict[str, Any],
    reported_assumptions: Any,
    *,
    boundary_id: str,
    target: str | None,
    violations: list[PolicyViolation],
) -> None:
    if not isinstance(reported_assumptions, list) or not reported_assumptions:
        violations.append(
            PolicyViolation(
                code="missing_required_assumption",
                boundary_id=boundary_id,
                target=target,
                message="conditional verdict requires explicit non-empty assumptions list",
            )
        )
        return

    by_id: dict[str, dict[str, Any]] = {}
    for idx, item in enumerate(reported_assumptions):
        if not isinstance(item, dict):
            violations.append(
                PolicyViolation(
                    code="invalid_assumption_entry",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"assumptions[{idx}] must be a structured object with id, category, and description",
                )
            )
            continue
        aid = item.get("id")
        if not _is_nonempty_str(aid):
            violations.append(
                PolicyViolation(
                    code="invalid_assumption_entry",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"assumptions[{idx}].id must be a nonempty string",
                )
            )
            continue
        if aid in by_id:
            violations.append(
                PolicyViolation(
                    code="duplicate_reported_assumption",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"duplicate reported assumption id: {aid}",
                )
            )
            continue
        by_id[aid] = item

    for req in registry_entry["required_assumptions"]:
        req_id = req["id"]
        reported = by_id.get(req_id)
        if reported is None:
            violations.append(
                PolicyViolation(
                    code="missing_required_assumption",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"missing required assumption {req_id!r} for boundary {boundary_id!r}",
                )
            )
            continue

        if reported.get("category") != req["category"]:
            violations.append(
                PolicyViolation(
                    code="weakened_assumption",
                    boundary_id=boundary_id,
                    target=target,
                    message=(
                        f"assumption {req_id!r} category {reported.get('category')!r} "
                        f"does not match required category {req['category']!r}"
                    ),
                )
            )

        if not _is_nonempty_str(reported.get("description")):
            violations.append(
                PolicyViolation(
                    code="weakened_assumption",
                    boundary_id=boundary_id,
                    target=target,
                    message=f"assumption {req_id!r} must carry a nonempty description",
                )
            )

        for flag in _WEAKENING_BOOL_FLAGS:
            if flag in reported and reported[flag] is not False:
                violations.append(
                    PolicyViolation(
                        code="weakened_assumption",
                        boundary_id=boundary_id,
                        target=target,
                        message=f"assumption {req_id!r} cannot set weakening/waiver flag {flag}={reported[flag]!r}",
                    )
                )

        for flag in _REQUIRED_TRUE_BOOL_FLAGS:
            if flag in reported and reported[flag] is not True:
                violations.append(
                    PolicyViolation(
                        code="weakened_assumption",
                        boundary_id=boundary_id,
                        target=target,
                        message=(
                            f"assumption {req_id!r} cannot weaken required flag "
                            f"{flag}={reported[flag]!r} (must be exact true if present)"
                        ),
                    )
                )

        strength = reported.get("strength")
        if strength is not None:
            if (
                type(strength) is not str
                or strength.strip().lower() in _DISALLOWED_STRENGTHS
                or strength != "required"
            ):
                violations.append(
                    PolicyViolation(
                        code="weakened_assumption",
                        boundary_id=boundary_id,
                        target=target,
                        message=f"assumption {req_id!r} has weakened strength={strength!r} (must be 'required' or omitted)",
                    )
                )

        scope = reported.get("scope")
        if scope is not None:
            if not _is_nonempty_str(scope) or scope.strip().lower() in _WEAKENED_SCOPES:
                violations.append(
                    PolicyViolation(
                        code="weakened_assumption",
                        boundary_id=boundary_id,
                        target=target,
                        message=f"assumption {req_id!r} has weakened scope={scope!r}",
                    )
                )


def _check_verdict_against_entry(
    registry_entry: dict[str, Any],
    record: dict[str, Any],
    *,
    target_name: str | None,
    violations: list[PolicyViolation],
) -> None:
    entry_id = registry_entry["id"]
    verdict = record.get("verdict")
    label = f"target {target_name!r} (boundary {entry_id!r})" if target_name else f"boundary {entry_id!r}"

    if verdict in ANNOTATION_READINESS_STATUSES:
        violations.append(
            PolicyViolation(
                code="annotation_status_conflated_with_verdict",
                boundary_id=entry_id,
                target=target_name,
                message=f"{label} uses annotation readiness status {verdict!r} as a proof verdict",
            )
        )
        return

    if type(verdict) is not str or verdict not in ALL_VERDICTS:
        violations.append(
            PolicyViolation(
                code="invalid_verdict",
                boundary_id=entry_id,
                target=target_name,
                message=f"{label} has invalid verdict: {verdict!r}",
            )
        )
        return

    if verdict == "proved" or verdict in registry_entry["forbidden_verdicts"]:
        violations.append(
            PolicyViolation(
                code="forbidden_verdict",
                boundary_id=entry_id,
                target=target_name,
                message=(
                    f"{label} claims forbidden verdict {verdict!r} "
                    f"(allowed={registry_entry['allowed_verdicts']})"
                ),
            )
        )
        return

    if verdict not in registry_entry["allowed_verdicts"]:
        violations.append(
            PolicyViolation(
                code="disallowed_verdict",
                boundary_id=entry_id,
                target=target_name,
                message=(
                    f"{label} has verdict {verdict!r} outside allowed_verdicts "
                    f"{registry_entry['allowed_verdicts']}"
                ),
            )
        )
        return

    if verdict == "conditional":
        _validate_assumptions(
            registry_entry,
            record.get("assumptions"),
            boundary_id=entry_id,
            target=target_name,
            violations=violations,
        )

    requires_progress = registry_entry["progress_policy"]["requires_separate_progress_premises"]
    if "progress" in record:
        _validate_progress_block(
            record["progress"],
            boundary_id=entry_id,
            target=target_name,
            requires_separate_premises=requires_progress,
            context_label=label,
            violations=violations,
        )
    elif verdict == "conditional" and requires_progress:
        violations.append(
            PolicyViolation(
                code="missing_progress_separation",
                boundary_id=entry_id,
                target=target_name,
                message=(
                    f"{label} requires an explicit progress record with "
                    "discharged_by_safety=false when verdict is 'conditional'"
                ),
            )
        )


def _registry_generated_paths(registry: dict[str, Any]) -> set[str]:
    return {
        src["path"]
        for entry in registry.get("entries", ())
        for src in entry.get("sources", ())
        if isinstance(src, dict) and src.get("generated") is True and _is_nonempty_str(src.get("path"))
    }


def _extract_generated_relpath(rel_posix: str, generated_paths: set[str]) -> str | None:
    if rel_posix in generated_paths:
        return rel_posix
    parts = Path(rel_posix).parts
    for idx, part in enumerate(parts):
        if part == "gen":
            candidate = "/".join(parts[idx:])
            if candidate in generated_paths:
                return candidate
    return None


def _normalize_target_source_path(
    source_file: Any,
    *,
    repo_root: Path | str = ROOT,
    generated_paths: set[str] | None = None,
) -> tuple[str | None, str | None]:
    """Normalize a target source file path to a repo-relative POSIX path, fail-closed.

    Handles:
      - relative paths (including ``./``, ``//``, and ``..`` that stay within ``repo_root``)
      - absolute paths inside ``repo_root``
      - leading-slash repo-root-relative paths (e.g. ``/src/net/tls_openssl.cc``)
      - CMake build-tree ``gen/`` prefixes for ``generated: true`` registry sources
        (e.g. ``build/dev/gen/include/seastar/http/request_parser.hh``)

    Returns ``(canonical_relpath, error_message)``; unresolvable or escaping paths
    return ``(None, reason)``.
    """
    if not _is_nonempty_str(source_file):
        return None, f"target source file path must be a nonempty string: {source_file!r}"
    if "\x00" in source_file:
        return None, f"target source file path must not contain embedded NUL bytes: {source_file!r}"

    gen_set = generated_paths or set()
    root = Path(repo_root).resolve()
    raw = source_file.strip().replace("\\", "/")

    if raw.startswith("/"):
        try:
            resolved_abs = Path(raw).resolve(strict=False)
        except (OSError, ValueError) as exc:
            return None, f"source path could not be resolved ({source_file!r}): {exc}"
        if resolved_abs.is_relative_to(root):
            rel = resolved_abs.relative_to(root).as_posix()
            if rel in ("", "."):
                return None, f"source path resolves to repository root directory: {source_file!r}"
            gen_match = _extract_generated_relpath(rel, gen_set)
            return (gen_match or rel), None

        stripped = raw.lstrip("/")
        norm_stripped = posixpath.normpath(stripped)
        if (
            not norm_stripped
            or norm_stripped in (".", "..")
            or norm_stripped.startswith("../")
        ):
            return None, f"source path escapes repository root: {source_file!r}"
        try:
            resolved_stripped = (root / norm_stripped).resolve(strict=False)
        except (OSError, ValueError) as exc:
            return None, f"source path could not be resolved ({source_file!r}): {exc}"
        if not resolved_stripped.is_relative_to(root):
            return None, f"source path escapes repository root: {source_file!r}"
        rel_stripped = resolved_stripped.relative_to(root).as_posix()
        gen_match = _extract_generated_relpath(rel_stripped, gen_set)
        if gen_match is not None:
            return gen_match, None
        try:
            if (root / rel_stripped).exists():
                return rel_stripped, None
        except (OSError, ValueError) as exc:
            return None, f"source path could not be checked ({source_file!r}): {exc}"
        return None, f"absolute source path is outside repository root or unresolvable: {source_file!r}"

    try:
        resolved_rel = (root / raw).resolve(strict=False)
    except (OSError, ValueError) as exc:
        return None, f"source path could not be resolved ({source_file!r}): {exc}"
    if not resolved_rel.is_relative_to(root):
        return None, f"source path escapes repository root: {source_file!r}"
    rel = resolved_rel.relative_to(root).as_posix()
    if rel in ("", "."):
        return None, f"source path resolves to repository root directory: {source_file!r}"
    gen_match = _extract_generated_relpath(rel, gen_set)
    return (gen_match or rel), None


def _normalize_match_path(
    source_file: str | None,
    *,
    repo_root: Path | str = ROOT,
    generated_paths: set[str] | None = None,
) -> str | None:
    if source_file is None:
        return None
    canonical, _ = _normalize_target_source_path(
        source_file,
        repo_root=repo_root,
        generated_paths=generated_paths,
    )
    return canonical


def _strip_template_args(symbol: str) -> str:
    """Strip balanced (including nested) C++ template argument lists ``<...>``.

    While inside template arguments (``depth > 0``):
      - Tracks nested grouping delimiters ``(...)``, ``[...]``, ``{...}`` and
        ignores ``<`` and ``>`` inside them (e.g. ``(1 < 2)``, ``(1 > 2)``,
        ``(1 >> 1)``).
      - Skips ``->`` and ``operator<...>/operator->`` tokens so trailing return
        types (e.g. ``decltype([](int x) -> int { ... })`` or
        ``auto () -> int``) and operator NTTPs never corrupt template nesting.
      - Ignores quoted string/char literals inside template arguments.
    At ``depth == 0``, preserves C++ operator tokens (``operator<``,
    ``operator<=``, ``operator<<``, ``operator>>``, ``operator<=>``,
    ``operator->``, etc.) verbatim.
    """
    out: list[str] = []
    depth = 0
    group_stack: list[str] = []
    open_idx = -1
    i = 0
    n = len(symbol)
    matching_close = {"(": ")", "[": "]", "{": "}"}
    while i < n:
        op_match = _OPERATOR_ANGLE_RE.match(symbol, i)
        if op_match is not None:
            if depth == 0:
                out.append(op_match.group(0))
            i = op_match.end()
            continue

        ch = symbol[i]
        if depth == 0:
            if ch == "<":
                open_idx = i
                depth = 1
            else:
                out.append(ch)
            i += 1
            continue

        # Inside template arguments (depth > 0)
        if ch in ("'", '"'):
            quote = ch
            i += 1
            while i < n:
                if symbol[i] == "\\" and i + 1 < n:
                    i += 2
                    continue
                if symbol[i] == quote:
                    i += 1
                    break
                i += 1
            continue

        if symbol[i : i + 2] == "->":
            i += 2
            continue

        if ch in matching_close:
            group_stack.append(matching_close[ch])
            i += 1
            continue

        if group_stack:
            if ch == group_stack[-1]:
                group_stack.pop()
            i += 1
            continue

        if ch == "<":
            depth += 1
        elif ch == ">":
            depth -= 1
        i += 1

    if depth > 0 and open_idx >= 0:
        out.append(symbol[open_idx:])
    return "".join(out)


def _target_name_candidates(target_name: str) -> tuple[str, ...]:
    """Produce canonical target-name variants for exact and template-stripped matching."""
    raw = target_name.strip()
    if not raw:
        return ()
    candidates: list[str] = []

    def _add(value: str) -> None:
        cleaned = value.strip()
        if cleaned and cleaned not in candidates:
            candidates.append(cleaned)

    _add(raw)
    spaced = _SCOPE_SEP_WS_RE.sub("::", raw)
    no_leading = spaced
    while no_leading.startswith("::"):
        no_leading = no_leading[2:].strip()
    _add(no_leading)

    stripped_tpl = _SCOPE_SEP_WS_RE.sub("::", _strip_template_args(no_leading))
    while stripped_tpl.startswith("::"):
        stripped_tpl = stripped_tpl[2:].strip()
    _add(stripped_tpl)

    return tuple(candidates)


def _entry_matches_target_name(entry: dict[str, Any], target_name: str) -> bool:
    entry_id_lower = entry["id"].lower()
    patterns = entry["target_patterns"]
    for cand in _target_name_candidates(target_name):
        cand_lower = cand.lower()
        if cand_lower == entry_id_lower:
            return True
        for pat in patterns:
            if fnmatchcase(cand, pat) or fnmatchcase(cand_lower, pat.lower()):
                return True
    return False


def match_target_boundaries(
    registry: dict[str, Any],
    *,
    target_name: str | None = None,
    target_names: list[str] | tuple[str, ...] | None = None,
    source_file: str | None = None,
    source_files: list[str] | tuple[str, ...] | None = None,
    explicit_boundary_id: str | None = None,
    repo_root: Path | str = ROOT,
) -> list[dict[str, Any]]:
    """Return all registry entries matching a target by ID, canonical symbol/pattern, or whole-file source."""
    matched: list[dict[str, Any]] = []
    seen: set[str] = set()
    entries_by_id = {e["id"]: e for e in registry["entries"]}
    generated_paths = _registry_generated_paths(registry)

    all_names: list[str] = []
    if _is_nonempty_str(target_name):
        all_names.append(target_name)
    if target_names:
        for name in target_names:
            if _is_nonempty_str(name) and name not in all_names:
                all_names.append(name)

    all_files: list[str] = []
    raw_file_inputs: list[str] = []
    if _is_nonempty_str(source_file):
        raw_file_inputs.append(source_file)
    if source_files:
        for item in source_files:
            if _is_nonempty_str(item):
                raw_file_inputs.append(item)
    for raw_file in raw_file_inputs:
        norm_file = _normalize_match_path(
            raw_file,
            repo_root=repo_root,
            generated_paths=generated_paths,
        )
        if norm_file and norm_file not in all_files:
            all_files.append(norm_file)

    if explicit_boundary_id is not None and explicit_boundary_id in entries_by_id:
        matched.append(entries_by_id[explicit_boundary_id])
        seen.add(explicit_boundary_id)

    for entry in registry["entries"]:
        if entry["id"] in seen:
            continue
        is_match = False
        if any(_entry_matches_target_name(entry, name) for name in all_names):
            is_match = True
        elif all_files and any(
            src["scope"] == "whole-file" and src["path"] in all_files
            for src in entry["sources"]
        ):
            is_match = True
        if is_match:
            matched.append(entry)
            seen.add(entry["id"])

    return matched


def evaluate_report(
    registry: dict[str, Any],
    report: Any,
    *,
    repo_root: Path | str = ROOT,
    validate_registry_paths: bool = True,
    fail_closed: bool = False,
) -> dict[str, Any]:
    """Evaluate a verification report against the Seastar boundary registry.

    Checks:
      1. Registry itself is valid (optionally validating on-disk paths).
      2. Report does not claim unconditional whole-library ``overall_verdict == "proved"``
         or conflate annotation readiness statuses (``ready``/``pending``) with verdicts.
      3. Report does not claim ``progress.discharged_by_safety == True`` anywhere.
      4. Every cataloged boundary entry appears exactly once in ``report["boundaries"]``
         with an allowed verdict, complete unweakened required assumptions when
         ``conditional``, and explicit progress separation.
      5. Any target in ``report["targets"]`` matching a cataloged boundary (by explicit
         ``boundary_id``, ``target_patterns``, or ``whole-file`` source path) obeys all
         matched boundary rules.

    When ``fail_closed=True``, raises ``BoundaryPolicyError`` if any violation is found.
    """
    if validate_registry_paths:
        reg_summary = validate_registry(registry, repo_root=repo_root)
        reg_sha = reg_summary["registry_sha256"]
    else:
        reg_sha = registry_digest(registry)

    violations: list[PolicyViolation] = []
    if not isinstance(report, dict):
        violations.append(
            PolicyViolation(
                code="invalid_report_type",
                message="verification report must be a JSON object",
            )
        )
        return _finalize_evaluation(reg_sha, 0, 0, violations, fail_closed=fail_closed)

    # Top-level overall_verdict check
    if "overall_verdict" in report:
        overall = report["overall_verdict"]
        if overall in ANNOTATION_READINESS_STATUSES:
            violations.append(
                PolicyViolation(
                    code="annotation_status_conflated_with_verdict",
                    message=f"overall_verdict cannot be annotation readiness status {overall!r}",
                )
            )
        elif type(overall) is not str or overall not in ALL_VERDICTS:
            violations.append(
                PolicyViolation(
                    code="invalid_overall_verdict",
                    message=f"overall_verdict has invalid value: {overall!r}",
                )
            )
        elif overall == "proved":
            violations.append(
                PolicyViolation(
                    code="unconditional_overall_proved",
                    message=(
                        "whole-library overall_verdict cannot be unconditional 'proved' "
                        "while external-trust and impossible Seastar boundaries exist"
                    ),
                )
            )

    # Top-level progress separation check
    if "progress" in report:
        _validate_progress_block(
            report["progress"],
            boundary_id=None,
            target=None,
            requires_separate_premises=True,
            context_label="report",
            violations=violations,
        )
    elif report.get("overall_verdict") == "conditional":
        violations.append(
            PolicyViolation(
                code="missing_progress_separation",
                message=(
                    "report claiming overall_verdict='conditional' must include an explicit "
                    "progress record with discharged_by_safety=false"
                ),
            )
        )

    # Validate report["boundaries"] coverage and compliance
    entries_by_id = {entry["id"]: entry for entry in registry["entries"]}
    raw_boundaries = report.get("boundaries")
    reported_by_id: dict[str, dict[str, Any]] = {}

    if not isinstance(raw_boundaries, list):
        violations.append(
            PolicyViolation(
                code="missing_boundaries_section",
                message="verification report must contain a 'boundaries' list accounting for all cataloged boundaries",
            )
        )
    else:
        for idx, item in enumerate(raw_boundaries):
            if not isinstance(item, dict):
                violations.append(
                    PolicyViolation(
                        code="invalid_boundary_record",
                        message=f"report.boundaries[{idx}] must be an object",
                    )
                )
                continue
            bid = item.get("id")
            if not _is_nonempty_str(bid):
                violations.append(
                    PolicyViolation(
                        code="invalid_boundary_record",
                        message=f"report.boundaries[{idx}].id must be a nonempty string",
                    )
                )
                continue
            if bid not in entries_by_id:
                violations.append(
                    PolicyViolation(
                        code="unknown_boundary_entry",
                        boundary_id=bid,
                        message=f"report references unknown boundary id not present in registry: {bid!r}",
                    )
                )
                continue
            if bid in reported_by_id:
                violations.append(
                    PolicyViolation(
                        code="duplicate_boundary_entry",
                        boundary_id=bid,
                        message=f"report contains duplicate boundary entry: {bid!r}",
                    )
                )
                continue
            reported_by_id[bid] = item

        for expected_id, reg_entry in entries_by_id.items():
            record = reported_by_id.get(expected_id)
            if record is None:
                violations.append(
                    PolicyViolation(
                        code="dropped_boundary",
                        boundary_id=expected_id,
                        message=f"cataloged boundary {expected_id!r} was silently omitted from report.boundaries",
                    )
                )
                continue
            _check_verdict_against_entry(
                reg_entry,
                record,
                target_name=None,
                violations=violations,
            )

    # Validate optional per-target records against cataloged boundaries
    raw_targets = report.get("targets", [])
    checked_targets = 0
    generated_paths = _registry_generated_paths(registry)
    if not isinstance(raw_targets, list):
        violations.append(
            PolicyViolation(
                code="invalid_targets_section",
                message="report.targets must be a list when present",
            )
        )
    else:
        for idx, target_rec in enumerate(raw_targets):
            if not isinstance(target_rec, dict):
                violations.append(
                    PolicyViolation(
                        code="invalid_target_record",
                        message=f"report.targets[{idx}] must be an object",
                    )
                )
                continue
            checked_targets += 1

            # Inspect both 'target' and 'name' aliases without shadowing
            target_aliases: dict[str, str] = {}
            for key in ("target", "name"):
                if key in target_rec and target_rec[key] is not None:
                    val = target_rec[key]
                    if not _is_nonempty_str(val):
                        violations.append(
                            PolicyViolation(
                                code="invalid_target_record",
                                target=f"targets[{idx}]",
                                message=f"report.targets[{idx}].{key} must be a nonempty string",
                            )
                        )
                    else:
                        target_aliases[key] = val.strip()

            raw_names = list(dict.fromkeys(target_aliases.values()))
            display_name = raw_names[0] if raw_names else f"targets[{idx}]"

            if (
                "target" in target_aliases
                and "name" in target_aliases
                and target_aliases["target"] != target_aliases["name"]
            ):
                violations.append(
                    PolicyViolation(
                        code="conflicting_target_aliases",
                        target=display_name,
                        message=(
                            f"report.targets[{idx}] supplies conflicting target={target_aliases['target']!r} "
                            f"and name={target_aliases['name']!r}"
                        ),
                    )
                )

            # Inspect both 'file' and 'source_file' aliases without shadowing
            file_aliases: dict[str, str] = {}
            for key in ("file", "source_file"):
                if key in target_rec and target_rec[key] is not None:
                    canonical, err = _normalize_target_source_path(
                        target_rec[key],
                        repo_root=repo_root,
                        generated_paths=generated_paths,
                    )
                    if err is not None:
                        violations.append(
                            PolicyViolation(
                                code="invalid_target_source_path",
                                target=display_name,
                                message=f"report.targets[{idx}].{key}: {err}",
                            )
                        )
                    elif canonical is not None:
                        file_aliases[key] = canonical

            if (
                "file" in file_aliases
                and "source_file" in file_aliases
                and file_aliases["file"] != file_aliases["source_file"]
            ):
                violations.append(
                    PolicyViolation(
                        code="conflicting_source_file_aliases",
                        target=display_name,
                        message=(
                            f"report.targets[{idx}] supplies conflicting file={file_aliases['file']!r} "
                            f"and source_file={file_aliases['source_file']!r}"
                        ),
                    )
                )

            normalized_files = list(dict.fromkeys(file_aliases.values()))
            explicit_bid = target_rec.get("boundary_id")

            if explicit_bid is not None and (
                not _is_nonempty_str(explicit_bid) or explicit_bid not in entries_by_id
            ):
                violations.append(
                    PolicyViolation(
                        code="unknown_boundary_entry",
                        boundary_id=str(explicit_bid),
                        target=display_name,
                        message=f"target {display_name!r} references unknown boundary_id {explicit_bid!r}",
                    )
                )
                continue

            matched_entries = match_target_boundaries(
                registry,
                target_names=raw_names,
                source_files=normalized_files,
                explicit_boundary_id=explicit_bid if type(explicit_bid) is str else None,
                repo_root=repo_root,
            )

            if matched_entries:
                for reg_entry in matched_entries:
                    _check_verdict_against_entry(
                        reg_entry,
                        target_rec,
                        target_name=display_name,
                        violations=violations,
                    )
            else:
                verdict = target_rec.get("verdict")
                if verdict in ANNOTATION_READINESS_STATUSES:
                    violations.append(
                        PolicyViolation(
                            code="annotation_status_conflated_with_verdict",
                            target=display_name,
                            message=f"target {display_name!r} uses annotation readiness status {verdict!r} as a verdict",
                        )
                    )
                elif type(verdict) is not str or verdict not in ALL_VERDICTS:
                    violations.append(
                        PolicyViolation(
                            code="invalid_verdict",
                            target=display_name,
                            message=f"target {display_name!r} has invalid verdict: {verdict!r}",
                        )
                    )
                if "progress" in target_rec:
                    _validate_progress_block(
                        target_rec["progress"],
                        boundary_id=None,
                        target=display_name,
                        requires_separate_premises=False,
                        context_label=f"target {display_name!r}",
                        violations=violations,
                    )

    return _finalize_evaluation(
        reg_sha,
        len(entries_by_id),
        checked_targets,
        violations,
        fail_closed=fail_closed,
    )


def _finalize_evaluation(
    registry_sha256: str,
    registry_entry_count: int,
    checked_target_count: int,
    violations: list[PolicyViolation],
    *,
    fail_closed: bool,
) -> dict[str, Any]:
    serialized = [v.to_dict() for v in violations]
    result = {
        "status": "passed" if not serialized else "failed",
        "registry_sha256": registry_sha256,
        "registry_entry_count": registry_entry_count,
        "checked_target_count": checked_target_count,
        "violation_count": len(serialized),
        "violations": serialized,
    }
    if fail_closed and serialized:
        raise BoundaryPolicyError(
            f"verification report failed boundary policy with {len(serialized)} violation(s): "
            + "; ".join(v["message"] for v in serialized[:5]),
            serialized,
        )
    return result


def build_compliant_template(registry: dict[str, Any], *, prefer_conditional: bool = False) -> dict[str, Any]:
    """Build a minimal policy-compliant verification report skeleton for a validated registry.

    When ``prefer_conditional=False`` (default), every boundary defaults to its most
    conservative non-conditional allowed verdict (``unexamined`` for unexamined
    configuration dimensions, ``unsupported`` otherwise). When ``prefer_conditional=True``,
    entries allowing ``conditional`` emit all required assumptions and explicit progress
    separation while entries forbidding ``conditional`` keep ``unsupported``/``unexamined``.
    """
    boundaries = []
    for entry in registry["entries"]:
        allowed = entry["allowed_verdicts"]
        if prefer_conditional and "conditional" in allowed:
            verdict = "conditional"
            record: dict[str, Any] = {
                "id": entry["id"],
                "verdict": verdict,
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
            }
        else:
            verdict = "unexamined" if "unexamined" in allowed else "unsupported"
            record = {
                "id": entry["id"],
                "verdict": verdict,
                "progress": {
                    "outcome": verdict,
                    "discharged_by_safety": False,
                },
            }
        boundaries.append(record)

    return {
        "schema_version": 1,
        "kind": "seastar-verification-report",
        "overall_verdict": "conditional" if prefer_conditional else "unproved",
        "progress": {
            "outcome": "unproved",
            "discharged_by_safety": False,
            "premises": [
                "safety proofs never discharge termination, scheduler fairness, or external wakeup progress",
            ],
        },
        "boundaries": boundaries,
        "targets": [],
    }


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    subparsers = parser.add_subparsers(dest="command", required=True)

    validate_p = subparsers.add_parser("validate", help="Validate boundary registry schema and paths")
    validate_p.add_argument("--registry", type=Path, default=DEFAULT_REGISTRY)
    validate_p.add_argument("--repo-root", type=Path, default=ROOT)

    check_p = subparsers.add_parser("check", help="Evaluate a verification report against the registry")
    check_p.add_argument("--report", type=Path, required=True)
    check_p.add_argument("--registry", type=Path, default=DEFAULT_REGISTRY)
    check_p.add_argument("--repo-root", type=Path, default=ROOT)

    template_p = subparsers.add_parser("template", help="Emit a minimal compliant report skeleton")
    template_p.add_argument("--registry", type=Path, default=DEFAULT_REGISTRY)
    template_p.add_argument("--repo-root", type=Path, default=ROOT)
    template_p.add_argument("--conditional", action="store_true")

    args = parser.parse_args(argv)
    try:
        registry = load_registry(args.registry, repo_root=args.repo_root)
        if args.command == "validate":
            summary = validate_registry(registry, repo_root=args.repo_root)
            print(json.dumps(summary, indent=2))
            return 0
        if args.command == "template":
            template = build_compliant_template(registry, prefer_conditional=args.conditional)
            print(json.dumps(template, indent=2))
            return 0
        if args.command == "check":
            report = json.loads(args.report.read_text(encoding="utf-8"))
            result = evaluate_report(
                registry,
                report,
                repo_root=args.repo_root,
                validate_registry_paths=False,
                fail_closed=False,
            )
            print(json.dumps(result, indent=2))
            return 0 if result["status"] == "passed" else 1
    except (BoundaryPolicyError, OSError, json.JSONDecodeError) as exc:
        payload: dict[str, Any] = {"status": "failed", "error": str(exc)}
        if isinstance(exc, BoundaryPolicyError) and exc.violations:
            payload["violations"] = exc.violations
        print(json.dumps(payload, indent=2), file=sys.stderr)
        return 1
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
