"""Fail-closed Seastar core-suite obligation, async/shard, and invalidation alignment.

Connects Seastar's seven core semantic areas and existing adjacent sidecars to
the shared ``cpp_contracts`` Wave 1 and Wave 2 APIs without fabricating proof
witnesses or promoting unproved source/MIR obligations to ``proved``.
"""

from dataclasses import dataclass
import hashlib
import json
from pathlib import Path
import re

from cpp_contracts.asynchronous.assessment import (
    assess_async_suite,
    inspect_async_sidecar,
    validate_async_assessment,
)
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.schema import IRError
from cpp_contracts.suites.core_seastar import (
    CORE_ASYNC_AREAS,
    CORE_SEASTAR_AREA_ALIASES,
    check_evidence_reusability,
    resolve_core_area,
)
from cpp_contracts.suites.provenance import (
    INVALIDATION_AXES,
    assert_build_directory_path,
    is_canonical_id,
    validate_suite_provenance,
)
from cpp_contracts.suites.runner import CORE_SEASTAR_AREAS, SuiteError


SOURCE_ROOT = Path(__file__).resolve().parents[2]
_BIND_LINE_RE = re.compile(r"^\s*//@\s+bind\s+(\{.*\})\s*$")


class AlignmentError(ValueError):
    """Raised when core-suite anchors, sidecars, async checks, or provenance fail closed."""


@dataclass(frozen=True)
class RetainedAnchor:
    name: str
    canonical_id: str
    file: str
    line: int


@dataclass(frozen=True)
class CoreAreaAnchor:
    short_name: str
    canonical_area: str
    headers: tuple[str, ...]
    sidecar: str | None = None
    sidecar_source: str | None = None
    expected_ready_count: int = 0
    retained_anchors: tuple[RetainedAnchor, ...] = ()


