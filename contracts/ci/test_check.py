"""Git/policy/transport tests only: no compiler, inventory or proof execution."""

import copy
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch


HERE = Path(__file__).resolve().parent
SPEC = importlib.util.spec_from_file_location("annotation_ci", HERE / "check.py")
CHECK = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CHECK)
TOOLKIT = Path(os.environ.get("CPP_CONTRACTS_TOOLKIT", "/toolkit"))


def sha(value):
    return hashlib.sha256(value).hexdigest()


class PolicyTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory()
        self.addCleanup(self.temporary.cleanup)
        self.source = Path(self.temporary.name)

    def git(self, *arguments):
        return subprocess.check_output(
            [
                "git",
                "-c",
                "commit.gpgsign=false",
                "-c",
                "user.name=CI unit fixture",
                "-c",
                "user.email=ci@example.invalid",
                "-C",
                str(self.source),
                *arguments,
            ],
            text=True,
            stderr=subprocess.STDOUT,
        ).strip()

    def write(self, name, value):
        path = self.source / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(value)

    def fixture(self, *, missing_baseline=False):
        # These deliberately synthetic records test Git trust and routing only.
        # They are never inventoried, bootstrapped into Seastar, or proof inputs.
        if not (TOOLKIT / "environment/profiles.json").is_file():
            raise RuntimeError(
                "set CPP_CONTRACTS_TOOLKIT to the pinned tooling checkout for these tests"
            )
        self.git("init", "-q")
        self.write(".gitignore", "build/\n")
        for name in [
            *CHECK.RECIPES,
            "CMakeLists.txt",
            "configure.py",
            "cooking_recipe.cmake",
            "cmake/CheckHeaders.cmake",
            "include/seastar/unit.hh",
        ]:
            self.write(name, "// unit-only original bytes\n")
        self.git("add", ".")
        self.git("commit", "-qm", "Unit-only source provenance")
        origin = self.git("rev-parse", "HEAD")
        definitions = json.loads((TOOLKIT / "environment/profiles.json").read_text())
        profiles = [
            {
                "id": f"{dialect}-{mode}",
                "status": "inventoried"
                if dialect == "c++23" and mode == "dev"
                else "unexamined",
            }
            for dialect in definitions["dialects"]
            for mode in definitions["modes"]
        ]
        baseline = {
            "schema_version": 1,
            "kind": "annotation-baseline",
            "source_revision": origin,
            "synchronization": {"revision": origin},
            "profile_definitions": definitions,
            "profiles": profiles,
            "scope": {
                "include_prefixes": ["include", "src"],
                "exclude_prefixes": ["include/seastar/testing", "src/testing"],
                "parse_excluded_translation_units": True,
            },
            "functions": [],
        }
        baseline["baseline_fingerprint"] = CHECK.digest(baseline)
        if not missing_baseline:
            self.write(CHECK.BASELINE, json.dumps(baseline))
        config_files = [
            "CMakeLists.txt",
            "configure.py",
            "cooking_recipe.cmake",
            "cmake/CheckHeaders.cmake",
        ]
        audit = {
            "schema_version": 1,
            "kind": "annotation-ci-contexts",
            "baseline_fingerprint": baseline["baseline_fingerprint"],
            "source_revision": origin,
            "toolkit_revision": CHECK.TOOLKIT,
            "toolchain_lock_sha256": sha(
                (TOOLKIT / "environment/toolchain.lock.json").read_bytes()
            ),
            "profile_definitions_fingerprint": CHECK.digest(definitions),
            "recipe_files": {
                n: sha((self.source / n).read_bytes()) for n in CHECK.RECIPES
            },
            "configuration_files": {
                n: sha((self.source / n).read_bytes()) for n in config_files
            },
            "profiles": {
                "c++23-dev": {
                    "selected_contexts": [self.context()],
                    "headers": {
                        "include/seastar/unit.hh": sha(
                            (self.source / "include/seastar/unit.hh").read_bytes()
                        )
                    },
                }
            },
        }
        self.write(CHECK.CONTEXTS, json.dumps(audit))
        self.git("add", ".")
        self.git("commit", "-qm", "Unit-only reviewed backlog and context record")
        base = self.git("rev-parse", "HEAD")
        self.git("checkout", "-qb", "unit-proposal")
        self.write(
            CHECK.BASELINE, json.dumps({"kind": "attempted PR-head policy reset"})
        )
        self.write("CMakeLists.txt", "// changed configuration must be assessed\n")
        self.git("add", ".")
        self.git("commit", "-qm", "Unit proposal cannot reset the trusted baseline")
        head = self.git("rev-parse", "HEAD")
        self.git("checkout", "-q", base)
        self.git("merge", "--no-ff", "-qm", "Unit PR merge", head)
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
        return event, baseline, audit

    @staticmethod
    def context():
        return {
            "file": "/source/src/unit.cc",
            "directory": "/source/build/coverage/c++23-dev",
            "output": "CMakeFiles/seastar.dir/src/unit.cc.o",
            "arguments": ["clang++", "-std=gnu++23", "-c", "/source/src/unit.cc"],
        }

    def test_event_requires_exact_own_repo_merge_and_commit_parents(self):
        event, _, _ = self.fixture()
        self.assertEqual(
            CHECK.event_base(self.source, event),
            (
                event["pull_request"]["base"]["sha"],
                event["pull_request"]["head"]["sha"],
            ),
        )
        for field in ("repository", "base", "head"):
            changed = copy.deepcopy(event)
            if field == "repository":
                changed[field]["full_name"] = "scylladb/seastar"
            elif field == "base":
                changed["pull_request"]["base"]["ref"] = "master"
            else:
                changed["pull_request"]["head"]["sha"] = changed["pull_request"][
                    "base"
                ]["sha"]
            with self.subTest(field=field), self.assertRaises(CHECK.GateError):
                CHECK.event_base(self.source, changed)

    def test_base_blobs_ignore_head_baseline_reset_and_record_configuration_changes(
        self,
    ):
        event, baseline, _ = self.fixture()
        output = self.source / "build/unit"
        output.mkdir(parents=True)
        plan = CHECK.prepare(self.source, TOOLKIT, event, output)
        self.assertEqual(
            plan["baseline"]["revision"], event["pull_request"]["base"]["sha"]
        )
        self.assertEqual(plan["selected_profiles"], ["c++23-dev"])
        self.assertEqual(len(plan["unexamined_profiles"]), 5)
        self.assertEqual(
            plan["context_audit"]["baseline_fingerprint"],
            baseline["baseline_fingerprint"],
        )
        self.assertEqual(plan["changed_configuration_files"], ["CMakeLists.txt"])
        self.assertEqual(plan["proof_status"], "unproved")

    def test_missing_trusted_baseline_fails_before_configuration_and_retains_error(
        self,
    ):
        event, _, _ = self.fixture(missing_baseline=True)
        event_path = self.source / "event.json"
        event_path.write_text(json.dumps(event))
        output = self.source / "build/unit"
        argv = [
            "check.py",
            "prepare",
            "--source",
            str(self.source),
            "--toolkit",
            str(TOOLKIT),
            "--event",
            str(event_path),
            "--output",
            str(output),
        ]
        with (
            patch.object(sys, "argv", argv),
            patch.object(
                CHECK, "execute", side_effect=AssertionError("must never configure")
            ),
        ):
            self.assertEqual(CHECK.main(), 2)
        self.assertEqual(
            json.loads((output / "status.json").read_text())["state"], "tool-error"
        )
        self.assertFalse((output / "plan.json").exists())

    def test_existing_output_is_not_reused_or_overwritten(self):
        event, _, _ = self.fixture()
        output = self.source / "build/unit"
        output.mkdir(parents=True)
        status = {"state": "completed", "exit_code": 0, "historical": True}
        CHECK.save(output / "status.json", status)
        event_path = self.source / "event.json"
        event_path.write_text(json.dumps(event))
        argv = [
            "check.py",
            "prepare",
            "--source",
            str(self.source),
            "--toolkit",
            str(TOOLKIT),
            "--event",
            str(event_path),
            "--output",
            str(output),
        ]
        with patch.object(sys, "argv", argv):
            self.assertEqual(CHECK.main(), 2)
        self.assertEqual(json.loads((output / "status.json").read_text()), status)

    def test_required_profiles_and_scope_cannot_be_narrowed(self):
        _, baseline, _ = self.fixture()
        for change in (
            lambda b: b["profiles"].pop(),
            lambda b: b["scope"].update(include_prefixes=["src"]),
            lambda b: b["profiles"][0].update(status="unsupported"),
        ):
            changed = copy.deepcopy(baseline)
            change(changed)
            with self.assertRaises(CHECK.GateError):
                CHECK.selected_profiles(changed)
        # Canonical JSON sorting reorders object keys inside profile_definitions.modes.
        canonical = json.loads(json.dumps(baseline, sort_keys=True))
        self.assertEqual(CHECK.selected_profiles(canonical), ["c++23-dev"])

    def test_argument_and_header_changes_are_assessed_without_dropping_old_contexts(
        self,
    ):
        old = self.context()
        previous = {
            "selected_contexts": [old],
            "headers": {"include/seastar/unit.hh": "old"},
        }
        new = copy.deepcopy(old)
        new["arguments"].insert(1, "-DCURRENT_CONFIGURATION=1")
        result = CHECK.assess_contexts(
            previous, [new], {"include/seastar/unit.hh": "changed"}
        )
        self.assertEqual(len(result["changed_arguments"]), 1)
        self.assertEqual(result["changed_headers"], ["include/seastar/unit.hh"])
        self.assertIn("current inventory", result["assessment"])
        for contexts, headers in (
            ([], previous["headers"]),
            ([new], {}),
            ([new, new], previous["headers"]),
        ):
            with self.assertRaises(CHECK.GateError):
                CHECK.assess_contexts(previous, contexts, headers)

    def test_selection_keeps_all_library_header_contexts_and_records_exclusions(self):
        self.fixture()
        directory = self.source / "build/coverage/c++23-dev"
        directory.mkdir(parents=True)
        wrapper = directory / "checkheaders/include/seastar/unit.hh.cc"
        commands = [
            {
                "file": str(self.source / "src/unit.cc"),
                "directory": str(directory),
                "output": "CMakeFiles/seastar.dir/src/unit.cc.o",
                "arguments": ["clang++", "-std=gnu++23", "-c", "src/unit.cc"],
            },
            {
                "file": str(wrapper),
                "directory": str(directory),
                "output": "CMakeFiles/checkheaders-seastar.dir/checkheaders/unit.cc.o",
                "arguments": ["clang++", "-std=gnu++23", "-c", str(wrapper)],
            },
            {
                "file": str(self.source / "src/testing/unit.cc"),
                "directory": str(directory),
                "output": "CMakeFiles/seastar_testing.dir/unit.cc.o",
                "arguments": ["clang++", "-c", "src/testing/unit.cc"],
            },
        ]
        CHECK.save(directory / "compile_commands.json", commands)
        original = (directory / "compile_commands.json").read_bytes()
        previous = {
            "selected_contexts": [
                CHECK.normalize_context(c, self.source) for c in commands[:2]
            ],
            "headers": {
                "include/seastar/unit.hh": sha(
                    (self.source / "include/seastar/unit.hh").read_bytes()
                )
            },
        }
        selected = CHECK.select_database(self.source, directory, previous)
        self.assertEqual(len(json.loads(selected.read_text())), 2)
        self.assertEqual(
            wrapper.read_text(),
            '#include "' + str(self.source / "include/seastar/unit.hh") + '"\n',
        )
        self.assertEqual((directory / "compile_commands.json").read_bytes(), original)
        selection = json.loads((directory / "selection.json").read_text())
        self.assertEqual(
            [d["selection"] for d in selection["decisions"]],
            ["selected", "selected", "excluded-testing-support-target"],
        )
        commands[1]["file"] = str(directory / "checkheaders/include/../../escape.hh.cc")
        CHECK.save(directory / "compile_commands.json", commands)
        with self.assertRaisesRegex(CHECK.GateError, "original source location"):
            CHECK.select_database(self.source, directory, previous)

    def test_baseline_context_and_tool_identity_mismatch_are_rejected_before_execution(
        self,
    ):
        event, _, audit = self.fixture()
        original_blob = CHECK.blob
        for field in (
            "baseline_fingerprint",
            "toolkit_revision",
            "profile_definitions_fingerprint",
        ):
            changed = copy.deepcopy(audit)
            changed[field] = "wrong"

            def substituted(source, base, name, **kwargs):
                return (
                    json.dumps(changed).encode()
                    if name == CHECK.CONTEXTS
                    else original_blob(source, base, name, **kwargs)
                )

            output = self.source / "build" / field
            output.mkdir(parents=True)
            with (
                self.subTest(field=field),
                patch.object(CHECK, "blob", side_effect=substituted),
                self.assertRaisesRegex(CHECK.GateError, "identities differ"),
            ):
                CHECK.prepare(self.source, TOOLKIT, event, output)
            self.assertFalse((output / "plan.json").exists())

    def test_executable_configuration_blob_accepted_while_symlinks_and_exec_headers_rejected(
        self,
    ):
        event, _, _ = self.fixture()
        base_before = event["pull_request"]["base"]["sha"]
        # Create a real executable configure.py (mode 100755) on base, matching Seastar.
        self.git("checkout", "-q", "-B", "exec-base", base_before)
        configure = self.source / "configure.py"
        configure.chmod(0o755)
        self.git("add", "configure.py")
        self.git("commit", "-qm", "Mark configure.py executable (100755)")
        exec_base = self.git("rev-parse", "HEAD")
        self.git("checkout", "-qb", "exec-head")
        self.write("README.md", "proposal\n")
        self.git("add", "README.md")
        self.git("commit", "-qm", "Proposal on executable base")
        exec_head = self.git("rev-parse", "HEAD")
        self.git("checkout", "-q", exec_base)
        self.git("merge", "--no-ff", "-qm", "Merge proposal", exec_head)
        exec_event = copy.deepcopy(event)
        exec_event["pull_request"]["base"]["sha"] = exec_base
        exec_event["pull_request"]["head"]["sha"] = exec_head
        output = self.source / "build/exec-ok"
        output.mkdir(parents=True)
        plan = CHECK.prepare(self.source, TOOLKIT, exec_event, output)
        self.assertEqual(plan["base_revision"], exec_base)
        self.assertEqual(plan["changed_configuration_files"], [])
        # Policy/header files still reject 100755, and symlinks are always rejected.
        with self.assertRaises(CHECK.GateError):
            CHECK.blob(self.source, exec_base, "configure.py", allow_executable=False)
        self.git("checkout", "-q", "-B", "symlink-base", exec_base)
        (self.source / "configure.py").unlink()
        (self.source / "configure.py").symlink_to("CMakeLists.txt")
        self.git("add", "configure.py")
        self.git("commit", "-qm", "Replace configure.py with symlink")
        symlink_base = self.git("rev-parse", "HEAD")
        with self.assertRaises(CHECK.GateError):
            CHECK.blob(self.source, symlink_base, "configure.py", allow_executable=True)

    def test_build_context_audit_roundtrips_through_prepare(self):
        event, baseline, _ = self.fixture()
        base = event["pull_request"]["base"]["sha"]
        self.git("checkout", "-q", "-B", "capture-base", base)
        (self.source / "configure.py").chmod(0o755)
        directory = self.source / "build/coverage/c++23-dev"
        directory.mkdir(parents=True)
        wrapper = directory / "checkheaders/include/seastar/unit.hh.cc"
        wrapper.parent.mkdir(parents=True, exist_ok=True)
        wrapper.write_text('#include "' + str(self.source / "include/seastar/unit.hh") + '"\n')
        commands = [
            {
                "file": str(self.source / "src/unit.cc"),
                "directory": str(directory),
                "output": "CMakeFiles/seastar.dir/src/unit.cc.o",
                "arguments": ["clang++", "-std=gnu++23", "-c", str(self.source / "src/unit.cc")],
            },
            {
                "file": str(wrapper),
                "directory": str(directory),
                "output": "CMakeFiles/checkheaders-seastar.dir/checkheaders/unit.hh.cc.o",
                "arguments": ["clang++", "-std=gnu++23", "-c", str(wrapper)],
            },
        ]
        CHECK.save(directory / "compile_commands.json", commands)
        audit = CHECK.build_context_audit(
            self.source, TOOLKIT, baseline, {"c++23-dev": directory}
        )
        self.write(CHECK.CONTEXTS, json.dumps(audit, indent=2) + "\n")
        self.git("add", "configure.py", CHECK.CONTEXTS)
        self.git("commit", "-qm", "Record generated context audit")
        new_base = self.git("rev-parse", "HEAD")
        self.git("checkout", "-qb", "capture-head")
        self.write("README.md", "pr\n")
        self.git("add", "README.md")
        self.git("commit", "-qm", "PR change")
        new_head = self.git("rev-parse", "HEAD")
        self.git("checkout", "-q", new_base)
        self.git("merge", "--no-ff", "-qm", "Merge PR", new_head)
        new_event = copy.deepcopy(event)
        new_event["pull_request"]["base"]["sha"] = new_base
        new_event["pull_request"]["head"]["sha"] = new_head
        output = self.source / "build/roundtrip"
        output.mkdir(parents=True)
        plan = CHECK.prepare(self.source, TOOLKIT, new_event, output)
        self.assertEqual(plan["context_audit"]["baseline_fingerprint"], baseline["baseline_fingerprint"])
        self.assertEqual(
            list(plan["context_audit"]["profiles"]["c++23-dev"]["headers"]),
            ["include/seastar/unit.hh"],
        )


class RuntimeBoundaryTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory()
        self.addCleanup(self.temporary.cleanup)
        self.output = Path(self.temporary.name)
        self.nonce = "a" * 32
        self.cid = "b" * 64
        self.toolkit = self.output / "toolkit"
        self.plan = {
            "nonce": self.nonce,
            "container_name": "seastar-annotation-" + self.nonce,
            "runtime": {
                "user": f"{os.getuid()}:{os.getgid()}",
                "source": str(self.output),
                "toolkit": str(self.toolkit),
            },
        }
        CHECK.save(
            self.output / "plan.json",
            self.plan,
        )

    def record(self):
        return {
            "Id": self.cid,
            "Name": "/seastar-annotation-" + self.nonce,
            "Image": CHECK.CONFIG,
            "Config": {
                "Labels": {CHECK.LABEL: self.nonce},
                "User": self.plan["runtime"]["user"],
                "WorkingDir": "/source",
            },
            "HostConfig": {
                "Memory": 12 * 1024**3,
                "MemorySwap": 12 * 1024**3,
                "NanoCpus": 2000000000,
                "PidsLimit": 1024,
                "Privileged": False,
                "CapAdd": None,
                "Devices": [],
            },
            "Mounts": [
                {
                    "Type": "bind",
                    "Source": str(self.output),
                    "Destination": "/source",
                    "RW": True,
                },
                {
                    "Type": "bind",
                    "Source": str(self.toolkit),
                    "Destination": "/toolkit",
                    "RW": False,
                },
            ],
            "State": {
                "Status": "exited",
                "Running": False,
                "ExitCode": 0,
                "OOMKilled": False,
            },
        }

    def completed_inputs(self):
        CHECK.save(self.output / "status.json", {"state": "completed", "exit_code": 0})
        CHECK.save(
            self.output / "memory-monitor.json",
            {
                "errors": [],
                "last_running": {"observed": True},
                "max_oom_kill_events": 0,
            },
        )
        CHECK.save(self.output / "watch-exit.json", {"exit_code": 0})
        (self.output / "container.id").write_text(self.cid)

    def test_created_container_is_checked_and_raw_inspection_retained_before_start(
        self,
    ):
        record = self.record()
        record["State"]["Status"] = "created"
        with patch.object(
            CHECK,
            "call",
            side_effect=[(self.cid + "\n").encode(), json.dumps([record]).encode()],
        ) as command:
            CHECK.create(self.output, self.toolkit, self.output)
        self.assertEqual(command.call_args_list[0].kwargs["timeout"], 90)
        self.assertEqual(
            command.call_args_list[1].args[0], ["docker", "inspect", self.cid]
        )
        self.assertEqual(command.call_args_list[1].kwargs["timeout"], 20)
        self.assertTrue(all("start" not in c.args[0] for c in command.call_args_list))
        self.assertEqual(
            json.loads((self.output / "container-created-inspect.json").read_text()),
            record,
        )
        self.assertEqual(
            (self.output / "container-created-inspect.raw.json").read_bytes(),
            json.dumps([record]).encode(),
        )
        self.assertEqual(
            json.loads((self.output / "creation-status.json").read_text())["status"],
            "validated",
        )

    def test_resource_user_mount_and_identity_drift_rejects_created_and_terminal_stages(
        self,
    ):
        changes = [
            lambda r: r["HostConfig"].update(Memory=8 * 1024**3),
            lambda r: r["HostConfig"].update(MemorySwap=-1),
            lambda r: r["HostConfig"].update(NanoCpus=1_000_000_000),
            lambda r: r["HostConfig"].update(PidsLimit=0),
            lambda r: r["HostConfig"].update(Privileged=True),
            lambda r: r["HostConfig"].update(CapAdd=["SYS_ADMIN"]),
            lambda r: r["HostConfig"].update(Devices=[{"PathOnHost": "/dev/sda"}]),
            lambda r: r["HostConfig"].update(DeviceRequests=[{"Count": -1}]),
            lambda r: r["Config"].update(User="99999:99999"),
            lambda r: r["Config"].update(WorkingDir="/"),
            lambda r: r["Mounts"][0].update(RW=False),
            lambda r: r["Mounts"][1].update(RW=True),
            lambda r: r["Mounts"][0].update(Source="/foreign"),
            lambda r: r["Mounts"].append(
                {
                    "Type": "bind",
                    "Source": "/var/run/docker.sock",
                    "Destination": "/socket",
                    "RW": True,
                }
            ),
            lambda r: r.update(Image="sha256:" + "f" * 64),
            lambda r: r["Config"]["Labels"].update({CHECK.LABEL: "foreign"}),
        ]
        self.completed_inputs()
        for number, change in enumerate(changes):
            record = self.record()
            change(record)
            record["State"]["Status"] = "created"
            (self.output / "creation-started").unlink(missing_ok=True)
            with (
                self.subTest(change=number, stage="created"),
                patch.object(
                    CHECK,
                    "call",
                    side_effect=[self.cid.encode(), json.dumps([record]).encode()],
                ),
                self.assertRaises(CHECK.GateError),
            ):
                CHECK.create(self.output, self.toolkit, self.output)
            self.assertEqual(
                json.loads(
                    (self.output / "container-created-inspect.json").read_text()
                ),
                record,
            )
            record["State"]["Status"] = "exited"
            with (
                self.subTest(change=number, stage="terminal"),
                patch.object(CHECK, "call", return_value=json.dumps([record]).encode()),
                self.assertRaises(CHECK.GateError),
            ):
                CHECK.finish(self.output)
            self.assertEqual(
                json.loads(
                    (self.output / "container-terminal-inspect.json").read_text()
                ),
                record,
            )
        self.assertFalse((self.output / "validation.json").exists())

    def test_timed_out_create_recovers_exact_nonce_but_unobserved_creation_stays_unresolved(
        self,
    ):
        with (
            patch.object(
                CHECK,
                "call",
                side_effect=subprocess.TimeoutExpired(["docker", "create"], 90),
            ),
            self.assertRaises(subprocess.TimeoutExpired),
        ):
            CHECK.create(self.output, self.toolkit, self.output)
        self.assertEqual(
            json.loads((self.output / "creation-status.json").read_text())["status"],
            "unresolved",
        )
        with (
            patch.object(CHECK, "call", side_effect=[b"", b""]),
            self.assertRaisesRegex(CHECK.GateError, "late creation is unresolved"),
        ):
            CHECK.recover(self.output)
        self.assertFalse((self.output / "cleanup.json").exists())
        with patch.object(
            CHECK,
            "call",
            side_effect=[
                self.cid.encode(),
                json.dumps([self.record()]).encode(),
                b"",
                b"",
            ],
        ):
            CHECK.recover(self.output)
        self.assertEqual(
            json.loads((self.output / "cleanup.json").read_text())["containers"],
            [self.cid],
        )

    def test_create_daemon_error_and_recovery_daemon_error_do_not_attest_absence(self):
        failure = subprocess.CalledProcessError(
            1, ["docker", "create"], stderr=b"daemon unavailable"
        )
        with (
            patch.object(CHECK, "call", side_effect=failure),
            self.assertRaises(subprocess.CalledProcessError),
        ):
            CHECK.create(self.output, self.toolkit, self.output)
        with (
            patch.object(CHECK, "call", side_effect=failure),
            self.assertRaises(subprocess.CalledProcessError),
        ):
            CHECK.recover(self.output)
        self.assertFalse((self.output / "cleanup.json").exists())

    def test_file_hash_streams_large_input_without_read_bytes(self):
        data = b"hash-input" * 300_000
        source = self.output / "large-input"
        source.write_bytes(data)
        with patch.object(
            Path, "read_bytes", side_effect=AssertionError("whole input read")
        ):
            self.assertEqual(CHECK.file_hash(source), hashlib.sha256(data).hexdigest())

    def test_lost_create_response_recovers_only_exact_owned_nonce_and_retains_terminal(
        self,
    ):
        CHECK.save(
            self.output / "status.json",
            {"state": "running", "proof_status": "unproved"},
        )
        responses = [
            (self.cid + "\n").encode(),
            json.dumps([self.record()]).encode(),
            b"",
            b"",
        ]
        with patch.object(CHECK, "call", side_effect=responses) as command:
            CHECK.recover(self.output)
        self.assertFalse((self.output / "container.id").exists())
        self.assertEqual(
            json.loads((self.output / "status.json").read_text())["state"], "incomplete"
        )
        self.assertEqual(
            json.loads((self.output / "status-before-recovery.json").read_text())[
                "state"
            ],
            "running",
        )
        self.assertEqual(
            command.call_args_list[2].args[0], ["docker", "rm", "--force", self.cid]
        )
        self.assertEqual(
            json.loads((self.output / "cleanup.json").read_text())[
                "exact_nonce_absent"
            ],
            True,
        )
        self.assertEqual(
            json.loads((self.output / "container-terminal.json").read_text())["image"],
            CHECK.CONFIG,
        )

    def test_foreign_and_ambiguous_containers_are_not_removed(self):
        wrong = self.record()
        wrong["Config"]["Labels"][CHECK.LABEL] = "foreign"
        for responses in [
            [(self.cid + "\n").encode(), json.dumps([wrong]).encode()],
            [(self.cid + "\n" + "c" * 64 + "\n").encode()],
        ]:
            with (
                self.subTest(responses=responses),
                patch.object(CHECK, "call", side_effect=responses) as command,
                self.assertRaises(CHECK.GateError),
            ):
                CHECK.recover(self.output)
            self.assertTrue(all(c.args[0][1] != "rm" for c in command.call_args_list))

    def test_daemon_failure_is_not_successful_absence(self):
        with (
            patch.object(
                CHECK,
                "call",
                side_effect=subprocess.CalledProcessError(1, ["docker", "ps"]),
            ),
            self.assertRaises(subprocess.CalledProcessError),
        ):
            CHECK.recover(self.output)
        self.assertFalse((self.output / "cleanup.json").exists())

    def test_partial_or_failed_monitor_cannot_validate_positive_check(self):
        CHECK.save(self.output / "status.json", {"state": "completed", "exit_code": 0})
        CHECK.save(
            self.output / "memory-monitor.json",
            {
                "errors": [],
                "last_running": {"observed": True},
                "max_oom_kill_events": 0,
            },
        )
        (self.output / "container.id").write_text(self.cid)
        for code in (1, 0):
            CHECK.save(self.output / "watch-exit.json", {"exit_code": code})
            with patch.object(
                CHECK, "call", return_value=json.dumps([self.record()]).encode()
            ):
                if code:
                    with self.assertRaises(CHECK.GateError):
                        CHECK.finish(self.output)
                else:
                    CHECK.finish(self.output)
        self.assertEqual(
            json.loads((self.output / "validation.json").read_text())["proof_status"],
            "unproved",
        )

    def test_workflow_pins_owner_image_tooling_and_shell_syntax(self):
        text = (
            HERE.parents[1] / ".github/workflows/contract-annotations.yml"
        ).read_text()
        for expected in (
            CHECK.TOOLKIT,
            CHECK.IMAGE,
            CHECK.CONFIG,
            "contents: read",
            "persist-credentials: false",
            "fetch-depth: 0",
            "github.repository == 'dkropachev/seastar'",
            "18000s docker start",
            "150s python3 source/contracts/ci/check.py create",
        ):
            self.assertIn(expected, text)
        for absent in (
            "pull_request_target",
            "workflow_dispatch",
            "secrets.",
            "docker.sock",
            "docker system prune",
        ):
            self.assertNotIn(absent, text)
        blocks = []
        for line in text.splitlines():
            if line.strip() == "run: |":
                blocks.append([])
            elif (
                blocks
                and isinstance(blocks[-1], list)
                and line.startswith("          ")
            ):
                blocks[-1].append(line[10:])
            elif line.strip():
                if blocks and isinstance(blocks[-1], list):
                    blocks[-1] = "\n".join(blocks[-1])
        for block in blocks:
            script = "\n".join(block) if isinstance(block, list) else block
            subprocess.run(["bash", "-n"], input=script, text=True, check=True)


if __name__ == "__main__":
    unittest.main()
