"""Check the Dev observer's relocatable instruction bytes against generated gate operations."""

import argparse
import json
from pathlib import Path
import re
import subprocess

import check_observe as trace
import gate_dev_caller as caller
import gate_methods as methods
from check_accounting import EXTRA_PINS
from check_observe import ANTT, CLANG, MODEL, PINS, SYMBOL, digest, project, require, sha
from gate_methods import SOURCE, invoke

BRIDGE = Path(__file__).with_name("GateMachine.antt")
OBJECT = "3c4e7ebbf9b72184e97c35b29326556646db16a00c130577c44075cc07be5abf"
READELF = Path("/usr/bin/readelf")
OBJCOPY = Path("/usr/bin/objcopy")
ROOTS = ("machine_open", "machine_closed", "machine_boundary", "still_pending",
         "refusal", "last_observation", "pending_rejection",
         "after_close", "released_open", "remaining", "constructed_rejection")
IMPORTS = """mod Machine
from methods.Machine use Result, open_gate, closed_gate
from X86.Config.Config use CpuModel, Vendor
from X86.State.Regs use Regs
from X86User.Machine.UserConfig use UserConfig
"""


def tree(directory):
    return digest({str(p.relative_to(directory)): sha(p) for p in directory.rglob("*")
                   if p.is_file() and (p.suffix == ".antt" or p.name == "antt-project.json")})


def inputs():
    pins = {str(p): sha(p) for p in (Path(__file__), BRIDGE, trace.PROOF, READELF, OBJCOPY)}
    for tool in (READELF, OBJCOPY):
        require(pins[str(tool)] == EXTRA_PINS[tool], "different object reader")
    require(pins[str(trace.PROOF)] == PINS[trace.PROOF], "different x86 proof")
    for model in (MODEL / "x86/antt", MODEL / "x86-user/antt"):
        pins[str(model)] = tree(model)
        require(pins[str(model)] == PINS[model], "different instruction model")
    return pins


def check_bytes(code):
    literal = "code = [ " + ", ".join(f"({b} # 8)" for b in code) + " ]"
    require(len(code) == 50 and literal in trace.PROOF.read_text().splitlines(), "observer bytes differ")


def compile_object(output, unit, expected_dependencies):
    obj, dep, text = (output / name for name in ("caller.o", "caller.d", "caller.text"))
    command = [str(CLANG), *unit["arguments"], "-c", "-MD", "-MF", str(dep), "-o", str(obj), str(caller.CALLER)]
    subprocess.run(command, check=True, timeout=120)
    require(sha(obj) == OBJECT and caller.checked_dependencies(dep, obj) == expected_dependencies,
            "different configured object or compiler inputs")

    def readelf(flag):
        return subprocess.check_output([READELF, flag, obj], text=True, timeout=30)

    row, = [line.split() for line in readelf("-sW").splitlines() if line.endswith(" " + SYMBOL)]
    require(row[1:7] == ["0000000000000000", "50", "FUNC", "GLOBAL", "HIDDEN", "2"]
            and re.search(r"\[\s*2\]\s+\.text\s+PROGBITS\s", readelf("-SW")), "moved observer")
    # Reject any relocation touching the prefix, even on the fixed object.
    section, = re.findall(r"Relocation section '\.rela\.text'[^\n]*\n(.*?)(?:\n\n|\Z)", readelf("-rW"), re.S)
    offsets = [int(line.split()[0], 16) for line in section.splitlines()[1:]]
    require(offsets and min(offsets) >= 50, "relocation in observer")
    subprocess.run([OBJCOPY, "-O", "binary", "-j", ".text", obj, text], check=True, timeout=30)
    code = text.read_bytes()[:50]
    check_bytes(code)
    for index in range(len(code)):
        changed = bytearray(code)
        changed[index] ^= 1
        try:
            check_bytes(changed)
        except ValueError:
            continue
        raise ValueError("changed instruction byte accepted")
    return dict(command=command, files={str(p): sha(p) for p in (obj, dep, text)}, symbol=SYMBOL,
                observe=code.hex(), first_relocation=min(offsets), rejected_bytes=len(code))


def compare(output, base):
    source = IMPORTS + base + "\n" + BRIDGE.read_text()
    directory = output / "comparison"
    project(directory, library="methods", trace="Machine.antt")
    module = directory / "src/Lib.antt"
    module.write_text(source)
    require(sha(directory / "src/Machine.antt") == PINS[trace.PROOF], "different trace input")
    original = tree(directory)
    checked = methods.check(directory, roots=ROOTS)
    rejected = []
    for name, old, new, theorem in (
        ("result", "(after 1) (read_value after)", "(after 3) (read_value after)", "machine_open"),
        ("link", "rejected_store m = resume_release (register m)",
         "rejected_store m = put (resume_release (register m)) 66 0", "still_pending"),
    ):
        require(source.count(old) == 1, "stale mutation " + name)
        case = output / ("wrong-" + name)
        project(case, library="methods", trace="Machine.antt")
        (case / "src/Lib.antt").write_text(source.replace(old, new))
        log = case / "antt.log"
        result = invoke([ANTT, "check", "src"], case, log, timeout=120,
                        environment={"ANTT_CACHE_DIR": str(case / "cache")})
        require(result["exit_code"] == 1 and f"TypeMismatch: in `{theorem}`:" in log.read_text(),
                "wrong refusal for " + name)
        rejected.append(name)
    require(original == tree(directory), "machine project changed")
    return dict(project_sha256=original, roots=ROOTS, checks=checked, rejected=rejected)


def main(inspection, output):
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh build directory")
    output.mkdir(parents=True)
    pins = inputs()
    profile, = json.loads((inspection / "inventory.json").read_text())["profiles"]
    unit, = profile["translation_units"]
    before = methods.snapshot(inspection, unit)
    base = output / "caller"
    caller.main(inspection, base)
    receipt = base / "caller.json"
    fingerprint = sha(receipt)
    result = json.loads(receipt.read_text())
    require(result["inputs"] == before and result["loop_executed"] is False, "different configured caller")
    dependencies = result["optimized"]["dependencies"]
    obj = compile_object(output, unit, dependencies)
    module = base / "comparison/src/Lib.antt"
    require(sha(module) == result["proof"]["module_sha256"], "different generated caller module")
    proof = compare(output, module.read_text())
    require(sha(receipt) == fingerprint and sha(module) == result["proof"]["module_sha256"]
            and all(sha(p) == value for p, value in (dependencies | result["extra"] | obj["files"]).items())
            and pins == inputs() and before == methods.snapshot(inspection, unit), "changed machine evidence")
    report = dict(profile=profile["id"], inputs=before, pins=pins, caller_sha256=fingerprint,
                  object=obj, proof=proof, outcome="unproved", source_acceptance=False, executable=None,
                  loop_executed=False, scope="Observer instruction traces under the Intel model replies. "
                  "No proof of the full caller, linking, process or general C++ semantics.")
    (output / "machine.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked Dev observer bytes against the generated entry and getter operations.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inspection", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    main(args.inspection.resolve(), args.output.resolve())
