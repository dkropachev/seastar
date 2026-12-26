"""Original-source dispatch and report policy; no independent proof checker.

Only assess_original invokes the shared fresh-source assessor. The pure
summary function enforces this consumer's complete input scope; it cannot turn
a stored or synthetic report into source, executable or suite acceptance.
"""
from dataclasses import dataclass
import hashlib
from pathlib import Path

ENTRY = "contracts/core-suite/fixtures/deferred.cc"
HEADER = "include/seastar/util/defer.hh"
SOURCE_HASHES = (
    (ENTRY, "f1cff4d59ca85a77f460827150f2620539eeb259b2b3458d37465b040d54d66c"),
    (ENTRY + ".contracts.hpp", "6bc12adb0905692cf1396e8d84fc2600e8539d824f4baf6e10752ca683b1064d"),
    (HEADER, "1f19c9df149f2276df4f25df0687aee63c4eea2ecb4025f15ce131bc11f10096"),
)


@dataclass(frozen=True)
class Body:
    canonical_id: str
    name: str
    file: str
    line: int
    category: str


BODIES = (
    Body("clang:054c1b38e09dae9740d3b39b90cc8b1b4d8b9908456a30254e96d6f7ae5ded13",
         "cleanup_cancel", ENTRY, 19, "functions"),
    Body("clang:6aa8ee12c2c06921ec0726ca54e11224e81bb5895ab7c80e44e00ba080c6798e",
         "cleanup_exception", ENTRY, 37, "functions"),
    Body("clang:a1a06cf51285d635b223e3870d260aae033ff6b90a1f050ec50f46cf5c98c810",
         "cleanup_move", ENTRY, 28, "functions"),
    Body("clang:b2383e509da2b448291dafa443c8dbf118bf56d0a13e97db837f454555a45bd3",
         "cleanup_normal", ENTRY, 13, "functions"),
    Body("clang:d2c4b094569f615bd2207bae655f80660216d6dc09eb9f936212900885fe84ce",
         "CountAction pointer constructor", ENTRY, 7, "functions"),
    Body("clang:de26dde203bbf8f8eb3175fc40ee98bf428a2b65e5237550c3864bb2f86a6408",
         "CountAction move constructor", ENTRY, 8, "functions"),
    Body("clang:f6c7f078b8703d4ca6913d44bdc7c4e777609d740e012911c5c4c2a578254c55",
         "CountAction destructor", ENTRY, 9, "functions"),
    Body("clang:fbf4c8034bc4cd6ef82edf7331f9d181e98b32efc8c6765b873c8e4d14be078b",
         "CountAction invocation", ENTRY, 10, "functions"),
    Body("clang:652c68a68fd5f5877c0a6b5343a18165d1370901bd0bcb9dd2421a524774b951",
         "deferred_action cancel", HEADER, 61, "supporting_definitions"),
    Body("clang:65b12243de7c3262cf241e9cbb0678d0f5bd0ea81a67629c673f7a1da04edba3",
         "deferred_action move constructor", HEADER, 49, "supporting_definitions"),
    Body("clang:b15b2bf0c89c44849a360217b2540ba0c28f6388b9930cf1cdd28001f98252d1",
         "deferred_action constructor", HEADER, 48, "supporting_definitions"),
    Body("native-lifecycle:1398fb4ae462650ae7dba5cea511ad717d20a920ba22ed55686465808989b7e3",
         "deferred_action destructor", HEADER, 60, "native_supporting_definitions"),
)
ROOTS = BODIES[:4]
SELECTED = tuple(body.canonical_id for body in BODIES[8:11])
OWNERS = (BODIES[10].canonical_id,)
BUILTINS = ("clang:91e40d4cbeb382aad823fcaca47ed888c08a543c7f6af46116da4585cabe8958",)
ASSUMPTIONS = (
    "standard-scalar-allocation-v1",
    "cxx-scalar-exception-unwinding-v1",
    "clang-ca7933-builtin-move-998-v1",
)
SOURCE_CHECKS = (
    "source_contract", "source_contract_kernel", "kernel:obligations.safety",
    "kernel:obligations.ownership_cleanup", "kernel:obligations.expected_outcomes",
)


def expected_outcomes():
    """Fresh configuration with the original complete environmental domains."""
    return {
        ROOTS[0].canonical_id: [{"choices": [], "kind": "normal", "value": 0}],
        ROOTS[1].canonical_id: [{"choices": [0], "kind": "normal", "value": 1},
                               {"choices": [1], "kind": "terminate"}],
        ROOTS[2].canonical_id: [{"choices": [], "kind": "normal", "value": 1}],
        ROOTS[3].canonical_id: [{"choices": [], "kind": "normal", "value": 1}],
    }


def checked_targets(profile):
    return tuple((profile, body.canonical_id) for body in ROOTS)


def require_original_inputs(source_root):
    """Keep this positive experiment's reviewed bodies and clauses unchanged."""
    for relative, expected in SOURCE_HASHES:
        actual = hashlib.sha256((Path(source_root) / relative).read_bytes()).hexdigest()
        if actual != expected:
            raise ValueError("original cleanup input changed; reviewed refresh required: " + relative)


