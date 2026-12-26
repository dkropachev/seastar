"""Live repository validation of tracked initial-backlog.json, contexts.json, and workflows."""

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

    def test_initial_backlog_schema_fingerprint_and_profile_accounting(self):
        b = self.baseline
        self.assertEqual(b["schema_version"], 1)
        self.assertEqual(b["kind"], "annotation-baseline")
        self.assertIs(b["source_dirty"], False)
        expected_fp = CI_CHECK.digest({k: v for k, v in b.items() if k != "baseline_fingerprint"})
        self.assertEqual(b["baseline_fingerprint"], expected_fp)

        self.assertEqual(len(b["declared_profiles"]), 6)
        self.assertEqual(b["examined_profiles"], ["c++23-dev"])
        self.assertEqual(len(b["unexamined_profiles"]), 5)
        self.assertEqual(CI_CHECK.selected_profiles(b), ["c++23-dev"])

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

    def test_every_inventoried_function_has_valid_classification_and_adjacent_sidecar(self):
        functions = self.baseline["functions"]
        self.assertGreater(len(functions), 8000)
        valid_classes = {"definition", "declaration-only", "defaulted", "deleted"}
        seen_files = set()
        ready_names = set()
        for entry in functions:
            self.assertIn(entry["classification"], valid_classes)
            self.assertIn(entry["annotation_status"], {"ready", "pending"})
            src_file = entry["source"]["file"]
            if src_file not in seen_files:
                sidecar = ROOT / (src_file + ".contracts.hpp")
                self.assertTrue(sidecar.is_file() and not sidecar.is_symlink(), f"missing sidecar for {src_file}")
                seen_files.add(src_file)
            if entry["annotation_status"] == "ready":
                ready_names.add(entry["name"])

        # All 6 reviewed ready contracts remain accounted for.
        self.assertEqual(
            ready_names,
            {
                "seastar::gate::try_enter",
                "seastar::gate::leave",
                "seastar::gate::close",
                "seastar::gate::get_count",
                "seastar::gate::is_closed",
                "seastar::max_scheduling_groups",
            },
        )

    def test_contexts_json_binds_baseline_toolkit_recipes_configs_and_headers(self):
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

        self.assertEqual(list(c["profiles"]), ["c++23-dev"])
        prof = c["profiles"]["c++23-dev"]
        self.assertEqual(len(prof["selected_contexts"]), 272)
        self.assertEqual(len(prof["headers"]), 173)
        for header, expected_hash in prof["headers"].items():
            path = ROOT / header
            self.assertTrue(path.is_file() and not path.is_symlink(), header)
            self.assertEqual(file_sha256(path), expected_hash, header)

    def test_live_prepare_roundtrip_and_negative_matrix_against_real_baseline(self):
        """Exercise contracts/ci/check.py prepare with the actual tracked baseline and contexts."""
        if not (TOOLKIT / "environment/toolchain.lock.json").is_file():
            self.skipTest("CPP_CONTRACTS_TOOLKIT not available")

        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp) / "seastar"
            # Create a lightweight shared local clone at HEAD so prepare checks real Git blobs & ancestry.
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
            self.assertEqual(plan["selected_profiles"], ["c++23-dev"])
            self.assertEqual(len(plan["unexamined_profiles"]), 5)
            self.assertEqual(plan["changed_configuration_files"], ["CMakeLists.txt"])
            self.assertEqual(
                plan["context_audit"]["baseline_fingerprint"],
                self.baseline["baseline_fingerprint"],
            )

            # Negative check: dropping a previously examined header context must fail closed.
            prev_profile = self.contexts["profiles"]["c++23-dev"]
            dropped_headers = dict(prev_profile["headers"])
            dropped_headers.pop("include/seastar/core/gate.hh")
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
            "PYTHONDONTWRITEBYTECODE: \"1\"",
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
