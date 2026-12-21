"""Pure consumer policy/dispatch tests; synthetic records are not proof evidence.

No compiler, producer, source collector or proof checker is invoked.
"""
import copy
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

import cleanup_assessment as cleanup

PROFILE = "c++23-dev"
SOURCE = Path(__file__).resolve().parents[2]


def example():
    """Synthetic status records exercise consumer rejection policy only."""
    profile = {"id": PROFILE, "status": "extracted"}
    contracts = []
    for category in ("functions", "supporting_definitions", "native_supporting_definitions"):
        profile[category] = [
            {"id": body.canonical_id, "owner": {"file": body.file, "line": body.line},
             "closure_status": "extracted", "dependencies": []}
            for body in cleanup.BODIES if body.category == category]
    roots = {body.canonical_id for body in cleanup.ROOTS}
    report_rows = []
    for body in cleanup.BODIES[:8]:
        root = body.canonical_id in roots
        status = "ready" if root else "pending"
        checks = ({**{key: {"status": "checked"} for key in cleanup.SOURCE_CHECKS},
                   "ir_to_rattle_mir": {"status": "unproved"}} if root else {})
        report_rows.append({"target_id": body.canonical_id, "annotation_status": status,
                            "outcome": "unproved", "checks": checks,
                            "binding": {"external_assumptions": list(cleanup.ASSUMPTIONS)}})
        contracts.append({"profile_id": PROFILE, "target_id": body.canonical_id, "status": status})
    ir = {"source_revision": "synthetic-unit-record-only", "source_dirty": False,
          "selected_definitions": list(cleanup.SELECTED), "native_lifecycle_owners": list(cleanup.OWNERS),
          "profiles": [profile, {"id": "c++26-dev", "status": "unexamined", "functions": []}]}
    report = {"kind": "source-contract-assessment", "proof_scope": "source-contracts",
              "status": "unproved", "checked_targets": [list(pair) for pair in cleanup.checked_targets(PROFILE)],
              "source_evidence": {"initial": {"unit": True}, "final": {"unit": True}, "manifest": "unit-only"},
              "profiles": [{"id": PROFILE, "status": "checked", "functions": report_rows},
                           {"id": "c++26-dev", "status": "unexamined", "functions": []}]}
    return report, ir, {"contracts": contracts}


