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
        self.contracts = {"id": dict(target_id="id", status="ready", contract_fingerprint="original", annotation_source={"line": 17})}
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

    def test_lifetime_join_pins_logs_and_retains_open_obligations(self):
        def file(name):
            path = self.root / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(name)
            return suite.sha(path)

        entry = dict(function_id="id", source_acceptance=False, language_entry_status="unresolved",
                     unresolved_obligations=[dict(kind="owner")])
        checks = [dict(status="checked", exit_code=0, log=str(self.root / name), log_sha256=file(name))
                  for name in ("antt.log", "kernel.log")]
        report = dict(outcome="unproved", source_acceptance=False, mir="unexamined", revision="fork",
                      inputs={}, receipts={}, projection=dict(target="id"), obligations=entry,
                      contract="original", roots=["read"], checks=checks,
                      module_sha256=file("src/Lib.antt"), rattle_sha256=file("read.rt"),
                      negatives={"bad": dict(theorem="read", log_sha256=file("bad/antt.log"),
                                             module_sha256=file("bad/src/Lib.antt"))})

        def verify():
            return suite.bind_lifetime(self.root, report, roots=("read",), negatives={"bad"},
                                       emitted="read.rt", contract=self.contracts["id"], revision="fork")

        self.assertEqual(verify()["unresolved"], ["owner"])
        for key, value in (("revision", "stale"), ("mir", "proved"), ("contract", "different"),
                           ("source_acceptance", True), ("roots", []), ("negatives", {})):
            with self.subTest(key=key), patch.dict(report, {key: value}), self.assertRaises(ValueError):
                verify()
        with patch.dict(entry, unresolved_obligations=[]), self.assertRaisesRegex(ValueError, "promoted"):
            verify()
        for name in ("kernel.log", "read.rt", "bad/src/Lib.antt", "bad/antt.log"):
            with self.subTest(name=name):
                (self.root / name).write_text("stale")
                with self.assertRaisesRegex(ValueError, "changed"):
                    verify()
                file(name)

    def test_release_prefix_requires_the_unresolved_call_and_the_same_programs(self):
        import gate_release
        direct = dict(id="id", program=["direct"])
        baseline = dict(direct_drain=dict(programs=dict(leave=direct)),
                        programs={n: dict(id=n) for n in ("try_enter", "get_count", "is_closed")})
        claim = dict(target="id", contract="original", source_acceptance=False, outcome="unproved",
                     companion="try_enter", getters=["get_count", "is_closed"], projection="view",
                     unresolved_call=gate_release.SIGNAL, cutoff=7, frame=dict(access_bound=40),
                     direct_sha256=suite.digest(direct["program"]), prefix_sha256=suite.digest(["borrowed"]))
        report = dict(release=claim, projection=dict(fingerprint="view"), programs=dict(release_prefix=["borrowed"]),
                      negatives={name: dict(theorem=t) for name, *_, t in gate_release.NEGATIVES})
        self.assertEqual(gate_release.receipt(report, baseline, self.contracts)["cutoff"], 7)
        for key, value in (("cutoff", 1), ("source_acceptance", True), ("unresolved_call", None),
                           ("outcome", "proved"), ("target", "wrong"), ("contract", "stale"),
                           ("companion", "wrong"), ("getters", ["is_closed", "get_count"]), ("projection", "other"),
                           ("frame", dict(access_bound=41)), ("direct_sha256", ""), ("prefix_sha256", "")):
            with self.subTest(key=key), patch.dict(claim, {key: value}), self.assertRaises(ValueError):
                gate_release.receipt(report, baseline, self.contracts)
        report["negatives"]["assumed_signal"]["theorem"] = "release_open_last"
        with self.assertRaisesRegex(ValueError, "different release evidence"):
            gate_release.receipt(report, baseline, self.contracts)

    def test_fulfillment_retains_task_boundary_and_binds_both_callers(self):
        import gate_fulfillment as signal
        baseline = dict(inputs=self.inputs, programs={"close": dict(id="a"), "leave": dict(id="b")})
        binding = dict(revision="fork", methods=dict(close="a", leave="b"))
        report = dict(binding=binding, module_sha256="checked", roots=list(signal.ROOTS),
                      negatives={n: dict(theorem=t) for n, *_, t in signal.NEGATIVES},
                      outcome="unproved", mir="unexamined", source_acceptance=False, task_path="unproved")

        def verify():
            return suite.bind_stage(self.root, self.root, baseline, lambda _: report, signal, "fulfillment", "task_path")

        with (patch.object(signal, "evidence", return_value=binding),
              patch.object(suite, "sha", return_value="checked"), patch.object(suite, "check_logs") as logs):
            self.assertEqual(verify()["task_path"], "unproved")
            logs.assert_called_once_with(self.root, report, signal.ROOTS)
            for key, value in (("binding", {}), ("mir", "proved"), ("outcome", "proved"), ("roots", []),
                               ("source_acceptance", True), ("task_path", "checked"), ("negatives", {})):
                with self.subTest(key=key), patch.dict(report, {key: value}), self.assertRaises(ValueError):
                    verify()
            with patch.dict(binding["methods"], leave="other"), self.assertRaisesRegex(ValueError, "evidence"):
                verify()

    def test_scheduling_cannot_claim_progress_or_reuse_another_revision(self):
        import gate_schedule as schedule
        baseline = dict(inputs=self.inputs, programs={"close": dict(id="a"), "leave": dict(id="b")})
        binding = dict(revision="fork", methods=dict(close="a", leave="b"))
        report = dict(binding=binding, module_sha256="checked", roots=list(schedule.ROOTS),
                      negatives={n: dict(theorem=t) for n, *_, t in schedule.NEGATIVES},
                      outcome="unproved", mir="unexamined", source_acceptance=False, progress="unproved")

        def verify():
            return suite.bind_stage(self.root, self.root, baseline, lambda _: report, schedule, "schedule", "progress")

        with (patch.object(schedule, "evidence", return_value=binding), patch.object(suite, "sha", return_value="checked"),
              patch.object(suite, "check_logs")):
            self.assertEqual(verify()["progress"], "unproved")
            for key, value in (("progress", "proved"), ("source_acceptance", True), ("roots", []),
                               ("negatives", {}), ("module_sha256", "wrong")):
                with self.subTest(key=key), patch.dict(report, {key: value}), self.assertRaises(ValueError):
                    verify()
            with patch.dict(binding, revision="stale"), self.assertRaisesRegex(ValueError, "schedule evidence"):
                verify()

    def test_close_branches_require_the_same_receiver_and_all_four_effects(self):
        import gate_close as close
        method = dict(id="close", body=["body"], source="original")
        release = dict(getters=["count", "flag"], companion="entry", projection="layout", callee="setter")
        fulfillment = dict(sites=dict(close=dict(tree=dict(usr="setter"))))
        programs = dict(before_install=["before"], after_install=["after"])
        sites = dict(failure=close.methods.ASSERT_OPEN, install=close.methods.INSTALL,
                     notify=close.methods.SIGNAL, result=close.methods.ATTACH)
        effects = {k: dict(index=i, subtree_sha256=v, callee="setter") for i, (k, v) in enumerate(sites.items())}
        binding = dict(release, source_acceptance=False, outcome="unproved", cutoff=7, target="close", source="original",
                       body_sha256=suite.digest(method["body"]), effects=effects, programs_sha256=suite.digest(programs),
                       frames={k: dict(access_bound=40) for k in programs})
        source = dict(binding=binding, programs=programs)

        def verify():
            close.validate(source, method, release, fulfillment)

        verify()
        for k in effects:
            with self.subTest(k=k), patch.dict(effects[k], subtree_sha256="other"), self.assertRaises(ValueError):
                verify()
        for key, value in (("projection", "other"), ("getters", []), ("cutoff", 1), ("programs_sha256", "wrong"),
                           ("body_sha256", "stale"), ("source_acceptance", True)):
            with self.subTest(key=key), patch.dict(binding, {key: value}), self.assertRaises(ValueError):
                verify()
        with patch.dict(effects["notify"], callee="different"), self.assertRaises(ValueError):
            verify()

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
