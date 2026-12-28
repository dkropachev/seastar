"""Tests for Seastar incremental verification and independent two-phase replay (#186).

Exercises real Seastar core headers and adjacent ``.contracts.hpp`` sidecars
against ``cpp_contracts.incremental`` (works on ``:ro`` container mounts).
Only ``#226``-dependent tests are guarded with ``@unittest.skipUnless`` so
running against ``dkropachev/cpp-contracts`` (``PR #226``+) executes 100% of
tests with 0 skips, while older pinned toolkits still pass cleanly.
"""

from __future__ import annotations

import copy
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest


HERE = Path(__file__).resolve().parent
REPO_ROOT = HERE.parents[1]
SPEC = importlib.util.spec_from_file_location("seastar_incremental_proof", HERE / "incremental_proof.py")
assert SPEC is not None and SPEC.loader is not None
MOD = importlib.util.module_from_spec(SPEC)
sys.modules[SPEC.name] = MOD
SPEC.loader.exec_module(MOD)

_HAS_INCREMENTAL = MOD.HAS_INCREMENTAL_REPLAY
_TOOLKIT = MOD.discover_toolkit()

FOCUSED_SOURCES = (
    "include/seastar/core/gate.hh",
    "include/seastar/core/semaphore.hh",
    "include/seastar/core/abort_source.hh",
    "include/seastar/core/future.hh",
    "include/seastar/core/scheduling.hh",
)


def _full_scope_deterministic_checker(profile_id, unit, key_info):
    """Deterministic full-scope checker emitting complete checked kernel + MIR receipts.

    Respects #219 boundary assumptions: units carrying external assumptions are
    graded ``conditional`` (never unconditional ``proved``).
    """
    sc_sha = MOD._canonical_digest({"sc": unit["target_id"], "pik": key_info["key"]})
    kernel_sha = MOD._canonical_digest({"kernel": unit["target_id"], "td": key_info["theorem_digest"]})
    verdict_sha = MOD._canonical_digest({"verdict": unit["target_id"], "pik": key_info["key"], "profile": profile_id})
    theorem_sha = MOD._canonical_digest({"theorem": unit["target_id"], "td": key_info["theorem_digest"]})
    outcome = "conditional" if unit.get("assumptions") else "proved"
    return {
        "outcome": outcome,
        "checks": {
            "source_contract": {"status": "checked", "log_sha256": sc_sha},
            "source_contract_kernel": {"status": "checked", "log_sha256": kernel_sha},
            "ir_to_rattle_mir": {
                "status": "checked",
                "log_sha256": verdict_sha,
                "retained_artifacts": {
                    "checked-artifacts/checked": verdict_sha,
                    "checked-artifacts/checked.verdict": verdict_sha,
                    "checked-artifacts/checked.theorem": theorem_sha,
                },
            },
            "backend_action_graph": {
                "status": "checked",
                "selected_verdict": {"target": "//:checked", "profile": profile_id},
                "log_sha256": verdict_sha,
            },
        },
        "generated_inputs": {
            "source_file": unit["source_receipt"]["source_file"],
            "sidecar_file": unit["source_receipt"]["sidecar_file"],
            "proof_input_key": key_info["key"],
        },
        "obligations": {
            "source_contract": f"{unit['source_receipt']['sidecar_file']}#{unit['target_id']}",
            "ir_to_rattle_mir": f"mir://{profile_id}/{unit['target_id']}",
        },
    }


def _resign_tampered_bundle(bundle_dir: Path, mutator) -> None:
    """Mutate replay-bundle.json and re-sign BOTH bundle_sha256 and seastar-manifest.json."""
    rb_path = bundle_dir / "replay-bundle.json"
    bundle = json.loads(rb_path.read_text(encoding="utf-8"))
    mutator(bundle)
    bundle.pop("bundle_sha256", None)
    bundle["bundle_sha256"] = MOD._canonical_digest(bundle)
    rb_bytes = (json.dumps(bundle, indent=2, sort_keys=True) + "\n").encode("utf-8")
    rb_path.write_bytes(rb_bytes)

    manifest_path = bundle_dir / "seastar-manifest.json"
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    manifest["replay_bundle_file_sha256"] = hashlib.sha256(rb_bytes).hexdigest()
    manifest["replay_bundle_sha256"] = bundle["bundle_sha256"]
    manifest.pop("manifest_sha256", None)
    manifest["manifest_sha256"] = MOD._canonical_digest(manifest)
    manifest_path.write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n", encoding="utf-8")


