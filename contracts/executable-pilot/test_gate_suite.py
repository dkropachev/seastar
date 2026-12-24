"""The configured suite must refuse unrelated or incomplete proof evidence."""

import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

import gate_suite as suite
from gate_paths import source_lines


class SuiteTests(unittest.TestCase):
    def test_line_map_roundtrip(self):
        lines = source_lines({76: "count", 104: "destructor", 89: "constructor"})
        restored = json.loads(json.dumps(lines, sort_keys=True))
        self.assertEqual(lines, restored)
        self.assertEqual(suite.digest(lines), suite.digest(restored))

    def setUp(self):
        self.directory = tempfile.TemporaryDirectory()
        self.addCleanup(self.directory.cleanup)
        self.root = Path(self.directory.name).resolve()
        self.inputs = dict(revision="fork", implementation="toolkit")
        self.observation = dict(offset=8)
        projection = {"methods": ["get_count"]}
        self.baseline = dict(inputs=self.inputs, profile="gnu++23-dev", projection_sha256=suite.digest(projection),
                             observed=self.observation, optional_sha256="slot", annotation_locations={"id": {"line": 17}},
                             programs={"get_count": dict(id="id", program=["finish", 1, ["cell", ["literal", 16]],
                                                                          ["literal", 0]])})
        self.contracts = {"id": dict(status="ready", contract_fingerprint="original", annotation_source={"line": 17})}
        self.data = dict(projection=projection, read=dict(id="id", address=16))
        inputs = dict(self.inputs, profile="gnu++23-dev", projection=suite.digest(projection),
                      observation=suite.digest(self.observation), optional="slot", getter=suite.digest(self.data["read"]),
                      contract="original", location={"line": 17})
        self.report = dict(source_acceptance=False, outcome="unproved", fingerprint=suite.digest(self.data),
                           inputs=inputs, target="id")

    def join(self):
        return suite.bind_methods("getter", self.report, self.data, self.baseline, self.contracts)

    def test_refuse_different_checkout_or_method(self):
        self.assertEqual(self.join()["get_count"]["id"], "id")
        for key in ("revision", "implementation", "projection", "observation", "optional", "location", "contract", "getter"):
            with self.subTest(key=key), patch.dict(self.report["inputs"], {key: "changed"}):
                with self.assertRaises(ValueError):
                    self.join()
        self.data["read"]["address"] = 24
        self.report["fingerprint"] = suite.digest(self.data)
        self.report["inputs"]["getter"] = suite.digest(self.data["read"])
        with self.assertRaisesRegex(ValueError, "getter cell"):
            self.join()

    def test_refuse_promoted_verdict_and_incomplete_check(self):
        self.report["source_acceptance"] = True
        with self.assertRaisesRegex(ValueError, "promoted"):
            self.join()
        with self.assertRaisesRegex(ValueError, "incomplete"):
            suite.checked_files(dict(outcome="proved", checks={}), self.root)

    def test_incomplete_run_retains_failure_and_cannot_be_reused(self):
        output = self.root / "build/run"
        with patch.object(suite, "SOURCE", self.root), patch.object(suite.methods, "main",
                                                                  side_effect=ValueError("incomplete")):
            with self.assertRaisesRegex(ValueError, "incomplete"):
                suite.main(self.root, output)
            with self.assertRaises(FileExistsError):
                suite.main(self.root, output)
        result = suite.read(output / "suite.json")
        self.assertEqual((result["stage"], result["status"], result["outcome"]), ("methods", "failed", "unproved"))
        self.assertIs(result["source_acceptance"], False)


if __name__ == "__main__":
    unittest.main()
