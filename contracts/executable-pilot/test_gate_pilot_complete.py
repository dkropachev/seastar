"""Comprehensive end-to-end tests for Seastar gate 4-stage executable pilot (#18).

Exercises:
  1. Live end-to-end 4-stage Seastar ``gate`` pilot for BOTH ``dev`` and ``o3``
     profiles through real ``clang++``, real ``antt check``, real constructive
     ``seplogic`` overlay, real ``antt-core --kernel both`` (ZERO
     ``--allow-axioms``, ZERO ``--allow-holes``, ``axioms: none``,
     ``0 with holes``, terminal ``passed``), live x86-64 ELF execution, honest
     #219 ``compiler/ordinary-clang-seastar-executable`` representation (no
     fabricated RattleVerdict), and real ``contracts/boundaries/policy.py``
     (#219) validation.
  2. Mandatory 10-axis fail-closed invalidation tests (source, contract,
     dependency, profile, model, toolchain, build_inputs, link_inputs,
     elf_digest, and single-byte on-disk ELF flip).
  3. Comprehensive fail-closed negative controls for forged fingerprints,
     ``bool``-as-``int`` type confusion, forged ``/bin/true`` toolchain binary,
     ``antt_root=None``/missing fail-closed, forged ``Lib.antt`` /
     ``antt-project.json`` with axioms, nonexistent ``cache_dir``, stripped
     ``antt-core --show`` flags, ``dependency_closure`` path traversal,
     embedded sub-report ``proved`` promotion (Stage 1, ``preservation_summary``,
     ``codegen_bridge``, ``abi_boundary_report``), ``link_inputs``
     ``-Wl,-z,execstack`` & non-ELF object substitution, ``outcome="violated"``
     / ``"tool-error"`` / ``"unsupported"`` rejected as passing,
     ``progress.discharged_by_safety=True``, dropped/promoted #219 boundary
     assumptions, non-zero holes, single-kernel replay, forbidden
     ``--allow-axioms``, and cross-profile receipt replay.
"""

from __future__ import annotations

import copy
import hashlib
import json
from pathlib import Path
import shutil
import tempfile
import unittest

from cpp_contracts.executable.composition.capture import (
    _digest as _composition_digest,
    _encoded as _composition_encoded,
)
from cpp_contracts.inventory.extract import digest

import gate_pilot


SOURCE_ROOT = Path(__file__).resolve().parents[2]
_HAS_CONSTRUCTIVE_PILOT = (
    gate_pilot.HAS_CONSTRUCTIVE_LOGIC
    and gate_pilot.DEFAULT_ANTT.is_file()
    and gate_pilot.DEFAULT_ANTT_CORE.is_file()
    and gate_pilot.DEFAULT_ANTT_ROOT.is_dir()
    and gate_pilot.DEFAULT_CLANGXX.is_file()
)


def _rehash_evidence(ev: dict) -> dict:
    """Recompute stage fingerprints (when chained) and top-level evidence_fingerprint."""
    out = copy.deepcopy(ev)
    stages = out["stages"]
    s1 = stages["stage1_source_contract"]
    s1["stage_fingerprint"] = digest({k: v for k, v in s1.items() if k != "stage_fingerprint"})
    s2 = stages["stage2_ir_mir_model"]
    s2["previous_stage_fingerprint"] = s1["stage_fingerprint"]
    s2["stage_fingerprint"] = digest({k: v for k, v in s2.items() if k != "stage_fingerprint"})
    s3 = stages["stage3_codegen_dual_kernel"]
    s3["previous_stage_fingerprint"] = s2["stage_fingerprint"]
    s3["stage_fingerprint"] = digest({k: v for k, v in s3.items() if k != "stage_fingerprint"})
    s4 = stages["stage4_abi_linking_runtime"]
    s4["previous_stage_fingerprint"] = s3["stage_fingerprint"]
    s4["stage_fingerprint"] = digest({k: v for k, v in s4.items() if k != "stage_fingerprint"})
    out["evidence_fingerprint"] = digest({k: v for k, v in out.items() if k != "evidence_fingerprint"})
    return out


def _copy_minimal_repo(dst: Path) -> Path:
    """Create a fast isolated copy of the Seastar files inspected by gate_pilot."""
    dst.mkdir(parents=True, exist_ok=True)
    for rel_dir in ("include", "contracts/boundaries", "contracts/executable-pilot"):
        shutil.copytree(SOURCE_ROOT / rel_dir, dst / rel_dir)
    policy_mod = gate_pilot._load_boundaries_policy(SOURCE_ROOT)
    reg = policy_mod.load_registry(SOURCE_ROOT / gate_pilot.BOUNDARIES_REGISTRY_PATH, repo_root=SOURCE_ROOT)
    for entry in reg["entries"]:
        for src in entry["sources"]:
            for rel in (src.get("path"), src.get("generator_source")):
                if not rel:
                    continue
                orig = SOURCE_ROOT / rel
                target = dst / rel
                if target.exists():
                    continue
                target.parent.mkdir(parents=True, exist_ok=True)
                if orig.is_file():
                    shutil.copy2(orig, target)
    return dst


