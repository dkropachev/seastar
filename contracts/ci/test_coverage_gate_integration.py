"""Positive and fail-closed negative control tests for Seastar's #189 coverage gate integration."""

from __future__ import annotations

from contextlib import redirect_stderr, redirect_stdout
import copy
import importlib.util
import io
import json
from pathlib import Path
import sys
import tempfile
import unittest


HERE = Path(__file__).resolve().parent
REPO_ROOT = HERE.parents[1]

SPEC = importlib.util.spec_from_file_location(
    "seastar_coverage_gate_integration",
    HERE / "coverage_gate_integration.py",
)
GATE_INT = importlib.util.module_from_spec(SPEC)
assert SPEC is not None and SPEC.loader is not None
sys.modules[SPEC.name] = GATE_INT
SPEC.loader.exec_module(GATE_INT)

_HAS_COVERAGE_GATE = GATE_INT.HAS_COVERAGE_GATE

if _HAS_COVERAGE_GATE:
    from cpp_contracts.coverage_gate import validate_gate_report
    from cpp_contracts.incremental import build_replay_bundle
    from cpp_contracts.incremental.keys import compute_theorem_digest
    from cpp_contracts.reports import overview
    from cpp_contracts.shared.schema import canonical_digest


def _hex64(seed: str) -> str:
    return GATE_INT._canonical_digest(seed)


def _blocker_codes(result: dict) -> set[str]:
    return {b["code"] for b in result["gate_report"]["blockers"]}


def _make_checked_checks(outcome: str, *, seed: str) -> dict:
    if outcome in {"proved", "conditional"}:
        verdict_sha = _hex64(f"verdict:{seed}")
        return {
            "source_contract": {"status": "checked", "log_sha256": _hex64(f"sc:{seed}")},
            "source_contract_kernel": {"status": "checked", "log_sha256": _hex64(f"sck:{seed}")},
            "ir_to_rattle_mir": {
                "status": "checked",
                "log_sha256": _hex64(f"mir:{seed}"),
                "retained_artifacts": {
                    "checked-artifacts/checked": verdict_sha,
                    "checked-artifacts/checked.verdict": verdict_sha,
                    "checked-artifacts/checked.theorem": _hex64(f"thm:{seed}"),
                },
            },
            "backend_action_graph": {
                "status": "checked",
                "selected_verdict": f"//{seed}:checked",
                "log_sha256": _hex64(f"bag:{seed}"),
            },
        }
    if outcome == "violated":
        return {
            "source_contract": {"status": "refused", "log_sha256": _hex64(f"sc:{seed}")},
            "source_contract_kernel": {"status": "refused", "log_sha256": _hex64(f"sck:{seed}")},
            "ir_to_rattle_mir": {"status": "checked", "log_sha256": _hex64(f"mir:{seed}")},
            "backend_action_graph": {
                "status": "checked",
                "selected_verdict": f"//{seed}:violated",
                "log_sha256": _hex64(f"bag:{seed}"),
            },
        }
    return {
        "source_contract": {"status": outcome, "log_sha256": _hex64(f"sc:{seed}")},
    }


def _make_counterevidence(seed: str) -> dict:
    return {
        "status": "checked",
        "arguments": [0, 42],
        "checks": {
            "elaboration": {"status": "checked", "log_sha256": _hex64(f"ce-elab:{seed}")},
            "kernels": {"status": "checked", "log_sha256": _hex64(f"ce-kern:{seed}")},
        },
    }


def _fixture_targets() -> list[dict]:
    helper_id = "clang:" + _hex64("seastar::internal::gate_dec")
    gate_try_enter_id = "clang:" + _hex64("seastar::gate::try_enter")
    gate_leave_id = "clang:" + _hex64("seastar::gate::leave")
    openssl_id = "clang:" + _hex64("seastar::internal::crypto::openssl_sha256")
    uring_id = "clang:" + _hex64("seastar::reactor_backend_uring::submit")
    clang_exec_id = "clang:" + _hex64("ordinary_clang_seastar_executable")

    return [
        {
            "target_id": helper_id,
            "qualified_name": "seastar::internal::gate_dec",
            "selector": "seastar::internal::gate_dec() noexcept",
            "source": {"file": "include/seastar/core/gate.hh", "line": 40},
            "in_sidecar": True,
            "default_outcome": "proved",
            "assumptions": [],
            "progress_premises": [],
            "is_helper": True,
            "dependencies": [],
        },
        {
            "target_id": gate_try_enter_id,
            "qualified_name": "seastar::gate::try_enter",
            "selector": "seastar::gate::try_enter() noexcept",
            "source": {"file": "include/seastar/core/gate.hh", "line": 75},
            "in_sidecar": True,
            "default_outcome": "proved",
            "assumptions": [],
            "progress_premises": [],
            "is_helper": False,
            "dependencies": [
                {
                    "target_id": helper_id,
                    "qualified_name": "seastar::internal::gate_dec",
                    "kind": "internal",
                    "status": "extracted",
                    "used_as_axiom": False,
                }
            ],
        },
        {
            "target_id": gate_leave_id,
            "qualified_name": "seastar::gate::leave",
            "selector": "seastar::gate::leave() noexcept",
            "source": {"file": "include/seastar/core/gate.hh", "line": 110},
            "in_sidecar": True,
            "default_outcome": "proved",
            "assumptions": [],
            "progress_premises": [],
            "is_helper": False,
            "dependencies": [],
        },
        {
            "target_id": openssl_id,
            "qualified_name": "seastar::internal::crypto::openssl_sha256",
            "selector": "seastar::internal::crypto::openssl_sha256()",
            "source": {"file": "src/core/crypto_openssl.cc", "line": 42},
            "in_sidecar": True,
            "default_outcome": "conditional",
            "assumptions": ["openssl_tls_ffi_abi_contract"],
            "progress_premises": [
                "OpenSSL wrapper safety never guarantees TLS handshake termination against an uncooperative peer."
            ],
            "is_helper": False,
            "dependencies": [],
        },
        {
            "target_id": uring_id,
            "qualified_name": "seastar::reactor_backend_uring::submit",
            "selector": "seastar::reactor_backend_uring::submit()",
            "source": {"file": "src/core/reactor_backend.cc", "line": 610},
            "in_sidecar": True,
            "default_outcome": "conditional",
            "assumptions": [
                "liburing_ring_ffi_abi_contract",
                "linux_kernel_syscall_abi_contract",
                "kernel_event_and_wakeup_delivery",
            ],
            "progress_premises": [
                "SQ/CQ ring safety never guarantees that the Linux kernel or device delivers io_uring completions."
            ],
            "is_helper": False,
            "dependencies": [],
        },
        {
            "target_id": clang_exec_id,
            "qualified_name": "ordinary_clang_seastar_executable",
            "selector": "ordinary_clang_seastar_executable()",
            "source": {"file": "CMakeLists.txt", "line": 1},
            "in_sidecar": False,
            "default_outcome": "unsupported",
            "assumptions": [],
            "progress_premises": [],
            "is_helper": False,
            "dependencies": [],
        },
    ]


def _create_synthetic_seastar_repo(
    tmp_root: Path,
    *,
    pending_target_id: str | None = None,
    extra_unverified_ready_target: bool = False,
) -> Path:
    """Create a synthetic Seastar repo with matching 5 sidecar targets + all 27 #219 boundary paths.

    Populates regular stub files for every on-disk source referenced by the
    committed ``contracts/boundaries/impossible-and-trusted.json`` so
    ``validate_boundary_paths=True`` executes end-to-end.
    """
    live_reg_path = REPO_ROOT / GATE_INT.DEFAULT_BOUNDARY_REGISTRY_REL
    reg = json.loads(live_reg_path.read_text(encoding="utf-8"))

    # Copy canonical boundary registry into temp repo
    dst_reg = tmp_root / GATE_INT.DEFAULT_BOUNDARY_REGISTRY_REL
    dst_reg.parent.mkdir(parents=True, exist_ok=True)
    dst_reg.write_text(live_reg_path.read_text(encoding="utf-8"), encoding="utf-8")

    # Populate regular stub files for every on-disk path referenced by the 27 boundary entries
    for entry in reg["entries"]:
        for src in entry["sources"]:
            rel = src["generator_source"] if src["generated"] else src["path"]
            fpath = tmp_root / rel
            fpath.parent.mkdir(parents=True, exist_ok=True)
            if not fpath.exists():
                fpath.write_text(f"// stub for {rel}\n", encoding="utf-8")

    # Group sidecar targets by file and write matching *.contracts.hpp sidecars
    targets_by_file: dict[str, list[dict]] = {}
    for t in _fixture_targets():
        if t["in_sidecar"]:
            targets_by_file.setdefault(t["source"]["file"], []).append(t)

    if extra_unverified_ready_target:
        extra_tid = "clang:" + _hex64("seastar::gate::extra_omitted_ready")
        targets_by_file["include/seastar/core/gate.hh"].append({
            "target_id": extra_tid,
            "qualified_name": "seastar::gate::extra_omitted_ready",
            "selector": "seastar::gate::extra_omitted_ready() noexcept",
            "source": {"file": "include/seastar/core/gate.hh", "line": 150},
        })

    for rel_file, tlist in sorted(targets_by_file.items()):
        src_path = tmp_root / rel_file
        src_path.parent.mkdir(parents=True, exist_ok=True)
        if not src_path.exists():
            src_path.write_text(f"// synthetic source {rel_file}\n", encoding="utf-8")

        lines = [
            "#pragma once",
            "namespace cpp_contract_sidecars {",
        ]
        for idx, t in enumerate(tlist):
            tid = t["target_id"]
            st = "pending" if tid == pending_target_id else "ready"
            profiles_map = {
                pid: {
                    "source_fingerprint": _hex64(f"src:{pid}:{tid}"),
                    "dependency_fingerprint": _hex64(f"dep:{pid}:{tid}"),
                }
                for pid in GATE_INT.DECLARED_PROFILES
            }
            bind_obj = {
                "id": tid,
                "owner": {"file": rel_file, "line": t["source"]["line"]},
                "profiles": profiles_map,
            }
            lines.extend([
                f"//@ target {t['selector']}",
                f"//@ bind {json.dumps(bind_obj, sort_keys=True)}",
                f"//@ status {st}",
                f"void contract_stub_{idx}();",
                "",
            ])
        lines.append("}")
        sidecar_path = tmp_root / (rel_file + ".contracts.hpp")
        sidecar_path.write_text("\n".join(lines) + "\n", encoding="utf-8")

    return tmp_root


