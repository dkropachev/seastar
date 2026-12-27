"""Fail-closed unit tests for Seastar core-suite alignment, async assessment, and 6-axis invalidation."""

import copy
from pathlib import Path
import tempfile
import unittest

from cpp_contracts.asynchronous.shards import ShardAccessViolation, ShardModel
from cpp_contracts.inventory.extract import digest
from cpp_contracts.suites.provenance import INVALIDATION_AXES
from cpp_contracts.suites.runner import CORE_SEASTAR_AREAS

import suite_alignment as alignment


SOURCE = Path(__file__).resolve().parents[2]
REV = "30ef983680b5a2181f61030b61d01a4b881201b2"
ARTIFACT = "a" * 64
CID_CANCEL = "clang:d9af9b536989c5b6a27b2aa7af1d45e2640a0affe8e09ed7f0fdcfb660e29421"
CID_FUTURE = "clang:" + "1" * 64
CID_CORO = "clang:" + "2" * 64
CID_SHARD = "clang:" + "3" * 64
CID_HELPER = "clang:" + "4" * 64


def _suite_report(
    *,
    source_fp="1" * 64,
    contract_fp="2" * 64,
    dependency_fp="3" * 64,
    ir_fp="4" * 64,
    models_fp="5" * 64,
    profile_fp="6" * 64,
    toolchain_fp="7" * 64,
    discharged_by_safety=False,
):
    prov_body = {
        "target_id": CID_CANCEL,
        "profile_id": "c++23-dev",
        "binding_fingerprint": "8" * 64,
        "source_revision": REV,
        "source_dirty": False,
        "source_fingerprint": source_fp,
        "dependency_fingerprint": dependency_fp,
        "ir_fingerprint": ir_fp,
        "models_fingerprint": models_fp,
        "contract_fingerprint": contract_fp,
        "profile_input_fingerprint": profile_fp,
        "toolchain_fingerprint": toolchain_fp,
        "tools_fingerprint": "9" * 64,
        "extractor_fingerprint": "a" * 64,
        "backend_fingerprint": "b" * 64,
        "strategy_fingerprint": "c" * 64,
        "type_contracts_fingerprint": "d" * 64,
        "external_assumptions": [],
    }
    prov = {**prov_body, "case_provenance_fingerprint": digest(prov_body)}
    suite_plan = {
        "name": "seastar-core-suite",
        "required_areas": list(CORE_SEASTAR_AREAS),
        "cases": [{"name": "cancel-positive", "target_id": CID_CANCEL}],
    }
    return {
        "kind": "source-proof-suite",
        "schema_version": 1,
        "status": "unproved",
        "suite": suite_plan,
        "suite_fingerprint": digest(suite_plan),
        "suite_implementation": "seastar-core-suite-v1",
        "progress": {
            "status": "unproved",
            "discharged_by_safety": discharged_by_safety,
            "discharged_by_safety_suite": False,
            "inferred_from_safety": False,
        },
        "cases": [
            {
                "case": {
                    "name": "cancel-positive",
                    "target_id": CID_CANCEL,
                    "profile_id": "c++23-dev",
                    "areas": ["cancellation"],
                    "expected_outcome": "proved",
                    "external_assumptions": [],
                    "expected_failed_obligation": None,
                },
                "status": "passed",
                "source_location": {"file": "include/seastar/core/abort_source.hh", "line": 90},
                "source_obligations": [
                    {
                        "id": "obligations.safety",
                        "kind": "safety",
                        "source": {"file": "include/seastar/core/abort_source.hh", "line": 90},
                    }
                ],
                "provenance": prov,
            }
        ],
    }


def _async_profile(*, future_closure="incomplete", helper_closure="incomplete"):
    return {
        "id": "c++23-dev",
        "status": "extracted",
        "functions": [
            {
                "id": CID_CANCEL,
                "qualified_name": "seastar::abort_source::subscription::on_abort",
                "closure_status": "extracted",
                "extraction_status": "extracted",
                "ir_fingerprint": "e" * 64,
                "obligations": [],
                "assumptions": [],
                "dependencies": [],
            },
            {
                "id": CID_FUTURE,
                "qualified_name": "seastar::promise::set_value",
                "closure_status": future_closure,
                "extraction_status": "extracted",
                "ir_fingerprint": "f" * 64,
                "obligations": [],
                "assumptions": [],
                "dependencies": [{"target": CID_HELPER, "used_as_axiom": False}],
            },
            {
                "id": CID_CORO,
                "qualified_name": "seastar::coroutine::promise::run_and_dispose",
                "closure_status": "extracted",
                "extraction_status": "extracted",
                "ir_fingerprint": "0" * 64,
                "obligations": [],
                "assumptions": [],
                "dependencies": [],
            },
            {
                "id": CID_SHARD,
                "qualified_name": "seastar::foreign_ptr::destroy_on",
                "closure_status": "extracted",
                "extraction_status": "extracted",
                "ir_fingerprint": "1" * 64,
                "obligations": [],
                "assumptions": [],
                "dependencies": [],
            },
        ],
        "supporting_definitions": [
            {
                "id": CID_HELPER,
                "qualified_name": "seastar::internal::future_state_helper",
                "closure_status": helper_closure,
                "extraction_status": helper_closure,
                "dependencies": [],
            }
        ],
    }


