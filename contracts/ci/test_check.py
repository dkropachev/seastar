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
            "PYTHONDONTWRITEBYTECODE: \"1\"",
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


class ValidationMatrixTests(unittest.TestCase):
    """Bounded end-to-end tests for all 11 Required Fork Validation Matrix cases.

    Exercises real Git trusted-base ancestry, contracts/ci/check.py policy/context/
    recovery logic, real cpp_contracts.contracts.sidecars linting, real
    cpp_contracts.coverage.policy checks, and real cpp_contracts.cli exit codes
    while mocking only the libclang FFI boundary (inventory / source_types).
    These bounded tests do NOT replace actual full-container fork PR runs or proofs.
    """

    def setUp(self):
        if not (TOOLKIT / "environment/profiles.json").is_file():
            raise RuntimeError(
                "set CPP_CONTRACTS_TOOLKIT or PYTHONPATH to the pinned tooling checkout"
            )
        if str(TOOLKIT) not in sys.path:
            sys.path.insert(0, str(TOOLKIT))
        self.temporary = tempfile.TemporaryDirectory()
        self.addCleanup(self.temporary.cleanup)
        self.source = Path(self.temporary.name) / "seastar"
        self.source.mkdir()
        self.definitions = json.loads(
            (TOOLKIT / "environment/profiles.json").read_text()
        )
        self.lock_path = TOOLKIT / "environment/toolchain.lock.json"
        self.lock_fp = sha(self.lock_path.read_bytes())
        self.profile_input_fp = sha(b"profile:c++23-dev:initial")

    def git(self, *arguments):
        return subprocess.check_output(
            [
                "git",
                "-c",
                "commit.gpgsign=false",
                "-c",
                "user.name=Matrix CI test",
                "-c",
                "user.email=matrix@example.invalid",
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
        path.write_text(value, encoding="utf-8")

    @staticmethod
    def _make_function_entry(
        name,
        owner_file,
        line,
        source_fp,
        dep_fp,
        *,
        param_name="x",
    ):
        canonical_sig = "int (int)"
        raw_id = f"c:@F@{name}#I#|{canonical_sig}|{owner_file}"
        target_id = "clang:" + sha(raw_id.encode())
        return {
            "id": target_id,
            "qualified_name": name,
            "kind": "FunctionDecl",
            "classification": "definition",
            "annotation_required": True,
            "canonical_signature": canonical_sig,
            "result_type": "int",
            "parameters": [
                {"name": param_name, "type": "int", "canonical_type": "int"}
            ],
            "contexts": [],
            "qualifiers": {
                "const": False,
                "volatile": False,
                "static": False,
                "virtual": False,
                "ref": None,
                "exception_specification": 0,
            },
            "template_context": [],
            "template_parameters": [],
            "owner": {"file": owner_file, "line": line, "column": 5, "offset": line * 10},
            "ownership": "definition",
            "source_fingerprint": source_fp,
            "dependency_fingerprint": dep_fp,
        }

    def _build_inventory_and_types(
        self,
        functions,
        *,
        profile_input_fp=None,
        lock_fp=None,
        c23_status="inventoried",
        scope_override=None,
        source_revision=None,
        source_dirty=False,
    ):
        from cpp_contracts.inventory.extract import EXCLUDED_PARTS

        profile_fp = profile_input_fp or self.profile_input_fp
        toolchain_fp = lock_fp or self.lock_fp
        header_path = "include/seastar/unit.hh"
        cc_path = "src/unit.cc"
        header_hash = sha((self.source / header_path).read_bytes())
        cc_hash = sha((self.source / cc_path).read_bytes())
        scope = scope_override or {
            "include_prefixes": ["include", "src"],
            "exclude_prefixes": ["include/seastar/testing", "src/testing"],
            "excluded_path_components": sorted(EXCLUDED_PARTS),
            "parse_excluded_translation_units": True,
            "whole_library_status": "unexamined",
        }
        profiles = []
        for dialect in self.definitions["dialects"]:
            for mode in self.definitions["modes"]:
                pid = f"{dialect}-{mode}"
                if pid == "c++23-dev" and c23_status == "inventoried":
                    profiles.append(
                        {
                            "id": pid,
                            "status": "inventoried",
                            "input_fingerprint": profile_fp,
                            "functions": list(functions),
                            "translation_units": [
                                {
                                    "file": cc_path,
                                    "status": "parsed",
                                    "arguments": [
                                        "clang++",
                                        "-std=gnu++23",
                                        "-working-directory=" + str(self.source),
                                        "-c",
                                        str(self.source / cc_path),
                                    ],
                                    "dependencies": [
                                        {"path": cc_path, "sha256": cc_hash},
                                        {"path": header_path, "sha256": header_hash},
                                    ],
                                }
                            ],
                        }
                    )
                else:
                    profiles.append(
                        {
                            "id": pid,
                            "status": "unexamined",
                            "reason": "not selected",
                            "input_fingerprint": None,
                            "functions": [],
                            "translation_units": [],
                        }
                    )
        report = {
            "schema_version": 1,
            "kind": "source-inventory",
            "source_root": str(self.source.resolve()),
            "source_revision": source_revision or self.git("rev-parse", "HEAD"),
            "source_dirty": source_dirty,
            "profile_definitions": copy.deepcopy(self.definitions),
            "scope": scope,
            "toolchain": {"lock_fingerprint": toolchain_fp},
            "profiles": profiles,
        }
        int_type = {"kind": "integer", "bits": 32, "signed": True, "cpp": "int"}
        metadata = {}
        if c23_status == "inventoried":
            metadata["c++23-dev"] = {
                "functions": {
                    entry["id"]: {
                        "symbols": {"x": int_type, "result": int_type},
                        "parameters": [int_type],
                        "result": int_type,
                        "result_category": "rvalue",
                        "self": None,
                        "source": entry["owner"],
                        "loops": [],
                    }
                    for entry in functions
                },
                "records": {},
                "scalar_types": {"int": int_type},
                "readonly_types": [],
                "source_root": str(self.source.resolve()),
            }
        return report, metadata

    def _sidecar_text(
        self,
        entries,
        *,
        ready_ids=(),
        model_expr="x + 1",
        proof_files=None,
        profile_input_fp=None,
        lock_fp=None,
    ):
        from cpp_contracts.contracts.sidecars import binding, selector, stub

        profile_fp = profile_input_fp or self.profile_input_fp
        toolchain_fp = lock_fp or self.lock_fp
        proof_files = proof_files or {}
        blocks = []
        for entry in entries:
            payload = {
                **binding(entry),
                "profiles": {
                    "c++23-dev": {
                        "source_fingerprint": entry["source_fingerprint"],
                        "dependency_fingerprint": entry["dependency_fingerprint"],
                        "input_fingerprint": profile_fp,
                    }
                },
                "toolchain": toolchain_fp,
            }
            lines = [
                "//@ target " + selector(entry),
                "//@ bind " + json.dumps(payload, sort_keys=True),
            ]
            if entry["id"] in ready_ids:
                lines += [
                    "//@ status ready",
                    "//@ model helper(x) -> integer = " + model_expr,
                    "//@ requires x >= 0",
                    "//@ ensures result == helper(x)",
                    "//@ throws false",
                    "//@ modifies nothing",
                ]
            else:
                lines.append("//@ status pending")
            if entry["id"] in proof_files:
                lines.append("//@ proof " + proof_files[entry["id"]])
            lines.append(stub(entry)[0])
            blocks.append("\n".join(lines))
        return (
            "// Adjacent source contract declarations.\n"
            "#pragma once\n"
            "namespace cpp_contract_sidecars {\n\n"
            + "\n\n".join(blocks)
            + "\n}\n"
        )

    def _setup_repo_with_baseline(self):
        """Build a real Git repo with trusted base backlog, contexts, sidecar, and PR merge."""
        from cpp_contracts.coverage.policy import bootstrap

        self.git("init", "-q")
        self.write(".gitignore", "build/\n")
        for name in [
            *CHECK.RECIPES,
            "CMakeLists.txt",
            "configure.py",
            "cooking_recipe.cmake",
            "cmake/CheckHeaders.cmake",
        ]:
            self.write(name, "// base config\n")
        self.write("include/seastar/unit.hh", "#pragma once\nint unit_base(int x);\n")
        self.write(
            "src/unit.cc",
            '#include "seastar/unit.hh"\n'
            "int ready_fn(int x) { return x + 1; }\n"
            "int pending_fn(int x) { return x + 2; }\n",
        )
        self.write("src/unit.antt", "// valid unit proof v1\n")
        self.git("add", ".")
        self.git("commit", "-qm", "Synchronized upstream origin")
        origin = self.git("rev-parse", "HEAD")

        dep_fp = sha((self.source / "include/seastar/unit.hh").read_bytes())
        ready_entry = self._make_function_entry(
            "ready_fn", "src/unit.cc", 2, sha(b"ready_fn:v1"), dep_fp
        )
        pending_entry = self._make_function_entry(
            "pending_fn", "src/unit.cc", 3, sha(b"pending_fn:v1"), dep_fp
        )
        entries = [ready_entry, pending_entry]

        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                entries,
                ready_ids={ready_entry["id"]},
                proof_files={ready_entry["id"]: "unit.antt"},
            ),
        )
        report, metadata = self._build_inventory_and_types(
            entries, source_revision=origin
        )
        sync_record = {
            "upstream": {"sha": origin},
            "baseline": {"sha": origin, "repository": "dkropachev/seastar"},
            "synchronization": {"method": "merge"},
        }
        with patch(
            "cpp_contracts.contracts.sidecars.source_types", return_value=metadata
        ):
            baseline, _ = bootstrap(report, sync_record)

        self.write(CHECK.BASELINE, json.dumps(baseline, indent=2) + "\n")
        config_files = [
            "CMakeLists.txt",
            "configure.py",
            "cooking_recipe.cmake",
            "cmake/CheckHeaders.cmake",
        ]
        unit_context = {
            "file": "/source/src/unit.cc",
            "directory": "/source/build/coverage/c++23-dev",
            "output": "CMakeFiles/seastar.dir/src/unit.cc.o",
            "arguments": ["clang++", "-std=gnu++23", "-c", "/source/src/unit.cc"],
        }
        audit = {
            "schema_version": 1,
            "kind": "annotation-ci-contexts",
            "baseline_fingerprint": baseline["baseline_fingerprint"],
            "source_revision": origin,
            "toolkit_revision": CHECK.TOOLKIT,
            "toolchain_lock_sha256": self.lock_fp,
            "profile_definitions_fingerprint": CHECK.digest(self.definitions),
            "recipe_files": {
                n: sha((self.source / n).read_bytes()) for n in CHECK.RECIPES
            },
            "configuration_files": {
                n: sha((self.source / n).read_bytes()) for n in config_files
            },
            "profiles": {
                "c++23-dev": {
                    "selected_contexts": [unit_context],
                    "headers": {
                        "include/seastar/unit.hh": sha(
                            (self.source / "include/seastar/unit.hh").read_bytes()
                        )
                    },
                }
            },
        }
        self.write(CHECK.CONTEXTS, json.dumps(audit, indent=2) + "\n")
        self.git("add", ".")
        self.git("commit", "-qm", "Commit reviewed baseline and context audit")
        base = self.git("rev-parse", "HEAD")

        self.write("build/profiles.json", json.dumps(self.definitions))
        self.write("build/compile_commands.json", json.dumps([unit_context]))
        return {
            "origin": origin,
            "base": base,
            "baseline": baseline,
            "audit": audit,
            "context": unit_context,
            "ready": ready_entry,
            "pending": pending_entry,
        }

    def _run_cli_check(self, base, report, metadata, output_name):
        from cpp_contracts.cli import main as cli_main

        out = self.source / "build" / output_name
        argv = [
            "check",
            "--source-root",
            str(self.source),
            "--compilation-database",
            str(self.source / "build/compile_commands.json"),
            "--profiles",
            str(self.source / "build/profiles.json"),
            "--toolchain-lock",
            str(self.lock_path),
            "--base-revision",
            base,
            "--baseline-path",
            CHECK.BASELINE,
            "--profile",
            "c++23-dev",
            "--include-prefix",
            "include",
            "--include-prefix",
            "src",
            "--exclude-prefix",
            "include/seastar/testing",
            "--exclude-prefix",
            "src/testing",
            "--parse-excluded-translation-units",
            "--output-directory",
            str(out),
        ]
        with (
            patch("cpp_contracts.inventory.inventory", return_value=report),
            patch(
                "cpp_contracts.contracts.sidecars.source_types", return_value=metadata
            ),
        ):
            code = cli_main(argv)
        result = {"code": code, "output": out}
        for name in ("run.json", "lint.json", "coverage.json", "baseline.json"):
            path = out / name
            if path.is_file():
                result[name] = json.loads(path.read_text(encoding="utf-8"))
        return result

    def test_matrix_01_unchanged_declared_backlog_exits_0_with_pending_and_unproved(self):
        state = self._setup_repo_with_baseline()
        report, metadata = self._build_inventory_and_types(
            [state["ready"], state["pending"]]
        )
        res = self._run_cli_check(state["base"], report, metadata, "matrix-01")
        self.assertEqual(res["code"], 0)
        self.assertEqual(res["run.json"]["exit_code"], 0)
        cov = res["coverage.json"]
        self.assertEqual(cov["status"], "passed")
        self.assertEqual(cov["annotation_completeness"], "backlog")
        self.assertEqual(cov["counts"], {"backlog": 1, "complete": 1, "required": 0})
        self.assertEqual(cov["proof_status"], "unproved")
        self.assertEqual(len(cov["unexamined_profiles"]), 5)

    def test_matrix_02_removing_sidecar_block_exits_1_with_missing_binding_lint(self):
        state = self._setup_repo_with_baseline()
        # Remove the pending function block from the adjacent sidecar.
        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                [state["ready"]],
                ready_ids={state["ready"]["id"]},
                proof_files={state["ready"]["id"]: "unit.antt"},
            ),
        )
        report, metadata = self._build_inventory_and_types(
            [state["ready"], state["pending"]]
        )
        res = self._run_cli_check(state["base"], report, metadata, "matrix-02")
        self.assertEqual(res["code"], 1)
        self.assertEqual(res["lint.json"]["status"], "failed")
        self.assertTrue(
            any(
                d["code"] == "missing" and d["target_id"] == state["pending"]["id"]
                for d in res["lint.json"]["diagnostics"]
            )
        )
        self.assertEqual(res["coverage.json"]["proof_status"], "unproved")

    def test_matrix_03_changing_original_function_source_without_rebinding_exits_1_stale(self):
        state = self._setup_repo_with_baseline()
        changed_ready = copy.deepcopy(state["ready"])
        changed_ready["source_fingerprint"] = sha(b"ready_fn:v2-changed-body")
        report, metadata = self._build_inventory_and_types(
            [changed_ready, state["pending"]]
        )
        res = self._run_cli_check(state["base"], report, metadata, "matrix-03")
        self.assertEqual(res["code"], 1)
        self.assertEqual(res["lint.json"]["status"], "failed")
        self.assertTrue(
            any(d["code"] == "stale" for d in res["lint.json"]["diagnostics"])
        )
        self.assertEqual(res["coverage.json"]["proof_status"], "unproved")

    def test_matrix_04_changing_observed_header_records_context_change_and_exits_1_stale(self):
        state = self._setup_repo_with_baseline()
        self.write(
            "include/seastar/unit.hh",
            "#pragma once\nint unit_base(int x); // header edited\n",
        )
        new_header_hash = sha((self.source / "include/seastar/unit.hh").read_bytes())
        assessment = CHECK.assess_contexts(
            state["audit"]["profiles"]["c++23-dev"],
            [state["context"]],
            {"include/seastar/unit.hh": new_header_hash},
        )
        self.assertEqual(assessment["changed_headers"], ["include/seastar/unit.hh"])

        dep_changed_ready = copy.deepcopy(state["ready"])
        dep_changed_ready["dependency_fingerprint"] = new_header_hash
        report, metadata = self._build_inventory_and_types(
            [dep_changed_ready, state["pending"]]
        )
        res = self._run_cli_check(state["base"], report, metadata, "matrix-04")
        self.assertEqual(res["code"], 1)
        self.assertEqual(res["lint.json"]["status"], "failed")
        self.assertTrue(
            any(d["code"] == "stale" for d in res["lint.json"]["diagnostics"])
        )
        self.assertEqual(res["coverage.json"]["proof_status"], "unproved")

    def test_matrix_05_adding_function_with_pending_annotation_exits_1_completion_required(self):
        state = self._setup_repo_with_baseline()
        dep_fp = state["ready"]["dependency_fingerprint"]
        added = self._make_function_entry(
            "added_fn", "src/unit.cc", 4, sha(b"added_fn:v1"), dep_fp
        )
        entries = [state["ready"], state["pending"], added]
        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                entries,
                ready_ids={state["ready"]["id"]},
                proof_files={state["ready"]["id"]: "unit.antt"},
            ),
        )
        report, metadata = self._build_inventory_and_types(entries)
        res = self._run_cli_check(state["base"], report, metadata, "matrix-05")
        self.assertEqual(res["lint.json"]["status"], "passed")
        self.assertEqual(res["code"], 1)
        cov = res["coverage.json"]
        self.assertEqual(cov["status"], "failed")
        self.assertEqual(cov["annotation_completeness"], "incomplete")
        self.assertEqual(cov["counts"], {"backlog": 1, "complete": 1, "required": 1})
        self.assertTrue(
            any(
                d["code"] == "completion-required" and d["target_id"] == added["id"]
                for d in cov["diagnostics"]
            )
        )
        self.assertEqual(cov["proof_status"], "unproved")

    def test_matrix_06_changing_pending_function_and_refreshing_only_binding_exits_1_completion_required(self):
        state = self._setup_repo_with_baseline()
        changed_pending = copy.deepcopy(state["pending"])
        changed_pending["source_fingerprint"] = sha(b"pending_fn:v2-changed-body")
        entries = [state["ready"], changed_pending]
        # Refresh only binding metadata while keeping //@ status pending.
        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                entries,
                ready_ids={state["ready"]["id"]},
                proof_files={state["ready"]["id"]: "unit.antt"},
            ),
        )
        report, metadata = self._build_inventory_and_types(entries)
        res = self._run_cli_check(state["base"], report, metadata, "matrix-06")
        self.assertEqual(res["lint.json"]["status"], "passed")
        self.assertEqual(res["code"], 1)
        cov = res["coverage.json"]
        self.assertEqual(cov["status"], "failed")
        self.assertTrue(
            any(
                d["code"] == "completion-required"
                and d["target_id"] == changed_pending["id"]
                for d in cov["diagnostics"]
            )
        )
        row = next(
            f for f in cov["functions"] if f["target_id"] == changed_pending["id"]
        )
        self.assertEqual(row["annotation_status"], "pending")
        self.assertEqual(row["completion"], "required")
        self.assertEqual(row["review_status"], "invalidated")
        self.assertEqual(row["proof_status"], "unproved")

    def test_matrix_07_changing_model_proof_bytes_or_profile_tool_identity_invalidates_inputs(self):
        state = self._setup_repo_with_baseline()
        base_ready_fp = next(
            f["input_fingerprint"]
            for f in state["baseline"]["functions"]
            if f["target_id"] == state["ready"]["id"]
        )

        # (a) Change valid model definition -> ready contract stays valid, input/proof fingerprints invalidate.
        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                [state["ready"], state["pending"]],
                ready_ids={state["ready"]["id"]},
                model_expr="x + 2",
                proof_files={state["ready"]["id"]: "unit.antt"},
            ),
        )
        report, metadata = self._build_inventory_and_types(
            [state["ready"], state["pending"]]
        )
        res_model = self._run_cli_check(state["base"], report, metadata, "matrix-07-model")
        self.assertEqual(res_model["code"], 0)
        ready_row = next(
            f
            for f in res_model["coverage.json"]["functions"]
            if f["target_id"] == state["ready"]["id"]
        )
        self.assertNotEqual(ready_row["input_fingerprint"], base_ready_fp)
        self.assertEqual(ready_row["review_status"], "invalidated")
        self.assertEqual(ready_row["proof_status"], "unproved")

        # (b) Change adjacent valid .antt proof bytes -> invalidates input/proof fingerprints.
        self.write("src/unit.antt", "// valid unit proof v2 (updated bytes)\n")
        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                [state["ready"], state["pending"]],
                ready_ids={state["ready"]["id"]},
                model_expr="x + 1",
                proof_files={state["ready"]["id"]: "unit.antt"},
            ),
        )
        res_proof = self._run_cli_check(state["base"], report, metadata, "matrix-07-proof")
        self.assertEqual(res_proof["code"], 0)
        proof_row = next(
            f
            for f in res_proof["coverage.json"]["functions"]
            if f["target_id"] == state["ready"]["id"]
        )
        self.assertNotEqual(proof_row["input_fingerprint"], base_ready_fp)
        self.assertNotEqual(proof_row["proof_input_fingerprint"], base_ready_fp)
        self.assertEqual(proof_row["review_status"], "invalidated")
        self.assertEqual(proof_row["proof_status"], "unproved")

        # (c) Change profile/toolchain identity -> stale before refresh, invalidated + completion-required after refresh.
        new_lock_fp = sha(b"toolchain-lock-v2")
        new_profile_fp = sha(b"profile:c++23-dev:v2")
        report_tool, metadata_tool = self._build_inventory_and_types(
            [state["ready"], state["pending"]],
            profile_input_fp=new_profile_fp,
            lock_fp=new_lock_fp,
        )
        res_stale = self._run_cli_check(
            state["base"], report_tool, metadata_tool, "matrix-07-tool-stale"
        )
        self.assertEqual(res_stale["code"], 1)
        self.assertTrue(
            any(d["code"] == "stale" for d in res_stale["lint.json"]["diagnostics"])
        )

        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                [state["ready"], state["pending"]],
                ready_ids={state["ready"]["id"]},
                proof_files={state["ready"]["id"]: "unit.antt"},
                profile_input_fp=new_profile_fp,
                lock_fp=new_lock_fp,
            ),
        )
        res_refreshed = self._run_cli_check(
            state["base"], report_tool, metadata_tool, "matrix-07-tool-refreshed"
        )
        self.assertEqual(res_refreshed["code"], 1)
        self.assertEqual(res_refreshed["lint.json"]["status"], "passed")
        self.assertTrue(
            all(
                f["review_status"] == "invalidated" and f["proof_status"] == "unproved"
                for f in res_refreshed["coverage.json"]["functions"]
            )
        )
        self.assertTrue(
            any(
                d["code"] == "completion-required"
                for d in res_refreshed["coverage.json"]["diagnostics"]
            )
        )

    def test_matrix_08_narrowing_old_profile_header_or_tu_context_fails_closed(self):
        state = self._setup_repo_with_baseline()
        prev_profile = state["audit"]["profiles"]["c++23-dev"]

        # Context / header narrowing fails closed in check.py:assess_contexts.
        with self.assertRaises(CHECK.GateError):
            CHECK.assess_contexts(prev_profile, [], prev_profile["headers"])
        with self.assertRaises(CHECK.GateError):
            CHECK.assess_contexts(prev_profile, [state["context"]], {})

        # Function disappearance fails closed with function-unexamined in cpp_contracts check.
        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                [state["ready"]],
                ready_ids={state["ready"]["id"]},
                proof_files={state["ready"]["id"]: "unit.antt"},
            ),
        )
        report_narrowed, metadata_narrowed = self._build_inventory_and_types(
            [state["ready"]]
        )
        res_fn = self._run_cli_check(
            state["base"], report_narrowed, metadata_narrowed, "matrix-08-fn"
        )
        self.assertEqual(res_fn["code"], 1)
        self.assertTrue(
            any(
                d["code"] == "function-unexamined"
                and d["target_id"] == state["pending"]["id"]
                for d in res_fn["coverage.json"]["diagnostics"]
            )
        )

        # Narrowed scope fails closed with scope-changed.
        from cpp_contracts.inventory.extract import EXCLUDED_PARTS

        narrowed_scope = {
            "include_prefixes": ["src"],
            "exclude_prefixes": ["include/seastar/testing", "src/testing"],
            "excluded_path_components": sorted(EXCLUDED_PARTS),
            "parse_excluded_translation_units": True,
            "whole_library_status": "unexamined",
        }
        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                [state["ready"], state["pending"]],
                ready_ids={state["ready"]["id"]},
                proof_files={state["ready"]["id"]: "unit.antt"},
            ),
        )
        report_scope, metadata_scope = self._build_inventory_and_types(
            [state["ready"], state["pending"]], scope_override=narrowed_scope
        )
        res_scope = self._run_cli_check(
            state["base"], report_scope, metadata_scope, "matrix-08-scope"
        )
        self.assertEqual(res_scope["code"], 1)
        self.assertTrue(
            any(
                d["code"] == "scope-changed"
                for d in res_scope["coverage.json"]["diagnostics"]
            )
        )

        # Narrowed profile (previously inventoried c++23-dev becomes unexamined) fails closed.
        report_unexamined, metadata_unexamined = self._build_inventory_and_types(
            [], c23_status="unexamined"
        )
        res_prof = self._run_cli_check(
            state["base"], report_unexamined, metadata_unexamined, "matrix-08-profile"
        )
        self.assertEqual(res_prof["code"], 1)
        self.assertEqual(res_prof["run.json"]["exit_code"], 1)
        self.assertNotIn("coverage.json", res_prof)

    def test_matrix_09_compatible_cmake_argument_change_assesses_and_invalidates_without_unsupported(self):
        state = self._setup_repo_with_baseline()
        self.git("checkout", "-qb", "pr-cmake-flag", state["base"])
        self.write("CMakeLists.txt", "// compatible CMake flag added\n")
        self.git("add", "CMakeLists.txt")
        self.git("commit", "-qm", "Compatible CMake flag change")
        head = self.git("rev-parse", "HEAD")
        self.git("checkout", "-q", state["base"])
        self.git("merge", "--no-ff", "-qm", "Merge CMake flag PR", head)

        event = {
            "repository": {"full_name": "dkropachev/seastar"},
            "pull_request": {
                "base": {
                    "sha": state["base"],
                    "ref": "experiments/cpp-contracts",
                    "repo": {"full_name": "dkropachev/seastar"},
                },
                "head": {"sha": head},
            },
        }
        prep_out = self.source / "build/matrix-09-prepare"
        prep_out.mkdir(parents=True)
        plan = CHECK.prepare(self.source, TOOLKIT, event, prep_out)
        self.assertEqual(plan["changed_configuration_files"], ["CMakeLists.txt"])

        new_ctx = copy.deepcopy(state["context"])
        new_ctx["arguments"].insert(2, "-DSEASTAR_COMPATIBLE_FLAG=1")
        assessment = CHECK.assess_contexts(
            state["audit"]["profiles"]["c++23-dev"],
            [new_ctx],
            state["audit"]["profiles"]["c++23-dev"]["headers"],
        )
        self.assertEqual(len(assessment["changed_arguments"]), 1)
        self.assertNotIn("unsupported", assessment["assessment"])

        new_profile_fp = sha(b"profile:c++23-dev:with-compatible-flag")
        report_flag, metadata_flag = self._build_inventory_and_types(
            [state["ready"], state["pending"]], profile_input_fp=new_profile_fp
        )
        res = self._run_cli_check(
            state["base"], report_flag, metadata_flag, "matrix-09-check"
        )
        self.assertEqual(res["code"], 1)
        self.assertTrue(
            any(d["code"] == "stale" for d in res["lint.json"]["diagnostics"])
        )
        self.assertFalse(
            any(
                p["status"] == "unsupported"
                for p in res["coverage.json"]["profiles"]
            )
        )

        # Refreshing bindings under the compatible flag still invalidates prior review/proof inputs.
        self.write(
            "src/unit.cc.contracts.hpp",
            self._sidecar_text(
                [state["ready"], state["pending"]],
                ready_ids={state["ready"]["id"]},
                proof_files={state["ready"]["id"]: "unit.antt"},
                profile_input_fp=new_profile_fp,
            ),
        )
        res_refreshed = self._run_cli_check(
            state["base"], report_flag, metadata_flag, "matrix-09-check-refreshed"
        )
        self.assertEqual(res_refreshed["lint.json"]["status"], "passed")
        self.assertEqual(res_refreshed["code"], 1)
        self.assertTrue(
            all(
                f["review_status"] == "invalidated" and f["proof_status"] == "unproved"
                for f in res_refreshed["coverage.json"]["functions"]
            )
        )
        self.assertTrue(
            any(
                d["code"] == "completion-required"
                and d["target_id"] == state["pending"]["id"]
                for d in res_refreshed["coverage.json"]["diagnostics"]
            )
        )

    def test_matrix_10_replacing_or_deleting_pr_head_baseline_or_contexts_keeps_trusted_base(self):
        state = self._setup_repo_with_baseline()
        for mode in ("replace", "delete"):
            with self.subTest(mode=mode):
                self.git("checkout", "-q", "-B", f"pr-tamper-{mode}", state["base"])
                if mode == "replace":
                    self.write(CHECK.BASELINE, '{"kind": "tampered-head-baseline"}\n')
                    self.write(CHECK.CONTEXTS, '{"kind": "tampered-head-contexts"}\n')
                    self.git("add", CHECK.BASELINE, CHECK.CONTEXTS)
                else:
                    (self.source / CHECK.BASELINE).unlink()
                    (self.source / CHECK.CONTEXTS).unlink()
                    self.git("rm", "-q", CHECK.BASELINE, CHECK.CONTEXTS)
                self.git("commit", "-qm", f"PR attempts to {mode} policy files")
                head = self.git("rev-parse", "HEAD")
                self.git("checkout", "-q", state["base"])
                self.git("merge", "--no-ff", "-qm", f"Merge {mode} PR", head)

                event = {
                    "repository": {"full_name": "dkropachev/seastar"},
                    "pull_request": {
                        "base": {
                            "sha": state["base"],
                            "ref": "experiments/cpp-contracts",
                            "repo": {"full_name": "dkropachev/seastar"},
                        },
                        "head": {"sha": head},
                    },
                }
                prep_out = self.source / "build" / f"matrix-10-prepare-{mode}"
                prep_out.mkdir(parents=True)
                plan = CHECK.prepare(self.source, TOOLKIT, event, prep_out)
                self.assertEqual(plan["baseline"]["revision"], state["base"])
                self.assertEqual(
                    plan["context_audit"]["baseline_fingerprint"],
                    state["baseline"]["baseline_fingerprint"],
                )

                report, metadata = self._build_inventory_and_types(
                    [state["ready"], state["pending"]]
                )
                res = self._run_cli_check(
                    state["base"], report, metadata, f"matrix-10-check-{mode}"
                )
                self.assertEqual(res["code"], 0)
                self.assertEqual(res["baseline.json"]["revision"], state["base"])
                self.assertEqual(res["coverage.json"]["proof_status"], "unproved")

    def test_matrix_11_interrupt_or_fail_configuration_or_checking_retains_error_and_recovers(self):
        state = self._setup_repo_with_baseline()
        for scenario, exc, expected_code, expected_state in (
            ("interrupted", KeyboardInterrupt(), 130, "interrupted"),
            (
                "config-failed",
                subprocess.CalledProcessError(1, ["cmake"]),
                2,
                "tool-error",
            ),
        ):
            with self.subTest(scenario=scenario):
                output = self.source / "build" / f"matrix-11-{scenario}"
                output.mkdir(parents=True)
                CHECK.save(
                    output / "status.json",
                    {"state": "prepared", "proof_status": "unproved"},
                )
                argv = [
                    "check.py",
                    "execute",
                    "--source",
                    str(self.source),
                    "--toolkit",
                    str(TOOLKIT),
                    "--output",
                    str(output),
                ]
                with (
                    patch.object(sys, "argv", argv),
                    patch.object(CHECK, "execute", side_effect=exc),
                ):
                    code = CHECK.main()
                self.assertEqual(code, expected_code)
                status = json.loads((output / "status.json").read_text())
                self.assertEqual(status["state"], expected_state)
                self.assertEqual(status["proof_status"], "unproved")
                self.assertFalse((output / "validation.json").exists())

        # Owned recovery on an interrupted running container cleans only exact nonce and marks incomplete.
        rec_out = self.source / "build/matrix-11-recover"
        rec_out.mkdir(parents=True)
        nonce = "c" * 32
        cid = "d" * 64
        plan = {
            "nonce": nonce,
            "container_name": "seastar-annotation-" + nonce,
            "runtime": {
                "user": f"{os.getuid()}:{os.getgid()}",
                "source": str(self.source),
                "toolkit": str(TOOLKIT),
            },
        }
        CHECK.save(rec_out / "plan.json", plan)
        CHECK.save(
            rec_out / "status.json", {"state": "running", "proof_status": "unproved"}
        )
        record = {
            "Id": cid,
            "Name": "/" + plan["container_name"],
            "Image": CHECK.CONFIG,
            "Config": {
                "Labels": {CHECK.LABEL: nonce},
                "User": plan["runtime"]["user"],
                "WorkingDir": "/source",
            },
            "HostConfig": {
                "Memory": 12 * 1024**3,
                "MemorySwap": 12 * 1024**3,
                "NanoCpus": 2_000_000_000,
                "PidsLimit": 1024,
                "Privileged": False,
                "CapAdd": None,
                "Devices": [],
            },
            "Mounts": [],
            "State": {"Status": "exited", "Running": False, "ExitCode": 137},
        }
        with patch.object(
            CHECK,
            "call",
            side_effect=[(cid + "\n").encode(), json.dumps([record]).encode(), b"", b""],
        ) as docker_call:
            CHECK.recover(rec_out)
        self.assertEqual(
            docker_call.call_args_list[2].args[0], ["docker", "rm", "--force", cid]
        )
        self.assertEqual(
            json.loads((rec_out / "status.json").read_text())["state"], "incomplete"
        )
        self.assertEqual(
            json.loads((rec_out / "status-before-recovery.json").read_text())["state"],
            "running",
        )
        self.assertTrue(
            json.loads((rec_out / "cleanup.json").read_text())["exact_nonce_absent"]
        )
        self.assertFalse((rec_out / "validation.json").exists())


if __name__ == "__main__":
    unittest.main()
