"""Check that gate verification rejects incomplete policies and unrelated helpers."""

import argparse
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import tempfile


ROOT = Path(__file__).resolve().parents[1]
POLICY = Path("contracts/pilots/gate/owner-shapes.json")
HEADER = Path("include/seastar/core/gate.hh")
PROJECT = Path("contracts/cpp-project.toml")


def replace_once(text, old, new):
    if text.count(old) != 1:
        raise RuntimeError(f"Source drift at {old!r}")
    return text.replace(old, new)


def controls(work, command):
    def run(label, expected=None):
        result = subprocess.run(command, cwd=work, capture_output=True, text=True, timeout=180)
        if expected is None:
            if result.returncode:
                raise RuntimeError(f"Gate baseline failed with {result.returncode} {result.stderr}")
            report = json.loads(result.stdout)
            policy_hash = hashlib.sha256((work / POLICY).read_bytes()).hexdigest()
            if (report["status"] != "conditional"
                    or report["evidence"]["owner_policy_sha256"] != policy_hash
                    or not report["antt_receipt"]["dual_kernel"]["terminal_passed"]):
                raise RuntimeError("Invalid gate baseline")
        elif result.returncode != 2 or expected not in result.stderr:
            raise RuntimeError(f"{label}: expected {expected!r}, got {result.returncode} {result.stderr}")
        print(f"{label} passed", flush=True)

    run("baseline")
    policy = (work / POLICY).read_bytes()
    for label, rule in [("omitted", "omit"), ("null", None), ("incorrect", "release")]:
        mutant = json.loads(policy)
        requirements = mutant["requirements"]
        detach, = [r for r in requirements if r["rule"] == "detach"]
        expected = "missing or incorrect ownership rule for release_gate"
        if rule == "omit":
            requirements.remove(detach)
        else:
            detach["rule"] = rule
            if rule is None:
                expected = f"invalid ownership rule at {detach['line']}"
        (work / POLICY).write_text(json.dumps(mutant))
        run(f"{label} detach rule", expected)
    (work / POLICY).write_bytes(policy)

    # Use a different template with the same short name. Keep the source
    # locations intact by adding declarations only to the Clang probe.
    header = (work / HEADER).read_text()
    project = (work / PROJECT).read_text()
    prefix = (
        "#include <optional>\\nnamespace bad { "
        "template<class T, class U> T exchange(T& t, U&&) { return t; } "
        "template<class T, class U> std::optional<T> make_optional(U&&) { return {}; } "
        "template<class T> T&& move(T& t) { return static_cast<T&&>(t); } "
        "}\\n"
    )
    include = "#include <seastar/core/gate.hh>"
    project = replace_once(project, include, prefix + include)
    for name, site in [
        ("exchange", "std::exchange(_g, nullptr)"),
        ("make_optional", "std::make_optional<holder>(*this)"),
        ("move", "_g(std::move(x).release_gate())"),
    ]:
        mutant = replace_once(header, site, site.replace("std::", "bad::"))
        (work / HEADER).write_text(mutant)
        original_hash = hashlib.sha256(header.encode()).hexdigest()
        mutant_hash = hashlib.sha256(mutant.encode()).hexdigest()
        (work / PROJECT).write_text(replace_once(project, original_hash, mutant_hash))
        run(f"unrelated {name}", f"unverified std::{name} declaration")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--contracts", default="contracts")
    parser.add_argument("--profile", default="c++23-dev")
    args = parser.parse_args()
    executable = shutil.which(args.contracts)
    if not executable:
        parser.error("The contracts verifier is required")
    command = [Path(executable).resolve(), "cpp", "gate-methods", "--profile", args.profile, "--json"]
    with tempfile.TemporaryDirectory() as directory:
        work = Path(directory)
        shutil.copyfile(ROOT / "contracts.toml", work / "contracts.toml")
        for tree in ["contracts", "include", "src"]:
            shutil.copytree(ROOT / tree, work / tree)
        controls(work, command)


if __name__ == "__main__":
    main()