class CoreSuiteAlignmentTests(unittest.TestCase):
    def test_all_seven_seastar_areas_anchor_to_real_headers_and_sidecars(self):
        result = alignment.inspect_seastar_core_anchors(SOURCE)
        self.assertEqual(result["status"], "unproved")
        self.assertIs(result["full_suite_acceptance"], False)
        self.assertEqual(tuple(result["required_areas"]), CORE_SEASTAR_AREAS)
        self.assertEqual(tuple(result["invalidation_axes"]), INVALIDATION_AXES)
        self.assertEqual(result["progress"]["status"], "unproved")
        self.assertIs(result["progress"]["discharged_by_safety"], False)
        self.assertIs(result["progress"]["discharged_by_safety_suite"], False)
        self.assertIs(result["progress"]["inferred_from_safety"], False)

        # Verify every expected Seastar header and sidecar is anchored and unproved.
        areas = result["areas"]
        self.assertEqual(set(areas), set(CORE_SEASTAR_AREAS))
        self.assertIn("include/seastar/core/gate.hh", areas["gate-closure-accounting"]["headers"])
        self.assertEqual(areas["gate-closure-accounting"]["sidecar"]["target_count"], 41)
        self.assertEqual(areas["gate-closure-accounting"]["sidecar"]["ready_count"], 41)
        self.assertEqual(areas["gate-closure-accounting"]["sidecar"]["pending_count"], 0)
        self.assertEqual(areas["gate-closure-accounting"]["sidecar"]["proof_status"], "unproved")

        self.assertIn("include/seastar/core/semaphore.hh", areas["semaphore-accounting"]["headers"])
        self.assertIn("src/core/semaphore.cc", areas["semaphore-accounting"]["headers"])
        self.assertIn("include/seastar/core/condition-variable.hh", areas["semaphore-accounting"]["headers"])
        self.assertIn("src/core/condition-variable.cc", areas["semaphore-accounting"]["headers"])
        self.assertEqual(areas["semaphore-accounting"]["sidecar"]["target_count"], 64)
        self.assertEqual(areas["semaphore-accounting"]["sidecar"]["ready_count"], 64)
        self.assertEqual(areas["semaphore-accounting"]["sidecar"]["pending_count"], 0)
        self.assertEqual(areas["semaphore-accounting"]["sidecar"]["proof_status"], "unproved")
        extra_sync = {item["file"]: item for item in areas["semaphore-accounting"]["additional_sidecars"]}
        self.assertEqual(
            {k: (v["target_count"], v["ready_count"], v["pending_count"], v["proof_status"]) for k, v in extra_sync.items()},
            {
                "src/core/semaphore.cc.contracts.hpp": (15, 15, 0, "unproved"),
                "include/seastar/core/condition-variable.hh.contracts.hpp": (39, 39, 0, "unproved"),
                "src/core/condition-variable.cc.contracts.hpp": (11, 11, 0, "unproved"),
            },
        )

        self.assertIn("include/seastar/core/abort_source.hh", areas["cancellation"]["headers"])
        self.assertEqual(areas["cancellation"]["sidecar"]["target_count"], 22)
        self.assertEqual(areas["cancellation"]["sidecar"]["proof_status"], "unproved")

        self.assertIn("include/seastar/core/future.hh", areas["future-completion"]["headers"])
        self.assertIn("src/core/future.cc", areas["future-completion"]["headers"])
        self.assertIn("include/seastar/core/when_all.hh", areas["future-completion"]["headers"])
        self.assertEqual(areas["future-completion"]["sidecar"]["target_count"], 237)
        self.assertEqual(areas["future-completion"]["sidecar"]["ready_count"], 237)
        self.assertEqual(areas["future-completion"]["sidecar"]["pending_count"], 0)
        self.assertEqual(areas["future-completion"]["sidecar"]["proof_status"], "unproved")
        extra_future = {item["file"]: item for item in areas["future-completion"]["additional_sidecars"]}
        self.assertEqual(
            {k: (v["target_count"], v["ready_count"], v["pending_count"], v["proof_status"]) for k, v in extra_future.items()},
            {
                "src/core/future.cc.contracts.hpp": (27, 27, 0, "unproved"),
                "include/seastar/core/when_all.hh.contracts.hpp": (48, 48, 0, "unproved"),
            },
        )

        self.assertIn("include/seastar/util/defer.hh", areas["cleanup"]["headers"])
        self.assertEqual(areas["cleanup"]["sidecar"]["ready_count"], 4)
        self.assertEqual(areas["cleanup"]["sidecar"]["proof_status"], "unproved")
        self.assertEqual(len(areas["cleanup"]["additional_sidecars"]), 1)
        self.assertEqual(areas["cleanup"]["additional_sidecars"][0]["target_count"], 7)

        self.assertIn("include/seastar/core/coroutine.hh", areas["coroutine-lifetimes"]["headers"])
        self.assertEqual(areas["coroutine-lifetimes"]["sidecar"]["target_count"], 50)
        self.assertEqual(areas["coroutine-lifetimes"]["sidecar"]["ready_count"], 50)
        self.assertEqual(areas["coroutine-lifetimes"]["sidecar"]["pending_count"], 0)
        self.assertEqual(areas["coroutine-lifetimes"]["sidecar"]["proof_status"], "unproved")
        extra_coro = {item["file"]: item for item in areas["coroutine-lifetimes"]["additional_sidecars"]}
        self.assertEqual(
            {k: (v["target_count"], v["ready_count"], v["pending_count"], v["proof_status"]) for k, v in extra_coro.items()},
            {
                "include/seastar/coroutine/all.hh.contracts.hpp": (13, 13, 0, "unproved"),
                "include/seastar/coroutine/as_future.hh.contracts.hpp": (8, 8, 0, "unproved"),
                "include/seastar/coroutine/exception.hh.contracts.hpp": (12, 12, 0, "unproved"),
                "include/seastar/coroutine/generator.hh.contracts.hpp": (76, 76, 0, "unproved"),
                "include/seastar/coroutine/switch_to.hh.contracts.hpp": (8, 8, 0, "unproved"),
            },
        )

        self.assertIn("include/seastar/core/sharded.hh", areas["shard-ownership"]["headers"])
        self.assertIn("include/seastar/core/smp.hh", areas["shard-ownership"]["headers"])
        self.assertEqual(areas["shard-ownership"]["sidecar"]["target_count"], 123)
        self.assertEqual(areas["shard-ownership"]["sidecar"]["ready_count"], 123)
        self.assertEqual(areas["shard-ownership"]["sidecar"]["pending_count"], 0)
        self.assertEqual(areas["shard-ownership"]["sidecar"]["proof_status"], "unproved")
        self.assertEqual(len(areas["shard-ownership"]["additional_sidecars"]), 1)
        self.assertEqual(areas["shard-ownership"]["additional_sidecars"][0]["target_count"], 50)
        self.assertEqual(areas["shard-ownership"]["additional_sidecars"][0]["ready_count"], 50)
        self.assertEqual(areas["shard-ownership"]["additional_sidecars"][0]["pending_count"], 0)
        self.assertEqual(areas["shard-ownership"]["additional_sidecars"][0]["proof_status"], "unproved")

        for area_data in areas.values():
            self.assertIsNotNone(area_data["sidecar"])
            self.assertEqual(area_data["status"], "unproved")
            self.assertEqual(area_data["mir_status"], "unproved")

    def test_area_resolution_and_missing_header_fail_closed(self):
        for short_name, canonical in (
            ("gate", "gate-closure-accounting"),
            ("semaphore", "semaphore-accounting"),
            ("cancellation", "cancellation"),
            ("future_completion", "future-completion"),
            ("cleanup", "cleanup"),
            ("coroutine_lifetimes", "coroutine-lifetimes"),
            ("shard_ownership", "shard-ownership"),
        ):
            self.assertEqual(alignment.resolve_seastar_area(short_name), canonical)
        with self.assertRaises(alignment.AlignmentError):
            alignment.resolve_seastar_area("unknown_area")
        with tempfile.TemporaryDirectory() as tmp:
            with self.assertRaisesRegex(alignment.AlignmentError, "missing or symlinked"):
                alignment.inspect_seastar_core_anchors(Path(tmp))

    def test_generated_artifacts_must_stay_strictly_under_build_directory(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp).resolve()
            (root / "build").mkdir()
            valid = alignment.validate_suite_output_path(root, root / "build/core-suite/out", require_fresh=True)
            self.assertEqual(valid, (root / "build/core-suite/out").resolve())
            for bad in (root / "build", root / "contracts/core-suite/out", root.parent / "escaped"):
                with self.subTest(bad=bad), self.assertRaises(alignment.AlignmentError):
                    alignment.validate_suite_output_path(root, bad)

    def test_async_alignment_keeps_unproved_mir_shard_violations_and_progress_separate(self):
        profile = _async_profile(future_closure="incomplete", helper_closure="incomplete")
        bad_shard = ShardModel()
        bad_shard.allocate_resource("foreign-ptr-0", owner_shard=0)
        with self.assertRaises(ShardAccessViolation):
            bad_shard.access_resource(active_shard=1, resource_id="foreign-ptr-0")
        entries = [
            {
                "function_id": CID_CANCEL,
                "candidate_safety_status": "proved",
                "mir_correspondence_status": "unproved",
            },
            {
                "function_id": CID_FUTURE,
                "candidate_safety_status": "proved",
                "mir_correspondence_status": "checked",
            },
            {
                "function_id": CID_CORO,
                "candidate_safety_status": "proved",
                "mir_correspondence_status": "unproved",
            },
            {
                "function_id": CID_SHARD,
                "candidate_safety_status": "proved",
                "mir_correspondence_status": "checked",
                "shard_model": bad_shard,
            },
        ]
        summary = alignment.assess_seastar_async_alignment(
            profile,
            entries,
            source_revision=REV,
            source_artifact=ARTIFACT,
            sidecars=(
                (
                    SOURCE / "include/seastar/core/abort_source.hh.contracts.hpp",
                    SOURCE / "include/seastar/core/abort_source.hh",
                ),
            ),
        )
        self.assertEqual(summary["status"], "unproved")
        self.assertIs(summary["all_entries_checked"], False)
        self.assertIs(summary["progress"]["discharged_by_safety"], False)
        self.assertIs(summary["progress"]["inferred_from_safety"], False)
        self.assertIs(summary["summary"]["any_progress_inferred_from_safety"], False)

        by_fn = {item["function"]: item for item in summary["report"]["entries"]}
        # Unproved MIR downgrades candidate "proved" to "unproved".
        self.assertEqual(by_fn[CID_CANCEL]["safety"]["status"], "unproved")
        self.assertEqual(by_fn[CID_CORO]["safety"]["status"], "unproved")
        # Incomplete transitive dependency propagates to caller.
        self.assertEqual(by_fn[CID_FUTURE]["safety"]["status"], "incomplete")
        # Cross-shard ownership violation refuses "proved".
        self.assertTrue(by_fn[CID_SHARD]["shard_audit"]["has_violations"])
        self.assertNotIn(by_fn[CID_SHARD]["safety"]["status"], {"proved", "conditional"})
        for item in by_fn.values():
            self.assertIn(item["progress"]["status"], {"unproved", "incomplete"})
            self.assertNotEqual(item["progress"]["status"], "proved")
            self.assertIs(item["progress"]["discharged_by_safety"], False)
            self.assertIs(item["progress"]["inferred_from_safety"], False)

        # Marking a caller closure_status="extracted" while a dependency is incomplete fails closed.
        dishonest_profile = _async_profile(future_closure="extracted", helper_closure="incomplete")
        with self.assertRaisesRegex(alignment.AlignmentError, "failed to propagate incomplete"):
            alignment.assess_seastar_async_alignment(
                dishonest_profile,
                [{"function_id": CID_FUTURE, "candidate_safety_status": "proved", "mir_correspondence_status": "checked"}],
                source_revision=REV,
                source_artifact=ARTIFACT,
            )

    def test_six_axis_invalidation_refuses_stale_reuse_with_exact_axis_attribution(self):
        baseline = _suite_report()
        same = alignment.check_seastar_suite_reusability(baseline, copy.deepcopy(baseline))
        self.assertTrue(same["reusable"])
        self.assertFalse(same["stale_reuse_refused"])
        self.assertEqual(same["invalidated_axes"], [])

        mutations = (
            ("source", {"source_fp": "f" * 64}),
            ("contract", {"contract_fp": "f" * 64}),
            ("dependencies", {"dependency_fp": "f" * 64}),
            ("models", {"models_fp": "f" * 64}),
            ("profile", {"profile_fp": "f" * 64}),
            ("toolchain", {"toolchain_fp": "f" * 64}),
        )
        for expected_axis, kwargs in mutations:
            mutated = _suite_report(**kwargs)
            with self.subTest(axis=expected_axis):
                diff = alignment.check_seastar_suite_reusability(
                    baseline, mutated, case_name="cancel-positive"
                )
                self.assertFalse(diff["reusable"])
                self.assertTrue(diff["stale_reuse_refused"])
                self.assertEqual(diff["invalidated_axes"], [expected_axis])
                self.assertEqual(diff["case_invalidated_axes"]["cancel-positive"], [expected_axis])

        bad_progress = _suite_report(discharged_by_safety=True)
        with self.assertRaises(alignment.AlignmentError):
            alignment.check_seastar_suite_reusability(baseline, bad_progress)


if __name__ == "__main__":
    unittest.main()