class GatePilotStaticContractTests(unittest.TestCase):
    """Static contract tests that run unconditionally without container-only tools."""

    def test_stage1_ready_gate_and_holder_targets_and_boundary_policy_honesty(self):
        sidecar = SOURCE_ROOT / gate_pilot.GATE_SIDECAR
        parsed = gate_pilot._parse_ready_gate_and_holder_targets(sidecar)
        self.assertGreaterEqual(len(parsed["gate"]), 5)
        self.assertGreaterEqual(len(parsed["holder"]), 1)
        for item in parsed["gate"] + parsed["holder"]:
            self.assertEqual(item["status"], "ready")
            self.assertEqual(item["proof_status"], "unproved")
            self.assertEqual(item["file"], gate_pilot.GATE_HEADER)

        policy_mod = gate_pilot._load_boundaries_policy(SOURCE_ROOT)
        reg = policy_mod.load_registry(SOURCE_ROOT / gate_pilot.BOUNDARIES_REGISTRY_PATH, repo_root=SOURCE_ROOT)
        report = gate_pilot._build_boundary_policy_report(
            policy_mod,
            reg,
            ready_targets=parsed,
            profile_id="c++23-dev",
        )
        res = policy_mod.evaluate_report(reg, report, repo_root=SOURCE_ROOT, fail_closed=True)
        self.assertEqual(res["status"], "passed")
        self.assertEqual(res["violations"], [])

        # Negative control: promoting a #219 boundary to unconditional proved fails closed.
        forged = copy.deepcopy(report)
        for b in forged["boundaries"]:
            if b["id"] == "ffi/glibc-libstdcxx-runtime":
                b["verdict"] = "proved"
        with self.assertRaises(policy_mod.BoundaryPolicyError):
            policy_mod.evaluate_report(reg, forged, repo_root=SOURCE_ROOT, fail_closed=True)

    def test_verifier_rejects_malformed_and_bool_schema_version_payloads(self):
        for bad in (
            {"kind": "wrong"},
            {"kind": gate_pilot.GATE_PILOT_KIND, "schema_version": True},
        ):
            res = gate_pilot.verify_seastar_gate_pilot_evidence(bad, repo_root=SOURCE_ROOT)
            self.assertFalse(res["valid"])
            self.assertIn("evidence_tampering", res["invalidated_axes"])
            with self.assertRaises(gate_pilot.GatePilotVerificationError):
                gate_pilot.verify_seastar_gate_pilot_evidence(bad, repo_root=SOURCE_ROOT, fail_closed=True)


