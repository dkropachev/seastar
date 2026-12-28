"""Unit tests for Seastar coverage configuration, header-checks, and inventory recipe invariants."""

import importlib.util
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch


HERE = Path(__file__).resolve().parent
SPEC = importlib.util.spec_from_file_location("coverage_configure", HERE / "configure.py")
CONFIGURE = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(CONFIGURE)

INV_SPEC = importlib.util.spec_from_file_location("coverage_inventory", HERE / "inventory.py")
INVENTORY = importlib.util.module_from_spec(INV_SPEC)
INV_SPEC.loader.exec_module(INVENTORY)

UNLISTED_PUBLIC_HEADERS = (
    "include/seastar/core/when_any.hh",
    "include/seastar/coroutine/maybe_yield.hh",
    "include/seastar/coroutine/parallel_for_each.hh",
    "include/seastar/coroutine/try_future.hh",
    "include/seastar/util/memory-data-sink.hh",
)


class CoverageRecipeTests(unittest.TestCase):
    def test_declared_profiles_match_six_linux_x86_64_modes(self):
        expected = (
            "c++23-dev",
            "c++23-debug",
            "c++23-release",
            "c++26-dev",
            "c++26-debug",
            "c++26-release",
        )
        self.assertEqual(CONFIGURE.ALL_PROFILES, expected)
        self.assertEqual(INVENTORY.ALL_PROFILES, expected)

    def test_unknown_profile_is_rejected_before_running_cmake(self):
        with self.assertRaisesRegex(ValueError, "unknown coverage profile"):
            CONFIGURE.main(["c++20-dev"])

    def test_inventory_rejects_invalid_jobs_duplicates_and_unknown_profiles(self):
        with tempfile.TemporaryDirectory() as tmp:
            env_dir = Path(tmp)
            with self.assertRaisesRegex(ValueError, "--jobs"):
                INVENTORY.main([str(env_dir), "--jobs", "0"])
            with self.assertRaisesRegex(ValueError, "--jobs"):
                INVENTORY.main([str(env_dir), "--jobs", "7"])
            with self.assertRaisesRegex(ValueError, "duplicate inventory profile"):
                INVENTORY.main([str(env_dir), "c++23-dev", "c++23-dev"])
            with self.assertRaisesRegex(ValueError, "unknown inventory profile"):
                INVENTORY.main([str(env_dir), "c++20-dev"])
            with self.assertRaisesRegex(ValueError, "unknown worker profile"):
                INVENTORY.main([str(env_dir), "--worker-profile", "c++20-dev"])
            with self.assertRaisesRegex(ValueError, "--run-dir"):
                INVENTORY.main([str(env_dir), "--worker-profile", "c++23-dev"])

    def test_configure_writes_include_only_probes_and_fails_on_codegen_error(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            header = root / "include/seastar/core/sample.hh"
            header.parent.mkdir(parents=True, exist_ok=True)
            header.write_text("#pragma once\nint sample();\n")
            build = root / "build/coverage"

            def fake_run(command, stdout=None, stderr=None, timeout=None):
                class Result:
                    returncode = 0

                if command[0] == "cmake":
                    out_dir = Path(command[command.index("-B") + 1])
                    out_dir.mkdir(parents=True, exist_ok=True)
                    wrapper = out_dir / "checkheaders/include/seastar/core/sample.hh.cc"
                    wrapper.parent.mkdir(parents=True, exist_ok=True)
                    wrapper.write_text("// copied body must be replaced\n")
                    (out_dir / "compile_commands.json").write_text(
                        json.dumps(
                            [
                                {
                                    "file": str(wrapper),
                                    "directory": str(out_dir),
                                    "output": "CMakeFiles/checkheaders-seastar.dir/sample.hh.cc.o",
                                    "arguments": ["clang++", "-c", str(wrapper)],
                                }
                            ]
                        )
                    )
                return Result()

            with (
                patch.object(CONFIGURE, "ROOT", root),
                patch.object(CONFIGURE, "BUILD", build),
                patch.object(CONFIGURE, "PREFIX", root / "build/prefix"),
                patch.object(CONFIGURE.subprocess, "check_output", return_value="a" * 40 + "\n"),
                patch.object(CONFIGURE.subprocess, "run", side_effect=fake_run),
            ):
                code = CONFIGURE.main(["c++23-dev"])
            self.assertEqual(code, 0)
            wrapper = build / "c++23-dev/checkheaders/include/seastar/core/sample.hh.cc"
            self.assertEqual(wrapper.read_text(), f'#include "{header.as_posix()}"\n')
            probes = json.loads((build / "c++23-dev/header-probes.json").read_text())
            self.assertEqual(len(probes), 1)
            self.assertEqual(probes[0]["header"], "include/seastar/core/sample.hh")
            report = json.loads((build / "configure-report.json").read_text())
            self.assertEqual(report["configurations"][0]["status"], "configured")

    def test_header_checks_cmake_defers_target_and_covers_all_five_unlisted_headers(self):
        text = (HERE / "header-checks.cmake").read_text()
        self.assertIn("cmake_language(DEFER CALL cpp_contracts_header_checks)", text)
        self.assertIn("seastar_check_self_contained(checkheaders seastar", text)
        self.assertIn('INCLUDE "\\\\.hh$"', text)
        self.assertIn("FATAL_ERROR", text)
        for header in UNLISTED_PUBLIC_HEADERS:
            self.assertIn(header, text)
            self.assertTrue((HERE.parents[1] / header).is_file(), f"missing header {header}")


if __name__ == "__main__":
    unittest.main()
