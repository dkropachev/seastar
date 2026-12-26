"""Seastar gate 4-stage executable pilot chain integration (Issue #18).

Connects Seastar's five ready ``seastar::gate`` methods and reviewed metadata to
``cpp_contracts.executable.pilot.evidence_chain`` across all four stages:
  1. Source-level contract verification (``source``)
  2. Compiler-IR preservation (#15 ``preservation``)
  3. Optimization & code generation (#16 ``codegen``)
  4. ABI, linking & external runtime boundaries (#17 ``abi_linking``)

Never fabricates proof witnesses, never promotes source-only or incomplete
executable evidence to ``proved``, and keeps unsupported boundaries and
separate progress status explicit.
"""

from dataclasses import dataclass
import hashlib
import json
from pathlib import Path
import re

from cpp_contracts.executable.pilot.check import (
    Target,
    VALID_EXECUTABLE_OUTCOMES,
    progress_status,
    unsupported_boundaries,
)
from cpp_contracts.executable.pilot.evidence_chain import (
    SEASTAR_PILOT_CHAIN_KIND,
    SEASTAR_PILOT_INVALIDATION_AXES,
    compose_seastar_pilot_chain,
    revalidate_seastar_pilot_chain,
)
from cpp_contracts.inventory.extract import digest
from cpp_contracts.verification import VerificationError

import gate_methods as methods
import gate_suite


SOURCE_ROOT = Path(__file__).resolve().parents[2]
GATE_HEADER = "include/seastar/core/gate.hh"
GATE_SIDECAR = "include/seastar/core/gate.hh.contracts.hpp"
REQUIRED_UNSUPPORTED_BOUNDARIES = (
    "ordinary_clang_seastar_executable",
    "cpp_unwinding",
    "foreign_code_ffi",
    "user_assembly",
)
_BIND_LINE_RE = re.compile(r"^\s*//@\s+bind\s+(\{.*\})\s*$")
_STATUS_LINE_RE = re.compile(r"^\s*//@\s+status\s+(\S+)\s*$")


class PilotChainError(ValueError):
    """Raised when Seastar gate pilot metadata or 4-stage chain invariants fail closed."""


@dataclass(frozen=True)
class GateMethodAnchor:
    name: str
    qualified_name: str
    usr: str
    canonical_id: str
    file: str
    line: int


GATE_READY_METHODS = {
    "get_count": GateMethodAnchor(
        name="get_count",
        qualified_name="seastar::gate::get_count",
        usr=methods.METHODS["get_count"],
        canonical_id="clang:4118c42a62f6b7b6770e93bb1aa9005103604b0ac9bda0dec176b12738d39dce",
        file=GATE_HEADER,
        line=167,
    ),
    "is_closed": GateMethodAnchor(
        name="is_closed",
        qualified_name="seastar::gate::is_closed",
        usr=methods.METHODS["is_closed"],
        canonical_id="clang:d3bc74e12cf5b8288fdbd11929f7cd94fc671a5b5a15c111c76b1bcc671952d2",
        file=GATE_HEADER,
        line=172,
    ),
    "try_enter": GateMethodAnchor(
        name="try_enter",
        qualified_name="seastar::gate::try_enter",
        usr=methods.METHODS["try_enter"],
        canonical_id="clang:989d9d58beefed38aa787af815a3dbcc04ce59db39ff482cc3f393deb434a788",
        file=GATE_HEADER,
        line=112,
    ),
    "leave": GateMethodAnchor(
        name="leave",
        qualified_name="seastar::gate::leave",
        usr=methods.METHODS["leave"],
        canonical_id="clang:ab22cffd462290eefdb2bbc5562b4332a768366e6141eef7b9cb34f73715a613",
        file=GATE_HEADER,
        line=132,
    ),
    "close": GateMethodAnchor(
        name="close",
        qualified_name="seastar::gate::close",
        usr=methods.METHODS["close"],
        canonical_id="clang:0c2bf804e4dfa655e2d00f3f759908a5b5bdb183b5513bc5ea6e9868770a678c",
        file=GATE_HEADER,
        line=157,
    ),
}

