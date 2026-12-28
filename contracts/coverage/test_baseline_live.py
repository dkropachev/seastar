"""Live repository validation of tracked 6-profile initial-backlog.json, contexts.json, and workflows."""

import copy
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[2]


def _discover_toolkit():
    explicit = os.environ.get("CPP_CONTRACTS_TOOLKIT")
    if explicit:
        return Path(explicit)
    for entry in os.environ.get("PYTHONPATH", "").split(os.pathsep):
        if not entry:
            continue
        candidate = Path(entry)
        if (
            (candidate / "cpp_contracts/__init__.py").is_file()
            and (candidate / "environment/toolchain.lock.json").is_file()
        ):
            return candidate
    return Path("/toolkit")


TOOLKIT = _discover_toolkit()

CI_SPEC = importlib.util.spec_from_file_location("ci_check_live", ROOT / "contracts/ci/check.py")
CI_CHECK = importlib.util.module_from_spec(CI_SPEC)
CI_SPEC.loader.exec_module(CI_CHECK)

ALL_PROFILES = [
    "c++23-dev",
    "c++23-debug",
    "c++23-release",
    "c++26-dev",
    "c++26-debug",
    "c++26-release",
]
EXPECTED_PROFILE_COUNTS = {
    "c++23-dev": 9010,
    "c++23-debug": 8852,
    "c++23-release": 9006,
    "c++26-dev": 9010,
    "c++26-debug": 8852,
    "c++26-release": 9006,
}
PREVIOUSLY_UNOBSERVED_HEADERS = (
    "include/seastar/core/when_any.hh",
    "include/seastar/coroutine/maybe_yield.hh",
    "include/seastar/coroutine/parallel_for_each.hh",
    "include/seastar/coroutine/try_future.hh",
    "include/seastar/util/memory-data-sink.hh",
)


def file_sha256(path):
    hasher = hashlib.sha256()
    with path.open("rb") as handle:
        for chunk in iter(lambda: handle.read(1024 * 1024), b""):
            hasher.update(chunk)
    return hasher.hexdigest()


class LiveBaselineAndContextsTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.backlog_path = ROOT / CI_CHECK.BASELINE
        cls.contexts_path = ROOT / CI_CHECK.CONTEXTS
        cls.baseline = json.loads(cls.backlog_path.read_text(encoding="utf-8"))
        cls.contexts = json.loads(cls.contexts_path.read_text(encoding="utf-8"))

    def test_initial_backlog_schema_fingerprint_and_six_profile_accounting(self):
        b = self.baseline
        self.assertEqual(b["schema_version"], 1)
        self.assertEqual(b["kind"], "annotation-baseline")
        self.assertIs(b["source_dirty"], False)
        expected_fp = CI_CHECK.digest({k: v for k, v in b.items() if k != "baseline_fingerprint"})
        self.assertEqual(b["baseline_fingerprint"], expected_fp)

        self.assertEqual(b["declared_profiles"], ALL_PROFILES)
        self.assertEqual(b["examined_profiles"], ALL_PROFILES)
        self.assertEqual(b["unexamined_profiles"], [])
        self.assertEqual(CI_CHECK.selected_profiles(b), ALL_PROFILES)

        # Every declared Linux x86-64 profile is inventoried with zero unobserved source files.
        by_id = {p["id"]: p for p in b["profiles"]}
        self.assertEqual(set(by_id), set(ALL_PROFILES))
        for pid in ALL_PROFILES:
            prof = by_id[pid]
            self.assertEqual(prof["status"], "inventoried", pid)
            self.assertEqual(prof["unobserved_source_files"], [], pid)
            self.assertEqual(prof["function_count"], EXPECTED_PROFILE_COUNTS[pid], pid)
            self.assertIsNotNone(prof["input_fingerprint"], pid)

        # Unexamined optional dimensions (DPDK, other optional configurations) remain explicitly reported.
        scope_text = b["profile_definitions"]["scope"]
        self.assertIn("DPDK disabled", scope_text)
        self.assertIn("unexamined", scope_text)

        # Synchronization ancestor and source_revision ancestry in actual Git history.
        sync_rev = b["synchronization"]["revision"]
        src_rev = b["source_revision"]
        self.assertEqual(sync_rev, "ae7e346cdbf94d3419bd960a61cb07619673160f")
        for ancestor, descendant in ((sync_rev, src_rev), (src_rev, "HEAD")):
            subprocess.run(
                ["git", "-c", "safe.directory=" + str(ROOT), "-C", str(ROOT),
                 "merge-base", "--is-ancestor", ancestor, descendant],
                check=True,
                timeout=30,
            )

    def test_every_inventoried_function_has_valid_classification_ready_status_and_sidecar(self):
        functions = self.baseline["functions"]
        self.assertEqual(len(functions), sum(EXPECTED_PROFILE_COUNTS.values()))
        valid_classes = {"definition", "declaration-only", "defaulted", "deleted"}
        seen_files = set()
        ready_names = set()
        pending_entries = []
        per_profile_counts = {}
        for entry in functions:
            self.assertIn(entry["classification"], valid_classes)
            self.assertIn(entry["annotation_status"], {"ready", "pending"})
            pid = entry["profile_id"]
            per_profile_counts[pid] = per_profile_counts.get(pid, 0) + 1
            src_file = entry["source"]["file"]
            if src_file not in seen_files:
                sidecar = ROOT / (src_file + ".contracts.hpp")
                self.assertTrue(sidecar.is_file() and not sidecar.is_symlink(), f"missing sidecar for {src_file}")
                seen_files.add(src_file)
            if entry["annotation_status"] == "ready":
                ready_names.add(entry["name"])
            else:
                pending_entries.append((pid, entry["name"]))

        self.assertEqual(per_profile_counts, EXPECTED_PROFILE_COUNTS)
        self.assertEqual(pending_entries, [])
        self.assertEqual(len(seen_files), 310)
        for header in PREVIOUSLY_UNOBSERVED_HEADERS:
            self.assertIn(header, seen_files)
        self.assertIn("include/seastar/core/shared_ptr_debug_helper.hh", seen_files)
        self.assertIn("include/seastar/util/memory_diagnostics.hh", seen_files)

        # Core reviewed ready contracts remain accounted for.
        self.assertTrue(
            {
                "seastar::gate::try_enter",
                "seastar::gate::leave",
                "seastar::gate::close",
                "seastar::gate::get_count",
                "seastar::gate::is_closed",
                "seastar::max_scheduling_groups",
            } <= ready_names
        )

    def test_contexts_json_binds_all_six_profiles_recipes_configs_and_178_headers(self):
        c = self.contexts
        b = self.baseline
        self.assertEqual(c["schema_version"], 1)
        self.assertEqual(c["kind"], "annotation-ci-contexts")
        self.assertEqual(c["baseline_fingerprint"], b["baseline_fingerprint"])
        self.assertEqual(c["source_revision"], b["source_revision"])
        self.assertEqual(c["toolkit_revision"], CI_CHECK.TOOLKIT)
        self.assertEqual(
            c["profile_definitions_fingerprint"],
            CI_CHECK.digest(b["profile_definitions"]),
        )
        lock = TOOLKIT / "environment/toolchain.lock.json"
        if lock.is_file():
            self.assertEqual(c["toolchain_lock_sha256"], file_sha256(lock))

        self.assertEqual(set(c["recipe_files"]), set(CI_CHECK.RECIPES))
        for name, expected_hash in c["recipe_files"].items():
            self.assertEqual(file_sha256(ROOT / name), expected_hash, name)

        required_configs = {
            "CMakeLists.txt",
            "configure.py",
            "cooking_recipe.cmake",
            "cmake/CheckHeaders.cmake",
        }
        self.assertTrue(required_configs <= set(c["configuration_files"]))
        for name, expected_hash in c["configuration_files"].items():
            self.assertEqual(file_sha256(ROOT / name), expected_hash, name)

        self.assertEqual(set(c["profiles"]), set(ALL_PROFILES))
        for pid in ALL_PROFILES:
            prof = c["profiles"][pid]
            self.assertEqual(len(prof["selected_contexts"]), 277, pid)
            self.assertEqual(len(prof["headers"]), 178, pid)
            for header in PREVIOUSLY_UNOBSERVED_HEADERS:
                self.assertIn(header, prof["headers"], f"{pid} missing {header}")
            for header, expected_hash in prof["headers"].items():
                path = ROOT / header
                self.assertTrue(path.is_file() and not path.is_symlink(), header)
                self.assertEqual(file_sha256(path), expected_hash, header)

    def test_live_prepare_roundtrip_and_negative_matrix_against_real_six_profile_baseline(self):
        """Exercise contracts/ci/check.py prepare with the actual tracked 6-profile baseline and contexts."""
        if not (TOOLKIT / "environment/toolchain.lock.json").is_file():
            self.skipTest("CPP_CONTRACTS_TOOLKIT not available")

        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp) / "seastar"
            subprocess.run(
                ["git", "clone", "--quiet", "--shared", "--no-checkout", str(ROOT), str(repo)],
                check=True,
                timeout=60,
            )
            head_sha = subprocess.check_output(
                ["git", "-c", "safe.directory=" + str(ROOT), "-C", str(ROOT), "rev-parse", "HEAD"],
                text=True,
            ).strip()
            git = lambda *args: subprocess.check_output(
                [
                    "git",
                    "-c", "commit.gpgsign=false",
                    "-c", "user.name=Live CI check",
                    "-c", "user.email=ci@example.invalid",
                    "-C", str(repo),
                    *args,
                ],
                text=True,
                stderr=subprocess.STDOUT,
            ).strip()
            git("checkout", "-q", "-B", "experiments/cpp-contracts", head_sha)
            # Commit current working-tree baseline and contexts if not yet committed on HEAD.
            for rel in (CI_CHECK.BASELINE, CI_CHECK.CONTEXTS):
                src_bytes = (ROOT / rel).read_bytes()
                dst = repo / rel
                if dst.read_bytes() != src_bytes:
                    dst.write_bytes(src_bytes)
            if git("status", "--porcelain"):
                git("add", CI_CHECK.BASELINE, CI_CHECK.CONTEXTS)
                git("commit", "-qm", "Stage live 6-profile baseline and contexts")
            base = git("rev-parse", "HEAD")

            # Create a synthetic PR attempting to reset baseline + modifying CMakeLists.txt.
            git("checkout", "-q", "-b", "pr-head")
            (repo / CI_CHECK.BASELINE).write_text('{"kind": "attempted-head-reset"}\n')
            (repo / "CMakeLists.txt").write_text((repo / "CMakeLists.txt").read_text() + "# pr edit\n")
            git("add", CI_CHECK.BASELINE, "CMakeLists.txt")
            git("commit", "-qm", "PR head edit")
            head = git("rev-parse", "HEAD")

            git("checkout", "-q", "experiments/cpp-contracts")
            git("merge", "--no-ff", "-qm", "Merge PR into experiments/cpp-contracts", head)

            event = {
                "repository": {"full_name": "dkropachev/seastar"},
                "pull_request": {
                    "base": {
                        "sha": base,
                        "ref": "experiments/cpp-contracts",
                        "repo": {"full_name": "dkropachev/seastar"},
                    },
                    "head": {"sha": head},
                },
            }
            output = repo / "build/live-prepare"
            output.mkdir(parents=True)
            plan = CI_CHECK.prepare(repo, TOOLKIT, event, output)
            self.assertEqual(plan["status"], "prepared")
            self.assertEqual(plan["proof_status"], "unproved")
            self.assertEqual(plan["base_revision"], base)
            self.assertEqual(plan["selected_profiles"], ALL_PROFILES)
            self.assertEqual(plan["unexamined_profiles"], [])
            self.assertEqual(plan["changed_configuration_files"], ["CMakeLists.txt"])
            self.assertEqual(
                plan["context_audit"]["baseline_fingerprint"],
                self.baseline["baseline_fingerprint"],
            )

            # Negative control: dropping any previously unobserved header context must fail closed.
            for pid in ("c++23-dev", "c++26-debug"):
                prev_profile = self.contexts["profiles"][pid]
                dropped_headers = dict(prev_profile["headers"])
                dropped_headers.pop("include/seastar/core/when_any.hh")
                with self.assertRaises(CI_CHECK.GateError):
                    CI_CHECK.assess_contexts(
                        prev_profile,
                        copy.deepcopy(prev_profile["selected_contexts"]),
                        dropped_headers,
                    )

    def test_contracts_tests_workflow_security_and_shell_syntax(self):
        workflow = ROOT / ".github/workflows/contracts-tests.yml"
        self.assertTrue(workflow.is_file())
        text = workflow.read_text(encoding="utf-8")
        for required in (
            CI_CHECK.TOOLKIT,
            "contents: read",
            "persist-credentials: false",
            'PYTHONDONTWRITEBYTECODE: "1"',
            "github.repository == 'dkropachev/seastar'",
            "python3 source/contracts/run_tests.py --toolkit toolkit",
        ):
            self.assertIn(required, text)
        for forbidden in ("pull_request_target", "secrets.", "docker.sock"):
            self.assertNotIn(forbidden, text)
        blocks = []
        for line in text.splitlines():
            if line.strip() == "run: |":
                blocks.append([])
            elif blocks and isinstance(blocks[-1], list) and line.startswith("          "):
                blocks[-1].append(line[10:])
            elif line.strip() and blocks and isinstance(blocks[-1], list):
                blocks[-1] = "\n".join(blocks[-1])
        self.assertTrue(blocks)
        for block in blocks:
            script = "\n".join(block) if isinstance(block, list) else block
            subprocess.run(["bash", "-n"], input=script, text=True, check=True)


if __name__ == "__main__":
    unittest.main()
