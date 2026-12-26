"""Positive and negative controls for Seastar's fail-closed boundary registry."""

from __future__ import annotations

import copy
import importlib.util
import io
import json
from pathlib import Path
import sys
import tempfile
import unittest
from contextlib import redirect_stderr, redirect_stdout


HERE = Path(__file__).resolve().parent
REPO_ROOT = HERE.parents[1]
SPEC = importlib.util.spec_from_file_location("seastar_boundary_policy", HERE / "policy.py")
POLICY = importlib.util.module_from_spec(SPEC)
assert SPEC.loader is not None
sys.modules[SPEC.name] = POLICY
SPEC.loader.exec_module(POLICY)


def _violation_codes(result_or_exc) -> set[str]:
    if isinstance(result_or_exc, POLICY.BoundaryPolicyError):
        return {v["code"] for v in result_or_exc.violations}
    return {v["code"] for v in result_or_exc["violations"]}


class RegistryValidationTests(unittest.TestCase):
    def setUp(self):
        self.registry = POLICY.load_registry(POLICY.DEFAULT_REGISTRY, repo_root=REPO_ROOT)

    def test_tracked_registry_is_valid_and_complete(self):
        summary = POLICY.validate_registry(self.registry, repo_root=REPO_ROOT)
        self.assertEqual(summary["status"], "passed")
        self.assertEqual(summary["category_count"], 5)
        self.assertGreaterEqual(summary["entry_count"], 25)
        for issue in (
            "dkropachev/cpp-contracts#211",
            "dkropachev/cpp-contracts#212",
            "dkropachev/cpp-contracts#216",
            "dkropachev/cpp-contracts#217",
            "dkropachev/cpp-contracts#218",
            "dkropachev/cpp-contracts#219",
            "dkropachev/cpp-contracts#189",
        ):
            self.assertIn(issue, summary["covered_issues"])

        entries_by_id = {e["id"]: e for e in self.registry["entries"]}
        # Verify all 11 named FFI libraries and key boundaries are cataloged
        for required_id in (
            "ffi/openssl",
            "ffi/gnutls",
            "ffi/c-ares",
            "ffi/liblz4",
            "ffi/hwloc",
            "ffi/yaml-cpp",
            "ffi/libprotobuf",
            "ffi/lksctp-tools",
            "ffi/lttng-ust",
            "ffi/liburing",
            "ffi/glibc-libstdcxx-runtime",
            "kernel/reactor-syscalls-and-async-io",
            "kernel/fiber-context-switching",
            "kernel/linker-and-unwinder-hooks",
            "kernel/cpu-memory-ordering-and-asm",
            "kernel/kernel-bypass-and-hypervisor-dma",
            "compiler/ordinary-clang-seastar-executable",
            "compiler/llvm-coroutine-lowering-and-halo",
            "environment/silent-remote-peers",
            "environment/hard-realtime-deadlines-on-cooperative-reactor",
            "environment/scheduler-and-resource-starvation",
            "environment/arbitrary-user-callbacks-and-functors",
            "environment/process-termination-hardware-fault-and-oom",
            "generated/ragel-http-parsers",
            "generated/protoc-metrics2",
            "unexamined/architectures-and-compilers",
            "unexamined/optional-build-modes-and-features",
        ):
            self.assertIn(required_id, entries_by_id)

        # Verify generated build-time files mark generated=true with on-disk generator_source
        ragel_sources = {s["path"]: s for s in entries_by_id["generated/ragel-http-parsers"]["sources"]}
        for gen_path, rl_src in (
            ("gen/include/seastar/http/chunk_parsers.hh", "src/http/chunk_parsers.rl"),
            ("gen/include/seastar/http/request_parser.hh", "src/http/request_parser.rl"),
            ("gen/include/seastar/http/response_parser.hh", "src/http/response_parser.rl"),
        ):
            self.assertTrue(ragel_sources[gen_path]["generated"])
            self.assertEqual(ragel_sources[gen_path]["generator_source"], rl_src)
            self.assertTrue((REPO_ROOT / rl_src).is_file())

        proto_sources = {s["path"]: s for s in entries_by_id["generated/protoc-metrics2"]["sources"]}
        for gen_path in ("gen/src/proto/metrics2.pb.h", "gen/src/proto/metrics2.pb.cc"):
            self.assertTrue(proto_sources[gen_path]["generated"])
            self.assertEqual(proto_sources[gen_path]["generator_source"], "src/proto/metrics2.proto")
        self.assertTrue((REPO_ROOT / "src/proto/metrics2.proto").is_file())

        # Verify OpenSSL and GnuTLS include both TLS and crypto FFI wrapper files
        openssl_sources = {s["path"]: s for s in entries_by_id["ffi/openssl"]["sources"]}
        self.assertIn("src/core/crypto_openssl.cc", openssl_sources)
        self.assertEqual(openssl_sources["src/core/crypto_openssl.cc"]["scope"], "whole-file")

        gnutls_sources = {s["path"]: s for s in entries_by_id["ffi/gnutls"]["sources"]}
        self.assertIn("src/core/crypto_gnutls.cc", gnutls_sources)
        self.assertEqual(gnutls_sources["src/core/crypto_gnutls.cc"]["scope"], "whole-file")

        # Ordinary clang executable stays strictly unsupported
        clang_entry = entries_by_id["compiler/ordinary-clang-seastar-executable"]
        self.assertEqual(clang_entry["allowed_verdicts"], ["unsupported"])
        self.assertIn("proved", clang_entry["forbidden_verdicts"])
        self.assertIn("conditional", clang_entry["forbidden_verdicts"])

    def test_nonexistent_tracked_source_path_fails_closed(self):
        mutated = copy.deepcopy(self.registry)
        mutated["entries"][0]["sources"].append({
            "path": "src/core/definitely_does_not_exist.cc",
            "generated": False,
            "scope": "symbol-scoped",
        })
        mutated["entries"][0]["sources"].sort(key=lambda s: s["path"])
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated, repo_root=REPO_ROOT)
        self.assertIn("missing_source_path", _violation_codes(ctx.exception))

    def test_embedded_nul_in_registry_source_path_fails_closed(self):
        mutated = copy.deepcopy(self.registry)
        mutated["entries"][0]["sources"][0]["path"] = "src/net/tls_openssl.cc\x00"
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated, repo_root=REPO_ROOT)
        self.assertIn("invalid_source_path", _violation_codes(ctx.exception))

    def test_nonexistent_generator_source_path_fails_closed(self):
        mutated = copy.deepcopy(self.registry)
        for entry in mutated["entries"]:
            if entry["id"] == "generated/ragel-http-parsers":
                entry["sources"][0]["generator_source"] = "src/http/missing_grammar.rl"
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated, repo_root=REPO_ROOT)
        self.assertIn("missing_source_path", _violation_codes(ctx.exception))

    def test_embedded_nul_in_registry_source_path_fails_closed(self):
        mutated = copy.deepcopy(self.registry)
        mutated["entries"][0]["sources"][0]["path"] = "src/net/tls_openssl.cc\x00"
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated, repo_root=REPO_ROOT)
        self.assertIn("invalid_source_path", _violation_codes(ctx.exception))

    def test_symlink_source_path_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            tmp_root = Path(tmpdir)
            real_file = tmp_root / "real.cc"
            real_file.write_text("// real\n", encoding="utf-8")
            link_file = tmp_root / "link.cc"
            link_file.symlink_to(real_file)

            mutated = copy.deepcopy(self.registry)
            # Point every entry source at real.cc except one pointing at link.cc
            for entry in mutated["entries"]:
                entry["sources"] = [{
                    "path": "real.cc",
                    "generated": False,
                    "scope": "symbol-scoped",
                }]
            mutated["entries"][0]["sources"] = [{
                "path": "link.cc",
                "generated": False,
                "scope": "symbol-scoped",
            }]
            with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
                POLICY.validate_registry(mutated, repo_root=tmp_root)
            self.assertIn("symlink_source_path", _violation_codes(ctx.exception))

    def test_intermediate_directory_symlink_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            tmp_root = Path(tmpdir)
            real_dir = tmp_root / "real_dir"
            real_dir.mkdir()
            real_file = real_dir / "unit.cc"
            real_file.write_text("// real\n", encoding="utf-8")
            link_dir = tmp_root / "link_dir"
            link_dir.symlink_to(real_dir, target_is_directory=True)

            mutated = copy.deepcopy(self.registry)
            for entry in mutated["entries"]:
                entry["sources"] = [{
                    "path": "real_dir/unit.cc",
                    "generated": False,
                    "scope": "symbol-scoped",
                }]
            mutated["entries"][0]["sources"] = [{
                "path": "link_dir/unit.cc",
                "generated": False,
                "scope": "symbol-scoped",
            }]
            with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
                POLICY.validate_registry(mutated, repo_root=tmp_root)
            self.assertIn("symlink_source_path", _violation_codes(ctx.exception))

    def test_duplicate_entry_id_fails_closed(self):
        mutated = copy.deepcopy(self.registry)
        mutated["entries"].append(copy.deepcopy(mutated["entries"][0]))
        mutated["entries"].sort(key=lambda e: e["id"])
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated, repo_root=REPO_ROOT)
        self.assertIn("duplicate_entry_id", _violation_codes(ctx.exception))

    def test_registry_allowing_proved_or_omitting_proved_forbid_fails_closed(self):
        mutated_allow = copy.deepcopy(self.registry)
        mutated_allow["entries"][0]["allowed_verdicts"].append("proved")
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated_allow, repo_root=REPO_ROOT)
        self.assertIn("proved_in_allowed_verdicts", _violation_codes(ctx.exception))

        mutated_unforbid = copy.deepcopy(self.registry)
        mutated_unforbid["entries"][0]["forbidden_verdicts"] = ["unproved"]
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated_unforbid, repo_root=REPO_ROOT)
        self.assertIn("proved_not_forbidden", _violation_codes(ctx.exception))

    def test_registry_progress_discharged_by_safety_true_fails_closed(self):
        mutated = copy.deepcopy(self.registry)
        mutated["entries"][0]["progress_policy"]["discharged_by_safety"] = True
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated, repo_root=REPO_ROOT)
        self.assertIn("progress_discharged_by_safety_in_registry", _violation_codes(ctx.exception))

    def test_registry_weakening_ordinary_clang_boundary_fails_closed(self):
        mutated = copy.deepcopy(self.registry)
        for entry in mutated["entries"]:
            if entry["id"] == "compiler/ordinary-clang-seastar-executable":
                entry["allowed_verdicts"] = ["conditional", "unsupported"]
                entry["forbidden_verdicts"] = ["proved"]
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated, repo_root=REPO_ROOT)
        self.assertIn("weakened_ordinary_clang_boundary", _violation_codes(ctx.exception))

    def test_registry_missing_required_issue_fails_closed(self):
        mutated = copy.deepcopy(self.registry)
        for entry in mutated["entries"]:
            entry["issues"] = [i for i in entry["issues"] if i != "dkropachev/cpp-contracts#212"]
        with self.assertRaises(POLICY.BoundaryPolicyError) as ctx:
            POLICY.validate_registry(mutated, repo_root=REPO_ROOT)
        self.assertIn("uncovered_required_issues", _violation_codes(ctx.exception))