READY_METHOD_ORDER = ("get_count", "is_closed", "try_enter", "leave", "close")
PILOT_PROFILES = gate_suite.PROFILES


def _file_sha256(path):
    hasher = hashlib.sha256()
    with path.open("rb") as handle:
        for chunk in iter(lambda: handle.read(65536), b""):
            hasher.update(chunk)
    return hasher.hexdigest()


def gate_target(method_name, *, profile_id="c++23-dev", role="stateful-pilot"):
    """Resolve one of Seastar's 5 ready gate methods to an immutable pilot Target."""
    anchor = GATE_READY_METHODS.get(method_name)
    if anchor is None:
        raise PilotChainError(f"unknown Seastar ready gate pilot method: {method_name!r}")
    try:
        return Target(profile_id=profile_id, target_id=anchor.canonical_id, role=role)
    except VerificationError as error:
        raise PilotChainError(str(error)) from error


def verify_gate_sidecar_anchors(source_root=SOURCE_ROOT):
    """Verify the 5 ready gate methods against actual ``gate.hh`` and ``gate.hh.contracts.hpp``."""
    root = Path(source_root).resolve(strict=True)
    header = root / GATE_HEADER
    sidecar = root / GATE_SIDECAR
    for label, path in (("gate header", header), ("gate sidecar", sidecar)):
        if path.is_symlink() or not path.is_file():
            raise PilotChainError(f"missing or symlinked {label}: {path}")
        if not path.resolve(strict=True).is_relative_to(root):
            raise PilotChainError(f"{label} escapes source root")

    bound_entries = {}
    current_bind = None
    for line in sidecar.read_text(encoding="utf-8").splitlines():
        bind_match = _BIND_LINE_RE.match(line)
        if bind_match:
            current_bind = json.loads(bind_match.group(1))
            continue
        status_match = _STATUS_LINE_RE.match(line)
        if status_match and current_bind is not None:
            target_id = current_bind.get("id")
            if isinstance(target_id, str):
                bound_entries[target_id] = {
                    "bind": current_bind,
                    "status": status_match.group(1),
                }
            current_bind = None

    if set(GATE_READY_METHODS) != set(methods.METHODS):
        raise PilotChainError("ready gate pilot method map disagrees with gate_methods.METHODS")

    verified = {}
    for name in READY_METHOD_ORDER:
        anchor = GATE_READY_METHODS[name]
        entry = bound_entries.get(anchor.canonical_id)
        if entry is None:
            raise PilotChainError(f"gate sidecar missing canonical binding for {name} ({anchor.canonical_id})")
        if entry["status"] != "ready":
            raise PilotChainError(f"gate method {name} must remain status=ready in sidecar")
        owner = entry["bind"].get("owner") or {}
        if owner.get("file") != anchor.file or owner.get("line") != anchor.line:
            raise PilotChainError(
                f"gate method {name} source anchor drifted: expected {anchor.file}:{anchor.line}, "
                f"observed {owner.get('file')}:{owner.get('line')}"
            )
        verified[name] = {
            "qualified_name": anchor.qualified_name,
            "usr": anchor.usr,
            "canonical_id": anchor.canonical_id,
            "file": anchor.file,
            "line": anchor.line,
            "status": entry["status"],
            "proof_status": "unproved",
        }

    payload = {
        "kind": "seastar-gate-pilot-anchors",
        "schema_version": 1,
        "proof_status": "unproved",
        "header": GATE_HEADER,
        "header_sha256": _file_sha256(header),
        "sidecar": GATE_SIDECAR,
        "sidecar_sha256": _file_sha256(sidecar),
        "ready_methods": verified,
        "total_sidecar_targets": len(bound_entries),
        "pending_sidecar_targets": sum(1 for item in bound_entries.values() if item["status"] != "ready"),
    }
    return {**payload, "fingerprint": digest(payload)}