SEASTAR_CORE_AREAS = (
    CoreAreaAnchor(
        short_name="gate",
        canonical_area="gate-closure-accounting",
        headers=("include/seastar/core/gate.hh",),
        sidecar="include/seastar/core/gate.hh.contracts.hpp",
        sidecar_source="include/seastar/core/gate.hh",
        expected_ready_count=5,
        retained_anchors=(
            RetainedAnchor(
                "seastar::gate::try_enter",
                "clang:989d9d58beefed38aa787af815a3dbcc04ce59db39ff482cc3f393deb434a788",
                "include/seastar/core/gate.hh",
                112,
            ),
            RetainedAnchor(
                "seastar::gate::leave",
                "clang:ab22cffd462290eefdb2bbc5562b4332a768366e6141eef7b9cb34f73715a613",
                "include/seastar/core/gate.hh",
                132,
            ),
            RetainedAnchor(
                "seastar::gate::close",
                "clang:0c2bf804e4dfa655e2d00f3f759908a5b5bdb183b5513bc5ea6e9868770a678c",
                "include/seastar/core/gate.hh",
                157,
            ),
            RetainedAnchor(
                "seastar::gate::get_count",
                "clang:4118c42a62f6b7b6770e93bb1aa9005103604b0ac9bda0dec176b12738d39dce",
                "include/seastar/core/gate.hh",
                167,
            ),
            RetainedAnchor(
                "seastar::gate::is_closed",
                "clang:d3bc74e12cf5b8288fdbd11929f7cd94fc671a5b5a15c111c76b1bcc671952d2",
                "include/seastar/core/gate.hh",
                172,
            ),
        ),
    ),
    CoreAreaAnchor(
        short_name="semaphore",
        canonical_area="semaphore-accounting",
        headers=("include/seastar/core/semaphore.hh",),
        sidecar="include/seastar/core/semaphore.hh.contracts.hpp",
        sidecar_source="include/seastar/core/semaphore.hh",
        expected_ready_count=0,
        retained_anchors=(
            RetainedAnchor(
                "seastar::basic_semaphore::wake_waiters",
                "clang:0dfc276e5a429faa84e1076f8fbc22a18d798023cc2f19c0831c4f3f20875098",
                "include/seastar/core/semaphore.hh",
                239,
            ),
            RetainedAnchor(
                "seastar::basic_semaphore::signal",
                "clang:d62cb8d0f8ac52255eacfa424f4a197a635ca8553a60e724086110dcef0f57b5",
                "include/seastar/core/semaphore.hh",
                420,
            ),
            RetainedAnchor(
                "seastar::basic_semaphore::try_wait",
                "clang:b1ecd659aa0034862bba9cf55b92d55906870fbbbf7e0729fe69ef7b615d1800",
                "include/seastar/core/semaphore.hh",
                453,
            ),
        ),
    ),
    CoreAreaAnchor(
        short_name="cancellation",
        canonical_area="cancellation",
        headers=("include/seastar/core/abort_source.hh",),
        sidecar="include/seastar/core/abort_source.hh.contracts.hpp",
        sidecar_source="include/seastar/core/abort_source.hh",
        expected_ready_count=0,
        retained_anchors=(
            RetainedAnchor(
                "seastar::abort_source::subscription::on_abort",
                "clang:d9af9b536989c5b6a27b2aa7af1d45e2640a0affe8e09ed7f0fdcfb660e29421",
                "include/seastar/core/abort_source.hh",
                90,
            ),
            RetainedAnchor(
                "seastar::abort_source::do_request_abort",
                "clang:afdbb1d10c60d28ec7a7b35ef65cdf240331f4093e29d79114c297038baa8cbd",
                "include/seastar/core/abort_source.hh",
                127,
            ),
        ),
    ),
    CoreAreaAnchor(
        short_name="future_completion",
        canonical_area="future-completion",
        headers=("include/seastar/core/future.hh",),
    ),
    CoreAreaAnchor(
        short_name="cleanup",
        canonical_area="cleanup",
        headers=("include/seastar/util/defer.hh", "contracts/core-suite/fixtures/deferred.cc"),
        sidecar="contracts/core-suite/fixtures/deferred.cc.contracts.hpp",
        sidecar_source="contracts/core-suite/fixtures/deferred.cc",
        expected_ready_count=4,
        retained_anchors=(
            RetainedAnchor(
                "cleanup_normal",
                "clang:b2383e509da2b448291dafa443c8dbf118bf56d0a13e97db837f454555a45bd3",
                "contracts/core-suite/fixtures/deferred.cc",
                13,
            ),
            RetainedAnchor(
                "cleanup_cancel",
                "clang:054c1b38e09dae9740d3b39b90cc8b1b4d8b9908456a30254e96d6f7ae5ded13",
                "contracts/core-suite/fixtures/deferred.cc",
                19,
            ),
            RetainedAnchor(
                "cleanup_move",
                "clang:a1a06cf51285d635b223e3870d260aae033ff6b90a1f050ec50f46cf5c98c810",
                "contracts/core-suite/fixtures/deferred.cc",
                28,
            ),
            RetainedAnchor(
                "cleanup_exception",
                "clang:6aa8ee12c2c06921ec0726ca54e11224e81bb5895ab7c80e44e00ba080c6798e",
                "contracts/core-suite/fixtures/deferred.cc",
                37,
            ),
        ),
    ),
    CoreAreaAnchor(
        short_name="coroutine_lifetimes",
        canonical_area="coroutine-lifetimes",
        headers=("include/seastar/core/coroutine.hh",),
    ),
    CoreAreaAnchor(
        short_name="shard_ownership",
        canonical_area="shard-ownership",
        headers=("include/seastar/core/sharded.hh", "include/seastar/core/smp.hh"),
    ),
)


def _file_sha256(path):
    hasher = hashlib.sha256()
    with path.open("rb") as handle:
        for chunk in iter(lambda: handle.read(65536), b""):
            hasher.update(chunk)
    return hasher.hexdigest()


def _require_regular_source_file(root, relative):
    candidate = root / relative
    if candidate.is_symlink() or not candidate.is_file():
        raise AlignmentError("missing or symlinked Seastar anchor file: " + relative)
    resolved = candidate.resolve(strict=True)
    if not resolved.is_relative_to(root):
        raise AlignmentError("Seastar anchor escapes repository root: " + relative)
    return resolved


def _extract_sidecar_bindings(sidecar_path):
    bindings = {}
    for line in sidecar_path.read_text(encoding="utf-8").splitlines():
        match = _BIND_LINE_RE.match(line)
        if not match:
            continue
        payload = json.loads(match.group(1))
        target_id = payload.get("id")
        if isinstance(target_id, str):
            bindings[target_id] = payload
    return bindings


