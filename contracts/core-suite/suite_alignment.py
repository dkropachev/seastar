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
    additional_sidecars: tuple[tuple[str, str], ...] = ()
    expected_ready_count: int = 0
    expected_additional_ready_counts: tuple[int, ...] = ()
    retained_anchors: tuple[RetainedAnchor, ...] = ()


SEASTAR_CORE_AREAS = (
    CoreAreaAnchor(
        short_name="gate",
        canonical_area="gate-closure-accounting",
        headers=("include/seastar/core/gate.hh",),
        sidecar="include/seastar/core/gate.hh.contracts.hpp",
        sidecar_source="include/seastar/core/gate.hh",
        expected_ready_count=41,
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
        headers=(
            "include/seastar/core/semaphore.hh",
            "src/core/semaphore.cc",
            "include/seastar/core/condition-variable.hh",
            "src/core/condition-variable.cc",
        ),
        sidecar="include/seastar/core/semaphore.hh.contracts.hpp",
        sidecar_source="include/seastar/core/semaphore.hh",
        additional_sidecars=(
            ("src/core/semaphore.cc.contracts.hpp", "src/core/semaphore.cc"),
            ("include/seastar/core/condition-variable.hh.contracts.hpp", "include/seastar/core/condition-variable.hh"),
            ("src/core/condition-variable.cc.contracts.hpp", "src/core/condition-variable.cc"),
        ),
        expected_ready_count=64,
        expected_additional_ready_counts=(15, 39, 11),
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
            RetainedAnchor(
                "seastar::condition_variable::wait",
                "clang:cfaf5c1eb7082b42644412486254119035bff6cced69247758c0ac9abcf286f8",
                "include/seastar/core/condition-variable.hh",
                212,
            ),
            RetainedAnchor(
                "seastar::condition_variable::signal",
                "clang:522aa1d1f216495f09521749c83e9684e9708a46d1b45e3dd8a95cb7c3988440",
                "src/core/condition-variable.cc",
                70,
            ),
            RetainedAnchor(
                "seastar::condition_variable::broadcast",
                "clang:137c43297c16413b164267628d1570fa0e87436e54ea439a68aa066953b6cc48",
                "src/core/condition-variable.cc",
                77,
            ),
            RetainedAnchor(
                "seastar::condition_variable::broken",
                "clang:bd0c1f9cb91ae2cb9464f022906ff3c89f2906374aab55a7e5dd87a7dc58320d",
                "src/core/condition-variable.cc",
                97,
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
        headers=(
            "include/seastar/core/future.hh",
            "src/core/future.cc",
            "include/seastar/core/when_all.hh",
        ),
        sidecar="include/seastar/core/future.hh.contracts.hpp",
        sidecar_source="include/seastar/core/future.hh",
        additional_sidecars=(
            ("src/core/future.cc.contracts.hpp", "src/core/future.cc"),
            ("include/seastar/core/when_all.hh.contracts.hpp", "include/seastar/core/when_all.hh"),
        ),
        expected_ready_count=237,
        expected_additional_ready_counts=(27, 48),
        retained_anchors=(
            RetainedAnchor(
                "seastar::future_state::set",
                "clang:ea3680c4de7fb2f151f2b903946a2e9f451cced1ba7fb52c04d5074d959b6fdd",
                "include/seastar/core/future.hh",
                698,
            ),
            RetainedAnchor(
                "seastar::future::available",
                "clang:50b7132e6cdc1fc0ff9ae7f018faa11513fceac8f86d9c95f1e8bd713c6f737d",
                "include/seastar/core/future.hh",
                1631,
            ),
            RetainedAnchor(
                "seastar::future::failed",
                "clang:f5dc7fafa9008b62351041d2191edf75059769ef991848a6fbad946ecae670fb",
                "include/seastar/core/future.hh",
                1639,
            ),
            RetainedAnchor(
                "seastar::promise::get_future",
                "clang:21dcfc0f9afcdf304f48efb5182f84274a7abde5a2c0bfdc373dfe2c90bf9712",
                "include/seastar/core/future.hh",
                2191,
            ),
            RetainedAnchor(
                "seastar::internal::promise_base::clear_on_broken",
                "clang:983d051c352c36dd48aef3d2f893dda9ab947c7b56bb7ec2e230000aa3f24d3b",
                "src/core/future.cc",
                83,
            ),
            RetainedAnchor(
                "seastar::when_all",
                "clang:f3ef85b34d5ade804b389b67cc83c40375c5d453d25dde80c8d5281f488df208",
                "include/seastar/core/when_all.hh",
                248,
            ),
        ),
    ),
    CoreAreaAnchor(
        short_name="cleanup",
        canonical_area="cleanup",
        headers=("include/seastar/util/defer.hh", "contracts/core-suite/fixtures/deferred.cc"),
        sidecar="contracts/core-suite/fixtures/deferred.cc.contracts.hpp",
        sidecar_source="contracts/core-suite/fixtures/deferred.cc",
        additional_sidecars=(
            ("include/seastar/util/defer.hh.contracts.hpp", "include/seastar/util/defer.hh"),
        ),
        expected_ready_count=4,
        retained_anchors=(
            RetainedAnchor(
                "seastar::deferred_action::~deferred_action",
                "clang:9782a75e02be675da586095df02f736e70579ad7e837a06a7088171b7f7377b8",
                "include/seastar/util/defer.hh",
                60,
            ),
            RetainedAnchor(
                "seastar::deferred_action::cancel",
                "clang:652c68a68fd5f5877c0a6b5343a18165d1370901bd0bcb9dd2421a524774b951",
                "include/seastar/util/defer.hh",
                61,
            ),
            RetainedAnchor(
                "seastar::defer",
                "clang:7de2d6bef1d6b42e705f3c4db11d5d08697ecbe385a0200e3537bd6be48fff7c",
                "include/seastar/util/defer.hh",
                68,
            ),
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
        headers=(
            "include/seastar/core/coroutine.hh",
            "include/seastar/coroutine/all.hh",
            "include/seastar/coroutine/as_future.hh",
            "include/seastar/coroutine/exception.hh",
            "include/seastar/coroutine/generator.hh",
            "include/seastar/coroutine/switch_to.hh",
        ),
        sidecar="include/seastar/core/coroutine.hh.contracts.hpp",
        sidecar_source="include/seastar/core/coroutine.hh",
        additional_sidecars=(
            ("include/seastar/coroutine/all.hh.contracts.hpp", "include/seastar/coroutine/all.hh"),
            ("include/seastar/coroutine/as_future.hh.contracts.hpp", "include/seastar/coroutine/as_future.hh"),
            ("include/seastar/coroutine/exception.hh.contracts.hpp", "include/seastar/coroutine/exception.hh"),
            ("include/seastar/coroutine/generator.hh.contracts.hpp", "include/seastar/coroutine/generator.hh"),
            ("include/seastar/coroutine/switch_to.hh.contracts.hpp", "include/seastar/coroutine/switch_to.hh"),
        ),
        expected_ready_count=50,
        expected_additional_ready_counts=(13, 8, 12, 76, 8),
        retained_anchors=(
            RetainedAnchor(
                "seastar::internal::coroutine_traits_base::promise_type::unhandled_exception",
                "clang:2b42b8166d8172ef683e5c1bf403df632fa10a6902f74dc5637baea09e445118",
                "include/seastar/core/coroutine.hh",
                129,
            ),
            RetainedAnchor(
                "seastar::internal::awaiter::await_suspend",
                "clang:4db8eaa3e2de0b61344251f648b508df020b91e787ffb137dd259325ef2a4be2",
                "include/seastar/core/coroutine.hh",
                209,
            ),
            RetainedAnchor(
                "seastar::internal::awaiter::await_ready",
                "clang:0e177011b1b865116c195e5fc1e633c10e488ea0420a6b879c99809a819fe978",
                "include/seastar/core/coroutine.hh",
                232,
            ),
            RetainedAnchor(
                "seastar::internal::awaiter::await_resume",
                "clang:56cededccb7f0327ab1f92d7ad327ab47941b184743c10dc84b92cd97898101e",
                "include/seastar/core/coroutine.hh",
                246,
            ),
            RetainedAnchor(
                "seastar::coroutine::all::awaiter::await_suspend",
                "clang:3b086f950de22a2da9f305242f4fa6e6d53a0a33fe8cb0ddb45d31b69dec24c8",
                "include/seastar/coroutine/all.hh",
                165,
            ),
            RetainedAnchor(
                "seastar::coroutine::switch_to::await_suspend",
                "clang:36938ac3c49f7f21ac449b0acc10be31d32f55448199f6db462a92c1c7f78112",
                "include/seastar/coroutine/switch_to.hh",
                73,
            ),
        ),
    ),
    CoreAreaAnchor(
        short_name="shard_ownership",
        canonical_area="shard-ownership",
        headers=("include/seastar/core/sharded.hh", "include/seastar/core/smp.hh"),
        sidecar="include/seastar/core/sharded.hh.contracts.hpp",
        sidecar_source="include/seastar/core/sharded.hh",
        additional_sidecars=(
            ("include/seastar/core/smp.hh.contracts.hpp", "include/seastar/core/smp.hh"),
        ),
        expected_ready_count=0,
        retained_anchors=(
            RetainedAnchor(
                "seastar::sharded::stop",
                "clang:c71e26bdb135c9293110c726c7c05d3a1d3cfa426515746542b3ee89476a04c1",
                "include/seastar/core/sharded.hh",
                721,
            ),
            RetainedAnchor(
                "seastar::sharded::local",
                "clang:cba193f8975cd97151bd0f0e3b58eeb5c01359cfa57e22cd08a054b37c918203",
                "include/seastar/core/sharded.hh",
                894,
            ),
            RetainedAnchor(
                "seastar::smp::submit_to",
                "clang:be369427d6de1cb214e7395626372073c7318d07dde4d5d59d649f4fcbd9c384",
                "include/seastar/core/smp.hh",
                450,
            ),
        ),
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

        def _inspect_sidecar_pair(sc_rel, src_rel, *, min_ready=0):
            sc_path = _require_regular_source_file(root, sc_rel)
            src_path = _require_regular_source_file(root, src_rel)
            try:
                inspected = inspect_async_sidecar(sc_path, source_path=src_path)
            except IRError as error:
                raise AlignmentError(f"invalid adjacent sidecar {sc_rel}: {error}") from error
            if inspected.get("proof_status") != "unproved":
                raise AlignmentError(f"adjacent sidecar {sc_rel} cannot claim proved status")
            ready_count = sum(1 for item in inspected["targets"] if item["status"] == "ready")
            pending_count = sum(1 for item in inspected["targets"] if item["status"] != "ready")
            if ready_count < min_ready:
                raise AlignmentError(
                    f"sidecar {sc_rel} lost ready contracts: observed {ready_count} < {min_ready}"
                )
            return (
                {
                    "file": sc_rel,
                    "linked_source": src_rel,
                    "sha256": inspected["sidecar_sha256"],
                    "fingerprint": inspected["fingerprint"],
                    "proof_status": inspected["proof_status"],
                    "target_count": inspected["target_count"],
                    "ready_count": ready_count,
                    "pending_count": pending_count,
                },
                _extract_sidecar_bindings(sc_path),
            )

        sidecar_record = None
        additional_sidecar_records = []
        bound_by_id = {}
        if area.sidecar is not None:
            if area.sidecar_source is None:
                raise AlignmentError("sidecar requires explicit linked source file: " + area.sidecar)
            sidecar_record, primary_bindings = _inspect_sidecar_pair(
                area.sidecar, area.sidecar_source, min_ready=area.expected_ready_count
            )
            bound_by_id.update(primary_bindings)
        for idx, (extra_sc, extra_src) in enumerate(area.additional_sidecars):
            extra_min_ready = (
                area.expected_additional_ready_counts[idx]
                if idx < len(area.expected_additional_ready_counts)
                else 0
            )
            extra_record, extra_bindings = _inspect_sidecar_pair(
                extra_sc, extra_src, min_ready=extra_min_ready
            )
            additional_sidecar_records.append(extra_record)
            bound_by_id.update(extra_bindings)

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
            "additional_sidecars": additional_sidecar_records,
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
            "anchor and sidecar alignment verifies source/contract bindings across all 7 areas; it proves neither source nor MIR",
            "gate.hh, semaphore.hh, semaphore.cc, condition-variable.hh, condition-variable.cc, future.hh, future.cc, when_all.hh, coroutine.hh, and coroutine/{all,as_future,exception,generator,switch_to}.hh have 0 pending contracts (all ready), but annotation readiness is not proof and checked source/MIR proofs remain open",
            "pending sidecars across abort_source.hh, defer.hh, sharded.hh, and smp.hh still require ready contracts and source/MIR proofs",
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
