"""Check that the order stage retains intermediate links and fresh inputs."""

from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from cpp_contracts.lifetime.algebra import serialize
import gate_order as order


class OrderTests(unittest.TestCase):
    def test_preserve_intermediate_targets_and_event_order(self):
        events = [
            ["store", [6, 24], "i64", 1],
            ["store", [6, 8], "ptr", [6, 24]],
            ["store", [5, 8], "ptr", [6, 24]],
            ["store", [5, 24], "i64", 1],
            ["store", [5, 8], "ptr", [5, 24]],
            ["store", [2, 24], "ptr", [5, 24]],
            ["store", [2, 40], "i64", 1],
            ["store", [2, 24], "ptr", [2, 40]],
            ["store", [3, 8], "i64", 1],
            ["store", [2, 24], "ptr", [3, 8]],
            ["store", [4, 8], "i64", 3],
            ["store", [2, 24], "ptr", [4, 8]],
        ]
        original = serialize(order.links(events))
        self.assertEqual(original.count("(require "), 7)
        events[0], events[1] = events[1], events[0]
        self.assertNotEqual(serialize(order.links(events)), original)
        with self.assertRaisesRegex(ValueError, "state pointer bindings"):
            order.links(events[:2] + events[3:])
        events[3][2] = "i8"
        with self.assertRaisesRegex(ValueError, "state tag store"):
            order.links(events)

    def test_reject_different_checked_module_or_project(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            out = root / "order"
            (out / "src").mkdir(parents=True)
            (root / "antt-project.json").write_text("{}")
            project = out / "antt-project.json"
            project.write_text("{}")
            module = out / "src/Lib.antt"
            module.write_text("expected")
            with patch.object(order, "derive", return_value=("expected", {"revision": "selected"})):
                self.assertEqual(order.evidence(out, root)["revision"], "selected")
                for file in (module, project):
                    original = file.read_bytes()
                    file.write_text("changed")
                    with self.assertRaisesRegex(ValueError, "state order evidence"):
                        order.evidence(out, root)
                    file.write_bytes(original)


if __name__ == "__main__":
    unittest.main()