@unittest.skipUnless(
    _HAS_CONSTRUCTIVE_PILOT,
    "Requires dkropachev/cpp-contracts #230 (constructive_logic) and pinned AnTT/Clang container tools",
)
class SeastarGatePilotEndToEndTests(unittest.TestCase):
    """Live 4-stage axiom-clean Seastar gate executable pilot tests (dev & o3)."""

    @classmethod
    def setUpClass(cls):
        cls._tmpdir = tempfile.TemporaryDirectory(prefix="seastar-gate-pilot-")
        cls.work = Path(cls._tmpdir.name)
        cls.dev_dir = cls.work / "dev"
        cls.o3_dir = cls.work / "o3"
        cls.dev_ev = gate_pilot.run_seastar_gate_pilot(
            cls.dev_dir,
            profile="dev",
            method_name="try_enter",
            repo_root=SOURCE_ROOT,
        )
        cls.o3_ev = gate_pilot.run_seastar_gate_pilot(
            cls.o3_dir,
            profile="o3",
            method_name="try_enter",
            repo_root=SOURCE_ROOT,
        )

    @classmethod
    def tearDownClass(cls):
        cls._tmpdir.cleanup()

    def _assert_invalidates(self, evidence, *, expected_axis, **verify_kwargs):
        res = gate_pilot.verify_seastar_gate_pilot_evidence(evidence, **verify_kwargs)
        self.assertFalse(res["valid"], f"Expected invalidation on {expected_axis!r}, got valid=True")
        self.assertIn(
            expected_axis,
            res["invalidated_axes"],
            f"Expected axis {expected_axis!r} in {res['invalidated_axes']} (reasons={res['reasons']})",
        )
        with self.assertRaises(gate_pilot.GatePilotVerificationError) as ctx:
            gate_pilot.verify_seastar_gate_pilot_evidence(evidence, fail_closed=True, **verify_kwargs)
        self.assertIn(expected_axis, ctx.exception.invalidated_axes)

    def test_positive_live_dev_and_o3_dual_kernel_zero_axioms_zero_holes(self):
        for profile, ev in (("dev", self.dev_ev), ("o3", self.o3_ev)):
            with self.subTest(profile=profile):
                elf_file = Path(ev["stages"]["stage4_abi_linking_runtime"]["elf"]["file"])
                self.assertTrue(elf_file.is_file())
                verdict = gate_pilot.verify_seastar_gate_pilot_evidence(
                    ev,
                    repo_root=SOURCE_ROOT,
                    expected_elf_path=elf_file,
                    expected_profile=profile,
                    fail_closed=True,
                )
                self.assertTrue(verdict["valid"])
                self.assertEqual(verdict["status"], "passed")
                self.assertEqual(ev["outcome"], "conditional")
                self.assertIs(ev["unconditional_proved"], False)
                self.assertEqual(ev["progress"]["outcome"], "unproved")
                self.assertIs(ev["progress"]["discharged_by_safety"], False)
                self.assertTrue(ev["progress"]["premises"])

                # Stage 1 checks
                s1 = ev["stages"]["stage1_source_contract"]
                self.assertEqual(s1["gate_header"], gate_pilot.GATE_HEADER)
                self.assertEqual(s1["gate_sidecar"], gate_pilot.GATE_SIDECAR)
                self.assertEqual(s1["annotation_readiness"], "ready")
                self.assertEqual(s1["proof_outcome"], "unproved")
                self.assertGreaterEqual(len(s1["ready_gate_targets"]), 5)
                self.assertGreaterEqual(len(s1["ready_holder_targets"]), 1)

                # Stage 2 checks
                s2 = ev["stages"]["stage2_ir_mir_model"]
                self.assertEqual(s2["previous_stage_fingerprint"], s1["stage_fingerprint"])
                self.assertIn(gate_pilot.GATE_HEADER, s2["dependency_closure"]["files"])
                self.assertIn("include/seastar/core/future.hh", s2["dependency_closure"]["files"])
                self.assertEqual(set(s2["model_artifacts"]), set(gate_pilot.SEASTAR_GATE_MODEL_FILES))
                self.assertEqual(
                    set(s2["constructive_seplogic_overlay"]["modules"]),
                    {"seplogic.Ra.IProd", "seplogic.Ra.Constructions.Opt", "seplogic.Ra.Share.Defs.PosShare"},
                )

                # Stage 3 honest Clang boundary & dual-kernel axiom-clean / zero-holes checks
                s3 = ev["stages"]["stage3_codegen_dual_kernel"]
                self.assertEqual(s3["previous_stage_fingerprint"], s2["stage_fingerprint"])
                self.assertEqual(s3["codegen_representation"], gate_pilot.CODEGEN_REPRESENTATION)
                self.assertIs(s3["rattle_verdict_bridge_present"], False)
                self.assertIsNone(s3["codegen_bridge"])
                self.assertEqual(s3["clang_build"]["compiler_boundary"], gate_pilot.CLANG_COMPILER_BOUNDARY_ID)
                self.assertIs(s3["clang_build"]["compiler_translation_proved"], False)

                ap = s3["antt_proof"]
                self.assertIs(ap["allow_axioms_used"], False)
                self.assertIs(ap["allow_holes_used"], False)
                self.assertIs(ap["holes_zero"], True)
                self.assertIs(ap["axioms_none"], True)
                self.assertIs(ap["dual_kernel_verified"], True)
                self.assertEqual(ap["rejected_declarations"], 0)
                self.assertEqual(ap["hole_declarations"], 0)
                self.assertEqual(ap["elaboration"]["exit_code"], 0)
                self.assertEqual(ap["dual_kernel"]["exit_code"], 0)
                self.assertNotIn("--allow-axioms", ap["dual_kernel"]["command"])
                self.assertNotIn("--allow-holes", ap["dual_kernel"]["command"])

                core_log = Path(ap["dual_kernel"]["log"]).read_text(encoding="utf-8")
                core_lines = core_log.splitlines()
                self.assertIn("kernel: new", core_lines)
                self.assertIn("kernel: proved", core_lines)
                self.assertLess(core_lines.index("kernel: new"), core_lines.index("kernel: proved"))
                self.assertEqual(core_lines[-1], "passed")
                for root_rec in ap["kernel_observations"]["root_records"]:
                    self.assertIn("axioms: none", root_rec["census"])

                elab_log = Path(ap["elaboration"]["log"]).read_text(encoding="utf-8")
                self.assertIn("0 with holes", elab_log)

                # Stage 4 checks
                s4 = ev["stages"]["stage4_abi_linking_runtime"]
                self.assertEqual(s4["previous_stage_fingerprint"], s3["stage_fingerprint"])
                self.assertEqual(s4["process_observation"]["exit_code"], 0)
                self.assertEqual(s4["boundary_registry"]["policy_status"], "passed")
                self.assertGreaterEqual(s4["boundary_registry"]["checked_boundaries"], 20)
                self.assertIs(ev["pilot_chain"]["unconditional_proved"], False)
                self.assertIs(ev["pilot_chain"]["stages"]["codegen"]["present"], False)
                self.assertEqual(ev["pilot_chain"]["executable_outcome"], "unproved")

                # Input hashes cover all 10 axes
                self.assertEqual(set(ev["input_hashes"]), set(gate_pilot.TEN_INVALIDATION_AXES))

        # dev (-O0) and o3 (-O3) produce distinct ELFs and distinct profile hashes
        self.assertNotEqual(self.dev_ev["input_hashes"]["elf_digest"], self.o3_ev["input_hashes"]["elf_digest"])
        self.assertNotEqual(self.dev_ev["input_hashes"]["profile"], self.o3_ev["input_hashes"]["profile"])

    def test_ten_axis_fail_closed_invalidation(self):
        with tempfile.TemporaryDirectory(prefix="seastar-gate-10axis-") as tmp:
            root = Path(tmp)
            iso_repo = _copy_minimal_repo(root / "repo")

            # Sanity check: unmodified isolated repo copy verifies cleanly!
            ok = gate_pilot.verify_seastar_gate_pilot_evidence(
                self.dev_ev,
                repo_root=iso_repo,
                expected_elf_path=self.dev_ev["stages"]["stage4_abi_linking_runtime"]["elf"]["file"],
                expected_profile="dev",
                fail_closed=True,
            )
            self.assertTrue(ok["valid"])

            # Axis 1: Source (include/seastar/core/gate.hh mutated on disk)
            gate_hh = iso_repo / gate_pilot.GATE_HEADER
            orig_gate_hh = gate_hh.read_bytes()
            try:
                gate_hh.write_bytes(orig_gate_hh + b"\n// mutated source\n")
                self._assert_invalidates(self.dev_ev, expected_axis="source", repo_root=iso_repo)
            finally:
                gate_hh.write_bytes(orig_gate_hh)

            # Axis 2: Contract (include/seastar/core/gate.hh.contracts.hpp mutated on disk)
            sidecar = iso_repo / gate_pilot.GATE_SIDECAR
            orig_sidecar = sidecar.read_bytes()
            try:
                sidecar.write_bytes(orig_sidecar + b"\n// mutated contract\n")
                self._assert_invalidates(self.dev_ev, expected_axis="contract", repo_root=iso_repo)
            finally:
                sidecar.write_bytes(orig_sidecar)

            # Axis 3: Dependency (include/seastar/core/future.hh mutated on disk)
            future_hh = iso_repo / "include/seastar/core/future.hh"
            orig_future_hh = future_hh.read_bytes()
            try:
                future_hh.write_bytes(orig_future_hh + b"\n// mutated dependency\n")
                self._assert_invalidates(self.dev_ev, expected_axis="dependency", repo_root=iso_repo)
            finally:
                future_hh.write_bytes(orig_future_hh)

            # Axis 4: Profile (dev <-> o3 swap)
            self._assert_invalidates(
                self.dev_ev,
                expected_axis="profile",
                repo_root=iso_repo,
                expected_profile="o3",
            )
            self._assert_invalidates(
                self.o3_ev,
                expected_axis="profile",
                repo_root=iso_repo,
                expected_profile="dev",
            )

            # Axis 5: Model (contracts/executable-pilot/GateMethods.antt mutated on disk)
            gate_methods_antt = iso_repo / "contracts/executable-pilot/GateMethods.antt"
            orig_model = gate_methods_antt.read_bytes()
            try:
                gate_methods_antt.write_bytes(orig_model + b"\n-- mutated model\n")
                self._assert_invalidates(self.dev_ev, expected_axis="model", repo_root=iso_repo)
            finally:
                gate_methods_antt.write_bytes(orig_model)

            # Axis 6: Toolchain (mutated environment/toolchain.lock.json in isolated toolkit copy)
            fake_tk = root / "mutated-toolkit"
            (fake_tk / "environment").mkdir(parents=True)
            (fake_tk / "environment/toolchain.lock.json").write_text(
                '{"schema_version": 1, "clang_version": "99.0.0-mutated"}\n',
                encoding="utf-8",
            )
            self._assert_invalidates(
                self.dev_ev,
                expected_axis="toolchain",
                repo_root=iso_repo,
                toolkit_root=fake_tk,
            )

            # Axis 7: Build inputs (mutated compiler flags/defines & mutated runtime hooks source)
            mut_build = copy.deepcopy(self.dev_ev)
            mut_build["stages"]["stage3_codegen_dual_kernel"]["build_inputs"]["defines"].append("MUTATED_DEFINE=1")
            mut_build = _rehash_evidence(mut_build)
            self._assert_invalidates(mut_build, expected_axis="build_inputs", repo_root=iso_repo)

            # Axis 8: Link inputs (mutated linker flags + mutated linked object on disk)
            mut_link = copy.deepcopy(self.dev_ev)
            mut_link["stages"]["stage4_abi_linking_runtime"]["link_inputs"]["linker_flags"].append("-Wl,-z,execstack")
            mut_link = _rehash_evidence(mut_link)
            self._assert_invalidates(mut_link, expected_axis="link_inputs", repo_root=iso_repo)

            obj_copy = root / "mutated-harness.o"
            orig_obj = Path(self.dev_ev["stages"]["stage4_abi_linking_runtime"]["link_inputs"]["objects"][0]["file"])
            obj_copy.write_bytes(orig_obj.read_bytes() + b"\x00")
            mut_link_obj = copy.deepcopy(self.dev_ev)
            mut_link_obj["stages"]["stage4_abi_linking_runtime"]["link_inputs"]["objects"][0]["file"] = str(obj_copy)
            mut_link_obj = _rehash_evidence(mut_link_obj)
            self._assert_invalidates(mut_link_obj, expected_axis="link_inputs", repo_root=iso_repo)

            # Axis 9: ELF digest (replacing compiled dev ELF with o3 ELF)
            o3_elf = Path(self.o3_ev["stages"]["stage4_abi_linking_runtime"]["elf"]["file"])
            self._assert_invalidates(
                self.dev_ev,
                expected_axis="elf_digest",
                repo_root=iso_repo,
                expected_elf_path=o3_elf,
            )

            # Axis 10: Single-byte ELF flip (flipping 1 single bit in the real compiled ELF on disk!)
            dev_elf = Path(self.dev_ev["stages"]["stage4_abi_linking_runtime"]["elf"]["file"])
            flipped_elf = root / "seastar-gate-pilot-dev-bitflip.elf"
            raw = bytearray(dev_elf.read_bytes())
            flip_idx = len(raw) // 2
            raw[flip_idx] ^= 0x01
            flipped_elf.write_bytes(bytes(raw))
            self.assertEqual(flipped_elf.stat().st_size, dev_elf.stat().st_size)
            self.assertNotEqual(
                hashlib.sha256(flipped_elf.read_bytes()).hexdigest(),
                hashlib.sha256(dev_elf.read_bytes()).hexdigest(),
            )
            self._assert_invalidates(
                self.dev_ev,
                expected_axis="elf_bytes",
                repo_root=iso_repo,
                expected_elf_path=flipped_elf,
            )

    def test_negative_controls_forged_evidence_progress_boundaries_holes_and_replay(self):
        with tempfile.TemporaryDirectory(prefix="seastar-gate-neg-") as tmp:
            root = Path(tmp)

            # 1. Forged/tampered evidence fingerprint (without re-hashing)
            tampered = copy.deepcopy(self.dev_ev)
            tampered["evidence_fingerprint"] = "0" * 64
            self._assert_invalidates(tampered, expected_axis="evidence_tampering", repo_root=SOURCE_ROOT)

            # 2. Promoting outcome="proved" / unconditional_proved=True, AND non-conditional passing outcomes
            for bad_outcome in ("proved", "violated", "tool-error", "unsupported", "unproved"):
                with self.subTest(bad_outcome=bad_outcome):
                    mut = copy.deepcopy(self.dev_ev)
                    mut["outcome"] = bad_outcome
                    if bad_outcome == "proved":
                        mut["unconditional_proved"] = True
                    mut = _rehash_evidence(mut)
                    self._assert_invalidates(mut, expected_axis="evidence_tampering", repo_root=SOURCE_ROOT)

            # 3. Claiming progress.discharged_by_safety=True (even if re-hashed)
            bad_progress = copy.deepcopy(self.dev_ev)
            bad_progress["progress"]["discharged_by_safety"] = True
            bad_progress["stages"]["stage1_source_contract"]["progress"]["discharged_by_safety"] = True
            bad_progress = _rehash_evidence(bad_progress)
            self._assert_invalidates(bad_progress, expected_axis="progress_integrity", repo_root=SOURCE_ROOT)

            # 4. Broken 4-stage cryptographic continuity
            broken_chain = copy.deepcopy(self.dev_ev)
            broken_chain["stages"]["stage3_codegen_dual_kernel"]["previous_stage_fingerprint"] = "f" * 64
            broken_chain["stages"]["stage3_codegen_dual_kernel"]["stage_fingerprint"] = digest(
                {k: v for k, v in broken_chain["stages"]["stage3_codegen_dual_kernel"].items() if k != "stage_fingerprint"}
            )
            broken_chain["evidence_fingerprint"] = digest(
                {k: v for k, v in broken_chain.items() if k != "evidence_fingerprint"}
            )
            self._assert_invalidates(broken_chain, expected_axis="stage_continuity", repo_root=SOURCE_ROOT)

            # 5. Dropped #219 boundary assumptions (even if re-hashed)
            dropped_assump = copy.deepcopy(self.dev_ev)
            for b in dropped_assump["boundary_policy_report"]["boundaries"]:
                if b["id"] == "ffi/glibc-libstdcxx-runtime":
                    b["assumptions"] = []
            dropped_assump = _rehash_evidence(dropped_assump)
            self._assert_invalidates(dropped_assump, expected_axis="boundary_policy", repo_root=SOURCE_ROOT)

            # 6. Promoting #219 boundary to unconditional proved (even if re-hashed)
            promoted_boundary = copy.deepcopy(self.dev_ev)
            for b in promoted_boundary["boundary_policy_report"]["boundaries"]:
                if b["id"] == "compiler/ordinary-clang-seastar-executable":
                    b["verdict"] = "proved"
            promoted_boundary = _rehash_evidence(promoted_boundary)
            self._assert_invalidates(promoted_boundary, expected_axis="boundary_policy", repo_root=SOURCE_ROOT)

            # 7. Non-zero holes in antt check log (even if log_sha256 & evidence are re-hashed)
            hole_log = root / "antt-check-holes.log"
            orig_elab_log = Path(self.dev_ev["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["elaboration"]["log"])
            hole_log.write_text(
                orig_elab_log.read_text(encoding="utf-8").replace("0 with holes", "1 with holes"),
                encoding="utf-8",
            )
            with_holes = copy.deepcopy(self.dev_ev)
            ap = with_holes["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]
            ap["elaboration"]["log"] = str(hole_log)
            ap["elaboration"]["log_sha256"] = hashlib.sha256(hole_log.read_bytes()).hexdigest()
            with_holes = _rehash_evidence(with_holes)
            self._assert_invalidates(with_holes, expected_axis="dual_kernel_proof", repo_root=SOURCE_ROOT)

            # 8. Missing dual-kernel replay (--kernel new instead of --kernel both)
            single_kernel = copy.deepcopy(self.dev_ev)
            dk_cmd = single_kernel["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["dual_kernel"]["command"]
            dk_cmd[dk_cmd.index("--kernel") + 1] = "new"
            single_kernel = _rehash_evidence(single_kernel)
            self._assert_invalidates(single_kernel, expected_axis="dual_kernel_proof", repo_root=SOURCE_ROOT)

            # 9. Forbidden --allow-axioms flag injected into antt-core command
            allow_axioms = copy.deepcopy(self.dev_ev)
            allow_axioms["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["dual_kernel"]["command"].insert(
                1, "--allow-axioms=Prim.Axiom.lem"
            )
            allow_axioms = _rehash_evidence(allow_axioms)
            self._assert_invalidates(allow_axioms, expected_axis="dual_kernel_proof", repo_root=SOURCE_ROOT)

            # 10. Cross-profile receipt replay: transplanting dev antt_proof into o3 evidence
            #     (even after forging profile_tag_nat=3 and re-hashing every stage & fingerprint!)
            replayed = copy.deepcopy(self.o3_ev)
            replayed["stages"]["stage3_codegen_dual_kernel"]["antt_proof"] = copy.deepcopy(
                self.dev_ev["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]
            )
            replayed["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["profile_tag_nat"] = 3
            replayed = _rehash_evidence(replayed)
            self._assert_invalidates(replayed, expected_axis="profile", repo_root=SOURCE_ROOT)

    def test_negative_controls_hardening_bypasses_from_review(self):
        """Regression controls for every bypass class identified in adversarial review."""
        with tempfile.TemporaryDirectory(prefix="seastar-gate-review-neg-") as tmp:
            root = Path(tmp)

            # 1. bool-as-int type confusion (schema_version=True, exit_code=False, profile_tag_nat=False)
            b_schema = copy.deepcopy(self.dev_ev)
            b_schema["schema_version"] = True
            b_schema = _rehash_evidence(b_schema)
            self._assert_invalidates(b_schema, expected_axis="evidence_tampering", repo_root=SOURCE_ROOT)

            b_elab = copy.deepcopy(self.dev_ev)
            b_elab["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["elaboration"]["exit_code"] = False
            b_elab = _rehash_evidence(b_elab)
            self._assert_invalidates(b_elab, expected_axis="dual_kernel_proof", repo_root=SOURCE_ROOT)

            b_dk = copy.deepcopy(self.dev_ev)
            b_dk["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["dual_kernel"]["exit_code"] = False
            b_dk = _rehash_evidence(b_dk)
            self._assert_invalidates(b_dk, expected_axis="dual_kernel_proof", repo_root=SOURCE_ROOT)

            b_obs = copy.deepcopy(self.dev_ev)
            b_obs["stages"]["stage4_abi_linking_runtime"]["process_observation"]["exit_code"] = False
            b_obs = _rehash_evidence(b_obs)
            self._assert_invalidates(b_obs, expected_axis="elf_digest", repo_root=SOURCE_ROOT)

            b_tag = copy.deepcopy(self.dev_ev)
            b_tag["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["profile_tag_nat"] = False
            b_tag = _rehash_evidence(b_tag)
            self._assert_invalidates(b_tag, expected_axis="profile", repo_root=SOURCE_ROOT)

            # 2. Forged /bin/true toolchain binary substitution (even after recomputing toolchain_fingerprint & rehashing!)
            true_bin = Path("/usr/bin/true") if Path("/usr/bin/true").is_file() else Path("/bin/true")
            true_resolved = true_bin.resolve(strict=True)
            true_sha = gate_pilot._file_sha256(true_resolved)
            forged_tc = copy.deepcopy(self.dev_ev)
            tc = forged_tc["stages"]["stage4_abi_linking_runtime"]["toolchain"]
            tc["binaries"]["antt"] = {"file": str(true_resolved), "sha256": true_sha}
            new_tc_fp = gate_pilot._compute_toolchain_hash(tc["lock_sha256"], tc["clang_version"], tc["binaries"])
            forged_tc["stages"]["stage4_abi_linking_runtime"]["toolchain_fingerprint"] = new_tc_fp
            forged_tc["input_hashes"]["toolchain"] = new_tc_fp
            forged_tc = _rehash_evidence(forged_tc)
            self._assert_invalidates(forged_tc, expected_axis="toolchain", repo_root=SOURCE_ROOT)

            # 3. antt_root=None and nonexistent antt_root fail closed (never silently skipped!)
            self._assert_invalidates(self.dev_ev, expected_axis="model", repo_root=SOURCE_ROOT, antt_root=None)
            self._assert_invalidates(
                self.dev_ev,
                expected_axis="model",
                repo_root=SOURCE_ROOT,
                antt_root=root / "missing-antt-root",
            )

            # 4. Forged Lib.antt content & forged antt-project.json with "axioms" key (even after rehashing!)
            forged_lib = root / "Lib-forged.antt"
            forged_lib.write_text("-- forged empty module\n", encoding="utf-8")
            forged_lib_sha = gate_pilot._file_sha256(forged_lib)
            mut_lib = copy.deepcopy(self.dev_ev)
            ap = mut_lib["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]
            ap["module_file"] = str(forged_lib)
            ap["module_sha256"] = forged_lib_sha
            s2 = mut_lib["stages"]["stage2_ir_mir_model"]
            new_model_fp = gate_pilot._compute_model_hash(
                s2["model_artifacts"],
                s2["constructive_seplogic_overlay"]["modules"],
                forged_lib_sha,
                ap["project_sha256"],
            )
            s2["model_fingerprint"] = new_model_fp
            mut_lib["input_hashes"]["model"] = new_model_fp
            mut_lib = _rehash_evidence(mut_lib)
            self._assert_invalidates(mut_lib, expected_axis="model", repo_root=SOURCE_ROOT)

            orig_proj = json.loads(
                Path(self.dev_ev["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["project_file"]).read_text(
                    encoding="utf-8"
                )
            )
            orig_proj["axioms"] = ["Prim.Axiom.lem"]
            forged_proj = root / "antt-project-axioms.json"
            forged_proj.write_text(json.dumps(orig_proj, indent=2) + "\n", encoding="utf-8")
            forged_proj_sha = gate_pilot._file_sha256(forged_proj)
            mut_proj = copy.deepcopy(self.dev_ev)
            ap2 = mut_proj["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]
            ap2["project_file"] = str(forged_proj)
            ap2["project_sha256"] = forged_proj_sha
            s2b = mut_proj["stages"]["stage2_ir_mir_model"]
            new_model_fp2 = gate_pilot._compute_model_hash(
                s2b["model_artifacts"],
                s2b["constructive_seplogic_overlay"]["modules"],
                ap2["module_sha256"],
                forged_proj_sha,
            )
            s2b["model_fingerprint"] = new_model_fp2
            mut_proj["input_hashes"]["model"] = new_model_fp2
            mut_proj = _rehash_evidence(mut_proj)
            self._assert_invalidates(mut_proj, expected_axis="model", repo_root=SOURCE_ROOT)

            # 5. Nonexistent cache_dir (and empty cache_dir lacking SeastarGatePilot.oantt)
            missing_cache = copy.deepcopy(self.dev_ev)
            ap_mc = missing_cache["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]
            ap_mc["cache_dir"] = str(root / "nonexistent-cache")
            ap_mc["dual_kernel"]["command"][-1] = ap_mc["cache_dir"]
            missing_cache = _rehash_evidence(missing_cache)
            self._assert_invalidates(missing_cache, expected_axis="dual_kernel_proof", repo_root=SOURCE_ROOT)

            empty_cache_dir = root / "empty-cache"
            empty_cache_dir.mkdir()
            empty_cache = copy.deepcopy(self.dev_ev)
            ap_ec = empty_cache["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]
            ap_ec["cache_dir"] = str(empty_cache_dir)
            ap_ec["dual_kernel"]["command"][-1] = str(empty_cache_dir)
            empty_cache = _rehash_evidence(empty_cache)
            self._assert_invalidates(empty_cache, expected_axis="dual_kernel_proof", repo_root=SOURCE_ROOT)

            # 6. Stripped --show flags from antt-core command
            stripped_show = copy.deepcopy(self.dev_ev)
            dk_cmd = stripped_show["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["dual_kernel"]["command"]
            idx = dk_cmd.index("--show")
            del dk_cmd[idx:idx + 2]
            stripped_show = _rehash_evidence(stripped_show)
            self._assert_invalidates(stripped_show, expected_axis="dual_kernel_proof", repo_root=SOURCE_ROOT)

            # 7. dependency_closure path traversal (../../../../etc/passwd, even after rehashing!)
            passwd_sha = hashlib.sha256(Path("/etc/passwd").read_bytes()).hexdigest()
            trav = copy.deepcopy(self.dev_ev)
            dc = trav["stages"]["stage2_ir_mir_model"]["dependency_closure"]
            dc["files"]["../../../../etc/passwd"] = passwd_sha
            dc["file_count"] = len(dc["files"])
            new_dep_fp = digest(dict(sorted(dc["files"].items())))
            dc["fingerprint"] = new_dep_fp
            trav["stages"]["stage2_ir_mir_model"]["dependency_fingerprint"] = new_dep_fp
            trav["input_hashes"]["dependency"] = new_dep_fp
            trav = _rehash_evidence(trav)
            self._assert_invalidates(trav, expected_axis="dependency", repo_root=SOURCE_ROOT)

            # 8. Embedded sub-report "proved" promotions (Stage 1, preservation_summary, codegen_bridge, abi_boundary_report)
            s1_prom = copy.deepcopy(self.dev_ev)
            s1_prom["stages"]["stage1_source_contract"]["proof_outcome"] = "proved"
            s1_prom = _rehash_evidence(s1_prom)
            self._assert_invalidates(s1_prom, expected_axis="evidence_tampering", repo_root=SOURCE_ROOT)

            pres_prom = copy.deepcopy(self.dev_ev)
            ps = pres_prom["stages"]["stage2_ir_mir_model"]["preservation_summary"]
            ps["outcome"] = "proved"
            ps["fingerprint"] = digest({k: v for k, v in ps.items() if k != "fingerprint"})
            pres_prom = _rehash_evidence(pres_prom)
            self._assert_invalidates(pres_prom, expected_axis="evidence_tampering", repo_root=SOURCE_ROOT)

            cg_prom = copy.deepcopy(self.dev_ev)
            fake_bridge = {"outcome": "proved", "correspondence_status": "proved"}
            fake_bridge["bridge_fingerprint"] = digest(fake_bridge)
            cg_prom["stages"]["stage3_codegen_dual_kernel"]["rattle_verdict_bridge_present"] = True
            cg_prom["stages"]["stage3_codegen_dual_kernel"]["codegen_bridge"] = fake_bridge
            cg_prom = _rehash_evidence(cg_prom)
            self._assert_invalidates(cg_prom, expected_axis="evidence_tampering", repo_root=SOURCE_ROOT)

            abi_prom = copy.deepcopy(self.dev_ev)
            abr = abi_prom["stages"]["stage4_abi_linking_runtime"]["abi_boundary_report"]
            abr["outcome"] = "proved"
            abr["unconditional_proved"] = True
            core_payload = {
                "manifest": abr["manifest"],
                "boundaries": abr["boundaries"],
                "call_edges": abr["call_edges"],
                "elf_observations": abr.get("elf_observations"),
                "composition_status": abr["composition_status"],
                "outcome": abr["outcome"],
                "applicability": abr.get("applicability"),
                "unconditional_proved": abr["unconditional_proved"],
                "blocking_reasons": abr["blocking_reasons"],
            }
            abr["report_fingerprint"] = _composition_digest(_composition_encoded(core_payload))
            abi_prom = _rehash_evidence(abi_prom)
            self._assert_invalidates(abi_prom, expected_axis="evidence_tampering", repo_root=SOURCE_ROOT)

            # 9. link_inputs -Wl,-z,execstack & non-ELF object substitution (even after recomputing link_inputs_fingerprint!)
            execstack = copy.deepcopy(self.dev_ev)
            li = execstack["stages"]["stage4_abi_linking_runtime"]["link_inputs"]
            li["linker_flags"].append("-Wl,-z,execstack")
            new_li_fp = gate_pilot._compute_link_inputs_hash(li["linker_flags"], li["objects"], li["pie_policy"])
            execstack["stages"]["stage4_abi_linking_runtime"]["link_inputs_fingerprint"] = new_li_fp
            execstack["input_hashes"]["link_inputs"] = new_li_fp
            execstack = _rehash_evidence(execstack)
            self._assert_invalidates(execstack, expected_axis="link_inputs", repo_root=SOURCE_ROOT)

            non_elf_obj = root / "not-an-elf.o"
            non_elf_obj.write_bytes(b"NOT_AN_ELF_OBJECT_PAYLOAD")
            non_elf_sha = gate_pilot._file_sha256(non_elf_obj)
            bad_obj = copy.deepcopy(self.dev_ev)
            li2 = bad_obj["stages"]["stage4_abi_linking_runtime"]["link_inputs"]
            li2["objects"][0]["file"] = str(non_elf_obj)
            li2["objects"][0]["sha256"] = non_elf_sha
            new_li_fp2 = gate_pilot._compute_link_inputs_hash(li2["linker_flags"], li2["objects"], li2["pie_policy"])
            bad_obj["stages"]["stage4_abi_linking_runtime"]["link_inputs_fingerprint"] = new_li_fp2
            bad_obj["input_hashes"]["link_inputs"] = new_li_fp2
            bad_obj = _rehash_evidence(bad_obj)
            self._assert_invalidates(bad_obj, expected_axis="link_inputs", repo_root=SOURCE_ROOT)

            # 10. Forged runtime_hooks_file content (even after updating runtime_hooks_sha256 & build_inputs_fingerprint!)
            forged_hooks = root / "forged-runtime-hooks.cc"
            forged_hooks.write_text("// tampered runtime hooks\n", encoding="utf-8")
            forged_hooks_sha = gate_pilot._file_sha256(forged_hooks)
            mut_hooks = copy.deepcopy(self.dev_ev)
            bi = mut_hooks["stages"]["stage3_codegen_dual_kernel"]["build_inputs"]
            bi["runtime_hooks_file"] = str(forged_hooks)
            bi["runtime_hooks_sha256"] = forged_hooks_sha
            new_bi_fp = gate_pilot._compute_build_inputs_hash(
                bi["compiler_flags"], bi["defines"], bi["include_dirs"], bi["harness_sha256"], forged_hooks_sha
            )
            mut_hooks["stages"]["stage3_codegen_dual_kernel"]["build_inputs_fingerprint"] = new_bi_fp
            mut_hooks["input_hashes"]["build_inputs"] = new_bi_fp
            mut_hooks = _rehash_evidence(mut_hooks)
            self._assert_invalidates(mut_hooks, expected_axis="build_inputs", repo_root=SOURCE_ROOT)


if __name__ == "__main__":
    unittest.main()