def validate_suite_output_path(source_root, output_path, *, require_fresh=False):
    """Require generated core-suite artifacts to live strictly under <source_root>/build/."""
    return assert_build_directory_path(
        source_root,
        output_path,
        require_fresh=require_fresh,
        error_cls=AlignmentError,
    )


def resolve_seastar_area(name):
    """Resolve short or canonical Seastar core semantic area names via the shared toolkit."""
    if name not in CORE_SEASTAR_AREA_ALIASES:
        raise AlignmentError(f"unknown Seastar core semantic area: {name!r}")
    try:
        return resolve_core_area(name)
    except SuiteError as error:
        raise AlignmentError(str(error)) from error


def inspect_seastar_core_anchors(source_root=SOURCE_ROOT, *, areas=SEASTAR_CORE_AREAS):
    """Verify all 7 Seastar core semantic areas against actual headers and adjacent sidecars.

    Always reports ``status="unproved"``, ``full_suite_acceptance=False``, and
    explicitly separate ``progress`` while source/MIR proofs remain open.
    """
    root = Path(source_root).resolve(strict=True)
    resolved_areas = []
    area_records = {}

    for area in areas:
        canonical = resolve_seastar_area(area.short_name)
        if canonical != area.canonical_area:
            raise AlignmentError(
                f"area alias {area.short_name!r} resolved to {canonical!r}, expected {area.canonical_area!r}"
            )
        if canonical in area_records:
            raise AlignmentError("duplicate Seastar core semantic area: " + canonical)
        resolved_areas.append(canonical)

        header_records = {}
        for relative in area.headers:
            header_path = _require_regular_source_file(root, relative)
            header_records[relative] = {
                "sha256": _file_sha256(header_path),
                "size": header_path.stat().st_size,
            }

        sidecar_record = None
        bound_by_id = {}
        if area.sidecar is not None:
            if area.sidecar_source is None:
                raise AlignmentError("sidecar requires explicit linked source file: " + area.sidecar)
            sidecar_path = _require_regular_source_file(root, area.sidecar)
            source_path = _require_regular_source_file(root, area.sidecar_source)
            try:
                inspected = inspect_async_sidecar(sidecar_path, source_path=source_path)
            except IRError as error:
                raise AlignmentError(f"invalid adjacent sidecar {area.sidecar}: {error}") from error
            if inspected.get("proof_status") != "unproved":
                raise AlignmentError(f"adjacent sidecar {area.sidecar} cannot claim proved status")
            ready_count = sum(1 for item in inspected["targets"] if item["status"] == "ready")
            pending_count = sum(1 for item in inspected["targets"] if item["status"] != "ready")
            if ready_count < area.expected_ready_count:
                raise AlignmentError(
                    f"sidecar {area.sidecar} lost ready contracts: observed {ready_count} < {area.expected_ready_count}"
                )
            bound_by_id = _extract_sidecar_bindings(sidecar_path)
            sidecar_record = {
                "file": area.sidecar,
                "linked_source": area.sidecar_source,
                "sha256": inspected["sidecar_sha256"],
                "fingerprint": inspected["fingerprint"],
                "proof_status": inspected["proof_status"],
                "target_count": inspected["target_count"],
                "ready_count": ready_count,
                "pending_count": pending_count,
            }

        anchor_records = []
        for anchor in area.retained_anchors:
            if not is_canonical_id(anchor.canonical_id):
                raise AlignmentError(f"non-canonical anchor id for {anchor.name}: {anchor.canonical_id!r}")
            if anchor.file not in header_records:
                raise AlignmentError(f"anchor {anchor.name} references undeclared file {anchor.file}")
            if sidecar_record is not None:
                bound = bound_by_id.get(anchor.canonical_id)
                if bound is None:
                    raise AlignmentError(
                        f"sidecar {area.sidecar} is missing retained canonical anchor {anchor.name} ({anchor.canonical_id})"
                    )
                owner = bound.get("owner") or {}
                if owner.get("file") != anchor.file or owner.get("line") != anchor.line:
                    raise AlignmentError(
                        f"retained anchor {anchor.name} location drifted: expected {anchor.file}:{anchor.line}, "
                        f"observed {owner.get('file')}:{owner.get('line')}"
                    )
            anchor_records.append({
                "name": anchor.name,
                "canonical_id": anchor.canonical_id,
                "file": anchor.file,
                "line": anchor.line,
            })

        area_records[canonical] = {
            "short_name": area.short_name,
            "canonical_area": canonical,
            "is_async_area": canonical in CORE_ASYNC_AREAS,
            "headers": header_records,
            "sidecar": sidecar_record,
            "retained_anchors": anchor_records,
            "status": "unproved",
            "mir_status": "unproved",
        }

    if tuple(resolved_areas) != CORE_SEASTAR_AREAS:
        missing = [a for a in CORE_SEASTAR_AREAS if a not in area_records]
        extra = [a for a in resolved_areas if a not in CORE_SEASTAR_AREAS]
        raise AlignmentError(
            f"Seastar core-suite area coverage mismatch: missing={missing}, extra={extra}"
        )

    payload = {
        "kind": "seastar-core-suite-alignment",
        "schema_version": 1,
        "status": "unproved",
        "full_suite_acceptance": False,
        "required_areas": list(CORE_SEASTAR_AREAS),
        "async_areas": list(CORE_ASYNC_AREAS),
        "invalidation_axes": list(INVALIDATION_AXES),
        "areas": area_records,
        "progress": {
            "status": "unproved",
            "discharged_by_safety": False,
            "discharged_by_safety_suite": False,
            "inferred_from_safety": False,
            "reason": "progress obligations require explicit scheduling/fairness premises and separate proofs",
        },
        "limits": [
            "anchor and sidecar alignment verifies source/contract bindings only; it proves neither source nor MIR",
            "future-completion, coroutine-lifetimes, and shard-ownership still require fresh canonical closures",
            "progress stays strictly separate from safety (discharged_by_safety=False)",
        ],
    }
    return {**payload, "fingerprint": digest(payload)}