def _build_seastar_6profile_fixture(
    *,
    profiles: tuple[str, ...] = GATE_INT.DECLARED_PROFILES,
    reused: bool = False,
    source_revision: str = "a" * 40,
    source_dirty: bool = False,
    unobserved_files_by_profile: dict[str, list[str]] | None = None,
    override_outcomes: dict[tuple[str, str], str] | None = None,
    override_assumptions: dict[tuple[str, str], list[str]] | None = None,
    override_profile_configs: dict[str, dict] | None = None,
    drift_coverage_source_fp: tuple[str, str] | None = None,
    proof_scope: str = "full",
) -> dict:
    """Build a complete, self-consistent 6-profile Seastar proof/coverage fixture."""
    unobserved_files_by_profile = unobserved_files_by_profile or {}
    override_outcomes = override_outcomes or {}
    override_assumptions = override_assumptions or {}
    override_profile_configs = override_profile_configs or {}

    targets = _fixture_targets()
    tids = {
        "helper": targets[0]["target_id"],
        "gate_try_enter": targets[1]["target_id"],
        "gate_leave": targets[2]["target_id"],
        "openssl": targets[3]["target_id"],
        "uring": targets[4]["target_id"],
        "clang_exec": targets[5]["target_id"],
    }

    cfg_by_pid = {}
    for pid in GATE_INT.DECLARED_PROFILES:
        if pid in override_profile_configs:
            cfg_by_pid[pid] = copy.deepcopy(override_profile_configs[pid])
        else:
            dialect, mode = GATE_INT.SEASTAR_PROFILE_SPECS[pid]
            cfg_by_pid[pid] = {
                "profile_id": pid,
                "dialect": dialect,
                "mode": mode,
                "arch": "x86_64",
                "os": "linux",
                "compiler": "clang-22.1.8",
            }

    profile_reports = {}
    rep_profiles = []
    dep_profiles = {}
    all_ext_assumptions: set[str] = set()
    any_cond = False
    any_non_pass = False

    for pid in GATE_INT.DECLARED_PROFILES:
        if pid not in profiles:
            rep_profiles.append({
                "id": pid,
                "status": "unexamined",
                "configuration": cfg_by_pid[pid],
                "functions": [],
            })
            dep_profiles[pid] = {
                "status": "unexamined",
                "forward": {},
                "reverse": {},
                "graph_complete": True,
                "unknown_callees": [],
                "missing_dependency_edges": [],
                "incomplete_units": [],
            }
            continue

        cov_fns = []
        rep_fns = []
        fwd = {}
        rev = {}

        for t in targets:
            tid = t["target_id"]
            src_fp = _hex64(f"src:{pid}:{tid}")
            dep_fp = _hex64(f"dep:{pid}:{tid}")
            ir_fp = _hex64(f"ir:{pid}:{tid}")
            ct_fp = _hex64(f"ct:{pid}:{tid}")
            cov_src_fp = (
                _hex64(f"drifted-src:{pid}:{tid}")
                if drift_coverage_source_fp == (pid, tid)
                else src_fp
            )

            cov_fns.append({
                "profile_id": pid,
                "target_id": tid,
                "name": t["qualified_name"],
                "source": t["source"],
                "classification": "definition",
                "annotation_status": "ready",
                "completion": "complete",
                "proof_status": "unproved",
                "source_fingerprint": cov_src_fp,
                "dependency_fingerprint": dep_fp,
                "is_helper": t["is_helper"],
            })

            outcome = override_outcomes.get((pid, tid), t["default_outcome"])
            assumptions = list(override_assumptions.get((pid, tid), t["assumptions"]))
            premises = list(t["progress_premises"])
            if outcome == "conditional":
                any_cond = True
            if outcome not in {"proved", "conditional"}:
                any_non_pass = True
            all_ext_assumptions.update(assumptions)

            pik = "pik:v1:" + _hex64(f"pik:{pid}:{tid}:{outcome}")
            checks = _make_checked_checks(outcome, seed=f"{pid}:{tid}")
            binding = {
                "profile_id": pid,
                "profile_configuration": cfg_by_pid[pid],
                "source_revision": source_revision,
                "source_dirty": source_dirty,
                "source_fingerprint": src_fp,
                "contract_fingerprint": ct_fp,
                "ir_fingerprint": ir_fp,
                "dependency_fingerprint": dep_fp,
                "proof_input_key": pik,
                "external_assumptions": assumptions,
                "progress_premises": premises,
                "fingerprint": _hex64(f"bind:{pid}:{tid}"),
            }
            fn_item = {
                "target_id": tid,
                "qualified_name": t["qualified_name"],
                "language": "cpp",
                "source": t["source"],
                "annotation_status": "ready",
                "outcome": outcome,
                "reason": None if outcome in {"proved", "conditional"} else f"boundary-{outcome}",
                "reused": reused and outcome in {"proved", "conditional"},
                "cache_status": "hit" if (reused and outcome in {"proved", "conditional"}) else "fresh",
                "proof_input_key": pik,
                "binding": binding,
                "checks": checks,
                "evidence_stages": (
                    {
                        "source_to_model": {
                            "status": "checked",
                            "receipt": {"file": t["source"]["file"], "line": t["source"]["line"]},
                        },
                        "source_contract": {
                            "status": "checked",
                            "kernel_log_sha256": checks["source_contract_kernel"]["log_sha256"],
                        },
                        "ir_to_rattle_mir": {
                            "status": "checked",
                            "selected_verdict": checks["backend_action_graph"]["selected_verdict"],
                            "retained_artifacts": checks["ir_to_rattle_mir"]["retained_artifacts"],
                        },
                    }
                    if outcome in {"proved", "conditional"}
                    else {}
                ),
                "obligations": {"source_contract": f"proofs/{pid}/{tid}.antt"},
                "generated_inputs": {"ir": f"proofs/{pid}/{tid}.ir"},
            }
            if outcome == "violated":
                fn_item["counterevidence"] = _make_counterevidence(f"{pid}:{tid}")
            rep_fns.append(fn_item)

            fwd[tid] = list(t["dependencies"])
            for dep in t["dependencies"]:
                rev.setdefault(dep["target_id"], []).append(tid)

        profile_reports[pid] = {
            "status": "inventoried",
            "source_revision": source_revision,
            "source_dirty": source_dirty,
            "input_fingerprint": _hex64(f"input:{pid}"),
            "unobserved_source_files": list(unobserved_files_by_profile.get(pid, [])),
            "functions": cov_fns,
        }
        rep_profiles.append({
            "id": pid,
            "status": "checked",
            "configuration": cfg_by_pid[pid],
            "functions": rep_fns,
        })
        dep_profiles[pid] = {
            "status": "extracted",
            "forward": fwd,
            "reverse": rev,
            "graph_complete": True,
            "unknown_callees": [],
            "missing_dependency_edges": [],
            "incomplete_units": [],
        }

    sel_profiles = {}
    for p_rep in rep_profiles:
        pid = p_rep["id"]
        pkeys = {}
        for fn in p_rep["functions"]:
            tid = fn["target_id"]
            b = fn["binding"]
            td = compute_theorem_digest(
                target_id=tid,
                profile_id=pid,
                strategy="shared",
                ir_fingerprint=b["ir_fingerprint"],
                contract_fingerprint=b["contract_fingerprint"],
                semantics="cpp-contracts.shared.v1",
                proof_scope=proof_scope,
                assumptions=b["external_assumptions"],
                progress_premises=b["progress_premises"],
                model_fingerprint=_hex64(f"model:{pid}:{tid}"),
            )
            pkeys[tid] = {
                "key": fn["proof_input_key"],
                "theorem_digest": td,
                "progress_premises": b["progress_premises"],
            }
        sel_profiles[pid] = {"proof_input_keys": pkeys}

    if proof_scope != "full" or set(profiles) != set(GATE_INT.DECLARED_PROFILES) or any_non_pass:
        r_status = "incomplete"
    elif any_cond or all_ext_assumptions:
        r_status = "conditional"
    else:
        r_status = "proved"

    total_fns = sum(len(p["functions"]) for p in rep_profiles)
    hits = sum(1 for p in rep_profiles for f in p["functions"] if f.get("reused"))
    misses = total_fns - hits

    verif_report = {
        "schema_version": 1,
        "kind": "shared-verification-report",
        "language": "cpp",
        "status": r_status,
        "proof_scope": proof_scope,
        "source_revision": source_revision,
        "source_dirty": source_dirty,
        "inputs_fingerprint": _hex64("seastar-6profile-inputs-v1"),
        "trusted_components": ["pinned-clang-22.1.8", "rattle-kernel"],
        "external_assumptions": sorted(all_ext_assumptions),
        "progress": {
            "status": "unproved",
            "discharged_by_safety": False,
            "premises": [],
        },
        "profiles": rep_profiles,
        "incremental": {
            "strategy": "shared",
            "run_mode": "incremental" if reused else "cold",
            "max_workers": 4,
            "cache": {"hits": hits, "misses": misses, "stored": misses},
            "selection_coverage": {
                "selected_obligations": misses,
                "reused_obligations": hits,
                "all_widened_reasons": [],
            },
            "metrics": {
                "extraction_wall_seconds": 1.10,
                "selection_wall_seconds": 0.12,
                "proof_wall_seconds": 0.35 if reused else 2.40,
                "total_wall_seconds": 1.57 if reused else 3.62,
                "peak_rss_kib": 131072,
                "peak_rss_mb": 128.0,
                "worker_concurrency": 4,
                "selected_obligations": misses,
                "reused_obligations": hits,
                "evidence_hits": hits,
                "evidence_misses": misses,
            },
        },
    }

    dep_graph = {"schema_version": 1, "language": "cpp", "profiles": dep_profiles}
    bundle = build_replay_bundle(
        verif_report,
        strategy="shared",
        dependency_graph=dep_graph,
        selection={"profiles": sel_profiles},
    )

    return {
        "profile_reports": profile_reports,
        "replay_bundle": bundle,
        "verification_report": verif_report,
        "target_ids": tids,
    }


