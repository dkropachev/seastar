"""Regression tests for the one allowed configured checkout change."""

import json
from pathlib import Path
import subprocess
import tempfile
import unittest

from cpp_contracts.contracts.sidecars import binding
from gate_revision import PREFIX, SIDECAR, checkout, configured_bytes


class GateRevisionTests(unittest.TestCase):
    def git(self, *args):
        return subprocess.check_output(["git", "-C", self.root, *args], timeout=10).decode().strip()

    def setUp(self):
        directory = tempfile.TemporaryDirectory()
        self.addCleanup(directory.cleanup)
        self.root = Path(directory.name)
        self.git("init", "-q")
        self.path = self.root / SIDECAR
        self.path.parent.mkdir(parents=True)
        entry = dict(id="clang:sample", qualified_name="sample", canonical_signature="bool ()", qualifiers={"static": False, "exception_specification": 0},
                     kind="FunctionDecl", contexts=[], parameters=[], result_type="bool",
                     template_context=[], template_parameters=[], owner={"file": "include/gate.hh"},
                     ownership="definition", source_fingerprint="source", dependency_fingerprint="deps")
        original = dict(binding(entry), toolchain="lock", profiles={"c++23-dev": {}})
        self.committed = PREFIX + json.dumps(original, sort_keys=True).encode() + b"\n//@ ensures result\n"
        self.path.write_bytes(self.committed)
        self.git("add", "--", str(SIDECAR))
        self.git("-c", "user.name=Fixture", "-c", "user.email=fixture@example.invalid",
                 "-c", "commit.gpgsign=false", "commit", "-qm", "fixture")
        self.inventory = dict(schema_version=1, kind="source-inventory", source_root=str(self.root),
                              source_revision=self.git("rev-parse", "HEAD"), scope={},
                              toolchain={"lock_fingerprint": "lock"},
                              profiles=[dict(id="gnu++23-dev", status="inventoried",
                                             input_fingerprint="input", functions=[entry])])
        self.configured = configured_bytes(self.committed, self.inventory)
        self.path.write_bytes(self.configured)

    def test_exact_refresh(self):
        receipt = checkout(self.root, self.inventory)
        self.assertTrue(receipt["source_dirty"])
        self.assertNotEqual(receipt["committed_sidecar_sha256"], receipt["configured_sidecar_sha256"])
        self.assertIn(b'"gnu++23-dev"', self.configured)
        self.assertTrue(self.configured.endswith(b"//@ ensures result\n"))

    def test_refuse_unrelated_or_staged_edits(self):
        other = self.root / "unrelated.cc"
        other.touch()
        with self.assertRaisesRegex(ValueError, "unexpected checkout change"):
            checkout(self.root, self.inventory)
        other.unlink()
        self.git("add", "--", str(SIDECAR))
        with self.assertRaisesRegex(ValueError, "unexpected checkout change"):
            checkout(self.root, self.inventory)

    def test_refuse_old_profile_clause_edit_or_stale_input(self):
        for data in (self.committed, self.configured.replace(b"result", b"false"),
                     self.configured.replace(b'"input"', b'"stale"')):
            self.path.write_bytes(data)
            with self.assertRaisesRegex(ValueError, "exact configured binding"):
                checkout(self.root, self.inventory)

    def test_refuse_duplicate_missing_and_rebound_targets(self):
        for data in (self.committed * 2, b"", self.committed.replace(b"bool", b"void")):
            with self.assertRaises(ValueError):
                configured_bytes(data, self.inventory)
        self.inventory["source_revision"] = "other"
        with self.assertRaisesRegex(ValueError, "stale configured gate revision"):
            checkout(self.root, self.inventory)


if __name__ == "__main__":
    unittest.main()