def assess_seastar_async_alignment(
    profile,
    entries,
    *,
    source_revision,
    source_artifact,
    coroutine_evidence=(),
    trace_supplement=None,
    sidecars=(),
):
    """Run shared Wave 2 async/shard assessment and enforce Seastar soundness invariants."""
    try:
        report = assess_async_suite(
            profile,
            entries,
            source_revision=source_revision,
            source_artifact=source_artifact,
            coroutine_evidence=coroutine_evidence,
            trace_supplement=trace_supplement,
            sidecars=sidecars,
        )
        validate_async_assessment(report)
    except IRError as error:
        raise AlignmentError(f"async suite assessment failed validation: {error}") from error

    if report["summary"]["any_progress_inferred_from_safety"] is not False:
        raise AlignmentError("async suite assessment cannot infer progress from safety")
    for entry in report["entries"]:
        progress = entry["progress"]
        if progress.get("discharged_by_safety") is not False or progress.get("inferred_from_safety") is not False:
            raise AlignmentError("async entry must keep progress separate from safety")
        if entry["safety"]["status"] == "proved":
            mir_status = entry["safety"]["checks"].get("ir_to_rattle_mir", {}).get("status")
            if mir_status != "checked":
                raise AlignmentError("async entry promoted to proved without checked MIR correspondence")

    all_checked = all(entry["safety"]["status"] == "proved" for entry in report["entries"])
    return {
        "kind": "seastar-async-alignment-summary",
        "schema_version": 1,
        "profile": report["profile"],
        "status": "unproved",
        "all_entries_checked": all_checked,
        "async_report_fingerprint": report["fingerprint"],
        "summary": report["summary"],
        "progress": {
            "status": "unproved",
            "discharged_by_safety": False,
            "inferred_from_safety": False,
        },
        "report": report,
    }


def check_seastar_suite_reusability(previous_report, current_report, *, case_name=None):
    """Validate suite provenance and enforce 6-axis stale-evidence refusal."""
    validate_suite_provenance(previous_report, error_cls=AlignmentError)
    validate_suite_provenance(current_report, error_cls=AlignmentError)
    for label, report in (("previous", previous_report), ("current", current_report)):
        progress = report.get("progress")
        if not isinstance(progress, dict) or progress.get("discharged_by_safety") is not False:
            raise AlignmentError(f"{label} suite report must set progress.discharged_by_safety=False")

    try:
        result = check_evidence_reusability(previous_report, current_report, case_name=case_name)
    except SuiteError as error:
        raise AlignmentError(str(error)) from error

    unknown_axes = [axis for axis in result["invalidated_axes"] if axis not in INVALIDATION_AXES]
    if unknown_axes:
        raise AlignmentError("unexpected invalidation axes: " + ", ".join(unknown_axes))
    return result