def _make_minimal_sidecar_repo(
    tmp_root: Path,
    *,
    pending: bool = False,
    bad_status: str | None = None,
) -> None:
    hdr = tmp_root / "include/seastar/core/gate.hh"
    hdr.parent.mkdir(parents=True, exist_ok=True)
    hdr.write_text("// minimal synthetic header for sidecar unit test\n", encoding="utf-8")

    second_status = bad_status if bad_status is not None else ("pending" if pending else "ready")
    tid1 = "clang:" + _hex64("seastar::gate::try_enter")
    tid2 = "clang:" + _hex64("seastar::gate::leave")
    sidecar = tmp_root / "include/seastar/core/gate.hh.contracts.hpp"
    sidecar.write_text(
        "\n".join([
            "#pragma once",
            "namespace cpp_contract_sidecars {",
            "//@ target seastar::gate::try_enter() noexcept",
            f'//@ bind {{"id": "{tid1}", "owner": {{"file": "include/seastar/core/gate.hh", "line": 10}}, "profiles": {{"c++23-dev": {{"source_fingerprint": "{_hex64("s1")}", "dependency_fingerprint": "{_hex64("d1")}"}}}}}}',
            "//@ status ready",
            "bool contract_try_enter();",
            "",
            "//@ target seastar::gate::leave() noexcept",
            f'//@ bind {{"id": "{tid2}", "owner": {{"file": "include/seastar/core/gate.hh", "line": 20}}, "profiles": {{"c++23-dev": {{"source_fingerprint": "{_hex64("s2")}", "dependency_fingerprint": "{_hex64("d2")}"}}}}}}',
            f"//@ status {second_status}",
            "void contract_leave();",
            "}",
            "",
        ]),
        encoding="utf-8",
    )


class LiveSeastarInventoryAndRegistryTests(unittest.TestCase):
    """Tests that run unconditionally against both live Seastar and pinned toolkits."""

    def test_live_seastar_sidecar_inventory_exact_counts(self):
        inv = GATE_INT.collect_seastar_sidecar_inventory(REPO_ROOT)
        self.assertEqual(inv["ready"], 9069)
        self.assertEqual(inv["pending"], 0)
        self.assertEqual(inv["proved"], 0)
        self.assertEqual(inv["total_targets"], 9069)
        self.assertEqual(inv["proof_status"], "unproved")
        self.assertEqual(inv["pending_targets"], [])
        self.assertEqual(inv["sidecar_file_count"], 323)
        self.assertEqual(inv["sidecar_files_with_targets"], 310)
        self.assertEqual(inv["type_block_count"], 2571)

        expected_subsystems = {
            "core": 5018,
            "coroutine": 144,
            "http": 595,
            "json": 118,
            "net": 1923,
            "rpc": 473,
            "util": 696,
            "websocket": 102,
        }
        self.assertEqual(set(inv["subsystems"].keys()), set(expected_subsystems.keys()))
        self.assertEqual(
            {sub: row["ready"] for sub, row in inv["subsystems"].items()},
            expected_subsystems,
        )
        for sub, row in inv["subsystems"].items():
            self.assertEqual(row["pending"], 0, f"unexpected pending targets in subsystem {sub}")
            self.assertEqual(row["proved"], 0, f"sidecar inventory must never claim proved in {sub}")

    def test_live_boundary_registry_and_backlog_metadata(self):
        registry, meta = GATE_INT.load_seastar_boundary_registry(REPO_ROOT, validate_paths=True)
        self.assertEqual(meta["kind"], "seastar-boundary-registry")
        self.assertEqual(meta["entry_count"], 27)
        self.assertEqual(meta["category_count"], 5)
        self.assertEqual(len(registry["entries"]), 27)
        self.assertEqual(len(registry["categories"]), 5)

        backlog = GATE_INT.load_seastar_backlog_summary(REPO_ROOT)
        self.assertIsNotNone(backlog)
        self.assertEqual(backlog["declared_profiles"], list(GATE_INT.DECLARED_PROFILES))
        self.assertEqual(backlog["examined_profiles"], list(GATE_INT.DECLARED_PROFILES))
        self.assertEqual(backlog["unexamined_profiles"], [])

    def test_sidecar_inventory_rejects_symlinked_sidecar_and_symlinked_dir(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            real_sidecar = root / "external.contracts.hpp"
            real_sidecar.write_text("//@ target f()\n//@ status ready\nvoid f();\n", encoding="utf-8")
            hdr = root / "include/seastar/core/foo.hh"
            hdr.parent.mkdir(parents=True, exist_ok=True)
            hdr.write_text("// header\n", encoding="utf-8")
            (root / "include/seastar/core/foo.hh.contracts.hpp").symlink_to(real_sidecar)

            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "symlink"):
                GATE_INT.collect_seastar_sidecar_inventory(root)

        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            external_dir = root / "outside"
            external_dir.mkdir()
            (root / "include").mkdir()
            (root / "include/seastar").symlink_to(external_dir)

            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "symlink"):
                GATE_INT.collect_seastar_sidecar_inventory(root)

    def test_sidecar_inventory_rejects_conflated_proved_status(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            _make_minimal_sidecar_repo(root, bad_status="proved")
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "invalid annotation status"):
                GATE_INT.collect_seastar_sidecar_inventory(root)

    def test_sidecar_scanner_hardening_rejects_orphan_status_missing_bind_traversal_and_bad_line(self):
        # 1. Orphan //@ status outside a //@ target block
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            hdr = root / "include/seastar/core/foo.hh"
            hdr.parent.mkdir(parents=True, exist_ok=True)
            hdr.write_text("// header\n", encoding="utf-8")
            (root / "include/seastar/core/foo.hh.contracts.hpp").write_text(
                "//@ status pending\nvoid orphan();\n", encoding="utf-8"
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "orphan //@ status"):
                GATE_INT.collect_seastar_sidecar_inventory(root)

        # 2. //@ status on a //@ type block
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            hdr = root / "include/seastar/core/foo.hh"
            hdr.parent.mkdir(parents=True, exist_ok=True)
            hdr.write_text("// header\n", encoding="utf-8")
            (root / "include/seastar/core/foo.hh.contracts.hpp").write_text(
                '//@ type {"id": "abc", "cpp": "foo", "location": {"file": "include/seastar/core/foo.hh", "line": 1}}\n'
                "//@ status ready\nstruct record_abc;\n",
                encoding="utf-8",
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "//@ status is forbidden on //@ type"):
                GATE_INT.collect_seastar_sidecar_inventory(root)

        # 3. Missing //@ bind on a //@ target block
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            hdr = root / "include/seastar/core/foo.hh"
            hdr.parent.mkdir(parents=True, exist_ok=True)
            hdr.write_text("// header\n", encoding="utf-8")
            (root / "include/seastar/core/foo.hh.contracts.hpp").write_text(
                "//@ target seastar::foo()\n//@ status ready\nvoid foo();\n",
                encoding="utf-8",
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "requires exactly one //@ bind"):
                GATE_INT.collect_seastar_sidecar_inventory(root)

        # 4. owner.file traversal (../../etc/passwd) and mismatching adjacent file
        for bad_owner_file in ("../../etc/passwd", "include/seastar/core/other.hh"):
            with tempfile.TemporaryDirectory() as tmp:
                root = Path(tmp)
                hdr = root / "include/seastar/core/foo.hh"
                hdr.parent.mkdir(parents=True, exist_ok=True)
                hdr.write_text("// header\n", encoding="utf-8")
                bind_json = json.dumps({
                    "id": "clang:" + _hex64("foo"),
                    "owner": {"file": bad_owner_file, "line": 1},
                })
                (root / "include/seastar/core/foo.hh.contracts.hpp").write_text(
                    f"//@ target seastar::foo()\n//@ bind {bind_json}\n//@ status ready\nvoid foo();\n",
                    encoding="utf-8",
                )
                with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "owner.file"):
                    GATE_INT.collect_seastar_sidecar_inventory(root)

        # 5. Invalid owner.line (bool, string, 0, negative)
        for bad_line in (True, "10", 0, -5):
            with tempfile.TemporaryDirectory() as tmp:
                root = Path(tmp)
                hdr = root / "include/seastar/core/foo.hh"
                hdr.parent.mkdir(parents=True, exist_ok=True)
                hdr.write_text("// header\n", encoding="utf-8")
                bind_json = json.dumps({
                    "id": "clang:" + _hex64("foo"),
                    "owner": {"file": "include/seastar/core/foo.hh", "line": bad_line},
                })
                (root / "include/seastar/core/foo.hh.contracts.hpp").write_text(
                    f"//@ target seastar::foo()\n//@ bind {bind_json}\n//@ status ready\nvoid foo();\n",
                    encoding="utf-8",
                )
                with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "owner.line"):
                    GATE_INT.collect_seastar_sidecar_inventory(root)

    def test_boundary_registry_rejects_symlink_ancestor_weakening_and_hollowing(self):
        # 1. Symlinked leaf AND symlinked ancestor directory
        with tempfile.TemporaryDirectory() as tmp:
            tdir = Path(tmp)
            link_path = tdir / "linked-boundaries.json"
            link_path.symlink_to(REPO_ROOT / GATE_INT.DEFAULT_BOUNDARY_REGISTRY_REL)
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "symlink"):
                GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=link_path)

            real_dir = tdir / "real_dir"
            real_dir.mkdir()
            (real_dir / "reg.json").write_text(
                (REPO_ROOT / GATE_INT.DEFAULT_BOUNDARY_REGISTRY_REL).read_text(encoding="utf-8"),
                encoding="utf-8",
            )
            link_dir = tdir / "link_dir"
            link_dir.symlink_to(real_dir)
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "symlink"):
                GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=link_dir / "reg.json")

        live_registry, _ = GATE_INT.load_seastar_boundary_registry(REPO_ROOT, validate_paths=True)

        # 2. Dropped canonical entry (ffi/openssl)
        dropped = copy.deepcopy(live_registry)
        dropped["entries"] = [e for e in dropped["entries"] if e["id"] != "ffi/openssl"]
        with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "ffi/openssl"):
            GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=dropped, validate_paths=True)

        # 3. Weakening flags (enforced=False / weakened=True) rejected even with validate_paths=False
        for flag_key, flag_val in (("enforced", False), ("weakened", True), ("required", False)):
            weakened = copy.deepcopy(live_registry)
            weakened["entries"][0][flag_key] = flag_val
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "invalid or weakening keys"):
                GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=weakened, validate_paths=False)

        # 4. Hollowing out canonical ffi/openssl (dropping src/core/crypto_openssl.cc source)
        hollow_source = copy.deepcopy(live_registry)
        for entry in hollow_source["entries"]:
            if entry["id"] == "ffi/openssl":
                entry["sources"] = [s for s in entry["sources"] if s["path"] != "src/core/crypto_openssl.cc"]
        with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "dropped or weakened source descriptor"):
            GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=hollow_source, validate_paths=False)

        # 5. Narrowing canonical ffi/openssl source scope whole-file -> symbol-scoped
        narrowed_scope = copy.deepcopy(live_registry)
        for entry in narrowed_scope["entries"]:
            if entry["id"] == "ffi/openssl":
                for src in entry["sources"]:
                    if src["path"] == "src/core/crypto_openssl.cc":
                        src["scope"] = "symbol-scoped"
        with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "dropped or weakened source descriptor"):
            GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=narrowed_scope, validate_paths=False)

        # 6. Dropping canonical ffi/liburing target_pattern io_uring_*
        hollow_pat = copy.deepcopy(live_registry)
        for entry in hollow_pat["entries"]:
            if entry["id"] == "ffi/liburing":
                entry["target_patterns"] = [p for p in entry["target_patterns"] if p != "io_uring_*"]
        with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "dropped target_patterns"):
            GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=hollow_pat, validate_paths=False)

        # 7. Dropping canonical ffi/liburing required_assumption
        hollow_assump = copy.deepcopy(live_registry)
        for entry in hollow_assump["entries"]:
            if entry["id"] == "ffi/liburing":
                entry["required_assumptions"] = [{
                    "id": "replacement_dummy",
                    "category": "external_ffi_abi",
                    "description": "dummy",
                    "discharge_path": "dummy",
                }]
        with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "dropped required_assumption"):
            GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=hollow_assump, validate_paths=False)

        # 8. Expanding allowed_verdicts on compiler/ordinary-clang-seastar-executable
        expanded_verdict = copy.deepcopy(live_registry)
        for entry in expanded_verdict["entries"]:
            if entry["id"] == "compiler/ordinary-clang-seastar-executable":
                entry["allowed_verdicts"] = ["unsupported", "conditional"]
                entry["forbidden_verdicts"] = ["proved"]
        with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "weakened allowed_verdicts"):
            GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=expanded_verdict, validate_paths=False)

        # 9. Boolean schema_version=True rejected on registry and initial-backlog
        bool_reg = copy.deepcopy(live_registry)
        bool_reg["schema_version"] = True
        with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "schema_version must be an integer"):
            GATE_INT.load_seastar_boundary_registry(REPO_ROOT, registry=bool_reg, validate_paths=False)

        with tempfile.TemporaryDirectory() as tmp:
            bad_backlog = Path(tmp) / "initial-backlog.json"
            bad_backlog.write_text(
                json.dumps({
                    "schema_version": True,
                    "kind": "annotation-baseline",
                    "declared_profiles": list(GATE_INT.DECLARED_PROFILES),
                    "examined_profiles": ["c++23-dev"],
                    "unexamined_profiles": list(GATE_INT.DECLARED_PROFILES[1:]),
                    "functions": [],
                }),
                encoding="utf-8",
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "schema_version must be an integer"):
                GATE_INT.load_seastar_backlog_summary(REPO_ROOT, backlog_path=bad_backlog)


