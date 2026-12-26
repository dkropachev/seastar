#!/usr/bin/env python3
"""Run all bounded Seastar contract test suites with isolated module paths."""

import argparse
import os
from pathlib import Path
import subprocess
import sys


ROOT = Path(__file__).resolve().parents[1]
SUITES = (
    ("boundaries", "contracts/boundaries"),
    ("ci", "contracts/ci"),
    ("coverage", "contracts/coverage"),
    ("sidecars", "contracts/sidecars"),
    ("core-suite", "contracts/core-suite"),
    ("executable-pilot", "contracts/executable-pilot"),
)


def run_suite(name, relative_dir, toolkit, verbose=False):
    suite_dir = ROOT / relative_dir
    env = os.environ.copy()
    env["CPP_CONTRACTS_TOOLKIT"] = str(toolkit)
    env["PYTHONPATH"] = str(toolkit)
    env["PYTHONDONTWRITEBYTECODE"] = "1"
    cmd = [
        sys.executable,
        "-B",
        "-m",
        "unittest",
        "discover",
        "-s",
        str(suite_dir),
        "-p",
        "test_*.py",
    ]
    if verbose:
        cmd.append("-v")
    print(f"=== contracts/{name} ===", flush=True)
    result = subprocess.run(cmd, cwd=ROOT, env=env)
    return result.returncode


def default_toolkit():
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


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--toolkit",
        type=Path,
        default=default_toolkit(),
        help="Path to the pinned dkropachev/cpp-contracts checkout",
    )
    parser.add_argument("-v", "--verbose", action="store_true")
    args = parser.parse_args(argv)
    toolkit = args.toolkit.resolve(strict=True)

    failed = []
    for name, relative_dir in SUITES:
        if run_suite(name, relative_dir, toolkit, verbose=args.verbose) != 0:
            failed.append(name)

    if failed:
        print(f"FAILED contract test suites: {', '.join(failed)}", file=sys.stderr)
        return 1
    print(f"ALL {len(SUITES)} Seastar contract test suites PASSED.", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
