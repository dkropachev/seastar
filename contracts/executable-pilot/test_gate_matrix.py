"""Regression checks for the configured native gate matrix."""

import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

import gate_matrix as matrix
from gate_revision import PREFIX


class MatrixTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name)
        self.output = self.root / "build/matrix"

    def test_only_reviewed_debug_locations(self):
        entries, committed = {}, b""
        for name, pair in matrix.DEBUG_OWNERS.items():
            old, new = (dict(file=matrix.HEADER, line=n, column=c, offset=o) for n, c, o in pair)
            entries[name] = {"variants": [{"entry": dict(owner=new, qualified_name=name)}]}
            committed += PREFIX + json.dumps(dict(id=name, owner=old)).encode() + b"\n//@ status pending\n"
        with patch.object(matrix, "entries_by_id", return_value=entries):
            refreshed = matrix.debug_owners(committed, {})
            self.assertEqual(refreshed.count(b"//@ status pending"), 4)
            with self.assertRaisesRegex(ValueError, "missing Debug"):
                matrix.debug_owners(b"", {})
            entries[name]["variants"][0]["entry"]["owner"]["offset"] += 1
            with self.assertRaisesRegex(ValueError, "different Debug"):
                matrix.debug_owners(committed, {})

    def test_restore_sidecar_on_lint_failure(self):
        path = self.root / "gate.hh.contracts.hpp"
        path.write_bytes(b"original")

        def fail(report):
            self.assertEqual(path.read_bytes(), b"configured")
            raise RuntimeError("lint failed")

        with (patch.object(matrix, "SIDECAR", path),
              patch.object(matrix.subprocess, "check_output", return_value=b"original"),
              patch.object(matrix.gate_revision, "configured_bytes", return_value=b"configured"),
              patch.object(matrix, "lint", side_effect=fail)):
            with self.assertRaisesRegex(RuntimeError, "lint failed"):
                matrix.check_contracts({"source_revision": "hash"}, "gnu++23-dev", self.root)
        self.assertEqual(path.read_bytes(), b"original")

    def test_interruption_cannot_publish_success(self):
        with (patch.object(matrix, "SOURCE", self.root), patch.object(matrix, "clean_revision", return_value="hash"),
              patch.object(matrix, "examine", side_effect=KeyboardInterrupt)):
            with self.assertRaises(KeyboardInterrupt):
                matrix.main(self.output)
            with self.assertRaises(FileExistsError):
                matrix.main(self.output)
        summary = json.loads((self.output / "matrix.json").read_text())
        self.assertEqual(summary["status"], "failed")
        self.assertFalse(summary["source_acceptance"])
        self.assertEqual(summary["profiles"], {})

    def test_recheck_rejects_replaced_receipt(self):
        (self.root / "contracts.json").write_text("{}")
        with self.assertRaisesRegex(ValueError, "changed matrix output"):
            matrix.recheck(self.root, {"inputs": {"contracts.json": "old"}})


if __name__ == "__main__":
    unittest.main()