@unittest.skipUnless(_HAS_COVERAGE_GATE, "requires cpp_contracts.coverage_gate (#233)")
class SeastarCoverageGateIntegrationTests(unittest.TestCase):
    """End-to-end positive and fail-closed negative controls through cpp_contracts.coverage_gate."""

    def test_live_seastar_unproved_ready_annotations_never_claim_proved(self):
        result = GATE_INT.run_seastar_coverage_gate(REPO_ROOT)

        self.assertEqual(result["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
        self.assertEqual(result["status"], "incomplete")
        self.assertEqual(result["overall_verdict"], "unproved")
        self.assertFalse(result["unconditional_proved"])

        readiness = result["annotation_readiness"]
        self.assertEqual(readiness["ready"], 9069)
        self.assertEqual(readiness["pending"], 0)
        self.assertEqual(readiness["proved"], 0)
        self.assertEqual(readiness["proof_status"], "unproved")
        self.assertEqual(readiness["sidecar_file_count"], 323)

        gate_report = result["gate_report"]
        validate_gate_report(gate_report)
        self.assertFalse(gate_report["progress"]["discharged_by_safety"])
        self.assertEqual(gate_report["boundaries"]["entry_count"], 27)
        self.assertEqual(gate_report["boundaries"]["accounted_count"], 27)
        self.assertEqual(gate_report["boundaries"]["status"], "passed")
        self.assertEqual(len(gate_report["scope"]["unexamined_profiles"]), 6)

        ov = overview(gate_report)
        self.assertEqual(ov["overall_verdict"], "unproved")
        self.assertFalse(ov["unconditional_proved"])
        self.assertFalse(ov["progress"]["discharged_by_safety"])

        self.assertIn("ready=9069", result["markdown_report"])
        self.assertIn("proved=0", result["markdown_report"])
        self.assertIn("ready=9069", result["text_report"])

    def test_negative_partial_subset_proof_against_live_9010_sidecars_fails_closed(self):
        """Passing a 5-target 6-profile proof against live 9,010-sidecar Seastar MUST fail closed."""
        clean_fx = _build_seastar_6profile_fixture(reused=False)
        inc_fx = _build_seastar_6profile_fixture(reused=True)

        result = GATE_INT.run_seastar_coverage_gate(
            REPO_ROOT,
            profile_reports=inc_fx["profile_reports"],
            clean_reference_bundle=clean_fx["replay_bundle"],
            incremental_bundle=inc_fx["replay_bundle"],
            require_all_profiles=True,
            require_clean_equivalence=True,
        )
        self.assertEqual(result["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
        self.assertFalse(result["gate_report"]["scope"]["whole_project_complete"])
        self.assertIn("unchecked-covered-target", _blocker_codes(result))

    def test_complete_6profile_conditional_pass_and_honest_verdict_with_live_boundary_paths(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))
            clean_fx = _build_seastar_6profile_fixture(reused=False)
            inc_fx = _build_seastar_6profile_fixture(reused=True)

            result = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=inc_fx["profile_reports"],
                clean_reference_bundle=clean_fx["replay_bundle"],
                incremental_bundle=inc_fx["replay_bundle"],
                require_all_profiles=True,
                require_clean_equivalence=True,
                validate_boundary_paths=True,
            )

            self.assertEqual(result["exit_code"], GATE_INT.EXIT_PASS, result["text_report"])
            self.assertEqual(result["status"], "passed")
            # Honest verdict: conditional (NEVER unconditional proved while #219 boundaries are active)
            self.assertEqual(result["overall_verdict"], "conditional")
            self.assertFalse(result["unconditional_proved"])

            self.assertEqual(result["annotation_readiness"]["ready"], 5)
            self.assertEqual(result["annotation_readiness"]["pending"], 0)
            self.assertEqual(result["annotation_readiness"]["proved"], 0)

            gate_report = result["gate_report"]
            validate_gate_report(gate_report)
            self.assertTrue(gate_report["scope"]["whole_project_complete"])
            self.assertEqual(gate_report["scope"]["declared_profiles"], list(GATE_INT.DECLARED_PROFILES))
            self.assertEqual(gate_report["scope"]["examined_profiles"], list(GATE_INT.DECLARED_PROFILES))
            self.assertEqual(gate_report["scope"]["unexamined_profiles"], [])
            self.assertEqual(gate_report["scope"]["unobserved_source_files"], [])
            self.assertEqual(gate_report["coverage"]["annotations"]["pending"], 0)
            self.assertEqual(gate_report["boundaries"]["entry_count"], 27)
            self.assertEqual(gate_report["boundaries"]["accounted_count"], 27)
            self.assertEqual(gate_report["boundaries"]["violation_count"], 0)
            self.assertEqual(gate_report["boundaries"]["status"], "passed")
            self.assertEqual(result["boundary_policy_audit"]["status"], "passed")
            self.assertTrue(gate_report["clean_incremental_equivalence"]["checked"])
            self.assertTrue(gate_report["clean_incremental_equivalence"]["all_equivalent"])
            self.assertFalse(gate_report["progress"]["discharged_by_safety"])

            ov = overview(gate_report)
            self.assertEqual(ov["status"], "passed")
            self.assertEqual(ov["overall_verdict"], "conditional")
            self.assertFalse(ov["unconditional_proved"])

            for pid in GATE_INT.DECLARED_PROFILES:
                self.assertIn(pid, result["markdown_report"])
            self.assertIn("27", result["markdown_report"])
            self.assertIn("Seastar Complete-Coverage CI Gate Summary", result["markdown_report"])
            self.assertIn("Complete-coverage CI gate: passed", result["text_report"])

            # Claiming unconditional 'proved' MUST fail closed
            claimed_proved = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=inc_fx["profile_reports"],
                clean_reference_bundle=clean_fx["replay_bundle"],
                incremental_bundle=inc_fx["replay_bundle"],
                claimed_verdict="proved",
                validate_boundary_paths=True,
            )
            self.assertEqual(claimed_proved["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(claimed_proved["status"], "failed")
            self.assertFalse(claimed_proved["unconditional_proved"])
            self.assertIn("illegal-unconditional-proved-claim", _blocker_codes(claimed_proved))

    def test_negative_omitted_live_ready_sidecar_target_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp), extra_unverified_ready_target=True)
            fx = _build_seastar_6profile_fixture(reused=False)

            result = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
                validate_boundary_paths=True,
            )
            self.assertEqual(result["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(result["annotation_readiness"]["ready"], 6)
            self.assertEqual(result["annotation_readiness"]["pending"], 0)
            self.assertIn("unchecked-covered-target", _blocker_codes(result))
            self.assertFalse(result["gate_report"]["scope"]["whole_project_complete"])

    def test_negative_single_pending_sidecar_target_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            fx = _build_seastar_6profile_fixture(reused=False)
            syn_root = _create_synthetic_seastar_repo(
                Path(tmp),
                pending_target_id=fx["target_ids"]["gate_leave"],
            )

            result = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
                validate_boundary_paths=True,
            )
            self.assertEqual(result["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(result["annotation_readiness"]["ready"], 4)
            self.assertEqual(result["annotation_readiness"]["pending"], 1)
            self.assertEqual(result["annotation_readiness"]["proved"], 0)
            self.assertIn("pending-annotations", _blocker_codes(result))
            self.assertFalse(result["gate_report"]["scope"]["whole_project_complete"])

    def test_negative_omitted_profile_partial_matrix_and_allow_partial_profiles_fail_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))
            five_profiles = tuple(p for p in GATE_INT.DECLARED_PROFILES if p != "c++26-release")
            fx = _build_seastar_6profile_fixture(profiles=five_profiles, reused=False)

            # 1. Default require_all_profiles=True with 5 of 6 profiles fails closed
            result = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
                require_all_profiles=True,
            )
            self.assertEqual(result["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(result["status"], "incomplete")
            self.assertIn("c++26-release", result["gate_report"]["scope"]["unexamined_profiles"])
            codes = _blocker_codes(result)
            self.assertIn("unexamined-coverage-profile", codes)
            self.assertIn("unexamined-proof-profile", codes)

            # 2. require_all_profiles=False (--allow-partial-profiles) MUST NEVER claim whole_project_complete or exit 0
            partial_res = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
                require_all_profiles=False,
            )
            self.assertEqual(partial_res["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertFalse(partial_res["gate_report"]["scope"]["whole_project_complete"])
            self.assertIn("c++26-release", partial_res["gate_report"]["scope"]["unexamined_profiles"])

            # 3. Caller-supplied 1-profile profile_matrix omitting the other 5 profiles is rejected
            subset_matrix = {
                "schema_version": 1,
                "kind": "profile-matrix",
                "language": "cpp",
                "profiles": [{"id": "c++23-dev", "required": True}],
                "unexamined_dimensions": list(GATE_INT.DEFAULT_UNEXAMINED_DIMENSIONS),
            }
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "omits required Seastar declared profiles"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=fx["profile_reports"],
                    proof_reports=fx["replay_bundle"],
                    profile_matrix=subset_matrix,
                    require_all_profiles=True,
                )

            # 4. Caller-supplied 6-profile profile_matrix marking c++26-release required=False fails when require_all_profiles=True
            optional_matrix = GATE_INT.build_seastar_profile_matrix(
                required_profiles=set(five_profiles),
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "required=False"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=fx["profile_reports"],
                    proof_reports=fx["replay_bundle"],
                    profile_matrix=optional_matrix,
                    require_all_profiles=True,
                )

            # 5. Caller-supplied kind="annotation-coverage" listing only 1 profile cannot drop the other 5
            one_fx = _build_seastar_6profile_fixture(profiles=("c++23-dev",), reused=False)
            one_cov_manifest = {
                "schema_version": 1,
                "kind": "annotation-coverage",
                "status": "passed",
                "source_revision": "a" * 40,
                "source_dirty": False,
                "declared_profiles": ["c++23-dev"],
                "examined_profiles": ["c++23-dev"],
                "unexamined_profiles": [],
                "profiles": [{
                    "id": "c++23-dev",
                    "status": "inventoried",
                    "function_count": len(one_fx["profile_reports"]["c++23-dev"]["functions"]),
                    "unobserved_source_files": [],
                }],
                "annotation_completeness": "complete-in-inventoried-inputs",
                "counts": {
                    "backlog": 0,
                    "complete": len(one_fx["profile_reports"]["c++23-dev"]["functions"]),
                    "required": 0,
                },
                "whole_library_status": "complete-in-declared-profiles",
                "proof_status": "unproved",
                "functions": one_fx["profile_reports"]["c++23-dev"]["functions"],
                "diagnostics": [],
            }
            narrowed_res = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=one_cov_manifest,
                proof_reports=one_fx["replay_bundle"],
                require_all_profiles=False,
            )
            self.assertEqual(narrowed_res["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertFalse(narrowed_res["gate_report"]["scope"]["whole_project_complete"])
            self.assertEqual(
                set(narrowed_res["gate_report"]["scope"]["unexamined_profiles"]),
                set(GATE_INT.DECLARED_PROFILES) - {"c++23-dev"},
            )

    def test_negative_cross_profile_configuration_self_certification_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))

            # 1. Copying c++23-dev's configuration verbatim into c++26-release MUST fail closed
            copied_cfg_fx = _build_seastar_6profile_fixture(
                reused=False,
                override_profile_configs={
                    "c++26-release": {
                        "profile_id": "c++23-dev",
                        "dialect": "c++23",
                        "mode": "dev",
                        "arch": "x86_64",
                        "os": "linux",
                        "compiler": "clang-22.1.8",
                    }
                },
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "disagrees with declared profile"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=copied_cfg_fx["profile_reports"],
                    proof_reports=copied_cfg_fx["replay_bundle"],
                )

            # 2. Duplicate configuration_fingerprint across two distinct profiles (even without profile_id/dialect/mode keys)
            shared_cfg = {"arch": "x86_64", "os": "linux", "compiler": "clang-22.1.8"}
            dup_fp_fx = _build_seastar_6profile_fixture(
                reused=False,
                override_profile_configs={
                    "c++23-dev": shared_cfg,
                    "c++26-release": shared_cfg,
                },
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "identical configuration_fingerprint"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=dup_fp_fx["profile_reports"],
                    proof_reports=dup_fp_fx["replay_bundle"],
                )

            # 3. Mismatched dialect (c++23 inside c++26-dev) or mismatched mode (dev inside c++23-release)
            bad_dialect_fx = _build_seastar_6profile_fixture(
                reused=False,
                override_profile_configs={
                    "c++26-dev": {
                        "profile_id": "c++26-dev",
                        "dialect": "c++23",
                        "mode": "dev",
                    }
                },
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "expected dialect 'c\\+\\+26'"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=bad_dialect_fx["profile_reports"],
                    proof_reports=bad_dialect_fx["replay_bundle"],
                )

            bad_mode_fx = _build_seastar_6profile_fixture(
                reused=False,
                override_profile_configs={
                    "c++23-release": {
                        "profile_id": "c++23-release",
                        "dialect": "c++23",
                        "mode": "dev",
                    }
                },
            )
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "expected build mode 'release'"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=bad_mode_fx["profile_reports"],
                    proof_reports=bad_mode_fx["replay_bundle"],
                )

    def test_negative_missing_annotation_status_and_non_bool_source_dirty_and_bool_ints_fail_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))
            fx = _build_seastar_6profile_fixture(reused=False)

            # 1. Omitting annotation_status on a function row MUST fail closed (never defaults to "ready")
            missing_ann = copy.deepcopy(fx["profile_reports"])
            del missing_ann["c++23-dev"]["functions"][0]["annotation_status"]
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "requires explicit annotation_status"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=missing_ann,
                    proof_reports=fx["replay_bundle"],
                )

            # 2. Non-boolean source_dirty ("true" or 1) MUST fail closed
            for bad_dirty in ("true", 1):
                bad_dirty_pr = copy.deepcopy(fx["profile_reports"])
                bad_dirty_pr["c++23-dev"]["source_dirty"] = bad_dirty
                with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "source_dirty must be boolean"):
                    GATE_INT.run_seastar_coverage_gate(
                        syn_root,
                        profile_reports=bad_dirty_pr,
                        proof_reports=fx["replay_bundle"],
                    )

            # 3. Boolean-as-integer schema_version=True and function_count=True on annotation-coverage MUST fail closed
            base_cov = {
                "schema_version": 1,
                "kind": "annotation-coverage",
                "status": "passed",
                "source_revision": "a" * 40,
                "source_dirty": False,
                "declared_profiles": list(GATE_INT.DECLARED_PROFILES),
                "examined_profiles": list(GATE_INT.DECLARED_PROFILES),
                "unexamined_profiles": [],
                "profiles": [
                    {
                        "id": pid,
                        "status": "inventoried",
                        "function_count": len(fx["profile_reports"][pid]["functions"]),
                        "unobserved_source_files": [],
                    }
                    for pid in GATE_INT.DECLARED_PROFILES
                ],
                "annotation_completeness": "complete-in-inventoried-inputs",
                "counts": {"backlog": 0, "complete": 36, "required": 0},
                "whole_library_status": "complete-in-declared-profiles",
                "proof_status": "unproved",
                "functions": [
                    fn
                    for pid in GATE_INT.DECLARED_PROFILES
                    for fn in fx["profile_reports"][pid]["functions"]
                ],
                "diagnostics": [],
            }

            bool_schema_cov = copy.deepcopy(base_cov)
            bool_schema_cov["schema_version"] = True
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "schema_version must be an integer"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=bool_schema_cov,
                    proof_reports=fx["replay_bundle"],
                )

            bool_fn_cnt_cov = copy.deepcopy(base_cov)
            bool_fn_cnt_cov["profiles"][0]["function_count"] = True
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "function_count must be an integer"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=bool_fn_cnt_cov,
                    proof_reports=fx["replay_bundle"],
                )

            # 4. Conflicting or malformed source_revision across per-profile profile_reports MUST fail closed
            conflict_rev_pr = copy.deepcopy(fx["profile_reports"])
            conflict_rev_pr["c++23-dev"]["source_revision"] = "b" * 40
            conflict_rev_pr["c++26-release"]["source_revision"] = "a" * 40
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "disagree on source_revision"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=conflict_rev_pr,
                    proof_reports=fx["replay_bundle"],
                )

            for bad_rev in ("", "   ", 12345):
                bad_rev_pr = copy.deepcopy(fx["profile_reports"])
                bad_rev_pr["c++23-dev"]["source_revision"] = bad_rev
                with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "source_revision must be a nonempty string"):
                    GATE_INT.run_seastar_coverage_gate(
                        syn_root,
                        profile_reports=bad_rev_pr,
                        proof_reports=fx["replay_bundle"],
                    )

            conflict_cov = copy.deepcopy(base_cov)
            conflict_cov["profiles"][0]["source_revision"] = "b" * 40
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "disagrees on source_revision"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=conflict_cov,
                    proof_reports=fx["replay_bundle"],
                )

            # 5. Non-dict bundle["source_mappings"] or source_mappings["profiles"] MUST raise SeastarCoverageGateError (not AttributeError)
            bad_sm_bundle = copy.deepcopy(fx["replay_bundle"])
            bad_sm_bundle["source_mappings"] = ["bad"]
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "source_mappings must be an object"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=fx["profile_reports"],
                    proof_reports=bad_sm_bundle,
                )

            bad_profiles_bundle = copy.deepcopy(fx["replay_bundle"])
            bad_profiles_bundle["source_mappings"]["profiles"] = ["bad"]
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "source_mappings.profiles must be an object"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=fx["profile_reports"],
                    proof_reports=bad_profiles_bundle,
                )

            # CLI exit 2 on non-dict source_mappings
            bad_sm_path = Path(tmp) / "bad-sm-bundle.json"
            bad_sm_path.write_text(json.dumps(bad_sm_bundle), encoding="utf-8")
            pr_path = Path(tmp) / "good-pr.json"
            pr_path.write_text(json.dumps(fx["profile_reports"]), encoding="utf-8")
            stderr = io.StringIO()
            with redirect_stderr(stderr):
                rc = GATE_INT.main([
                    "--repo-root", str(syn_root),
                    "--profile-reports", str(pr_path),
                    "--proof-report", str(bad_sm_path),
                ])
            self.assertEqual(rc, GATE_INT.EXIT_TOOL_OR_INTEGRITY_ERROR)
            self.assertIn("source_mappings must be an object", stderr.getvalue())

    def test_negative_unobserved_source_file_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))
            fx = _build_seastar_6profile_fixture(
                reused=False,
                unobserved_files_by_profile={"c++23-release": ["src/core/unobserved_new_module.cc"]},
            )

            result = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
            )
            self.assertEqual(result["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(result["status"], "incomplete")
            self.assertIn("unobserved-source-file", _blocker_codes(result))
            self.assertEqual(
                result["gate_report"]["scope"]["unobserved_source_files"],
                [{"profile_id": "c++23-release", "file": "src/core/unobserved_new_module.cc"}],
            )

            # Omitting unobserved_source_files entirely must also fail closed
            omitted_fx = _build_seastar_6profile_fixture(reused=False)
            del omitted_fx["profile_reports"]["c++23-release"]["unobserved_source_files"]
            res_unrecorded = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=omitted_fx["profile_reports"],
                proof_reports=omitted_fx["replay_bundle"],
            )
            self.assertEqual(res_unrecorded["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertIn("unobserved-source-files-unrecorded", _blocker_codes(res_unrecorded))

    def test_negative_dropped_or_weakened_boundary_entries_fail_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))
            live_registry, _ = GATE_INT.load_seastar_boundary_registry(syn_root, validate_paths=True)
            fx = _build_seastar_6profile_fixture(reused=False)

            # 1. Drop ffi/openssl (src/core/crypto_openssl.cc) from boundary_report
            dropped_openssl = GATE_INT.build_seastar_compliant_boundary_report(live_registry)
            dropped_openssl["boundaries"] = [
                b for b in dropped_openssl["boundaries"] if b["id"] != "ffi/openssl"
            ]
            res_drop_ssl = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
                boundary_report=dropped_openssl,
            )
            self.assertEqual(res_drop_ssl["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(res_drop_ssl["status"], "failed")
            self.assertIn("dropped-boundary", _blocker_codes(res_drop_ssl))
            self.assertTrue(
                any(b.get("boundary_id") == "ffi/openssl" for b in res_drop_ssl["gate_report"]["blockers"])
            )

            # 2. Drop ffi/liburing (io_uring) from boundary_report
            dropped_uring = GATE_INT.build_seastar_compliant_boundary_report(live_registry)
            dropped_uring["boundaries"] = [
                b for b in dropped_uring["boundaries"] if b["id"] != "ffi/liburing"
            ]
            res_drop_uring = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
                boundary_report=dropped_uring,
            )
            self.assertEqual(res_drop_uring["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertIn("dropped-boundary", _blocker_codes(res_drop_uring))
            self.assertTrue(
                any(b.get("boundary_id") == "ffi/liburing" for b in res_drop_uring["gate_report"]["blockers"])
            )

            # 3. Weaken ffi/liburing required assumption (advisory / weakened=True)
            weakened_uring = GATE_INT.build_seastar_compliant_boundary_report(live_registry)
            for item in weakened_uring["boundaries"]:
                if item["id"] == "ffi/liburing":
                    item["assumptions"][0]["strength"] = "advisory"
                    item["assumptions"][0]["weakened"] = True
            res_weak = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
                boundary_report=weakened_uring,
            )
            self.assertEqual(res_weak["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(res_weak["status"], "failed")
            self.assertIn("weakened-boundary", _blocker_codes(res_weak))

            # 4. Drop ffi/liburing from boundary_registry itself
            reg_missing_uring = copy.deepcopy(live_registry)
            reg_missing_uring["entries"] = [
                e for e in reg_missing_uring["entries"] if e["id"] != "ffi/liburing"
            ]
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "ffi/liburing"):
                GATE_INT.run_seastar_coverage_gate(
                    syn_root,
                    profile_reports=fx["profile_reports"],
                    proof_reports=fx["replay_bundle"],
                    boundary_registry=reg_missing_uring,
                )

    def test_negative_promoted_boundary_target_to_proved_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))
            live_registry, _ = GATE_INT.load_seastar_boundary_registry(syn_root, validate_paths=True)
            base_fx = _build_seastar_6profile_fixture(reused=False)
            openssl_tid = base_fx["target_ids"]["openssl"]
            uring_tid = base_fx["target_ids"]["uring"]

            # 1. Promote crypto_openssl.cc target to unconditional 'proved' in replay bundle
            fx_ssl = _build_seastar_6profile_fixture(
                reused=False,
                override_outcomes={("c++23-dev", openssl_tid): "proved"},
                override_assumptions={("c++23-dev", openssl_tid): []},
            )
            res_ssl = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx_ssl["profile_reports"],
                proof_reports=fx_ssl["replay_bundle"],
            )
            self.assertEqual(res_ssl["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(res_ssl["status"], "failed")
            self.assertIn("promoted-boundary-verdict", _blocker_codes(res_ssl))

            # 2. Promote io_uring target to unconditional 'proved' in replay bundle
            fx_uring = _build_seastar_6profile_fixture(
                reused=False,
                override_outcomes={("c++26-dev", uring_tid): "proved"},
                override_assumptions={("c++26-dev", uring_tid): []},
            )
            res_uring = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx_uring["profile_reports"],
                proof_reports=fx_uring["replay_bundle"],
            )
            self.assertEqual(res_uring["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(res_uring["status"], "failed")
            self.assertIn("promoted-boundary-verdict", _blocker_codes(res_uring))

            # 3. Promote ffi/openssl boundary verdict to 'proved' in boundary_report
            promoted_report = GATE_INT.build_seastar_compliant_boundary_report(live_registry)
            for item in promoted_report["boundaries"]:
                if item["id"] == "ffi/openssl":
                    item["verdict"] = "proved"
            res_brep = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=base_fx["profile_reports"],
                proof_reports=base_fx["replay_bundle"],
                boundary_report=promoted_report,
            )
            self.assertEqual(res_brep["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertIn("promoted-boundary-verdict", _blocker_codes(res_brep))

    def test_negative_progress_discharged_by_safety_true_fails_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))
            live_registry, _ = GATE_INT.load_seastar_boundary_registry(syn_root, validate_paths=True)
            fx = _build_seastar_6profile_fixture(reused=False)

            # 1. boundary_report claims progress.discharged_by_safety = True
            bad_brep = GATE_INT.build_seastar_compliant_boundary_report(live_registry)
            bad_brep["progress"]["discharged_by_safety"] = True
            res_brep = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=fx["replay_bundle"],
                boundary_report=bad_brep,
            )
            self.assertEqual(res_brep["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(res_brep["status"], "failed")
            self.assertIn("progress-discharged-by-safety", _blocker_codes(res_brep))

            # 2. Re-signed replay bundle claims progress.discharged_by_safety = True
            bad_bundle = copy.deepcopy(fx["replay_bundle"])
            bad_bundle["progress"]["discharged_by_safety"] = True
            body = {k: v for k, v in bad_bundle.items() if k != "bundle_sha256"}
            bad_bundle["bundle_sha256"] = canonical_digest(body)

            res_bundle = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=fx["profile_reports"],
                proof_reports=bad_bundle,
            )
            self.assertEqual(res_bundle["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertEqual(res_bundle["status"], "failed")
            self.assertIn("progress-discharged-by-safety", _blocker_codes(res_bundle))

    def test_negative_tampered_stale_forged_and_disagreeing_bundles_fail_closed(self):
        with tempfile.TemporaryDirectory() as tmp:
            syn_root = _create_synthetic_seastar_repo(Path(tmp))
            clean_fx = _build_seastar_6profile_fixture(reused=False)
            inc_fx = _build_seastar_6profile_fixture(reused=True)
            gate_tid = clean_fx["target_ids"]["gate_try_enter"]

            # 1. Tampered replay bundle (broken bundle_sha256 -> exit 2 tool-error)
            tampered = copy.deepcopy(clean_fx["replay_bundle"])
            tampered["verdicts"][f"c++23-dev={gate_tid}"]["outcome"] = "violated"
            res_tampered = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=clean_fx["profile_reports"],
                proof_reports=tampered,
            )
            self.assertEqual(res_tampered["exit_code"], GATE_INT.EXIT_TOOL_OR_INTEGRITY_ERROR)
            self.assertEqual(res_tampered["overall_verdict"], "tool-error")
            self.assertIn("tampered-replay-bundle", _blocker_codes(res_tampered))

            # 2. Stale replay bundle (coverage source_fingerprint drifted from bundle)
            stale_fx = _build_seastar_6profile_fixture(
                reused=False,
                drift_coverage_source_fp=("c++23-dev", gate_tid),
            )
            res_stale = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=stale_fx["profile_reports"],
                proof_reports=stale_fx["replay_bundle"],
            )
            self.assertEqual(res_stale["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertIn("stale-proof-evidence", _blocker_codes(res_stale))

            # 3. Clean-vs-incremental disagreeing replay bundles
            disagree_inc = _build_seastar_6profile_fixture(
                reused=True,
                override_outcomes={("c++23-debug", gate_tid): "unproved"},
            )
            res_disagree = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=disagree_inc["profile_reports"],
                clean_reference_bundle=clean_fx["replay_bundle"],
                incremental_bundle=disagree_inc["replay_bundle"],
                require_clean_equivalence=True,
            )
            self.assertEqual(res_disagree["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertFalse(res_disagree["gate_report"]["clean_incremental_equivalence"]["all_equivalent"])
            self.assertIn("clean-incremental-disagreement", _blocker_codes(res_disagree))

            # 4. Forged "clean" reference bundle that actually used incremental reuse
            res_forged_clean = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=inc_fx["profile_reports"],
                clean_reference_bundle=inc_fx["replay_bundle"],
                incremental_bundle=inc_fx["replay_bundle"],
                require_clean_equivalence=True,
            )
            self.assertEqual(res_forged_clean["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertIn("non-clean-reference-bundle", _blocker_codes(res_forged_clean))

            # 5. Unreplayed raw verification report without replay bundle
            res_unreplayed = GATE_INT.run_seastar_coverage_gate(
                syn_root,
                profile_reports=clean_fx["profile_reports"],
                proof_reports=clean_fx["verification_report"],
            )
            self.assertEqual(res_unreplayed["exit_code"], GATE_INT.EXIT_POLICY_FAILURE)
            self.assertIn("unreplayed-proof", _blocker_codes(res_unreplayed))

    def test_negative_symlinked_sidecar_registry_and_parent_dir_fail_closed_in_gate_and_cli(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            real_sidecar = root / "external.contracts.hpp"
            real_sidecar.write_text("//@ target f()\n//@ status ready\nvoid f();\n", encoding="utf-8")
            hdr = root / "include/seastar/core/gate.hh"
            hdr.parent.mkdir(parents=True, exist_ok=True)
            hdr.write_text("// header\n", encoding="utf-8")
            (root / "include/seastar/core/gate.hh.contracts.hpp").symlink_to(real_sidecar)

            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "symlink"):
                GATE_INT.run_seastar_coverage_gate(
                    root,
                    boundary_registry=REPO_ROOT / GATE_INT.DEFAULT_BOUNDARY_REGISTRY_REL,
                    validate_boundary_paths=False,
                )

            stderr = io.StringIO()
            with redirect_stderr(stderr):
                rc = GATE_INT.main(["--repo-root", str(root)])
            self.assertEqual(rc, GATE_INT.EXIT_TOOL_OR_INTEGRITY_ERROR)
            self.assertIn("symlink", stderr.getvalue())

        with tempfile.TemporaryDirectory() as tmp:
            tdir = Path(tmp)
            link_reg = tdir / "symlinked-boundaries.json"
            link_reg.symlink_to(REPO_ROOT / GATE_INT.DEFAULT_BOUNDARY_REGISTRY_REL)
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "symlink"):
                GATE_INT.run_seastar_coverage_gate(REPO_ROOT, boundary_registry=link_reg)

            stderr = io.StringIO()
            with redirect_stderr(stderr):
                rc = GATE_INT.main([
                    "--repo-root", str(REPO_ROOT),
                    "--boundary-registry", str(link_reg),
                ])
            self.assertEqual(rc, GATE_INT.EXIT_TOOL_OR_INTEGRITY_ERROR)
            self.assertIn("symlink", stderr.getvalue())

            # Symlinked ancestor directory for external profile_reports input
            real_dir = tdir / "real_inputs"
            real_dir.mkdir()
            (real_dir / "pr.json").write_text("{}", encoding="utf-8")
            link_dir = tdir / "linked_inputs"
            link_dir.symlink_to(real_dir)
            with self.assertRaisesRegex(GATE_INT.SeastarCoverageGateError, "symlink"):
                GATE_INT.run_seastar_coverage_gate(
                    REPO_ROOT,
                    profile_reports=link_dir / "pr.json",
                )

    def test_cli_exit_codes_and_atomic_consolidated_outputs(self):
        clean_fx = _build_seastar_6profile_fixture(reused=False)
        inc_fx = _build_seastar_6profile_fixture(reused=True)

        with tempfile.TemporaryDirectory() as tmp:
            tdir = Path(tmp)
            syn_root = _create_synthetic_seastar_repo(tdir / "syn-repo")
            pr_path = tdir / "profile-reports.json"
            clean_path = tdir / "clean-bundle.json"
            inc_path = tdir / "inc-bundle.json"
            tampered_path = tdir / "tampered-bundle.json"

            pr_path.write_text(json.dumps(inc_fx["profile_reports"]), encoding="utf-8")
            clean_path.write_text(json.dumps(clean_fx["replay_bundle"]), encoding="utf-8")
            inc_path.write_text(json.dumps(inc_fx["replay_bundle"]), encoding="utf-8")

            tampered = copy.deepcopy(clean_fx["replay_bundle"])
            tampered["report_status"] = "proved"
            tampered_path.write_text(json.dumps(tampered), encoding="utf-8")

            out_json = tdir / "gate-report.json"
            out_md = tdir / "gate-report.md"
            out_txt = tdir / "gate-report.txt"

            # Exit 0: complete 6-profile conditional pass with atomic consolidated outputs
            stdout = io.StringIO()
            with redirect_stdout(stdout):
                rc0 = GATE_INT.main([
                    "--repo-root", str(syn_root),
                    "--profile-reports", str(pr_path),
                    "--clean-reference-bundle", str(clean_path),
                    "--incremental-bundle", str(inc_path),
                    "--require-clean-equivalence",
                    "--output-json", str(out_json),
                    "--output-markdown", str(out_md),
                    "--output-text", str(out_txt),
                    "--format", "text",
                ])
            self.assertEqual(rc0, GATE_INT.EXIT_PASS)
            self.assertTrue(out_json.is_file())
            self.assertTrue(out_md.is_file())
            self.assertTrue(out_txt.is_file())
            parsed_json = json.loads(out_json.read_text(encoding="utf-8"))
            self.assertEqual(parsed_json["overall_verdict"], "conditional")
            self.assertFalse(parsed_json["unconditional_proved"])
            self.assertEqual(parsed_json["annotation_readiness"]["ready"], 5)
            self.assertIn("Seastar Complete-Coverage CI Gate Summary", out_md.read_text(encoding="utf-8"))

            # Exit 1: live unproved repo without proofs
            stdout1 = io.StringIO()
            with redirect_stdout(stdout1):
                rc1 = GATE_INT.main(["--repo-root", str(REPO_ROOT), "--format", "json"])
            self.assertEqual(rc1, GATE_INT.EXIT_POLICY_FAILURE)
            parsed1 = json.loads(stdout1.getvalue())
            self.assertEqual(parsed1["overall_verdict"], "unproved")
            self.assertFalse(parsed1["unconditional_proved"])

            # Exit 1: --allow-partial-profiles on 5-profile run STILL exits 1 (never exits 0 or claims whole_project_complete)
            five_fx = _build_seastar_6profile_fixture(
                profiles=tuple(p for p in GATE_INT.DECLARED_PROFILES if p != "c++26-release"),
                reused=False,
            )
            five_pr = tdir / "five-pr.json"
            five_bundle = tdir / "five-bundle.json"
            five_pr.write_text(json.dumps(five_fx["profile_reports"]), encoding="utf-8")
            five_bundle.write_text(json.dumps(five_fx["replay_bundle"]), encoding="utf-8")
            stdout_part = io.StringIO()
            with redirect_stdout(stdout_part):
                rc_part = GATE_INT.main([
                    "--repo-root", str(syn_root),
                    "--profile-reports", str(five_pr),
                    "--proof-report", str(five_bundle),
                    "--allow-partial-profiles",
                    "--format", "json",
                ])
            self.assertEqual(rc_part, GATE_INT.EXIT_POLICY_FAILURE)
            parsed_part = json.loads(stdout_part.getvalue())
            self.assertFalse(parsed_part["gate_report"]["scope"]["whole_project_complete"])
            self.assertIn("c++26-release", parsed_part["gate_report"]["scope"]["unexamined_profiles"])

            # Exit 2: tampered replay bundle
            stdout2 = io.StringIO()
            with redirect_stdout(stdout2):
                rc2 = GATE_INT.main([
                    "--repo-root", str(syn_root),
                    "--profile-reports", str(pr_path),
                    "--proof-report", str(tampered_path),
                ])
            self.assertEqual(rc2, GATE_INT.EXIT_TOOL_OR_INTEGRITY_ERROR)

            # Exit 2: symlinked report output leaf AND symlinked output ancestor directory refused fail-closed
            real_out = tdir / "real-out.json"
            real_out.write_text("{}", encoding="utf-8")
            link_out = tdir / "link-out.json"
            link_out.symlink_to(real_out)
            stderr3 = io.StringIO()
            with redirect_stderr(stderr3):
                rc3 = GATE_INT.main([
                    "--repo-root", str(syn_root),
                    "--profile-reports", str(pr_path),
                    "--clean-reference-bundle", str(clean_path),
                    "--incremental-bundle", str(inc_path),
                    "--require-clean-equivalence",
                    "--output-json", str(link_out),
                ])
            self.assertEqual(rc3, GATE_INT.EXIT_TOOL_OR_INTEGRITY_ERROR)
            self.assertIn("symlink", stderr3.getvalue())

            real_out_dir = tdir / "real_out_dir"
            real_out_dir.mkdir()
            link_out_dir = tdir / "link_out_dir"
            link_out_dir.symlink_to(real_out_dir)
            stderr4 = io.StringIO()
            with redirect_stderr(stderr4):
                rc4 = GATE_INT.main([
                    "--repo-root", str(syn_root),
                    "--profile-reports", str(pr_path),
                    "--clean-reference-bundle", str(clean_path),
                    "--incremental-bundle", str(inc_path),
                    "--require-clean-equivalence",
                    "--output-json", str(link_out_dir / "nested-out.json"),
                ])
            self.assertEqual(rc4, GATE_INT.EXIT_TOOL_OR_INTEGRITY_ERROR)
            self.assertIn("symlink", stderr4.getvalue())

    def test_disjoint_profile_scoped_sidecar_blocks_accepted_and_overlapping_rejected(self):
        """#229 disjoint profile-scoped sidecar blocks are accepted; overlapping bindings fail closed."""
        tid = "clang:" + _hex64("seastar::gate::assert_not_held_when_moved")
        rel_src = "include/seastar/core/gate.hh"

        def _write_variant_repo(root: Path, *, overlap: bool) -> None:
            (root / "include/seastar/core").mkdir(parents=True, exist_ok=True)
            (root / "src").mkdir(parents=True, exist_ok=True)
            (root / rel_src).write_text("// synthetic gate header\n", encoding="utf-8")
            p_non_debug = {
                pid: {"source_fingerprint": _hex64(f"nd-src:{pid}"), "dependency_fingerprint": _hex64(f"nd-dep:{pid}")}
                for pid in ("c++23-dev", "c++23-release", "c++26-dev", "c++26-release")
            }
            p_debug = {
                pid: {"source_fingerprint": _hex64(f"dbg-src:{pid}"), "dependency_fingerprint": _hex64(f"dbg-dep:{pid}")}
                for pid in (("c++23-debug", "c++26-debug") + (("c++23-dev",) if overlap else ()))
            }
            bind1 = {"id": tid, "owner": {"file": rel_src, "line": 83}, "profiles": p_non_debug}
            bind2 = {"id": tid, "owner": {"file": rel_src, "line": 326}, "profiles": p_debug}
            sidecar_text = "\n".join([
                "#pragma once",
                "namespace cpp_contract_sidecars {",
                "//@ target seastar::gate::assert_not_held_when_moved() const noexcept",
                f"//@ bind {json.dumps(bind1, sort_keys=True)}",
                "//@ status ready",
                "void gate_assert_non_debug();",
                "",
                "//@ target seastar::gate::assert_not_held_when_moved() const noexcept",
                f"//@ bind {json.dumps(bind2, sort_keys=True)}",
                "//@ status ready",
                "void gate_assert_debug();",
                "}",
                "",
            ])
            (root / (rel_src + ".contracts.hpp")).write_text(sidecar_text, encoding="utf-8")

        with tempfile.TemporaryDirectory() as tmp:
            disjoint_root = Path(tmp) / "disjoint"
            _write_variant_repo(disjoint_root, overlap=False)
            inv = GATE_INT.collect_seastar_sidecar_inventory(disjoint_root)
            self.assertEqual(inv["total_targets"], 2)
            self.assertEqual(inv["ready"], 2)
            self.assertEqual(inv["pending"], 0)
            profiles_per_block = [set(t["profile_fingerprints"]) for t in inv["targets"]]
            self.assertEqual(
                profiles_per_block,
                [
                    {"c++23-dev", "c++23-release", "c++26-dev", "c++26-release"},
                    {"c++23-debug", "c++26-debug"},
                ],
            )
            manifest = GATE_INT._build_coverage_manifest_from_inputs(
                sidecar_inventory=inv,
                profile_reports=None,
                backlog_summary={
                    "source_revision": "a" * 40,
                    "source_dirty": False,
                    "examined_profiles": list(GATE_INT.DECLARED_PROFILES),
                    "unobserved_by_profile": {pid: [] for pid in GATE_INT.DECLARED_PROFILES},
                },
                declared_profiles=GATE_INT.DECLARED_PROFILES,
                default_revision="a" * 40,
                repo_root=disjoint_root,
            )
            self.assertEqual([p["function_count"] for p in manifest["profiles"]], [1] * 6)
            by_pid = {fn["profile_id"]: fn for fn in manifest["functions"]}
            self.assertEqual(set(by_pid), set(GATE_INT.DECLARED_PROFILES))
            for pid, fn in by_pid.items():
                expected_line = 326 if pid.endswith("-debug") else 83
                self.assertEqual(fn["source"]["line"], expected_line)

            # Also verify profile_reports with raw_fns=None filters per-profile variants and fingerprints
            manifest_pr = GATE_INT._build_coverage_manifest_from_inputs(
                sidecar_inventory=inv,
                profile_reports={
                    pid: {"status": "inventoried", "unobserved_source_files": []}
                    for pid in GATE_INT.DECLARED_PROFILES
                },
                backlog_summary=None,
                declared_profiles=GATE_INT.DECLARED_PROFILES,
                default_revision="a" * 40,
                repo_root=disjoint_root,
            )
            self.assertEqual([p["function_count"] for p in manifest_pr["profiles"]], [1] * 6)
            self.assertEqual(len(manifest_pr["functions"]), 6)
            by_pid_pr = {fn["profile_id"]: fn for fn in manifest_pr["functions"]}
            self.assertEqual(set(by_pid_pr), set(GATE_INT.DECLARED_PROFILES))
            for pid, fn in by_pid_pr.items():
                is_dbg = pid.endswith("-debug")
                self.assertEqual(fn["source"]["line"], 326 if is_dbg else 83)
                prefix = "dbg" if is_dbg else "nd"
                self.assertEqual(fn["source_fingerprint"], _hex64(f"{prefix}-src:{pid}"))
                self.assertEqual(fn["dependency_fingerprint"], _hex64(f"{prefix}-dep:{pid}"))

            overlap_root = Path(tmp) / "overlap"
            _write_variant_repo(overlap_root, overlap=True)
            with self.assertRaisesRegex(
                GATE_INT.SeastarCoverageGateError,
                r"overlapping duplicate binding",
            ):
                GATE_INT.collect_seastar_sidecar_inventory(overlap_root)


if __name__ == "__main__":
    unittest.main()