class SeastarIncrementalFoundationTests(unittest.TestCase):
    """Tests for sidecar parsing, budget evaluation, and fail-closed stage separation."""

    def test_parse_real_seastar_core_sidecars_and_boundary_registry(self):
        registry, reg_sha = MOD.load_boundary_registry(REPO_ROOT)
        self.assertEqual(len(reg_sha), 64)
        self.assertGreaterEqual(len(registry["entries"]), 20)

        total_targets = 0
        for relpath in MOD.DEFAULT_SEASTAR_SOURCES:
            parsed = MOD.parse_seastar_sidecar(REPO_ROOT, relpath)
            self.assertEqual(len(parsed["source_sha256"]), 64)
            self.assertEqual(len(parsed["sidecar_sha256"]), 64)
            self.assertGreater(len(parsed["targets"]), 0)
            total_targets += len(parsed["targets"])
            for target in parsed["targets"]:
                self.assertTrue(target["target_id"].startswith("clang:"))
                self.assertIn(target["status"], {"ready", "pending"})
        self.assertGreaterEqual(total_targets, 500)

        # Verify #219 boundary matching on real Seastar symbols:
        # gate::close requires scheduler/resource fairness assumptions, whereas gate::try_enter does not.
        close_assumps, close_bounds = MOD._boundary_assumptions_for_target(
            registry, "include/seastar/core/gate.hh", "seastar::gate::close() noexcept"
        )
        self.assertIn("environment/scheduler-and-resource-starvation", close_bounds)
        self.assertTrue(any("os_and_shard_scheduler_fairness" in a for a in close_assumps))

        try_enter_assumps, try_enter_bounds = MOD._boundary_assumptions_for_target(
            registry, "include/seastar/core/gate.hh", "seastar::gate::try_enter() noexcept"
        )
        self.assertEqual(try_enter_assumps, [])
        self.assertEqual(try_enter_bounds, [])

    def test_stage_separation_rejects_discharged_by_safety_and_ready_proved_conflation(self):
        # Honest source-contracts report -> accepted
        honest_sc = {
            "proof_scope": "source-contracts",
            "status": "unproved",
            "progress": {"status": "unproved", "discharged_by_safety": False, "premises": list(MOD.DEFAULT_PROGRESS_PREMISES)},
            "profiles": [
                {
                    "id": "c++23-dev",
                    "functions": [
                        {
                            "target_id": "clang:" + "a" * 64,
                            "annotation_status": "ready",
                            "outcome": "unproved",
                            "assumptions": [],
                            "progress": {"status": "unproved", "discharged_by_safety": False, "premises": []},
                        }
                    ],
                }
            ],
        }
        self.assertTrue(MOD.validate_stage_separation(honest_sc)["passed"])

        # Negative 1: progress.discharged_by_safety=True -> rejected
        bad_progress = copy.deepcopy(honest_sc)
        bad_progress["progress"]["discharged_by_safety"] = True
        res = MOD.validate_stage_separation(bad_progress)
        self.assertFalse(res["passed"])
        self.assertTrue(any("discharged_by_safety" in e for e in res["errors"]))

        # Negative 2: conflated ready -> proved in source-contracts scope -> rejected
        conflated = copy.deepcopy(honest_sc)
        conflated["profiles"][0]["functions"][0]["outcome"] = "proved"
        res = MOD.validate_stage_separation(conflated)
        self.assertFalse(res["passed"])
        self.assertTrue(any("conflated" in e or "source-contracts" in e for e in res["errors"]))

        # Negative 3: pending annotation claiming proved in full scope -> rejected
        pending_proved = {
            "proof_scope": "full",
            "status": "proved",
            "progress": {"status": "unproved", "discharged_by_safety": False, "premises": []},
            "profiles": [
                {
                    "id": "c++23-dev",
                    "functions": [
                        {
                            "target_id": "clang:" + "b" * 64,
                            "annotation_status": "pending",
                            "outcome": "proved",
                            "assumptions": [],
                        }
                    ],
                }
            ],
        }
        res = MOD.validate_stage_separation(pending_proved)
        self.assertFalse(res["passed"])
        self.assertTrue(any("pending" in e for e in res["errors"]))

        # Negative 4: external assumptions claiming unconditional proved -> rejected
        uncond_with_assumps = {
            "proof_scope": "full",
            "status": "proved",
            "progress": {"status": "unproved", "discharged_by_safety": False, "premises": []},
            "profiles": [
                {
                    "id": "c++23-dev",
                    "functions": [
                        {
                            "target_id": "clang:" + "c" * 64,
                            "annotation_status": "ready",
                            "outcome": "proved",
                            "assumptions": ["boundary:environment/scheduler-and-resource-starvation:os_and_shard_scheduler_fairness"],
                        }
                    ],
                }
            ],
        }
        res = MOD.validate_stage_separation(uncond_with_assumps)
        self.assertFalse(res["passed"])
        self.assertTrue(any("external assumptions" in e for e in res["errors"]))

    def test_budget_evaluation_positive_and_fail_closed_regressions(self):
        cold = {
            "elapsed_ms": 1200.0,
            "peak_memory_kib": 120_000,
            "cache_hits": 0,
            "cache_misses": 100,
            "reverified_targets": 100,
        }
        warm = {
            "elapsed_ms": 250.0,
            "peak_memory_kib": 125_000,
            "cache_hits": 100,
            "cache_misses": 0,
            "reverified_targets": 0,
        }
        inc = {
            "elapsed_ms": 400.0,
            "peak_memory_kib": 130_000,
            "cache_hits": 90,
            "cache_misses": 10,
            "reverified_targets": 10,
            "broadened_to_full": False,
        }
        ok = MOD.evaluate_seastar_budgets(cold, warm, inc)
        self.assertTrue(ok["passed"])
        self.assertEqual(ok["status"], "passed")
        self.assertEqual(ok["violations"], [])

        # Negative 1: warm cache hit rate regression -> fails closed
        bad_warm = {**warm, "cache_hits": 50, "cache_misses": 50, "reverified_targets": 50}
        res = MOD.evaluate_seastar_budgets(cold, bad_warm, inc)
        self.assertFalse(res["passed"])
        self.assertTrue(any("warm.cache_hit_rate" in v for v in res["violations"]))

        # Negative 2: incremental wall-clock exceeds threshold -> fails closed
        tight = MOD.SeastarBudgetThresholds(max_incremental_elapsed_ms=100.0)
        res = MOD.evaluate_seastar_budgets(cold, warm, inc, thresholds=tight)
        self.assertFalse(res["passed"])
        self.assertTrue(any("incremental.elapsed_ms" in v for v in res["violations"]))

        # Negative 3: peak memory exceeds threshold -> fails closed
        mem_tight = MOD.SeastarBudgetThresholds(max_peak_memory_kib=64_000)
        res = MOD.evaluate_seastar_budgets(cold, warm, inc, thresholds=mem_tight)
        self.assertFalse(res["passed"])
        self.assertTrue(any("peak_memory_kib" in v for v in res["violations"]))

        # Negative 4: excessive incremental re-verification ratio -> fails closed
        bad_inc = {**inc, "cache_hits": 20, "cache_misses": 80, "reverified_targets": 80}
        res = MOD.evaluate_seastar_budgets(cold, warm, bad_inc)
        self.assertFalse(res["passed"])
        self.assertTrue(any("incremental.reverified_ratio" in v for v in res["violations"]))

        # Negative 5: inconsistent reverified_targets != cache_misses -> fails closed
        inconsistent = {**inc, "reverified_targets": 99}
        res = MOD.evaluate_seastar_budgets(cold, warm, inconsistent)
        self.assertFalse(res["passed"])
        self.assertTrue(any("reverified_matches_misses" in v for v in res["violations"]))

        # Negative 6: negative elapsed time -> raises SeastarIncrementalError
        with self.assertRaises(MOD.SeastarIncrementalError):
            MOD.evaluate_seastar_budgets({**cold, "elapsed_ms": -1.0})

    def test_sidecar_parser_rejects_symlinks_and_path_traversal(self):
        with self.assertRaises(MOD.SeastarIncrementalError):
            MOD.parse_seastar_sidecar(REPO_ROOT, "../etc/passwd")

        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            real_hdr = root / "real.hh"
            real_hdr.write_text("// header\n", encoding="utf-8")
            (root / "include/seastar/core").mkdir(parents=True)
            os.symlink(real_hdr, root / "include/seastar/core/gate.hh")
            (root / "include/seastar/core/gate.hh.contracts.hpp").write_text("// sidecar\n", encoding="utf-8")
            with self.assertRaisesRegex(MOD.SeastarIncrementalError, "symlink"):
                MOD.parse_seastar_sidecar(root, "include/seastar/core/gate.hh")

    def test_review_stage_separation_rejects_missing_checks_and_empty_proved_report(self):
        # Missing checks/kernel_logs on a 'proved' target MUST fail closed!
        no_checks = {
            "proof_scope": "full",
            "status": "proved",
            "progress": {"status": "unproved", "discharged_by_safety": False, "premises": []},
            "profiles": [
                {
                    "id": "c++23-dev",
                    "functions": [
                        {
                            "target_id": "clang:" + "1" * 64,
                            "annotation_status": "ready",
                            "outcome": "proved",
                            "assumptions": [],
                        }
                    ],
                }
            ],
        }
        res = MOD.validate_stage_separation(no_checks)
        self.assertFalse(res["passed"])
        self.assertTrue(any("missing required checks/kernel_logs" in e for e in res["errors"]))

        # Replay bundle with outcome='conditional' and missing kernel_logs MUST fail closed!
        no_klogs_bundle = {
            "proof_scope": "full",
            "report_status": "conditional",
            "progress": {"status": "unproved", "discharged_by_safety": False, "premises": []},
            "verdicts": {
                "c++23-dev=clang:" + "2" * 64: {
                    "annotation_status": "ready",
                    "outcome": "conditional",
                    "assumptions": ["boundary:env:fairness"],
                }
            },
            "kernel_logs": {},
        }
        res2 = MOD.validate_stage_separation(no_klogs_bundle)
        self.assertFalse(res2["passed"])
        self.assertTrue(any("missing required checks/kernel_logs" in e for e in res2["errors"]))

        # Incomplete checks (missing backend_action_graph checked status) MUST fail closed!
        partial_checks = copy.deepcopy(no_checks)
        partial_checks["profiles"][0]["functions"][0]["checks"] = {
            "source_contract": {"status": "checked"},
            "source_contract_kernel": {"status": "checked", "log_sha256": "a" * 64},
            "ir_to_rattle_mir": {"status": "checked"},
            "backend_action_graph": {"status": "unproved"},
        }
        res3 = MOD.validate_stage_separation(partial_checks)
        self.assertFalse(res3["passed"])
        self.assertTrue(any("action-graph" in e for e in res3["errors"]))

        # Empty profiles: [] or verdicts: {} claiming 'proved' or 'conditional' MUST fail closed!
        for claimed in ("proved", "conditional"):
            empty_report = {
                "proof_scope": "full",
                "status": claimed,
                "progress": {"status": "unproved", "discharged_by_safety": False, "premises": []},
                "profiles": [],
            }
            r_emp = MOD.validate_stage_separation(empty_report)
            self.assertFalse(r_emp["passed"])
            self.assertTrue(any("empty target set" in e for e in r_emp["errors"]))

            empty_bundle = {
                "proof_scope": "full",
                "report_status": claimed,
                "progress": {"status": "unproved", "discharged_by_safety": False, "premises": []},
                "verdicts": {},
                "kernel_logs": {},
            }
            r_emp_b = MOD.validate_stage_separation(empty_bundle)
            self.assertFalse(r_emp_b["passed"])
            self.assertTrue(any("empty target set" in e for e in r_emp_b["errors"]))

    def test_review_budget_thresholds_validation(self):
        # Valid boundary values accepted
        MOD.SeastarBudgetThresholds(
            max_cold_elapsed_ms=0.0,
            max_warm_elapsed_ms=10.5,
            max_incremental_elapsed_ms=100,
            max_peak_memory_kib=1,
            min_warm_cache_hit_rate=0.0,
            min_incremental_cache_hit_rate=1.0,
            max_incremental_reverified_ratio=0.0,
        )
        # Invalid bool / NaN / inf / negative / out-of-range thresholds all fail closed
        invalid_kwargs = [
            {"max_cold_elapsed_ms": True},
            {"max_warm_elapsed_ms": -1.0},
            {"max_incremental_elapsed_ms": float("nan")},
            {"max_incremental_elapsed_ms": float("inf")},
            {"max_peak_memory_kib": True},
            {"max_peak_memory_kib": 0},
            {"max_peak_memory_kib": -10},
            {"min_warm_cache_hit_rate": True},
            {"min_warm_cache_hit_rate": -0.01},
            {"min_warm_cache_hit_rate": 1.01},
            {"min_incremental_cache_hit_rate": float("nan")},
            {"max_incremental_reverified_ratio": 1.5},
            {"max_incremental_reverified_ratio": -0.1},
        ]
        for kwargs in invalid_kwargs:
            with self.subTest(kwargs=kwargs):
                with self.assertRaises(MOD.SeastarIncrementalError):
                    MOD.SeastarBudgetThresholds(**kwargs)


