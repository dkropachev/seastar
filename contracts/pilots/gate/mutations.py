"""Run isolated Clang header mutations against the native gate unit tests.

Pass a configured Clang/Ninja build directory. A runtime assertion failure is
reported separately from a symbolic refutation, build failure, timeout or crash.
"""
import argparse
import concurrent.futures
import hashlib
import json
from pathlib import Path
import shlex
import shutil
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[3]
HEADER = ROOT / "include/seastar/core/gate.hh"
CHANGES = {
    "admit-after-close": ("bool opened = !_stopped;", "bool opened = true;"),
    "omit-copy-increment": ("_g->_count++;\n                debug_hold_gate();", "(void)_g->_count;\n                debug_hold_gate();"),
    "reject-copy-after-close": ("_g->_count++;\n                debug_hold_gate();", "if (_g->is_closed()) { _g = nullptr; return; } _g->_count++; debug_hold_gate();"),
    "duplicate-move": ("_g(std::move(x).release_gate())", "_g(x._g)"),
    "early-fulfillment": ("if (!_count) {\n            _stopped->set_value();",
                          "if (_stopped) {\n            _stopped->set_value();"),
    "suppress-final-fulfillment": ("if (!_count && _stopped)", "if (_count && !_stopped && false)"),
}


def run(build, commands, name):
    original = HEADER.read_text()
    if name != "baseline":
        old, new = CHANGES[name]
        if original.count(old) != 1:
            return {"status": "source-drift"}
        original = original.replace(old, new)
    with tempfile.TemporaryDirectory() as directory:
        base = Path(directory)
        header = base / "gate.hh"
        header.write_text(original)
        overlay = base / "overlay.json"
        overlay.write_text(json.dumps({"version": 0, "roots": [
            {"type": "file", "name": str(HEADER), "external-contents": str(header)}
        ]}))
        compile_cmd, link_cmd = commands
        obj = str(base / "gate.o")
        binary = str(base / "test")
        compile_args = compile_cmd[:compile_cmd.index("-MD")] + [
            "-ivfsoverlay", str(overlay), "-o", obj, "-c", str(ROOT / "tests/unit/gate_test.cc")]
        link_args = [link_cmd[0], obj, "-o", binary] + link_cmd[link_cmd.index("-o") + 2:]
        for command in (compile_args, link_args):
            p = subprocess.run(command, cwd=build, text=True, capture_output=True)
            if p.returncode:
                return {"status": "build-error", "error": p.stderr[-1200:]}
        try:
            p = subprocess.run([binary, "--run_test=holder_lifetime_across_close", "--",
                                "-c1", "-m512M", "--overprovisioned"],
                               cwd=base, capture_output=True, text=True, timeout=15)
        except subprocess.TimeoutExpired:
            return {"status": "timeout"}
        failures = [s for s in (p.stdout + p.stderr).splitlines() if "check " in s or "critical check" in s]
        state = "passed" if p.returncode == 0 else "assertion" if failures else "runtime-error"
        return {"status": state, "returncode": p.returncode, "observations": failures,
                "diagnostic": "" if state != "runtime-error" else (p.stdout + p.stderr)[-650:]}


def check_fairness(contracts):
    """Remove the matching-leave service and require an actual waiting cycle."""
    model = Path(__file__).with_name("progress.json")
    with tempfile.TemporaryDirectory() as directory:
        path = Path(directory) / "progress.json"
        path.write_bytes(model.read_bytes())

        def check():
            p = subprocess.run([contracts, "protocol", path.name], cwd=directory,
                               text=True, capture_output=True, timeout=30)
            if p.returncode not in (0, 1):
                raise RuntimeError(p.stderr)
            return json.loads(p.stdout)

        baseline = check()
        if not baseline["passed"] or baseline["claims"]["registration"]["assumptions"] != ["matching-leave"]:
            return {"status": "invalid-baseline"}
        spec = json.loads(path.read_text())
        spec["services"] = [s for s in spec["services"] if s["name"] != "matching-leave"]
        for claim in spec["claims"]:
            if claim["kind"] == "response" and claim["name"] == "registration":
                claim["services"].remove("matching-leave")
        path.write_text(json.dumps(spec))
        observation = check()
        response = observation["claims"]["registration"]
        violated = response["outcome"] == "violated" and any(response.get("traces", []))
        return {"status": "model-counterexample" if violated else "inconclusive",
                "baseline_sha256": baseline["model_sha256"], "report": observation}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("build", type=Path)
    parser.add_argument("--contracts", default="contracts", help="Path to the verifier binary")
    args = parser.parse_args()
    executable = shutil.which(args.contracts)
    if not executable:
        parser.error("The fairness control requires the contracts verifier")
    build = args.build.resolve()
    lines = subprocess.check_output(["ninja", "-t", "commands", "gate_test"],
                                    cwd=build, text=True).splitlines()
    compile_cmd, = [shlex.split(s) for s in lines if s.endswith("/gate_test.cc")]
    link_cmd, = [shlex.split(s.removeprefix(": && ").removesuffix(" && :"))
                 for s in lines if " -o tests/unit/gate_test " in s]
    if "clang" not in compile_cmd[0] or str(ROOT / "tests/unit/gate_test.cc") != compile_cmd[-1]:
        raise SystemExit("Expected a Clang build of this source checkout")
    commands = compile_cmd, link_cmd
    results = {"baseline": run(build, commands, "baseline")}
    if results["baseline"]["status"] == "passed":
        with concurrent.futures.ThreadPoolExecutor(max_workers=3) as pool:
            futures = {k: pool.submit(run, build, commands, k) for k in CHANGES}
            results.update({k: v.result() for k, v in futures.items()})
    results["remove-fairness"] = check_fairness(str(Path(executable).resolve()))
    results["header_sha256"] = hashlib.sha256(HEADER.read_bytes()).hexdigest()
    print(json.dumps(results, indent=2))
    return int(results["remove-fairness"]["status"] != "model-counterexample"
               or any(results.get(k, {}).get("status") != "assertion" for k in CHANGES))


if __name__ == "__main__":
    raise SystemExit(main())
