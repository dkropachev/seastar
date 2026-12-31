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
import xml.etree.ElementTree as ET

ROOT = Path(__file__).resolve().parents[1]
HEADER = ROOT / "include/seastar/core/gate.hh"
TEST = ROOT / "tests/unit/gate_test.cc"
MODEL = ROOT / "contracts/pilots/gate/progress.json"
CHANGES = {
    "admit-after-close": ("bool opened = !_stopped;", "bool opened = true;"),
    "increment-while-rejecting": ("if (opened) {", "if (opened || _stopped) {"),
    "readmit-after-drain": ("bool opened = !_stopped;", "bool opened = !_stopped || !_count;"),
    "reopen-after-drain": ("if (!_count && _stopped) {\n            _stopped->set_value();",
                           "if (!_count && _stopped) {\n            _stopped->set_value(); _stopped.reset();"),
    "omit-copy-increment": ("_g->_count++;\n                debug_hold_gate();", "(void)_g->_count;\n                debug_hold_gate();"),
    "reject-copy-after-close": ("_g->_count++;\n                debug_hold_gate();", "if (_g->is_closed()) { _g = nullptr; return; } _g->_count++; debug_hold_gate();"),
    "duplicate-move": ("_g(std::move(x).release_gate())", "_g(x._g)"),
    "move-as-copy": ("holder(holder&& x) noexcept : _g(std::move(x).release_gate()) {\n            debug_hold_gate();",
                     "holder(holder&& x) noexcept : holder(x) {"),
    "early-fulfillment": ("if (!_count) {\n            _stopped->set_value();",
                          "if (_stopped) {\n            _stopped->set_value();"),
    "no-op-leave": ("--_count;", "(void)_count;"),
    "suppress-final-fulfillment": ("if (!_count && _stopped)", "if (_count && !_stopped && false)"),
}


CASE = "holder_lifetime_across_close"
EXPECTED = {
    "admit-after-close": "a closed gate must reject admission",
    "increment-while-rejecting": "rejection must preserve the registration count",
    "readmit-after-drain": "a drained gate must reject admission",
    "reopen-after-drain": "the gate must stay closed after drain",
    "omit-copy-increment": "copying after close must add a registration",
    "reject-copy-after-close": "copying after close must add a registration",
    "duplicate-move": "releasing the moved-from holder must preserve the count",
    "move-as-copy": "moving a holder must preserve the count",
    "early-fulfillment": "close must wait for the first holder",
    "no-op-leave": "leave must consume one registration",
    "suppress-final-fulfillment": "the final release must fulfill close",
}


def classify(name, process, log):
    # Boost reports a failed BOOST_REQUIRE_MESSAGE as a FatalError, sometimes
    # followed by the exception it uses to stop the test. Reject any other error.
    status = "runtime-error"
    failures = []
    try:
        root = ET.parse(log).getroot()
    except (ET.ParseError, OSError):
        root = None
    if root is not None:
        cases = [c for c in root.iter("TestCase") if c.get("skipped") != "yes"]
        if (len(cases) == 1 and cases[0].get("name") == CASE
                and cases[0].get("file") == str(TEST) and cases[0].find("TestingTime") is not None):
            failures = [e.text for e in cases[0].findall("FatalError") if e.get("file") == str(TEST)]
            errors = [e.text for e in root.iter() if e.tag in ("Error", "FatalError", "Exception")]
            if process.returncode == 0 and not errors:
                status = "passed" if name == "baseline" else "survived"
            elif (name != "baseline" and process.returncode == 201
                  and failures == [EXPECTED[name]]
                  and errors in (failures, failures + ["boost::execution_aborted"])):
                status = "assertion"
    return {"status": status, "returncode": process.returncode, "observations": failures,
            "diagnostic": (process.stdout + process.stderr)[-650:] if status == "runtime-error" else ""}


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
            "-ivfsoverlay", str(overlay), "-o", obj, "-c", str(TEST)]
        # Retain the configured linker and runtime flags, including sanitizers.
        # Redirect Ninja's dependency output as well as the object and executable.
        original_obj = compile_cmd[compile_cmd.index("-o") + 1]
        if link_cmd.count(original_obj) != 1:
            return {"status": "unexpected-link-command"}
        link_args = link_cmd.copy()
        link_args[link_args.index(original_obj)] = obj
        link_args[link_args.index("-o") + 1] = binary
        for i, arg in enumerate(link_args):
            if arg.startswith(("--dependency-file=", "-Wl,--dependency-file=")):
                link_args[i] = arg.split("=", 1)[0] + "=" + str(base / "link.d")
        for command in (compile_args, link_args):
            try:
                p = subprocess.run(command, cwd=build, text=True, capture_output=True, timeout=180)
            except subprocess.TimeoutExpired:
                return {"status": "build-timeout"}
            if p.returncode:
                return {"status": "build-error", "error": p.stderr[-1200:]}
        log = base / "gate.xml"
        try:
            p = subprocess.run([binary, f"--run_test={CASE}", "--catch_system_errors=no",
                                "--log_level=test_suite", "--log_format=XML", f"--log_sink={log}",
                                "--", "-c1", "-m512M", "--overprovisioned"],
                               cwd=base, capture_output=True, text=True, timeout=15)
        except subprocess.TimeoutExpired:
            return {"status": "timeout"}
        return classify(name, p, log)


def check_fairness(contracts):
    """Remove the matching-leave service and require an actual waiting cycle."""
    with tempfile.TemporaryDirectory() as directory:
        path = Path(directory) / "progress.json"
        path.write_bytes(MODEL.read_bytes())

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
    try:
        lines = subprocess.check_output(["ninja", "-t", "commands", "gate_test"],
                                        cwd=build, text=True, timeout=30).splitlines()
    except subprocess.TimeoutExpired:
        parser.error("Timed out reading Ninja commands for gate_test")
    compile_cmd, = [shlex.split(s) for s in lines if s.endswith("/gate_test.cc")]
    link_cmd, = [shlex.split(s.removeprefix(": && ").removesuffix(" && :"))
                 for s in lines if " -o tests/unit/gate_test " in s]
    # Bypass compiler caches so each control uses its own temporary VFS overlay.
    for command in (compile_cmd, link_cmd):
        while command and Path(command[0]).name in ("ccache", "sccache"):
            command.pop(0)
    if "clang" not in Path(compile_cmd[0]).name or str(TEST) != compile_cmd[-1]:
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
