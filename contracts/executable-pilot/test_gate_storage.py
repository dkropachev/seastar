"""Storage evidence must match the replay and its reviewed module."""

import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from cpp_contracts.lifetime.algebra import serialize
import gate_storage as storage


class StorageTests(unittest.TestCase):
    def test_surviving_pointer_check_at_end(self):
        events = [["tls-read"], ["start", 2], ["start", 3], ["store", [2, 8], "ptr", [3, 0]],
                  ["store", [2, 8], "ptr", None], ["end", 3], ["end", 2], ["tls-read"]]
        trace = dict(allocations=[dict(bytes=16)] * 3, events=events)
        with patch.dict(storage.CUTS, {"sample": len(events)}, clear=True):
            term = serialize(storage.lower(trace)["sample"])
            self.assertIn("(assertion (either (less (cell (literal 136)) (literal 192)) "
                          "(less_equal (literal 256) (cell (literal 136)))))", term)
            events[3][-1] = [3, 16]
            with self.assertRaisesRegex(ValueError, "nonlocal pointer"):
                storage.lower(trace)
            events[3][-1] = [4, 0]
            with self.assertRaisesRegex(ValueError, "nonlocal pointer"):
                storage.lower(trace)

    def test_reject_changed_events_or_checked_code(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            out = root / "storage"
            (out / "src").mkdir(parents=True)
            (root / "antt-project.json").write_text("{}")
            (out / "antt-project.json").write_text("{}")
            trace = dict(events=[["end", 2]])
            stack = out / "stack.json"
            code = out / "src/Lib.antt"
            with patch.object(storage, "derive", return_value=("expected", trace, {"frames": 6})):
                stack.write_text(json.dumps(trace))
                code.write_text("expected")
                self.assertEqual(storage.evidence(out, root)["frames"], 6)
                for artifact, change in ((stack, '{"events":[]}'), (code, "changed"),
                                         (out / "antt-project.json", '{"other":true}')):
                    original = artifact.read_bytes()
                    artifact.write_text(change)
                    with self.subTest(artifact=artifact), self.assertRaisesRegex(ValueError, "storage evidence"):
                        storage.evidence(out, root)
                    artifact.write_bytes(original)


if __name__ == "__main__":
    unittest.main()