class ReportEnforcementTests(unittest.TestCase):
    def setUp(self):
        self.registry = POLICY.load_registry(POLICY.DEFAULT_REGISTRY, repo_root=REPO_ROOT)
        self.conservative_report = POLICY.build_compliant_template(
            self.registry, prefer_conditional=False
        )
        self.conditional_report = POLICY.build_compliant_template(
            self.registry, prefer_conditional=True
        )

    def _find_boundary(self, report, boundary_id):
        for item in report["boundaries"]:
            if item["id"] == boundary_id:
                return item
        self.fail(f"boundary {boundary_id} not found in report")

    def test_valid_conservative_and_conditional_reports_pass(self):
        res_conservative = POLICY.evaluate_report(
            self.registry, self.conservative_report, repo_root=REPO_ROOT, fail_closed=True
        )
        self.assertEqual(res_conservative["status"], "passed")
        self.assertEqual(res_conservative["violation_count"], 0)

        # Add a pure first-party verified helper target AND a compliant conditional FFI target
        report = copy.deepcopy(self.conditional_report)
        openssl_entry = next(e for e in self.registry["entries"] if e["id"] == "ffi/openssl")
        report["targets"] = [
            {
                "target": "seastar::gate::get_count",
                "file": "include/seastar/core/gate.hh",
                "verdict": "proved",
                "progress": {
                    "outcome": "unproved",
                    "discharged_by_safety": False,
                },
            },
            {
                "target": "seastar::tls::openssl_session::do_handshake",
                "file": "src/net/tls_openssl.cc",
                "verdict": "conditional",
                "assumptions": [
                    {
                        "id": a["id"],
                        "category": a["category"],
                        "description": a["description"],
                    }
                    for a in openssl_entry["required_assumptions"]
                ],
                "progress": {
                    "outcome": "conditional",
                    "discharged_by_safety": False,
                    "premises": ["peer completes TLS handshake within configured timeout"],
                },
            },
        ]
        res_conditional = POLICY.evaluate_report(
            self.registry, report, repo_root=REPO_ROOT, fail_closed=True
        )
        self.assertEqual(res_conditional["status"], "passed")
        self.assertEqual(res_conditional["checked_target_count"], 2)

    def test_silently_dropped_boundary_fails_closed(self):
        report = copy.deepcopy(self.conditional_report)
        report["boundaries"] = [b for b in report["boundaries"] if b["id"] != "ffi/openssl"]

        result = POLICY.evaluate_report(self.registry, report, repo_root=REPO_ROOT)
        self.assertEqual(result["status"], "failed")
        self.assertIn("dropped_boundary", _violation_codes(result))
        with self.assertRaises(POLICY.BoundaryPolicyError):
            POLICY.evaluate_report(self.registry, report, repo_root=REPO_ROOT, fail_closed=True)

    def test_duplicate_and_unknown_boundary_entries_fail_closed(self):
        dup_report = copy.deepcopy(self.conservative_report)
        dup_report["boundaries"].append(copy.deepcopy(dup_report["boundaries"][0]))
        result = POLICY.evaluate_report(self.registry, dup_report, repo_root=REPO_ROOT)
        self.assertIn("duplicate_boundary_entry", _violation_codes(result))

        unknown_report = copy.deepcopy(self.conservative_report)
        unknown_report["boundaries"].append({
            "id": "ffi/invented-library",
            "verdict": "unsupported",
        })
        result = POLICY.evaluate_report(self.registry, unknown_report, repo_root=REPO_ROOT)
        self.assertIn("unknown_boundary_entry", _violation_codes(result))

    def test_unconditional_proved_promotion_fails_closed(self):
        # 1) Promote cataloged FFI boundary to proved
        report = copy.deepcopy(self.conditional_report)
        self._find_boundary(report, "ffi/openssl")["verdict"] = "proved"
        result = POLICY.evaluate_report(self.registry, report, repo_root=REPO_ROOT)
        self.assertIn("forbidden_verdict", _violation_codes(result))

        # 2) Promote ordinary_clang_seastar_executable to conditional (forbidden)
        report2 = copy.deepcopy(self.conditional_report)
        self._find_boundary(report2, "compiler/ordinary-clang-seastar-executable")["verdict"] = "conditional"
        result2 = POLICY.evaluate_report(self.registry, report2, repo_root=REPO_ROOT)
        self.assertIn("forbidden_verdict", _violation_codes(result2))

        # 3) Promote unexamined config dimension to conditional (forbidden)
        report3 = copy.deepcopy(self.conditional_report)
        self._find_boundary(report3, "unexamined/architectures-and-compilers")["verdict"] = "conditional"
        result3 = POLICY.evaluate_report(self.registry, report3, repo_root=REPO_ROOT)
        self.assertIn("forbidden_verdict", _violation_codes(result3))

        # 4) Promote whole-library overall_verdict to unconditional proved
        report4 = copy.deepcopy(self.conditional_report)
        report4["overall_verdict"] = "proved"
        result4 = POLICY.evaluate_report(self.registry, report4, repo_root=REPO_ROOT)
        self.assertIn("unconditional_overall_proved", _violation_codes(result4))

    def test_weakened_or_missing_assumptions_fail_closed(self):
        # Missing one required assumption
        report_missing = copy.deepcopy(self.conditional_report)
        cb = self._find_boundary(report_missing, "environment/arbitrary-user-callbacks-and-functors")
        cb["assumptions"] = cb["assumptions"][:1]
        res = POLICY.evaluate_report(self.registry, report_missing, repo_root=REPO_ROOT)
        self.assertIn("missing_required_assumption", _violation_codes(res))

        # Category tampering
        report_cat = copy.deepcopy(self.conditional_report)
        cb = self._find_boundary(report_cat, "ffi/c-ares")
        cb["assumptions"][0]["category"] = "build_configuration_scope"
        res = POLICY.evaluate_report(self.registry, report_cat, repo_root=REPO_ROOT)
        self.assertIn("weakened_assumption", _violation_codes(res))

        # Explicit waiver/weakening flags and inverse required-true booleans
        for mutation in (
            {"waived": True},
            {"optional": True},
            {"discharged": True},
            {"weakened": True},
            {"required": False},
            {"enforced": False},
            {"active": False},
            {"required": 0},
            {"strength": "best-effort"},
            {"strength": " required "},
            {"scope": "advisory"},
            {"scope": " advisory "},
            {"scope": " Informational "},
            {"description": "   "},
        ):
            report_weak = copy.deepcopy(self.conditional_report)
            entry = self._find_boundary(report_weak, "ffi/liblz4")
            entry["assumptions"][0].update(mutation)
            res = POLICY.evaluate_report(self.registry, report_weak, repo_root=REPO_ROOT)
            self.assertIn("weakened_assumption", _violation_codes(res), f"failed for mutation {mutation}")

        # Unstructured string assumption rejected
        report_str = copy.deepcopy(self.conditional_report)
        self._find_boundary(report_str, "ffi/liblz4")["assumptions"] = ["trust liblz4"]
        res = POLICY.evaluate_report(self.registry, report_str, repo_root=REPO_ROOT)
        self.assertIn("invalid_assumption_entry", _violation_codes(res))

    def test_progress_discharged_by_safety_true_fails_closed(self):
        # Top-level progress.discharged_by_safety = True
        report_top = copy.deepcopy(self.conditional_report)
        report_top["progress"]["discharged_by_safety"] = True
        res = POLICY.evaluate_report(self.registry, report_top, repo_root=REPO_ROOT)
        self.assertIn("progress_discharged_by_safety", _violation_codes(res))

        # Boundary-level progress.discharged_by_safety = True
        report_entry = copy.deepcopy(self.conditional_report)
        starv = self._find_boundary(report_entry, "environment/scheduler-and-resource-starvation")
        starv["progress"]["discharged_by_safety"] = True
        res = POLICY.evaluate_report(self.registry, report_entry, repo_root=REPO_ROOT)
        self.assertIn("progress_discharged_by_safety", _violation_codes(res))

        # Non-boolean 0 instead of exact False
        report_int = copy.deepcopy(self.conditional_report)
        report_int["progress"]["discharged_by_safety"] = 0
        res = POLICY.evaluate_report(self.registry, report_int, repo_root=REPO_ROOT)
        self.assertIn("progress_discharged_by_safety", _violation_codes(res))

        # Omitted progress block on conditional boundary requiring progress separation
        report_omitted = copy.deepcopy(self.conditional_report)
        starv = self._find_boundary(report_omitted, "environment/scheduler-and-resource-starvation")
        del starv["progress"]
        res = POLICY.evaluate_report(self.registry, report_omitted, repo_root=REPO_ROOT)
        self.assertIn("missing_progress_separation", _violation_codes(res))

        # Unconditional progress.outcome = proved on boundary
        report_prog_proved = copy.deepcopy(self.conditional_report)
        starv = self._find_boundary(report_prog_proved, "environment/scheduler-and-resource-starvation")
        starv["progress"]["outcome"] = "proved"
        res = POLICY.evaluate_report(self.registry, report_prog_proved, repo_root=REPO_ROOT)
        self.assertIn("unconditional_progress_proved", _violation_codes(res))

    def test_annotation_readiness_conflation_fails_closed(self):
        report_ready = copy.deepcopy(self.conditional_report)
        report_ready["overall_verdict"] = "ready"
        res = POLICY.evaluate_report(self.registry, report_ready, repo_root=REPO_ROOT)
        self.assertIn("annotation_status_conflated_with_verdict", _violation_codes(res))

        report_pending = copy.deepcopy(self.conditional_report)
        self._find_boundary(report_pending, "ffi/hwloc")["verdict"] = "pending"
        res = POLICY.evaluate_report(self.registry, report_pending, repo_root=REPO_ROOT)
        self.assertIn("annotation_status_conflated_with_verdict", _violation_codes(res))

    def test_target_level_enforcement_and_path_normalization(self):
        # 1) Whole-file match with non-normalized path evasion attempt
        report_evade = copy.deepcopy(self.conditional_report)
        report_evade["targets"] = [{
            "target": "custom_helper_inside_gnutls",
            "file": "./src/net//tls_gnutls.cc",
            "verdict": "proved",
        }]
        res = POLICY.evaluate_report(self.registry, report_evade, repo_root=REPO_ROOT)
        self.assertIn("forbidden_verdict", _violation_codes(res))

        # 2) Symbol-scoped match in shared core header (with_gate is #217 callback boundary)
        report_cb = copy.deepcopy(self.conditional_report)
        report_cb["targets"] = [{
            "target": "seastar::with_gate",
            "file": "include/seastar/core/gate.hh",
            "verdict": "proved",
        }]
        res = POLICY.evaluate_report(self.registry, report_cb, repo_root=REPO_ROOT)
        self.assertIn("forbidden_verdict", _violation_codes(res))

        # 3) Generated Ragel parser target promoted to proved
        report_gen = copy.deepcopy(self.conditional_report)
        report_gen["targets"] = [{
            "target": "seastar::http_request_parser::do_state",
            "file": "gen/include/seastar/http/request_parser.hh",
            "verdict": "proved",
        }]
        res = POLICY.evaluate_report(self.registry, report_gen, repo_root=REPO_ROOT)
        self.assertIn("forbidden_verdict", _violation_codes(res))

        # 4) Target matching ordinary_clang_seastar_executable promoted to conditional
        report_clang = copy.deepcopy(self.conditional_report)
        report_clang["targets"] = [{
            "target": "ordinary_clang_seastar_executable",
            "verdict": "conditional",
            "assumptions": [],
        }]
        res = POLICY.evaluate_report(self.registry, report_clang, repo_root=REPO_ROOT)
        self.assertIn("forbidden_verdict", _violation_codes(res))

        # 5) Target matching future::then with conditional verdict but missing assumptions
        report_then = copy.deepcopy(self.conditional_report)
        report_then["targets"] = [{
            "target": "seastar::future::then",
            "file": "include/seastar/core/future.hh",
            "verdict": "conditional",
            "assumptions": [],
            "progress": {"outcome": "unproved", "discharged_by_safety": False},
        }]
        res = POLICY.evaluate_report(self.registry, report_then, repo_root=REPO_ROOT)
        self.assertIn("missing_required_assumption", _violation_codes(res))

    def test_path_normalization_evasion_vectors_fail_closed(self):
        # Absolute, leading-slash, parent-traversal-into-repo, and CMake build-tree gen/ paths
        evasion_cases = [
            ("abs_openssl", str(REPO_ROOT / "src/net/tls_openssl.cc")),
            ("leading_slash_openssl", "/src/net/tls_openssl.cc"),
            ("parent_traversal_into_repo", f"../{REPO_ROOT.name}/src/net/tls_openssl.cc"),
            ("crypto_openssl_whole_file", "src/core/crypto_openssl.cc"),
            ("crypto_gnutls_whole_file", "src/core/crypto_gnutls.cc"),
            ("cmake_build_gen_ragel", "build/dev/gen/include/seastar/http/request_parser.hh"),
            (
                "abs_cmake_build_gen_proto",
                str(REPO_ROOT / "build/coverage/c++23-dev/gen/src/proto/metrics2.pb.cc"),
            ),
            ("leading_slash_build_gen", "/build/dev/gen/include/seastar/http/chunk_parsers.hh"),
        ]
        for label, file_path in evasion_cases:
            report = copy.deepcopy(self.conditional_report)
            report["targets"] = [{
                "target": f"unpatterned_symbol_{label}",
                "file": file_path,
                "verdict": "proved",
            }]
            res = POLICY.evaluate_report(self.registry, report, repo_root=REPO_ROOT)
            self.assertIn("forbidden_verdict", _violation_codes(res), f"bypassed for {label}: {file_path}")

        # Escaping, unresolvable, or NUL-containing paths must fail closed with invalid_target_source_path
        for bad_path in (
            "../../etc/passwd",
            "/etc/passwd",
            "../unrelated_sibling_repo/src/net/tls_openssl.cc",
            "src/net/tls_openssl.cc\x00",
            "/src/net/tls_openssl.cc\x00",
            "   ",
        ):
            report = copy.deepcopy(self.conditional_report)
            report["targets"] = [{
                "target": "pure_helper",
                "file": bad_path,
                "verdict": "proved",
            }]
            res = POLICY.evaluate_report(self.registry, report, repo_root=REPO_ROOT)
            self.assertIn("invalid_target_source_path", _violation_codes(res), f"failed for {bad_path!r}")

    def test_target_name_canonicalization_id_matching_and_templates(self):
        # Canonical boundary IDs, case-folding, leading ::, whitespace, nested templates, crypto symbols
        forbidden_targets = [
            ("compiler/ordinary-clang-seastar-executable", "conditional"),
            ("ffi/openssl", "proved"),
            ("  FFI/OpenSSL  ", "proved"),
            ("ORDINARY_CLANG_SEASTAR_EXECUTABLE", "conditional"),
            ("  CONFIG:ARCH:ARM64  ", "conditional"),
            ("  ::seastar::with_gate<MyFn>  ", "proved"),
            ("seastar::future<void>::then", "proved"),
            ("seastar :: future<std::tuple<int, std::vector<char>>> :: then_wrapped<MyLambda>", "proved"),
            ("seastar::future<std::integral_constant<bool, (1 < 2)>>::then", "proved"),
            ("seastar::future<std::integral_constant<bool, (1 > 2)>>::then", "proved"),
            ("seastar::future<foo<(1 >> 1)>>::then", "proved"),
            ("seastar::future<decltype([](int x) -> int { return x; })>::then", "proved"),
            ("seastar::future<auto () -> int>::then", "proved"),
            ("seastar::future<&Foo::operator<>::then", "proved"),
            ("seastar::net::tcp<int>::operator<", "proved"),
            ("seastar::net::tcp<int>::operator<<", "proved"),
            ("seastar::net::tcp<int>::operator<=", "proved"),
            ("seastar::net::tcp<int>::operator>>", "proved"),
            ("seastar::net::tcp<int>::operator<=>", "proved"),
            ("seastar::basic_semaphore<seastar::semaphore_default_exception_factory>::wait", "proved"),
            ("seastar::sharded<my_service>::invoke_on<Fn>", "proved"),
            ("EVP_DigestUpdate", "proved"),
            ("seastar::internal::crypto::openssl_crypto_provider::sha1_hash", "proved"),
            ("seastar::internal::crypto::gnutls_crypto_provider::sha1_hash", "proved"),
        ]
        for target_name, verdict in forbidden_targets:
            report = copy.deepcopy(self.conditional_report)
            report["targets"] = [{
                "target": target_name,
                "verdict": verdict,
                "assumptions": [],
            }]
            res = POLICY.evaluate_report(self.registry, report, repo_root=REPO_ROOT)
            self.assertIn(
                "forbidden_verdict",
                _violation_codes(res),
                f"target {target_name!r} with verdict {verdict!r} was not blocked",
            )

        # Positive control: pure non-boundary helpers in shared headers must still pass
        clean_report = copy.deepcopy(self.conditional_report)
        clean_report["targets"] = [
            {
                "target": sym,
                "file": hdr,
                "verdict": "proved",
                "progress": {"outcome": "unproved", "discharged_by_safety": False},
            }
            for sym, hdr in (
                ("seastar::gate::get_count", "include/seastar/core/gate.hh"),
                ("seastar::gate::try_enter", "include/seastar/core/gate.hh"),
                ("seastar::gate::leave", "include/seastar/core/gate.hh"),
                ("seastar::gate::is_closed", "include/seastar/core/gate.hh"),
                ("seastar::future<int>::get", "include/seastar/core/future.hh"),
                ("seastar::sharded<my_service>::local", "include/seastar/core/sharded.hh"),
                ("seastar::gate::operator<", "include/seastar/core/gate.hh"),
                ("seastar::gate::operator<<", "include/seastar/core/gate.hh"),
                ("seastar::gate::operator<=", "include/seastar/core/gate.hh"),
                ("seastar::gate::operator>>", "include/seastar/core/gate.hh"),
                ("seastar::gate::operator<=>", "include/seastar/core/gate.hh"),
            )
        ]
        res = POLICY.evaluate_report(self.registry, clean_report, repo_root=REPO_ROOT, fail_closed=True)
        self.assertEqual(res["status"], "passed")
        self.assertEqual(res["checked_target_count"], 11)

        # Direct unit checks on _strip_template_args for grouping/arrow/operator preservation
        self.assertEqual(
            POLICY._strip_template_args("seastar::future<std::integral_constant<bool, (1 < 2)>>::then"),
            "seastar::future::then",
        )
        self.assertEqual(
            POLICY._strip_template_args("seastar::future<std::integral_constant<bool, (1 > 2)>>::then"),
            "seastar::future::then",
        )
        self.assertEqual(
            POLICY._strip_template_args("seastar::future<foo<(1 >> 1)>>::then"),
            "seastar::future::then",
        )
        self.assertEqual(
            POLICY._strip_template_args("seastar::future<decltype([](int x) -> int { return x; })>::then"),
            "seastar::future::then",
        )
        for op in ("operator<", "operator<<", "operator<=", "operator>>", "operator<=>"):
            self.assertEqual(
                POLICY._strip_template_args(f"seastar::net::tcp<int>::{op}"),
                f"seastar::net::tcp::{op}",
            )

    def test_dual_key_shadowing_fails_closed(self):
        # Conflicting target + name aliases: must catch conflict AND boundary match on 'name'
        report_name_shadow = copy.deepcopy(self.conditional_report)
        report_name_shadow["targets"] = [{
            "target": "seastar::gate::get_count",
            "name": "seastar::with_gate",
            "verdict": "proved",
        }]
        res = POLICY.evaluate_report(self.registry, report_name_shadow, repo_root=REPO_ROOT)
        codes = _violation_codes(res)
        self.assertIn("conflicting_target_aliases", codes)
        self.assertIn("forbidden_verdict", codes)

        # Conflicting file + source_file aliases: must catch conflict AND boundary match on 'source_file'
        report_file_shadow = copy.deepcopy(self.conditional_report)
        report_file_shadow["targets"] = [{
            "target": "unpatterned_helper",
            "file": "include/seastar/core/gate.hh",
            "source_file": "src/net/tls_openssl.cc",
            "verdict": "proved",
        }]
        res = POLICY.evaluate_report(self.registry, report_file_shadow, repo_root=REPO_ROOT)
        codes = _violation_codes(res)
        self.assertIn("conflicting_source_file_aliases", codes)
        self.assertIn("forbidden_verdict", codes)

        # Positive control: agreeing aliases pass cleanly
        report_agree = copy.deepcopy(self.conditional_report)
        report_agree["targets"] = [{
            "target": "seastar::gate::get_count",
            "name": "  seastar::gate::get_count  ",
            "file": "include/seastar/core/gate.hh",
            "source_file": "./include/seastar/core/gate.hh",
            "verdict": "proved",
            "progress": {"outcome": "unproved", "discharged_by_safety": False},
        }]
        res = POLICY.evaluate_report(self.registry, report_agree, repo_root=REPO_ROOT, fail_closed=True)
        self.assertEqual(res["status"], "passed")

    def test_cli_validate_template_and_check_roundtrip(self):
        stdout = io.StringIO()
        with redirect_stdout(stdout):
            code = POLICY.main(["validate", "--repo-root", str(REPO_ROOT)])
        self.assertEqual(code, 0)
        self.assertEqual(json.loads(stdout.getvalue())["status"], "passed")

        tpl_out = io.StringIO()
        with redirect_stdout(tpl_out):
            code = POLICY.main(["template", "--conditional", "--repo-root", str(REPO_ROOT)])
        self.assertEqual(code, 0)
        tpl = json.loads(tpl_out.getvalue())

        with tempfile.TemporaryDirectory() as tmpdir:
            report_path = Path(tmpdir) / "report.json"
            report_path.write_text(json.dumps(tpl, indent=2), encoding="utf-8")

            check_out = io.StringIO()
            with redirect_stdout(check_out):
                code = POLICY.main(["check", "--report", str(report_path), "--repo-root", str(REPO_ROOT)])
            self.assertEqual(code, 0)
            self.assertEqual(json.loads(check_out.getvalue())["status"], "passed")

            # Mutate report to drop a boundary and verify CLI returns exit code 1
            tpl["boundaries"] = tpl["boundaries"][1:]
            report_path.write_text(json.dumps(tpl, indent=2), encoding="utf-8")
            bad_out = io.StringIO()
            bad_err = io.StringIO()
            with redirect_stdout(bad_out), redirect_stderr(bad_err):
                code = POLICY.main(["check", "--report", str(report_path), "--repo-root", str(REPO_ROOT)])
            self.assertEqual(code, 1)
            self.assertEqual(json.loads(bad_out.getvalue())["status"], "failed")


if __name__ == "__main__":
    unittest.main()
