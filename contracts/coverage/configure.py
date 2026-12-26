#!/usr/bin/env python3
"""Configure all six real Seastar library profiles and generated dependencies.

Run in the pinned cpp-contracts base image after cooking c-ares 1.32.3 with
configure.py. No library compilation or source-linked verification is claimed.
"""

import hashlib
import json
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[2]
BUILD = ROOT / "build/coverage"
PREFIX = ROOT / "build/coverage-cxx23/dev/_cooking/installed"
MODES = {"dev": "Dev", "debug": "Debug", "release": "RelWithDebInfo"}
ALL_PROFILES = tuple(f"c++{standard}-{mode}" for standard in (23, 26) for mode in MODES)


def main(selected=None):
    chosen = list(ALL_PROFILES) if not selected else list(selected)
    unknown = [item for item in chosen if item not in ALL_PROFILES]
    if unknown:
        raise ValueError("unknown coverage profile(s): " + ", ".join(unknown))
    BUILD.mkdir(parents=True, exist_ok=True)
    report = {"schema_version": 1, "source_revision": subprocess.check_output(["git", "-c", "safe.directory=" + str(ROOT), "-C", str(ROOT), "rev-parse", "HEAD"], text=True).strip(),
              "configurations": [], "scope": "Library target plus CMake header-check contexts; DPDK disabled explicitly"}
    for identifier in chosen:
        standard = int(identifier.split("-")[0].removeprefix("c++"))
        mode = identifier.split("-")[1]
        cmake_mode = MODES[mode]
        directory = BUILD / identifier
        command = ["cmake", "-S", str(ROOT), "-B", str(directory), "-G", "Ninja", "-DCMAKE_CXX_COMPILER=clang++", "-DCMAKE_C_COMPILER=clang",
                   f"-DCMAKE_CXX_STANDARD={standard}", f"-DCMAKE_BUILD_TYPE={cmake_mode}", "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON",
                   "-DCMAKE_CXX_FLAGS=--target=x86_64-unknown-linux-gnu -march=x86-64-v3",
                   "-DSeastar_APPS=OFF", "-DSeastar_DEMOS=OFF", "-DSeastar_DOCS=OFF", "-DSeastar_TESTING=OFF", "-DSeastar_DPDK=OFF",
                   "-DCMAKE_PREFIX_PATH=" + str(PREFIX),
                   "-DCMAKE_PROJECT_INCLUDE=" + str(ROOT / "contracts/coverage/header-checks.cmake")]
        entry = {"id": identifier, "status": "running", "configure_command": command}
        report["configurations"].append(entry)
        (BUILD / "configure-report.json").write_text(json.dumps(report, indent=2) + "\n")
        with (BUILD / (identifier + ".log")).open("w") as output:
            result = subprocess.run(command, stdout=output, stderr=subprocess.STDOUT, timeout=180)
            entry["configure_exit_code"] = result.returncode
            if result.returncode:
                entry["status"] = "unsupported"
                continue
            generated = ["ninja", "-C", str(directory), "-j2", "gen/include/seastar/http/chunk_parsers.hh", "gen/include/seastar/http/request_parser.hh",
                         "gen/include/seastar/http/response_parser.hh", "gen/src/proto/metrics2.pb.h"]
            entry["generated_dependency_command"] = generated
            result = subprocess.run(generated, stdout=output, stderr=subprocess.STDOUT, timeout=180)
            entry["generated_dependency_exit_code"] = result.returncode
            if result.returncode:
                entry["status"] = "unsupported"
                continue
            entry["status"] = "configured"
            database = directory / "compile_commands.json"
            entry["compilation_database"] = str(database)
            entry["compilation_database_sha256"] = hashlib.sha256(database.read_bytes()).hexdigest()
            commands = json.loads(database.read_text())
            entry["translation_unit_contexts"] = len(commands)
            probes = []
            for context in commands:
                if "checkheaders-seastar.dir" not in Path(context["output"]).parts:
                    continue
                wrapper = Path(context["file"])
                relative = wrapper.relative_to(directory / "checkheaders").as_posix()
                if not relative.endswith(".hh.cc"):
                    raise ValueError("unexpected baseline header-check source: " + relative)
                header = ROOT / relative.removesuffix(".cc")
                if not header.is_file() or not any(header.is_relative_to(ROOT / prefix) for prefix in ("include", "src")):
                    raise ValueError("header probe does not name an actual library header")
                # The helper's normal sed-copy recipe loses original source
                # locations. Use include-only probes under the same genuine
                # target interface; never copy C++ bodies into the probes.
                content = '#include "' + header.as_posix() + '"\n'
                wrapper.parent.mkdir(parents=True, exist_ok=True)
                wrapper.write_text(content)
                probes.append({"translation_unit": str(wrapper), "header": header.relative_to(ROOT).as_posix(),
                               "header_sha256": hashlib.sha256(header.read_bytes()).hexdigest(),
                               "probe_sha256": hashlib.sha256(wrapper.read_bytes()).hexdigest(),
                               "compile_context": context})
            entry["include_only_probe_count"] = len(probes)
            (directory / "header-probes.json").write_text(json.dumps(probes, indent=2) + "\n")
        print(identifier, entry["status"], flush=True)
        (BUILD / "configure-report.json").write_text(json.dumps(report, indent=2) + "\n")
    return int(any(e["status"] != "configured" for e in report["configurations"]))


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