def assess_original(source, output, tools, *, profile):
    """Always call the installed source assessor; accept no supplied report."""
    require_original_inputs(source[0])
    from cpp_contracts.lifetime.evidence import LifetimeEvidence
    from cpp_contracts.lifetime.verification import LifetimeStrategy
    from cpp_contracts.verification import assess_source_contracts
    evidence = LifetimeEvidence(native_lifecycle_owners=OWNERS, builtin_targets=BUILTINS)
    strategy = LifetimeStrategy(expected_outcomes=expected_outcomes(),
                                builtin_targets=BUILTINS, source_evidence=evidence)
    try:
        return assess_source_contracts(
            *source, output, tools, strategy=strategy, source_evidence=evidence,
            selected_profiles=[profile], include_prefixes=(ENTRY,),
            selected_definitions=SELECTED, native_lifecycle_owners=OWNERS,
            checked_targets=checked_targets(profile))
    finally:
        require_original_inputs(source[0])


def summarize(report, ir, contracts, *, profile):
    """Pure scope diagnostics; the shared driver owns proof and evidence checks."""
    errors = []
    if (report.get("kind") != "source-contract-assessment"
            or report.get("proof_scope") != "source-contracts"
            or report.get("status") != "unproved"):
        errors.append("expected an unproved source-contract assessment")
    if report.get("checked_targets") != [list(pair) for pair in checked_targets(profile)]:
        errors.append("all four original callers must be selected")
    evidence = report.get("source_evidence", {})
    if not all(evidence.get(key) for key in ("initial", "final", "manifest")):
        errors.append("shared assessment omitted its retained source-evidence history")
    if ir.get("source_dirty") is not False or not ir.get("source_revision"):
        errors.append("source revision must be known and clean")
    if tuple(ir.get("selected_definitions", ())) != SELECTED:
        errors.append("original supporting-definition selection changed")
    if tuple(ir.get("native_lifecycle_owners", ())) != OWNERS:
        errors.append("original native lifecycle owner selection changed")

    def unique(rows, key, description):
        result = {}
        for row in rows:
            identifier = row[key]
            if identifier in result:
                errors.append("duplicate " + description + ": " + identifier)
            result[identifier] = row
        return result

    ir_profiles = unique(ir["profiles"], "id", "IR profile")
    report_profiles = unique(report["profiles"], "id", "report profile")
    if set(ir_profiles) != set(report_profiles):
        errors.append("report omitted or introduced a profile")
    scope = ir_profiles.get(profile, {})
    if scope.get("status") != "extracted":
        errors.append("original cleanup profile was not extracted")
    rows = unique(report_profiles.get(profile, {}).get("functions", []),
                  "target_id", "report target")
    firstparty = {body.canonical_id for body in BODIES if body.category == "functions"}
    if set(rows) != firstparty:
        errors.append("report must retain all eight first-party rows")
    typed_rows = unique([row for row in contracts["contracts"] if row["profile_id"] == profile],
                        "target_id", "typed contract")
    if set(typed_rows) != firstparty:
        errors.append("typed contracts must retain all eight first-party rows")
    typed = {(profile, identifier): row for identifier, row in typed_rows.items()}
    census = {}
    for category in ("functions", "supporting_definitions", "native_supporting_definitions"):
        observed = unique(scope.get(category, []), "id", "body")
        required = {body.canonical_id: body for body in BODIES if body.category == category}
        census[category] = len(observed)
        if set(observed) != set(required):
            errors.append("original twelve-body scope changed: " + category)
        for identifier, body in required.items():
            actual = observed.get(identifier)
            if actual is None:
                continue
            if (actual["owner"]["file"], actual["owner"]["line"]) != (body.file, body.line):
                errors.append("canonical body source location changed: " + body.name)
            if actual["closure_status"] != "extracted":
                errors.append("incomplete original closure: " + body.name)
            if any(item["used_as_axiom"] for item in actual["dependencies"]):
                errors.append("unchecked internal body axiom: " + body.name)
    selected = []
    root_ids = {body.canonical_id for body in ROOTS}
    for body in BODIES[:8]:
        row = rows.get(body.canonical_id, {})
        contract = typed.get((profile, body.canonical_id), {})
        if body.canonical_id not in root_ids:
            if contract.get("status") != "pending" or row.get("annotation_status") != "pending":
                errors.append("pending callback annotation changed: " + body.name)
            if row.get("checks") or row.get("outcome") != "unproved":
                errors.append("unselected callback row was promoted: " + body.name)
            continue
        checks = row.get("checks", {})
        if (contract.get("status") != "ready" or row.get("annotation_status") != "ready"
                or row.get("outcome") != "unproved"):
            errors.append("source-only caller status changed: " + body.name)
        if any(checks.get(name, {}).get("status") != "checked" for name in SOURCE_CHECKS):
            errors.append("missing or unsuccessful source obligation: " + body.name)
        if any(value["status"] != "checked" for key, value in checks.items()
               if key != "ir_to_rattle_mir"):
            errors.append("unsuccessful additional source obligation: " + body.name)
        if checks.get("ir_to_rattle_mir", {}).get("status") != "unproved":
            errors.append("source assessment must retain unproved MIR: " + body.name)
        if set(row.get("binding", {}).get("external_assumptions", [])) != set(ASSUMPTIONS):
            errors.append("caller assumption boundary changed: " + body.name)
        selected.append({"target_id": body.canonical_id, "name": body.name,
                         "outcome": row.get("outcome"), "checks": checks})
    return {
        "kind": "original-cleanup-source-assessment-summary", "status": "unproved",
        "component_checks": "incomplete" if errors else "checked",
        "scope_diagnostics": errors, "body_census": census, "targets": selected,
        "profiles": [{"id": item["id"], "status": item["status"]} for item in report["profiles"]],
        "annotation_backlog": [row for row in contracts["contracts"] if row["status"] != "ready"],
        "native_return_unwind_acceptance": False, "full_suite_acceptance": False,
        "progress": "unproved; no termination or eventual-completion inference",
    }
