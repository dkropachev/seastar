"""Failure-path regressions and exact parent-example preservation checks."""

import copy
import importlib.util
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest

from cpp_contracts.contracts.sidecars import blocks


HERE = Path(__file__).resolve().parent
SPEC = importlib.util.spec_from_file_location("gate_sidecar_check", HERE / "check.py")
CHECK = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CHECK)


class AcceptanceTests(unittest.TestCase):
    def test_parent_clauses_reject_independent_semantic_changes(self):
        sidecar = HERE.parents[1] / "include/seastar/core/gate.hh.contracts.hpp"
        parent = next(b for b in blocks(sidecar) if any(
            a["text"] == "target seastar::gate::try_enter() noexcept" for a in b["annotations"]))
        CHECK.check_parent_clauses(parent["annotations"])
        replacements = {
            "requires on_owner_shard(self)": "requires true",
            "requires self.is_closed() || self.get_count() < 18446744073709551615":
                "requires self.get_count() < 18446744073709551615",
            "ensures result == !old(self.is_closed())": "ensures true",
            "ensures self.is_closed() == old(self.is_closed())": "ensures true",
            "ensures self.get_count() == old(self.get_count()) + (result ? 1 : 0)":
                "ensures self.get_count() == old(self.get_count()) + (result ? 0 : 1)",
            "throws false": "throws true",
            "modifies self._count": "modifies nothing",
        }
        for original, replacement in replacements.items():
            with self.subTest(original=original):
                changed = copy.deepcopy(parent["annotations"])
                annotation = next(a for a in changed if a["text"] == original)
                annotation["text"] = replacement
                with self.assertRaises(CHECK.ParentContractError):
                    CHECK.check_parent_clauses(changed)
        for clause in ("throws false", "requires self.is_closed() || self.get_count() < 18446744073709551615"):
            with self.subTest(missing=clause), self.assertRaises(CHECK.ParentContractError):
                CHECK.check_parent_clauses([a for a in parent["annotations"] if a["text"] != clause])
        for op in ("<=", "==", ">"):
            changed = copy.deepcopy(parent["annotations"])
            guard = next(a for a in changed if a["text"].startswith("requires self.is_closed()"))
            guard["text"] = guard["text"].replace("<", op)
            with self.subTest(operator=op), self.assertRaises(CHECK.ParentContractError):
                CHECK.check_parent_clauses(changed)

    def test_setup_failures_clear_success_before_external_resolution(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            script = root / "contracts/sidecars/check.py"
            script.parent.mkdir(parents=True)
            shutil.copyfile(HERE / "check.py", script)
            output = root / "build/contracts-sidecars"
            output.mkdir(parents=True)
            toolkit = root / "empty-toolkit"
            environment = root / "environment"
            toolkit.mkdir()
            environment.mkdir()
            cases = [
                (["--toolkit", str(root / "missing")], "No such file"),
                (["--toolkit", str(toolkit), "--environment", str(root / "missing")], "No such file"),
                (["--toolkit", str(toolkit), "--environment", str(environment)], "No module named 'cpp_contracts'"),
            ]
            for arguments, message in cases:
                with self.subTest(arguments=arguments):
                    for name in ("inventory.json", "lint.json", "acceptance.json"):
                        (output / name).write_text(json.dumps({"status": "passed"}))
                    process = subprocess.run([sys.executable, str(script), *arguments], cwd=root,
                                             env={**os.environ, "PYTHONPATH": ""}, capture_output=True,
                                             text=True, timeout=30)
                    self.assertEqual(process.returncode, 2, process.stderr)
                    self.assertIn(message, process.stderr)
                    self.assertNotIn("Traceback", process.stderr)
                    for name in ("inventory.json", "lint.json", "acceptance.json"):
                        self.assertFalse((output / name).exists(), name)


if __name__ == "__main__":
    unittest.main()