class CleanupConsumerPolicyTests(unittest.TestCase):
    def test_dispatch_passes_installed_collector_and_all_original_definitions(self):
        from cpp_contracts.lifetime.evidence import LifetimeEvidence
        marker = object()
        source = (SOURCE, "unused-database", "unused-profiles", "unused-lock")
        # The shared assessor is mocked before invocation; no producer runs.
        with patch("cpp_contracts.verification.assess_source_contracts", return_value=marker) as assess:
            self.assertIs(cleanup.assess_original(source, "unused-output", None, profile=PROFILE), marker)
        self.assertEqual(assess.call_args.args, (*source, "unused-output", None))
        options = assess.call_args.kwargs
        self.assertEqual(options["selected_definitions"], cleanup.SELECTED)
        self.assertEqual(options["native_lifecycle_owners"], cleanup.OWNERS)
        self.assertEqual(options["checked_targets"], cleanup.checked_targets(PROFILE))
        self.assertEqual(options["include_prefixes"], (cleanup.ENTRY,))
        self.assertEqual(options["selected_profiles"], [PROFILE])
        self.assertIs(type(options["source_evidence"]), LifetimeEvidence)
        strategy = options["strategy"]
        self.assertIs(strategy.source_evidence, options["source_evidence"])
        self.assertIs(strategy.extension.evidence, options["source_evidence"])
        self.assertEqual(strategy.expected_outcomes, cleanup.expected_outcomes())
        self.assertFalse(options["source_evidence"]._stages)

    def test_original_code_and_contract_bytes_guard_dispatch(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            for relative, _ in cleanup.SOURCE_HASHES:
                destination = root / relative
                destination.parent.mkdir(parents=True, exist_ok=True)
                destination.write_bytes((SOURCE / relative).read_bytes())
            cleanup.require_original_inputs(root)
            for relative, _ in cleanup.SOURCE_HASHES:
                path = root / relative
                original = path.read_bytes()
                path.write_bytes(original + b"\n")
                with self.subTest(relative=relative), patch(
                        "cpp_contracts.verification.assess_source_contracts") as assess:
                    with self.assertRaisesRegex(ValueError, "original cleanup input changed"):
                        cleanup.assess_original((root, "unused", "unused", "unused"), "unused", None,
                                                profile=PROFILE)
                    assess.assert_not_called()
                path.write_bytes(original)

    def test_outcome_configuration_keeps_complete_exception_choice_classes(self):
        expected = cleanup.expected_outcomes()
        exception = cleanup.ROOTS[1].canonical_id
        self.assertEqual(expected[exception], [{"choices": [0], "kind": "normal", "value": 1},
                                               {"choices": [1], "kind": "terminate"}])
        expected[exception].clear()
        self.assertEqual(len(cleanup.expected_outcomes()[exception]), 2)
        self.assertEqual({row[0] for row in cleanup.checked_targets(PROFILE)}, {PROFILE})
        self.assertEqual(len(cleanup.BODIES), 12)

    def test_complete_status_example_remains_unproved_with_backlog_and_profiles(self):
        args = example()
        before = copy.deepcopy(args)
        summary = cleanup.summarize(*args, profile=PROFILE)
        self.assertEqual(args, before)
        self.assertEqual(summary["component_checks"], "checked")
        self.assertEqual(summary["status"], "unproved")
        self.assertEqual(summary["body_census"], {"functions": 8, "supporting_definitions": 3,
                                                "native_supporting_definitions": 1})
        self.assertEqual(len(summary["annotation_backlog"]), 4)
        self.assertEqual(summary["profiles"][1]["status"], "unexamined")
        self.assertFalse(summary["full_suite_acceptance"])
        self.assertFalse(summary["native_return_unwind_acceptance"])

    def test_every_original_body_is_required_even_if_not_a_selected_root(self):
        for body in cleanup.BODIES:
            report, ir, contracts = example()
            rows = ir["profiles"][0][body.category]
            rows[:] = [row for row in rows if row["id"] != body.canonical_id]
            with self.subTest(body=body.name):
                summary = cleanup.summarize(report, ir, contracts, profile=PROFILE)
                self.assertEqual(summary["component_checks"], "incomplete")
                self.assertTrue(any("twelve-body scope" in reason for reason in summary["scope_diagnostics"]))
        report, ir, contracts = example()
        report["profiles"][0]["functions"].pop()
        summary = cleanup.summarize(report, ir, contracts, profile=PROFILE)
        self.assertEqual(summary["component_checks"], "incomplete")

    def test_failed_checks_unsupported_closures_or_scope_changes_cannot_pass(self):
        def mutate(kind, report, ir, contracts):
            caller = report["profiles"][0]["functions"][0]
            if kind == "source": caller["checks"]["source_contract"]["status"] = "unproved"
            elif kind == "kernel": del caller["checks"]["source_contract_kernel"]
            elif kind == "mir": caller["checks"]["ir_to_rattle_mir"]["status"] = "checked"
            elif kind == "unsupported": caller["outcome"] = "unsupported"
            elif kind == "closure": ir["profiles"][0]["native_supporting_definitions"][0]["closure_status"] = "incomplete"
            elif kind == "axiom": ir["profiles"][0]["supporting_definitions"][0]["dependencies"] = [{"used_as_axiom": True}]
            elif kind == "assumption": caller["binding"]["external_assumptions"].append("unreviewed-boundary")
            elif kind == "raw-history": del report["source_evidence"]["final"]
            elif kind == "target-selection": report["checked_targets"].pop()
            elif kind == "profile": report["profiles"].pop()
            elif kind == "annotation": contracts["contracts"][-1]["status"] = "ready"
            elif kind == "promoted-callback": report["profiles"][0]["functions"][-1]["outcome"] = "conditional"
            elif kind == "duplicate-body": ir["profiles"][0]["functions"].append(copy.deepcopy(ir["profiles"][0]["functions"][0]))
            elif kind == "source-location": ir["profiles"][0]["functions"][0]["owner"]["line"] += 1
            elif kind == "dirty": ir["source_dirty"] = True
            elif kind == "unknown-revision": ir["source_revision"] = None
        for kind in ("source", "kernel", "mir", "unsupported", "closure", "axiom", "assumption",
                     "raw-history", "target-selection", "profile", "annotation", "promoted-callback",
                     "duplicate-body", "source-location", "dirty", "unknown-revision"):
            args = example()
            mutate(kind, *args)
            with self.subTest(kind=kind):
                summary = cleanup.summarize(*args, profile=PROFILE)
                self.assertEqual(summary["component_checks"], "incomplete")
                self.assertEqual(summary["status"], "unproved")
                self.assertTrue(summary["scope_diagnostics"])


if __name__ == "__main__":
    unittest.main()