def build_gate_source_evidence(
    method_name,
    *,
    source_revision,
    source_dirty,
    source_fingerprint,
    dependency_fingerprint,
    contract_fingerprint,
    ir_fingerprint,
    profile_id,
    profile_input_fingerprint,
    toolchain,
    source_outcome="unproved",
    contract=None,
    type_contracts=(),
    profile_definitions=None,
    extractor=None,
    tools=None,
    dependencies=(),
    trusted_components=(),
    external_assumptions=(),
    unexamined_profiles=(),
):
    """Build a Stage 1 ``source_evidence`` dictionary bound to one Seastar gate method."""
    anchor = GATE_READY_METHODS.get(method_name)
    if anchor is None:
        raise PilotChainError(f"unknown Seastar ready gate pilot method: {method_name!r}")
    location = {"file": anchor.file, "line": anchor.line}
    return {
        "source_revision": source_revision,
        "source_dirty": source_dirty,
        "target_id": anchor.canonical_id,
        "source_location": location,
        "source_fingerprint": source_fingerprint,
        "dependency_fingerprint": dependency_fingerprint,
        "contract_fingerprint": contract_fingerprint,
        "ir_fingerprint": ir_fingerprint,
        "profile_id": profile_id,
        "profile_input_fingerprint": profile_input_fingerprint,
        "toolchain": dict(toolchain),
        "source_outcome": source_outcome,
        "contract": contract,
        "type_contracts": list(type_contracts),
        "profile_definitions": profile_definitions,
        "extractor": extractor,
        "tools": tools,
        "dependencies": list(dependencies),
        "trusted_components": list(trusted_components),
        "external_assumptions": list(external_assumptions),
        "obligation_locations": [
            {"kind": "source-target", "source": dict(location)},
            {"kind": "gate-sidecar", "source": {"file": GATE_SIDECAR, "line": anchor.line}},
        ],
        "unexamined_profiles": list(unexamined_profiles),
    }


def _enforce_chain_invariants(chain):
    if chain.get("kind") != SEASTAR_PILOT_CHAIN_KIND or chain.get("schema_version") != 1:
        raise PilotChainError("unexpected pilot evidence chain schema")
    if chain.get("unconditional_proved") is not False:
        raise PilotChainError("Seastar pilot evidence chain cannot assert unconditional_proved=True")
    outcome = chain.get("executable_outcome")
    if outcome == "proved" or outcome not in VALID_EXECUTABLE_OUTCOMES:
        raise PilotChainError(f"invalid or promoted executable_outcome: {outcome!r}")

    stages = chain.get("stages") or {}
    required_stages = ("source", "preservation", "codegen", "abi_linking")
    if set(stages) != set(required_stages):
        raise PilotChainError("pilot evidence chain must expose all four required stages")
    all_present = all(bool(stages[name].get("present")) for name in required_stages)
    has_elf = chain.get("executable_artifact") is not None
    if (not all_present or not has_elf) and outcome == "conditional":
        raise PilotChainError("incomplete stages or missing ELF artifact cannot reach conditional status")

    unsup = chain.get("unsupported_boundaries") or {}
    missing_boundaries = [key for key in REQUIRED_UNSUPPORTED_BOUNDARIES if key not in unsup]
    if missing_boundaries:
        raise PilotChainError(
            "pilot evidence chain omitted required unsupported boundaries: " + ", ".join(missing_boundaries)
        )

    progress = chain.get("progress") or {}
    if progress.get("outcome") != "unproved" or progress.get("discharged_by_safety") is not False:
        raise PilotChainError("pilot evidence chain must keep progress unproved and separate from safety")
    return chain


def compose_gate_pilot_chain(
    method_name,
    *,
    profile_id="c++23-dev",
    role="stateful-pilot",
    source_evidence,
    preservation_summary=None,
    codegen_bridge=None,
    codegen_bridge_revalidation=None,
    boundary_report=None,
    boundary_revalidation=None,
    executable_path=None,
    selected_preset=None,
    require_clean_revision=False,
):
    """Compose all four verification stages for one Seastar ready gate method."""
    target = gate_target(method_name, profile_id=profile_id, role=role)
    try:
        chain = compose_seastar_pilot_chain(
            target=target,
            source_evidence=source_evidence,
            preservation_summary=preservation_summary,
            codegen_bridge=codegen_bridge,
            codegen_bridge_revalidation=codegen_bridge_revalidation,
            boundary_report=boundary_report,
            boundary_revalidation=boundary_revalidation,
            executable_path=executable_path,
            selected_preset=selected_preset,
            require_clean_revision=require_clean_revision,
        )
    except VerificationError as error:
        raise PilotChainError(str(error)) from error
    return _enforce_chain_invariants(chain)