@unittest.skipUnless(
    _HAS_INCREMENTAL,
    "requires cpp_contracts.incremental replay/equivalence APIs from dkropachev/cpp-contracts PR #226",
)
class SeastarIncrementalProofAndReplayTests(unittest.TestCase):
    """End-to-end positive and negative tests against real Seastar sidecars + cpp_contracts.incremental."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.work = Path(self.tmp.name)

    def test_full_seven_header_core_suite_cold_warm_incremental_equivalence(self):
        """Exercise ALL 7 core Seastar headers (559 real targets): cold -> warm -> edited incremental == clean."""
        result = MOD.run_seastar_incremental_check(
            REPO_ROOT,
            work_dir=self.work / "all7",
            profile_ids=("c++23-dev",),
            sources=MOD.DEFAULT_SEASTAR_SOURCES,
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
        )
        self.assertTrue(result["passed"], json.dumps(result, indent=2))
        self.assertEqual(result["progress"]["discharged_by_safety"], False)
        self.assertEqual(result["cold"]["status"], "unproved")
        self.assertEqual(result["warm"]["status"], "unproved")
        self.assertEqual(result["edited_incremental"]["status"], "unproved")

        # Cold baseline verifies all ready targets with 0 hits
        cold_total = result["cold"]["cache"]["misses"]
        self.assertGreaterEqual(cold_total, 500)
        self.assertEqual(result["cold"]["cache"]["hits"], 0)

        # Warm no-change run reuses 100% of targets and matches cold clean run bit-for-bit
        self.assertEqual(result["warm"]["cache"]["hits"], cold_total)
        self.assertEqual(result["warm"]["cache"]["misses"], 0)
        self.assertTrue(result["warm"]["equivalence"]["equivalent"])
        self.assertEqual(result["warm"]["equivalence"]["compared_targets"], cold_total)

        # Edited single-sidecar run (gate::is_closed) re-verifies 1 directly changed target
        # PLUS its intra-header callers in gate.hh while reusing >95% across unaffected targets
        sel = result["edited_incremental"]["selection"]["c++23-dev"]
        self.assertFalse(sel["broadened_to_full"])
        self.assertEqual(len(sel["directly_changed"]), 1)
        self.assertGreaterEqual(len(sel["affected_callers"]), 10)
        self.assertEqual(
            result["edited_incremental"]["cache"]["misses"],
            len(sel["directly_changed"]) + len(sel["affected_callers"]),
        )
        self.assertGreater(result["edited_incremental"]["cache"]["hits"], 500)
        self.assertTrue(result["edited_incremental"]["equivalence"]["equivalent"])
        self.assertEqual(result["edited_incremental"]["equivalence"]["discrepancies"], [])

        # Measured budgets pass with real elapsed_ms and peak_memory_kib
        self.assertTrue(result["budgets"]["passed"])
        self.assertGreater(result["cold"]["metrics"]["elapsed_ms"], 0.0)
        self.assertGreater(result["cold"]["metrics"]["peak_memory_kib"], 0)

    def test_cross_header_conservative_widening_on_abort_source_edit(self):
        """Editing abort_source.hh conservatively widens to semaphore.hh dependents while reusing gate/scheduling."""
        def _edit_abort_source_header(isolated_root: Path):
            hdr = isolated_root / "include/seastar/core/abort_source.hh"
            hdr.write_text(hdr.read_text(encoding="utf-8") + "\n// incremental widening edit\n", encoding="utf-8")
            return {
                "edited_file": "include/seastar/core/abort_source.hh",
                "description": "header edit triggering cross-header conservative widening",
            }

        result = MOD.run_seastar_incremental_check(
            REPO_ROOT,
            work_dir=self.work / "cross-hdr",
            profile_ids=("c++23-dev",),
            sources=FOCUSED_SOURCES,
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            edit_callback=_edit_abort_source_header,
            max_targets_per_file=6,
            thresholds=MOD.SeastarBudgetThresholds(
                min_incremental_cache_hit_rate=0.40,
                max_incremental_reverified_ratio=0.60,
            ),
        )
        self.assertTrue(result["passed"], json.dumps(result, indent=2))
        sel = result["edited_incremental"]["selection"]["c++23-dev"]
        self.assertFalse(sel["broadened_to_full"])
        cold_report = json.loads((self.work / "cross-hdr/run-cold/report.json").read_text(encoding="utf-8"))
        by_file = {}
        for fn in cold_report["profiles"][0]["functions"]:
            by_file.setdefault(fn["source"]["file"], set()).add(fn["target_id"])
        selected_set = set(sel["selected_targets"])
        reusable_set = set(sel["reusable_candidates"])
        # ALL abort_source.hh AND ALL semaphore.hh targets are conservatively selected!
        self.assertTrue(by_file["include/seastar/core/abort_source.hh"] <= selected_set)
        self.assertTrue(by_file["include/seastar/core/semaphore.hh"] <= selected_set)
        # gate.hh, future.hh, scheduling.hh targets remain reusable cache hits!
        for unaffected in (
            "include/seastar/core/gate.hh",
            "include/seastar/core/future.hh",
            "include/seastar/core/scheduling.hh",
        ):
            self.assertTrue(by_file[unaffected] <= reusable_set)
        self.assertEqual(result["edited_incremental"]["cache"]["hits"], len(sel["reusable_candidates"]))
        self.assertEqual(result["edited_incremental"]["cache"]["misses"], len(sel["selected_targets"]))
        self.assertTrue(result["edited_incremental"]["equivalence"]["equivalent"])

    def test_full_scope_checked_proofs_with_boundary_grading_and_two_phase_replay(self):
        """Full-scope checked proofs grade #219 boundary targets conditional and pass independent two-phase replay."""
        store = self.work / "store-full"
        run_dir = self.work / "run-full"
        bundle_dir = self.work / "exported-bundle-full"

        report, _, _ = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=run_dir,
            previous_index=None,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh", "include/seastar/core/abort_source.hh"),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
        )
        self.assertEqual(report["status"], "conditional")
        self.assertEqual(report["progress"]["discharged_by_safety"], False)
        fns_by_name = {fn["qualified_name"]: fn for fn in report["profiles"][0]["functions"]}
        self.assertEqual(fns_by_name["seastar::gate::try_enter() noexcept"]["outcome"], "proved")
        self.assertEqual(fns_by_name["seastar::gate::close() noexcept"]["outcome"], "conditional")

        manifest = MOD.export_seastar_replay_bundle(
            run_dir, bundle_dir, source_root=REPO_ROOT, toolkit_root=_TOOLKIT
        )
        self.assertEqual(manifest["kind"], MOD.SEASTAR_MANIFEST_KIND)
        self.assertEqual(manifest["progress"]["discharged_by_safety"], False)

        active_checked = []

        def _active_replay_checker(pid, tid, ctx):
            active_checked.append((pid, tid))
            return {"outcome": ctx["verdict"]["outcome"]}

        replay_report = MOD.replay_seastar_bundle(
            bundle_dir,
            source_root=REPO_ROOT,
            evidence_store=store,
            expected_strategy="async",
            expected_proof_scope="full",
            toolkit_root=_TOOLKIT,
            replay_checker=_active_replay_checker,
        )
        self.assertEqual(replay_report["status"], "passed", json.dumps(replay_report, indent=2))
        self.assertTrue(replay_report["passed"])
        self.assertEqual(replay_report["source_correspondence"]["status"], "checked")
        self.assertEqual(replay_report["model_proof_validity"]["status"], "checked")
        self.assertGreater(replay_report["model_proof_validity"]["store_verified"], 0)
        self.assertEqual(len(active_checked), len(fns_by_name))
        self.assertEqual(replay_report["progress"]["discharged_by_safety"], False)

    def test_fresh_process_cli_replay_on_exported_bundle(self):
        """Independent replay succeeds in a completely fresh Python subprocess without sharing memory/cache."""
        store = self.work / "store-cli"
        run_dir = self.work / "run-cli"
        bundle_dir = self.work / "bundle-cli"

        MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=run_dir,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh", "include/seastar/core/abort_source.hh"),
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            max_targets_per_file=5,
        )
        MOD.export_seastar_replay_bundle(
            run_dir, bundle_dir, source_root=REPO_ROOT, toolkit_root=_TOOLKIT
        )

        env = os.environ.copy()
        env["PYTHONDONTWRITEBYTECODE"] = "1"
        if _TOOLKIT is not None:
            env["PYTHONPATH"] = str(_TOOLKIT)
            env["CPP_CONTRACTS_TOOLKIT"] = str(_TOOLKIT)
        cmd = [
            sys.executable,
            "-B",
            str(HERE / "incremental_proof.py"),
            "replay",
            "--bundle-dir",
            str(bundle_dir),
            "--source-root",
            str(REPO_ROOT),
            "--expected-strategy",
            "async",
            "--expected-proof-scope",
            "source-contracts",
        ]
        if _TOOLKIT is not None:
            cmd.extend(["--toolkit", str(_TOOLKIT)])

        proc = subprocess.run(cmd, env=env, capture_output=True, text=True, timeout=60)
        self.assertEqual(proc.returncode, 0, proc.stderr)
        payload = json.loads(proc.stdout)
        # Honest source-contracts replay: source correspondence checked, proof validity incomplete (never overclaimed!)
        self.assertEqual(payload["status"], "incomplete")
        self.assertTrue(payload["source_correspondence_passed"])
        self.assertEqual(payload["source_correspondence"]["status"], "checked")
        self.assertEqual(payload["model_proof_validity"]["errors"], [])
        self.assertEqual(payload["progress"]["discharged_by_safety"], False)

    def test_negative_tampered_evidence_store_entry_never_reused_and_fails_replay(self):
        """Tampered cache entry verdict/digest is rejected by warm lookup (never reused) AND fails replay."""
        store = self.work / "store-tamper"
        cold_dir = self.work / "run-cold"
        warm_dir = self.work / "run-warm"
        bundle_dir = self.work / "bundle-tamper"

        _, cold_index, _ = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=cold_dir,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
            max_targets_per_file=5,
        )
        MOD.export_seastar_replay_bundle(
            cold_dir, bundle_dir, source_root=REPO_ROOT, toolkit_root=_TOOLKIT
        )

        # Tamper one stored evidence JSON entry (flip outcome without valid digest -> tampered!)
        store_files = sorted((store / "v1").glob("*.json"))
        self.assertGreaterEqual(len(store_files), 5)
        tampered_file = store_files[0]
        rec = json.loads(tampered_file.read_text(encoding="utf-8"))
        rec["outcome"] = "proved" if rec["outcome"] != "proved" else "conditional"
        tampered_file.write_text(json.dumps(rec, indent=2) + "\n", encoding="utf-8")

        # 1. Replay against tampered store MUST fail closed!
        replay_res = MOD.replay_seastar_bundle(
            bundle_dir,
            source_root=REPO_ROOT,
            evidence_store=store,
            toolkit_root=_TOOLKIT,
        )
        self.assertEqual(replay_res["status"], "failed")
        self.assertTrue(
            any("tampered" in e or "evidence store" in e for e in replay_res["model_proof_validity"]["errors"])
        )

        # 2. Warm incremental pass MUST NOT reuse tampered entry: 1 miss (re-verified fresh), rest hits!
        warm_report, _, _ = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=warm_dir,
            previous_index=cold_index,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
            max_targets_per_file=5,
        )
        self.assertEqual(warm_report["incremental"]["cache"]["misses"], 1)
        self.assertEqual(warm_report["incremental"]["cache"]["hits"], len(store_files) - 1)
        self.assertTrue(
            any("tampered" in reason for reason in warm_report["incremental"]["cache"]["miss_reasons"].values())
        )

    def test_negative_mutated_seastar_header_or_sidecar_invalidates_cache_and_fails_replay(self):
        """Mutating a Seastar .hh header or .contracts.hpp sidecar invalidates cache and fails replay closed."""
        iso = self.work / "iso-src"
        MOD._copy_selected_tree(
            REPO_ROOT, iso, ["include/seastar/core/gate.hh", "include/seastar/core/abort_source.hh"]
        )
        store = self.work / "store-mut"
        run1 = self.work / "run1"
        bundle_dir = self.work / "bundle-mut"

        _, idx1, _ = MOD.run_seastar_incremental_pass(
            iso,
            evidence_store=store,
            output_dir=run1,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh", "include/seastar/core/abort_source.hh"),
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            max_targets_per_file=4,
        )
        MOD.export_seastar_replay_bundle(run1, bundle_dir, source_root=iso, toolkit_root=_TOOLKIT)

        # Mutate Seastar header -> fails replay against mutated live tree & invalidates gate cache entries!
        hdr = iso / "include/seastar/core/gate.hh"
        orig_hdr = hdr.read_text(encoding="utf-8")
        hdr.write_text(orig_hdr + "\n// mutated header\n", encoding="utf-8")

        rep_hdr = MOD.replay_seastar_bundle(bundle_dir, source_root=iso, toolkit_root=_TOOLKIT)
        self.assertEqual(rep_hdr["status"], "failed")
        self.assertTrue(any("drifted" in e for e in rep_hdr["artifact_verification"]["errors"]))

        run2_report, _, _ = MOD.run_seastar_incremental_pass(
            iso,
            evidence_store=store,
            output_dir=self.work / "run2-hdr",
            previous_index=idx1,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh", "include/seastar/core/abort_source.hh"),
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            max_targets_per_file=4,
        )
        self.assertEqual(run2_report["incremental"]["cache"]["misses"], 4)
        self.assertEqual(run2_report["incremental"]["cache"]["hits"], 4)

        # Restore header, now mutate sidecar -> fails replay closed!
        hdr.write_text(orig_hdr, encoding="utf-8")
        sc = iso / "include/seastar/core/abort_source.hh.contracts.hpp"
        sc.write_text(sc.read_text(encoding="utf-8") + "\n// mutated sidecar\n", encoding="utf-8")
        rep_sc = MOD.replay_seastar_bundle(bundle_dir, source_root=iso, toolkit_root=_TOOLKIT)
        self.assertEqual(rep_sc["status"], "failed")
        self.assertTrue(any("sidecar drifted" in e for e in rep_sc["artifact_verification"]["errors"]))

    def test_negative_cross_profile_swap_rejected_in_cache_and_replay(self):
        """c++23-dev cache/bundle cannot be reused or replayed under c++23-release."""
        store = self.work / "store-prof"
        dev_dir = self.work / "run-dev"
        rel_dir = self.work / "run-release"
        bundle_dir = self.work / "bundle-dev"

        _, dev_idx, _ = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=dev_dir,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
            max_targets_per_file=4,
        )
        MOD.export_seastar_replay_bundle(dev_dir, bundle_dir, source_root=REPO_ROOT, toolkit_root=_TOOLKIT)

        # Running under c++23-release with c++23-dev store & index MUST get 0 cache hits!
        rel_report, _, _ = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=rel_dir,
            previous_index=dev_idx,
            profile_ids=("c++23-release",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
            max_targets_per_file=4,
        )
        self.assertEqual(rel_report["incremental"]["cache"]["hits"], 0)
        self.assertEqual(rel_report["incremental"]["cache"]["misses"], 4)

        # Replaying c++23-dev bundle while expecting c++23-release profile config MUST fail closed!
        _, reg_sha = MOD.load_boundary_registry(REPO_ROOT)
        profile_defs = MOD.load_profile_definitions(REPO_ROOT, toolkit_root=_TOOLKIT)
        release_cfg = MOD.build_profile_configuration(
            "c++23-release", profile_defs, boundary_registry_sha256=reg_sha
        )
        swap_res = MOD.replay_seastar_bundle(
            bundle_dir,
            source_root=REPO_ROOT,
            expected_profile_configs={"c++23-dev": release_cfg},
            toolkit_root=_TOOLKIT,
        )
        self.assertEqual(swap_res["status"], "failed")
        self.assertTrue(
            any("cross-configuration" in m for m in swap_res["source_correspondence"]["mismatches"])
        )

        # Also test missing c++23-release profile expectation -> fails closed!
        swap_res2 = MOD.replay_seastar_bundle(
            bundle_dir,
            source_root=REPO_ROOT,
            expected_profile_configs={"c++23-release": release_cfg},
            toolkit_root=_TOOLKIT,
        )
        self.assertEqual(swap_res2["status"], "failed")
        self.assertTrue(
            any("c++23-release" in m for m in swap_res2["source_correspondence"]["mismatches"])
        )

    def test_negative_tampered_replay_manifest_missing_artifact_and_symlink_rejected(self):
        """Tampered manifest, tampered bundle, missing/mutated artifact, and symlinked inputs all fail closed."""
        store = self.work / "store-neg"
        run_dir = self.work / "run-neg"
        base_bundle = self.work / "bundle-base"

        MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=run_dir,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
            max_targets_per_file=4,
        )
        MOD.export_seastar_replay_bundle(run_dir, base_bundle, source_root=REPO_ROOT, toolkit_root=_TOOLKIT)

        # 1. Tampered seastar-manifest.json
        b1 = self.work / "b1-tampered-manifest"
        shutil.copytree(base_bundle, b1)
        m = json.loads((b1 / "seastar-manifest.json").read_text(encoding="utf-8"))
        m["strategy"] = "scalar"
        (b1 / "seastar-manifest.json").write_text(json.dumps(m, indent=2) + "\n", encoding="utf-8")
        r1 = MOD.replay_seastar_bundle(b1, toolkit_root=_TOOLKIT)
        self.assertEqual(r1["status"], "failed")
        self.assertTrue(any("tampered" in e for e in r1["manifest_integrity"]["errors"]))

        # 2. Tampered replay-bundle.json
        b2 = self.work / "b2-tampered-bundle"
        shutil.copytree(base_bundle, b2)
        rb = json.loads((b2 / "replay-bundle.json").read_text(encoding="utf-8"))
        rb["report_status"] = "proved"
        (b2 / "replay-bundle.json").write_text(json.dumps(rb, indent=2) + "\n", encoding="utf-8")
        r2 = MOD.replay_seastar_bundle(b2, toolkit_root=_TOOLKIT)
        self.assertEqual(r2["status"], "failed")
        self.assertTrue(any("digest differs" in e for e in r2["manifest_integrity"]["errors"]))

        # 3. Missing artifact file inside artifacts/
        b3 = self.work / "b3-missing-artifact"
        shutil.copytree(base_bundle, b3)
        (b3 / "artifacts/include/seastar/core/gate.hh.contracts.hpp").unlink()
        r3 = MOD.replay_seastar_bundle(b3, toolkit_root=_TOOLKIT)
        self.assertEqual(r3["status"], "failed")
        self.assertTrue(any("missing" in e for e in r3["artifact_verification"]["errors"]))

        # 4. Mutated artifact file inside artifacts/
        b4 = self.work / "b4-mutated-artifact"
        shutil.copytree(base_bundle, b4)
        art = b4 / "artifacts/include/seastar/core/gate.hh"
        art.write_text(art.read_text(encoding="utf-8") + "\n// tampered\n", encoding="utf-8")
        r4 = MOD.replay_seastar_bundle(b4, toolkit_root=_TOOLKIT)
        self.assertEqual(r4["status"], "failed")
        self.assertTrue(any("tampered" in e for e in r4["artifact_verification"]["errors"]))

        # 5. Symlinked bundle directory
        b5_link = self.work / "b5-symlink-bundle"
        os.symlink(base_bundle, b5_link)
        r5 = MOD.replay_seastar_bundle(b5_link, toolkit_root=_TOOLKIT)
        self.assertEqual(r5["status"], "failed")
        self.assertTrue(any("symlink" in e for e in r5["manifest_integrity"]["errors"]))

        # 6. Symlinked artifact inside artifacts/
        b6 = self.work / "b6-symlink-artifact"
        shutil.copytree(base_bundle, b6)
        art6 = b6 / "artifacts/include/seastar/core/gate.hh"
        art6.unlink()
        os.symlink(REPO_ROOT / "include/seastar/core/gate.hh", art6)
        r6 = MOD.replay_seastar_bundle(b6, toolkit_root=_TOOLKIT)
        self.assertEqual(r6["status"], "failed")
        self.assertTrue(any("symlink" in e for e in r6["artifact_verification"]["errors"]))

        # 7. Symlinked evidence_store rejected
        store_link = self.work / "store-symlink"
        os.symlink(store, store_link)
        with self.assertRaisesRegex(MOD.SeastarIncrementalError, "symlink"):
            MOD.run_seastar_incremental_pass(
                REPO_ROOT,
                evidence_store=store_link,
                output_dir=self.work / "run-symlink-store",
                sources=("include/seastar/core/gate.hh",),
                toolkit_root=_TOOLKIT,
                max_targets_per_file=2,
            )

    def test_negative_mutated_boundary_registry_invalidates_cache_and_fails_replay(self):
        """Mutating #219 boundary registry broadens incremental run to full profile and fails replay closed."""
        iso = self.work / "iso-boundary"
        MOD._copy_selected_tree(REPO_ROOT, iso, ["include/seastar/core/gate.hh"])
        store = self.work / "store-boundary"
        run1 = self.work / "run-b1"
        bundle_dir = self.work / "bundle-b1"

        _, idx1, _ = MOD.run_seastar_incremental_pass(
            iso,
            evidence_store=store,
            output_dir=run1,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            max_targets_per_file=4,
        )
        MOD.export_seastar_replay_bundle(run1, bundle_dir, source_root=iso, toolkit_root=_TOOLKIT)

        # Mutate #219 boundary registry policy statement
        reg_path = iso / MOD.BOUNDARY_REGISTRY_RELPATH
        reg = json.loads(reg_path.read_text(encoding="utf-8"))
        reg["scope"]["policy_statement"] = reg["scope"]["policy_statement"] + " [mutated]"
        reg_path.write_text(json.dumps(reg, indent=2) + "\n", encoding="utf-8")

        # 1. Replay against mutated live tree fails closed
        rep = MOD.replay_seastar_bundle(bundle_dir, source_root=iso, toolkit_root=_TOOLKIT)
        self.assertEqual(rep["status"], "failed")
        self.assertTrue(any("boundary registry drifted" in e for e in rep["artifact_verification"]["errors"]))

        # 2. Incremental pass globally invalidates and broadens to full profile (0 hits)
        run2_report, _, _ = MOD.run_seastar_incremental_pass(
            iso,
            evidence_store=store,
            output_dir=self.work / "run-b2",
            previous_index=idx1,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            max_targets_per_file=4,
        )
        self.assertTrue(run2_report["incremental"]["selection"]["c++23-dev"]["broadened_to_full"])
        self.assertEqual(run2_report["incremental"]["cache"]["hits"], 0)

    def test_negative_incomplete_dependency_closure_conservatively_broadens(self):
        """Incomplete dependency closure conservatively broadens incremental selection to full profile."""
        store = self.work / "store-incomp"
        _, idx1, _ = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=self.work / "run-incomp-1",
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            max_targets_per_file=4,
        )
        first_tid = next(iter(idx1["profiles"]["c++23-dev"]["units"]))
        rep2, _, _ = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=self.work / "run-incomp-2",
            previous_index=idx1,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            max_targets_per_file=4,
            incomplete_closure_targets=(first_tid,),
        )
        sel = rep2["incremental"]["selection"]["c++23-dev"]
        self.assertTrue(sel["broadened_to_full"])
        self.assertFalse(sel["graph_complete"])
        self.assertEqual(rep2["incremental"]["cache"]["hits"], 0)

    def test_negative_forged_progress_discharged_or_stage_conflation_rejected_on_replay(self):
        """Even with re-signed bundle_sha256 + manifest_sha256, forged progress or ready->proved fails closed."""
        store = self.work / "store-forge"
        run_dir = self.work / "run-forge"
        base_bundle = self.work / "bundle-forge-base"

        MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=run_dir,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            max_targets_per_file=3,
        )
        MOD.export_seastar_replay_bundle(run_dir, base_bundle, source_root=REPO_ROOT, toolkit_root=_TOOLKIT)

        # Forged Case 1: progress.discharged_by_safety = True (even after re-signing!)
        b_prog = self.work / "bundle-forge-progress"
        shutil.copytree(base_bundle, b_prog)
        _resign_tampered_bundle(b_prog, lambda b: b["progress"].__setitem__("discharged_by_safety", True))
        r_prog = MOD.replay_seastar_bundle(b_prog, source_root=REPO_ROOT, toolkit_root=_TOOLKIT)
        self.assertEqual(r_prog["status"], "failed")
        self.assertFalse(r_prog["stage_separation"]["passed"])

        # Forged Case 2: conflating ready -> proved inside source-contracts bundle (even after re-signing!)
        b_conf = self.work / "bundle-forge-conflation"
        shutil.copytree(base_bundle, b_conf)

        def _conflate_ready_proved(b):
            first_key = next(iter(b["verdicts"]))
            b["verdicts"][first_key]["outcome"] = "proved"
            b["report_status"] = "proved"

        _resign_tampered_bundle(b_conf, _conflate_ready_proved)
        r_conf = MOD.replay_seastar_bundle(b_conf, source_root=REPO_ROOT, toolkit_root=_TOOLKIT)
        self.assertEqual(r_conf["status"], "failed")
        self.assertFalse(r_conf["stage_separation"]["passed"])
        self.assertTrue(len(r_conf["model_proof_validity"]["errors"]) > 0)

    def test_review_non_anchor_abort_source_edit_widens_to_all_semaphore_targets(self):
        """Editing non-anchor abort_source::request_abort() widens to ALL 64/64 semaphore.hh targets."""
        def _edit_request_abort(isolated_root: Path):
            sc = isolated_root / "include/seastar/core/abort_source.hh.contracts.hpp"
            txt = sc.read_text(encoding="utf-8")
            idx = txt.index("//@ target seastar::abort_source::request_abort() noexcept")
            cidx = txt.index("//@ requires ", idx)
            eol = txt.index("\n", cidx)
            sc.write_text(txt[:eol] + " && true" + txt[eol:], encoding="utf-8")
            return {"edited": "seastar::abort_source::request_abort() noexcept"}

        result = MOD.run_seastar_incremental_check(
            REPO_ROOT,
            work_dir=self.work / "non-anchor-abort",
            profile_ids=("c++23-dev",),
            sources=MOD.DEFAULT_SEASTAR_SOURCES,
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            edit_callback=_edit_request_abort,
            thresholds=MOD.SeastarBudgetThresholds(
                min_incremental_cache_hit_rate=0.40,
                max_incremental_reverified_ratio=0.60,
            ),
        )
        self.assertTrue(result["passed"], json.dumps(result, indent=2))
        sel = result["edited_incremental"]["selection"]["c++23-dev"]
        cold_report = json.loads((self.work / "non-anchor-abort/run-cold/report.json").read_text(encoding="utf-8"))
        by_file = {}
        for fn in cold_report["profiles"][0]["functions"]:
            by_file.setdefault(fn["source"]["file"], set()).add(fn["target_id"])
        selected_set = set(sel["selected_targets"])
        reusable_set = set(sel["reusable_candidates"])
        # ALL 64/64 semaphore.hh + 39/39 condition-variable.hh + 123/123 sharded.hh targets MUST re-verify!
        for dep_hdr in (
            "include/seastar/core/semaphore.hh",
            "include/seastar/core/condition-variable.hh",
            "include/seastar/core/sharded.hh",
        ):
            self.assertTrue(by_file[dep_hdr] <= selected_set, f"missed dependent targets in {dep_hdr}")
        # Unaffected headers (gate, future, scheduling) MUST remain cache hits!
        for indep_hdr in (
            "include/seastar/core/gate.hh",
            "include/seastar/core/future.hh",
            "include/seastar/core/scheduling.hh",
        ):
            self.assertTrue(by_file[indep_hdr] <= reusable_set, f"unexpected miss in {indep_hdr}")
        self.assertTrue(result["edited_incremental"]["equivalence"]["equivalent"])

    def test_review_gate_enter_edit_widens_to_all_four_with_gate_targets(self):
        """Editing gate::enter() conservatively re-selects ALL 4/4 with_gate targets as affected_callers."""
        def _edit_gate_enter(isolated_root: Path):
            sc = isolated_root / "include/seastar/core/gate.hh.contracts.hpp"
            txt = sc.read_text(encoding="utf-8")
            idx = txt.index("//@ target seastar::gate::enter()")
            cidx = txt.index("//@ requires on_owner_shard(self)", idx)
            sc.write_text(
                txt[:cidx] + "//@ requires on_owner_shard(self) && true" + txt[cidx + len("//@ requires on_owner_shard(self)"):],
                encoding="utf-8",
            )
            return {"edited": "seastar::gate::enter()"}

        result = MOD.run_seastar_incremental_check(
            REPO_ROOT,
            work_dir=self.work / "gate-enter",
            profile_ids=("c++23-dev",),
            sources=MOD.DEFAULT_SEASTAR_SOURCES,
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
            edit_callback=_edit_gate_enter,
        )
        self.assertTrue(result["passed"], json.dumps(result, indent=2))
        sel = result["edited_incremental"]["selection"]["c++23-dev"]
        cold_report = json.loads((self.work / "gate-enter/run-cold/report.json").read_text(encoding="utf-8"))
        with_gate_tids = {
            fn["target_id"]
            for fn in cold_report["profiles"][0]["functions"]
            if fn["source"]["file"] == "include/seastar/core/gate.hh" and "with_gate" in fn["qualified_name"]
        }
        self.assertEqual(len(with_gate_tids), 4)
        self.assertTrue(with_gate_tids <= set(sel["affected_callers"]))
        self.assertGreater(result["edited_incremental"]["cache"]["hits"], 500)
        self.assertTrue(result["edited_incremental"]["equivalence"]["equivalent"])

    def test_review_mutated_transitive_non_selected_header_invalidates_cache_and_fails_replay(self):
        """Mutating transitive non-selected header unix_address.hh invalidates dependents and fails replay."""
        iso = self.work / "iso-trans"
        MOD._copy_selected_tree(REPO_ROOT, iso, list(MOD.DEFAULT_SEASTAR_SOURCES))
        store = self.work / "store-trans"
        run1 = self.work / "run-trans-1"
        bundle_dir = self.work / "bundle-trans"

        _, idx1, _ = MOD.run_seastar_incremental_pass(
            iso,
            evidence_store=store,
            output_dir=run1,
            profile_ids=("c++23-dev",),
            sources=MOD.DEFAULT_SEASTAR_SOURCES,
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
        )
        manifest = MOD.export_seastar_replay_bundle(run1, bundle_dir, source_root=iso, toolkit_root=_TOOLKIT)
        self.assertIn("include/seastar/net/unix_address.hh", manifest["transitive_headers"])
        self.assertGreaterEqual(len(manifest["transitive_headers"]), 50)

        # 1. Mutate transitive non-selected header in live tree -> fails replay AND invalidates sharded.hh!
        unix_hdr = iso / "include/seastar/net/unix_address.hh"
        orig_bytes = unix_hdr.read_bytes()
        unix_hdr.write_text(unix_hdr.read_text(encoding="utf-8") + "\n// mutated transitive\n", encoding="utf-8")

        rep_live = MOD.replay_seastar_bundle(bundle_dir, source_root=iso, toolkit_root=_TOOLKIT)
        self.assertEqual(rep_live["status"], "failed")
        self.assertTrue(
            any("unix_address.hh" in e and "drifted" in e for e in rep_live["artifact_verification"]["errors"])
        )

        run2_report, _, _ = MOD.run_seastar_incremental_pass(
            iso,
            evidence_store=store,
            output_dir=self.work / "run-trans-2",
            previous_index=idx1,
            profile_ids=("c++23-dev",),
            sources=MOD.DEFAULT_SEASTAR_SOURCES,
            strategy="async",
            proof_scope="source-contracts",
            toolkit_root=_TOOLKIT,
        )
        # All 123 sharded.hh targets that transitively include unix_address.hh MUST be invalidated!
        self.assertEqual(run2_report["incremental"]["cache"]["misses"], 123)
        self.assertEqual(run2_report["incremental"]["cache"]["hits"], 436)

        # 2. Mutate bundled transitive artifact inside bundle/artifacts/ -> fails replay closed!
        unix_hdr.write_bytes(orig_bytes)
        b_tamper = self.work / "bundle-trans-tamper"
        shutil.copytree(bundle_dir, b_tamper)
        b_unix = b_tamper / "artifacts/include/seastar/net/unix_address.hh"
        b_unix.write_text(b_unix.read_text(encoding="utf-8") + "\n// tampered\n", encoding="utf-8")
        rep_art = MOD.replay_seastar_bundle(b_tamper, toolkit_root=_TOOLKIT)
        self.assertEqual(rep_art["status"], "failed")
        self.assertTrue(
            any("unix_address.hh" in e and "tampered" in e for e in rep_art["artifact_verification"]["errors"])
        )

        # 3. Symlinked transitive header in live tree -> fails closed!
        unix_hdr.unlink()
        os.symlink(REPO_ROOT / "include/seastar/net/unix_address.hh", unix_hdr)
        with self.assertRaisesRegex(MOD.SeastarIncrementalError, "symlink"):
            MOD.extract_seastar_incremental_bundle(iso, sources=MOD.DEFAULT_SEASTAR_SOURCES, toolkit_root=_TOOLKIT)

    def test_review_manifest_bool_schema_version_path_traversal_and_unconditional_toolkit_check(self):
        """Reject bool schema_version/max_targets_per_file, replay_bundle_file traversal, and tampered toolkit with toolkit_root=None."""
        store = self.work / "store-mhard"
        run_dir = self.work / "run-mhard"
        base_bundle = self.work / "bundle-mhard-base"

        MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=run_dir,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
            max_targets_per_file=3,
        )
        MOD.export_seastar_replay_bundle(run_dir, base_bundle, source_root=REPO_ROOT, toolkit_root=_TOOLKIT)

        def _resign_manifest(bdir: Path, mutator) -> None:
            mp = bdir / "seastar-manifest.json"
            m = json.loads(mp.read_text(encoding="utf-8"))
            mutator(m)
            m.pop("manifest_sha256", None)
            m["manifest_sha256"] = MOD._canonical_digest(m)
            mp.write_text(json.dumps(m, indent=2, sort_keys=True) + "\n", encoding="utf-8")

        # 1. schema_version: True in manifest (re-signed!) -> rejected
        b1 = self.work / "mhard-bool-schema"
        shutil.copytree(base_bundle, b1)
        _resign_manifest(b1, lambda m: m.__setitem__("schema_version", True))
        r1 = MOD.replay_seastar_bundle(b1, toolkit_root=_TOOLKIT)
        self.assertEqual(r1["status"], "failed")
        self.assertTrue(any("schema_version" in e for e in r1["manifest_integrity"]["errors"]))

        # 2. schema_version: True in replay-bundle.json (re-signed!) -> rejected
        b2 = self.work / "mhard-bool-core-schema"
        shutil.copytree(base_bundle, b2)
        _resign_tampered_bundle(b2, lambda b: b.__setitem__("schema_version", True))
        r2 = MOD.replay_seastar_bundle(b2, toolkit_root=_TOOLKIT)
        self.assertEqual(r2["status"], "failed")
        self.assertTrue(any("schema_version" in e for e in r2["manifest_integrity"]["errors"]))

        # 3. max_targets_per_file: True and 0 (re-signed!) -> rejected, AND extract rejects bool/0
        with self.assertRaises(MOD.SeastarIncrementalError):
            MOD.extract_seastar_incremental_bundle(REPO_ROOT, sources=("include/seastar/core/gate.hh",), max_targets_per_file=True, toolkit_root=_TOOLKIT)
        with self.assertRaises(MOD.SeastarIncrementalError):
            MOD.extract_seastar_incremental_bundle(REPO_ROOT, sources=("include/seastar/core/gate.hh",), max_targets_per_file=0, toolkit_root=_TOOLKIT)
        for bad_max in (True, 0):
            b3 = self.work / f"mhard-max-{bad_max}"
            shutil.copytree(base_bundle, b3)
            _resign_manifest(b3, lambda m, v=bad_max: m.__setitem__("max_targets_per_file", v))
            r3 = MOD.replay_seastar_bundle(b3, toolkit_root=_TOOLKIT)
            self.assertEqual(r3["status"], "failed")
            self.assertTrue(any("max_targets_per_file" in e for e in r3["manifest_integrity"]["errors"]))

        # 4. replay_bundle_file: "../evil.json" (re-signed!) -> rejected
        b4 = self.work / "mhard-evil-rb-file"
        shutil.copytree(base_bundle, b4)
        _resign_manifest(b4, lambda m: m.__setitem__("replay_bundle_file", "../evil.json"))
        r4 = MOD.replay_seastar_bundle(b4, toolkit_root=_TOOLKIT)
        self.assertEqual(r4["status"], "failed")
        self.assertTrue(any("replay_bundle_file" in e for e in r4["manifest_integrity"]["errors"]))

        # 5. manifest strategy/proof_scope mismatch vs core_bundle (re-signed!) -> rejected
        b5 = self.work / "mhard-strat-mismatch"
        shutil.copytree(base_bundle, b5)
        _resign_manifest(b5, lambda m: m.__setitem__("strategy", "scalar"))
        r5 = MOD.replay_seastar_bundle(b5, toolkit_root=_TOOLKIT)
        self.assertEqual(r5["status"], "failed")
        self.assertTrue(any("strategy" in e for e in r5["manifest_integrity"]["errors"]))

        # 6. Tampered manifest["toolkit"] replayed with toolkit_root=None -> rejected unconditionally!
        b6 = self.work / "mhard-tampered-tk-none"
        shutil.copytree(base_bundle, b6)
        _resign_manifest(b6, lambda m: m["toolkit"].__setitem__("toolchain_lock_sha256", "0" * 64))
        r6 = MOD.replay_seastar_bundle(b6, toolkit_root=None)
        self.assertEqual(r6["status"], "failed")
        self.assertTrue(
            any("toolchain_lock_sha256" in e for e in r6["manifest_integrity"]["errors"])
            or any("toolchain.lock.json" in e for e in r6["artifact_verification"]["errors"])
        )

    def test_review_warm_cache_hit_restores_generated_inputs_identically(self):
        """Warm cache-hit replay-bundle.json restores exact generated_inputs matching cold clean pass."""
        store = self.work / "store-genin"
        cold_dir = self.work / "run-genin-cold"
        warm_dir = self.work / "run-genin-warm"

        _, cold_idx, cold_bundle = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=cold_dir,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
            max_targets_per_file=5,
        )
        warm_report, _, warm_bundle = MOD.run_seastar_incremental_pass(
            REPO_ROOT,
            evidence_store=store,
            output_dir=warm_dir,
            previous_index=cold_idx,
            profile_ids=("c++23-dev",),
            sources=("include/seastar/core/gate.hh",),
            strategy="async",
            proof_scope="full",
            toolkit_root=_TOOLKIT,
            unit_checker=_full_scope_deterministic_checker,
            max_targets_per_file=5,
        )
        self.assertEqual(warm_report["incremental"]["cache"]["hits"], 5)
        self.assertEqual(warm_report["incremental"]["cache"]["misses"], 0)
        cold_targets = cold_bundle["proof_inputs"]["targets"]
        warm_targets = warm_bundle["proof_inputs"]["targets"]
        self.assertEqual(set(cold_targets), set(warm_targets))
        for pt_key in cold_targets:
            self.assertTrue(cold_targets[pt_key]["generated_inputs"])
            self.assertEqual(
                warm_targets[pt_key]["generated_inputs"],
                cold_targets[pt_key]["generated_inputs"],
            )

    def test_disjoint_profile_scoped_sidecar_blocks_accepted_and_overlapping_rejected(self):
        """#229 disjoint profile-scoped sidecar blocks parse and filter per profile; overlap fails closed."""
        tid = "clang:" + "9" * 64
        rel_src = "include/seastar/core/gate.hh"

        def _make_repo(root: Path, *, overlap: bool) -> None:
            (root / "include/seastar/core").mkdir(parents=True, exist_ok=True)
            (root / "contracts/boundaries").mkdir(parents=True, exist_ok=True)
            shutil.copy2(
                REPO_ROOT / "contracts/boundaries/impossible-and-trusted.json",
                root / "contracts/boundaries/impossible-and-trusted.json",
            )
            (root / "contracts/core-suite").mkdir(parents=True, exist_ok=True)
            shutil.copy2(
                REPO_ROOT / "contracts/core-suite/configured-dev.json",
                root / "contracts/core-suite/configured-dev.json",
            )
            (root / rel_src).write_text("// synthetic header\n", encoding="utf-8")
            b1 = {
                "id": tid,
                "owner": {"file": rel_src, "line": 83},
                "profiles": {
                    "c++23-dev": {"source_fingerprint": "1" * 64, "dependency_fingerprint": "2" * 64},
                },
            }
            b2_profiles = {
                "c++23-debug": {"source_fingerprint": "3" * 64, "dependency_fingerprint": "4" * 64},
            }
            if overlap:
                b2_profiles["c++23-dev"] = {"source_fingerprint": "5" * 64, "dependency_fingerprint": "6" * 64}
            b2 = {"id": tid, "owner": {"file": rel_src, "line": 326}, "profiles": b2_profiles}
            text = "\n".join([
                "#pragma once",
                "namespace cpp_contract_sidecars {",
                "//@ target seastar::gate::assert_not_held_when_moved() const noexcept",
                f"//@ bind {json.dumps(b1, sort_keys=True)}",
                "//@ status ready",
                "//@ ensures true",
                "void assert_non_debug();",
                "",
                "//@ target seastar::gate::assert_not_held_when_moved() const noexcept",
                f"//@ bind {json.dumps(b2, sort_keys=True)}",
                "//@ status ready",
                "//@ ensures true",
                "void assert_debug();",
                "}",
                "",
            ])
            (root / (rel_src + ".contracts.hpp")).write_text(text, encoding="utf-8")

        disjoint_root = self.work / "disjoint-inc-repo"
        _make_repo(disjoint_root, overlap=False)
        parsed = MOD.parse_seastar_sidecar(disjoint_root, rel_src)
        self.assertEqual(len(parsed["targets"]), 2)
        self.assertEqual([t["profiles"] for t in parsed["targets"]], [["c++23-dev"], ["c++23-debug"]])

        bundle, _ = MOD.extract_seastar_incremental_bundle(
            disjoint_root,
            profile_ids=("c++23-dev", "c++23-debug"),
            sources=(rel_src,),
            toolkit_root=_TOOLKIT,
        )
        by_profile = {p["id"]: p["units"] for p in bundle["profiles"]}
        self.assertEqual(set(by_profile), {"c++23-dev", "c++23-debug"})
        self.assertEqual(len(by_profile["c++23-dev"]), 1)
        self.assertEqual(len(by_profile["c++23-debug"]), 1)
        self.assertEqual(by_profile["c++23-dev"][0]["source"]["begin"]["line"], 83)
        self.assertEqual(by_profile["c++23-debug"][0]["source"]["begin"]["line"], 326)
        self.assertNotEqual(
            by_profile["c++23-dev"][0]["freshness"]["source_fingerprint"],
            by_profile["c++23-debug"][0]["freshness"]["source_fingerprint"],
        )

        overlap_root = self.work / "overlap-inc-repo"
        _make_repo(overlap_root, overlap=True)
        with self.assertRaisesRegex(
            MOD.SeastarIncrementalError,
            r"duplicate target_id",
        ):
            MOD.parse_seastar_sidecar(overlap_root, rel_src)

    def test_review_disjoint_variants_preserve_distinct_per_profile_dependencies(self):
        """Disjoint variants of the same target_id preserve distinct per-profile dependency graphs."""
        rel_src = "src/core/memory.cc"
        tid_cfg = "clang:" + "a" * 64
        tid_dev_helper = "clang:" + "b" * 64
        tid_dbg_helper = "clang:" + "c" * 64

        cpp_src = (
            "namespace seastar::memory {\n"
            "void helper_dev() {}\n"
            "void helper_debug() {}\n"
            "void configure() { helper_dev(); }\n"
            "void configure_dbg_anchor() {}\n"
            "void configure() { helper_debug(); }\n"
            "}\n"
        )
        off_dev_helper = cpp_src.index("void helper_dev()")
        off_dbg_helper = cpp_src.index("void helper_debug()")
        off_cfg_dev = cpp_src.index("void configure() { helper_dev(); }")
        off_cfg_dbg = cpp_src.index("void configure() { helper_debug(); }")

        repo = self.work / "per-profile-deps-repo"
        (repo / "src/core").mkdir(parents=True, exist_ok=True)
        (repo / "contracts/boundaries").mkdir(parents=True, exist_ok=True)
        shutil.copy2(
            REPO_ROOT / "contracts/boundaries/impossible-and-trusted.json",
            repo / "contracts/boundaries/impossible-and-trusted.json",
        )
        (repo / "contracts/core-suite").mkdir(parents=True, exist_ok=True)
        shutil.copy2(
            REPO_ROOT / "contracts/core-suite/configured-dev.json",
            repo / "contracts/core-suite/configured-dev.json",
        )
        (repo / rel_src).write_text(cpp_src, encoding="utf-8")

        def _bind(tid: str, line: int, offset: int, pid: str) -> str:
            return json.dumps({
                "id": tid,
                "owner": {"file": rel_src, "line": line, "offset": offset},
                "profiles": {
                    pid: {
                        "source_fingerprint": "1" * 64 if pid.endswith("-dev") else "2" * 64,
                        "dependency_fingerprint": "3" * 64 if pid.endswith("-dev") else "4" * 64,
                    }
                },
            }, sort_keys=True)

        sidecar_text = "\n".join([
            "#pragma once",
            "namespace cpp_contract_sidecars {",
            "//@ target seastar::memory::helper_dev()",
            f"//@ bind {_bind(tid_dev_helper, 2, off_dev_helper, 'c++23-dev')}",
            "//@ status ready",
            "//@ ensures true",
            "void helper_dev();",
            "",
            "//@ target seastar::memory::helper_debug()",
            f"//@ bind {_bind(tid_dbg_helper, 3, off_dbg_helper, 'c++23-debug')}",
            "//@ status ready",
            "//@ ensures true",
            "void helper_debug();",
            "",
            "//@ target seastar::memory::configure()",
            f"//@ bind {_bind(tid_cfg, 4, off_cfg_dev, 'c++23-dev')}",
            "//@ status ready",
            "//@ ensures true",
            "void configure_dev();",
            "",
            "//@ target seastar::memory::configure()",
            f"//@ bind {_bind(tid_cfg, 6, off_cfg_dbg, 'c++23-debug')}",
            "//@ status ready",
            "//@ ensures true",
            "void configure_debug();",
            "}",
            "",
        ])
        (repo / (rel_src + ".contracts.hpp")).write_text(sidecar_text, encoding="utf-8")

        bundle, _ = MOD.extract_seastar_incremental_bundle(
            repo,
            profile_ids=("c++23-dev", "c++23-debug"),
            sources=(rel_src,),
            toolkit_root=_TOOLKIT,
        )
        units_by_prof = {
            p["id"]: {u["target_id"]: u for u in p["units"]}
            for p in bundle["profiles"]
        }
        dev_deps = {d["target_id"] for d in units_by_prof["c++23-dev"][tid_cfg]["dependencies"]}
        dbg_deps = {d["target_id"] for d in units_by_prof["c++23-debug"][tid_cfg]["dependencies"]}
        self.assertIn(tid_dev_helper, dev_deps)
        self.assertNotIn(tid_dbg_helper, dev_deps)
        self.assertIn(tid_dbg_helper, dbg_deps)
        self.assertNotIn(tid_dev_helper, dbg_deps)

    def test_review_cross_file_overlapping_profile_binding_fails_closed(self):
        """Cross-file disjoint bindings succeed; cross-file overlapping (target_id, profile) fails closed."""
        tid = "clang:" + "d" * 64
        rel_a = "include/seastar/core/a.hh"
        rel_b = "include/seastar/core/b.hh"

        def _make_two_file_repo(root: Path, *, overlap: bool) -> None:
            (root / "include/seastar/core").mkdir(parents=True, exist_ok=True)
            (root / "contracts/boundaries").mkdir(parents=True, exist_ok=True)
            shutil.copy2(
                REPO_ROOT / "contracts/boundaries/impossible-and-trusted.json",
                root / "contracts/boundaries/impossible-and-trusted.json",
            )
            (root / "contracts/core-suite").mkdir(parents=True, exist_ok=True)
            shutil.copy2(
                REPO_ROOT / "contracts/core-suite/configured-dev.json",
                root / "contracts/core-suite/configured-dev.json",
            )
            for rel, pid in ((rel_a, "c++23-dev"), (rel_b, "c++23-dev" if overlap else "c++23-debug")):
                (root / rel).write_text("// synthetic header\n", encoding="utf-8")
                bind = {
                    "id": tid,
                    "owner": {"file": rel, "line": 10},
                    "profiles": {
                        pid: {"source_fingerprint": "1" * 64, "dependency_fingerprint": "2" * 64}
                    },
                }
                sidecar = "\n".join([
                    "#pragma once",
                    "namespace cpp_contract_sidecars {",
                    "//@ target seastar::cross_file_fn()",
                    f"//@ bind {json.dumps(bind, sort_keys=True)}",
                    "//@ status ready",
                    "//@ ensures true",
                    "void cross_file_fn();",
                    "}",
                    "",
                ])
                (root / (rel + ".contracts.hpp")).write_text(sidecar, encoding="utf-8")

        disjoint_root = self.work / "cross-file-disjoint"
        _make_two_file_repo(disjoint_root, overlap=False)
        bundle, _ = MOD.extract_seastar_incremental_bundle(
            disjoint_root,
            profile_ids=("c++23-dev", "c++23-debug"),
            sources=(rel_a, rel_b),
            toolkit_root=_TOOLKIT,
        )
        by_prof = {p["id"]: p["units"] for p in bundle["profiles"]}
        self.assertEqual(len(by_prof["c++23-dev"]), 1)
        self.assertEqual(by_prof["c++23-dev"][0]["source"]["begin"]["file"], rel_a)
        self.assertEqual(len(by_prof["c++23-debug"]), 1)
        self.assertEqual(by_prof["c++23-debug"][0]["source"]["begin"]["file"], rel_b)

        overlap_root = self.work / "cross-file-overlap"
        _make_two_file_repo(overlap_root, overlap=True)
        with self.assertRaisesRegex(
            MOD.SeastarIncrementalError,
            r"overlapping duplicate target_id",
        ):
            MOD.extract_seastar_incremental_bundle(
                overlap_root,
                profile_ids=("c++23-dev", "c++23-debug"),
                sources=(rel_a, rel_b),
                toolkit_root=_TOOLKIT,
                max_targets_per_file=1,
            )


if __name__ == "__main__":
    unittest.main()