def revalidate_gate_pilot_chain(
    chain,
    method_name,
    *,
    profile_id="c++23-dev",
    role="stateful-pilot",
    source_evidence=None,
    preservation_summary=None,
    codegen_bridge=None,
    codegen_bridge_revalidation=None,
    boundary_report=None,
    boundary_revalidation=None,
    executable_path=None,
    selected_preset=None,
    require_clean_revision=False,
):
    """Re-verify a Seastar gate pilot chain and return deterministic axis attribution."""
    target = gate_target(method_name, profile_id=profile_id, role=role)
    try:
        result = revalidate_seastar_pilot_chain(
            chain,
            target=target,
            source_evidence=source_evidence,
            preservation_summary=preservation_summary,
            codegen_bridge=codegen_bridge,
            codegen_bridge_revalidation=codegen_bridge_revalidation,
            boundary_report=boundary_report,
            boundary_revalidation=boundary_revalidation,
            executable_path=executable_path,
            selected_preset=selected_preset,
            require_clean_revision=require_clean_revision,
        )
    except VerificationError as error:
        raise PilotChainError(str(error)) from error
    if result.get("executable_outcome") == "proved":
        raise PilotChainError("revalidation cannot promote executable_outcome to proved")
    return result


def compose_all_ready_gate_methods(
    method_stages,
    *,
    profile_id="c++23-dev",
    role="stateful-pilot",
    require_clean_revision=False,
):
    """Compose all 5 ready gate methods under one consistent revision and profile."""
    if not isinstance(method_stages, dict) or set(method_stages) != set(READY_METHOD_ORDER):
        raise PilotChainError(
            "expected stage inputs for all five ready gate methods: " + ", ".join(READY_METHOD_ORDER)
        )
    chains = {}
    revisions = set()
    for name in READY_METHOD_ORDER:
        stage_kwargs = method_stages[name]
        if not isinstance(stage_kwargs, dict):
            raise PilotChainError(f"stage inputs for {name} must be a dictionary")
        chain = compose_gate_pilot_chain(
            name,
            profile_id=profile_id,
            role=role,
            require_clean_revision=require_clean_revision,
            **stage_kwargs,
        )
        chains[name] = chain
        revisions.add(chain["provenance"]["source_revision"])
    if len(revisions) != 1:
        raise PilotChainError("all five ready gate methods must bind the same source revision")

    outcomes = [chains[name]["executable_outcome"] for name in READY_METHOD_ORDER]
    if "tool-error" in outcomes:
        aggregate_outcome = "tool-error"
    elif "violated" in outcomes:
        aggregate_outcome = "violated"
    elif "unsupported" in outcomes:
        aggregate_outcome = "unsupported"
    elif "unproved" in outcomes:
        aggregate_outcome = "unproved"
    else:
        aggregate_outcome = "conditional"

    payload = {
        "kind": "seastar-gate-five-method-pilot-chain",
        "schema_version": 1,
        "profile_id": profile_id,
        "role": role,
        "source_revision": next(iter(revisions)),
        "executable_outcome": aggregate_outcome,
        "unconditional_proved": False,
        "invalidation_axes": list(SEASTAR_PILOT_INVALIDATION_AXES),
        "methods": {
            name: {
                "target_id": GATE_READY_METHODS[name].canonical_id,
                "executable_outcome": chains[name]["executable_outcome"],
                "chain_fingerprint": chains[name]["chain_fingerprint"],
                "stages_present": chains[name]["provenance"]["stages_present"],
                "executable_sha256": (
                    chains[name]["executable_artifact"]["sha256"]
                    if chains[name]["executable_artifact"] is not None
                    else None
                ),
            }
            for name in READY_METHOD_ORDER
        },
        "unsupported_boundaries": unsupported_boundaries(),
        "progress": progress_status(),
    }
    return {**payload, "fingerprint": digest(payload), "chains": chains}
