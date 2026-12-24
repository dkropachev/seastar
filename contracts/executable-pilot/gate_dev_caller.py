"""Compare the Dev compiler's returned observation with the gate boundary theorem.

The rollover fixture is compiled only. It is never linked or executed.
"""

import argparse
import json
from pathlib import Path
import re
import subprocess

from check_accounting import CALLER, SOURCE as CALLER_PIN, inspect_frontend
from check_observe import CLANG, HARNESS, SYMBOL, inspect_source
from gate_paths import capture, check_paths, check_update
import gate_methods as methods
from gate_methods import ANTT, SOURCE, digest, invoke, require, sha

PROOF = Path(__file__).with_name("GateCaller.antt")
FRONTEND = "1c596031b0f77baed7de7c581a55c103902522b550a6e84ad380d0e418ec68f4"
OPTIMIZED = "67494b5e2c95231c63931f129af33947458e1635b418e5899ecea26bdb9b4c1a"
LOOP = "_ZN16executable_pilot20constructed_rolloverEv"


def compile_ir(output, unit, name, flags, expected):
    ir = output / (name + ".ll")
    dep = output / (name + ".d")
    command = [str(CLANG), *unit["arguments"], *flags, "-emit-llvm", "-S", "-MD", "-MF", str(dep),
               "-o", str(ir), str(CALLER)]
    subprocess.run(command, check=True, timeout=120)
    require(sha(ir) == expected, "different configured " + name + " module")
    dependencies = checked_dependencies(dep, ir)
    return dict(command=command, ir=str(ir), ir_sha256=expected, dependencies=dependencies,
                depfile=str(dep), depfile_sha256=sha(dep))


def checked_dependencies(dep, artifact):
    target, *paths = dep.read_text().replace(chr(92) + "\n", " ").split()
    require(target == str(artifact) + ":" and paths[0] == str(CALLER) and str(HARNESS) in paths
            and "/source/include/seastar/core/gate.hh" in paths and "/source/include/seastar/core/shard_id.hh" in paths
            and all(Path(p).is_absolute() for p in paths), "incomplete configured dependencies")
    return {p: sha(p) for p in paths}


def returned(text, paths):
    """The pinned optimized caller has a straight-line result and one local gate."""
    functions = dict(re.findall(r"^define [^@\n]+@([^ (]+)[^\n]*\n(.*?)^}", text, re.M | re.S))
    observe, body = functions[SYMBOL], functions[LOOP]
    require(f"ptr %1, i64 {paths['engaged_offset']}\n" in observe and
            f"ptr %1, i64 {paths['count_offset']}\n" in observe and
            "%9 = add i64 %7, 1\n" in observe and "store i64 %9, ptr %6," in observe and
            "%11 = phi i64 [ %7, %2 ], [ %9, %8 ]" in observe, "different observed update")
    calls = re.findall(r"call void @([^ (]+)", body)
    require(calls == ["llvm.lifetime.start.p0", "llvm.experimental.noalias.scope.decl",
                      "_ZN7seastar4gateD2Ev", "llvm.lifetime.end.p0"] and
            "dereferenceable(56) %2)" in body and "ret void" in body and "br " not in body,
            "different optimized caller lifetime")
    # Resolve aliases of the sret pointer separately from the local gate.
    offsets = {"0": 0}
    for result, offset in re.findall(r"%(\d+) = getelementptr inbounds nuw i8, ptr %0, i64 (\d+)", body):
        offsets[result] = int(offset)
    stores = [(offsets[ptr], int(bits), int(value)) for bits, value, ptr in
              re.findall(r"store i(8|64) (-?\d+), ptr %(\d+),", body) if ptr in offsets]
    require([(offset, width) for offset, width, _ in stores] == [(0, 8), (1, 8), (2, 8), (8, 64), (16, 64)],
            "different observation layout")
    names = ("result", "closed_before", "closed_after", "count_before", "count_after")
    values = {name: value % (1 << width) for name, (_, width, value) in zip(names, stores, strict=True)}
    require(all(values[key] in (0, 1) for key in names[:3]), "invalid boolean observation")
    return values


def module(base, values):
    constants = "\n".join(f"abbrev dev_{key} : ℕ\ndev_{key} = {value}" for key, value in values.items())
    return base + "\n" + constants + "\n" + PROOF.read_text()


def compare(output, base, values):
    project = output / "comparison"
    (project / "src").mkdir(parents=True)
    (project / "antt-project.json").write_bytes((base / "antt-project.json").read_bytes())
    methods_text = (base / "src/Lib.antt").read_text()
    goal = project / "src/Lib.antt"
    goal.write_text(module(methods_text, values))
    expected = sha(goal)
    checked = methods.check(project, roots=("configured_observation", "open_capacity", "closed_accounting", "capacity_limits"))
    require(sha(goal) == expected, "comparison changed while checking")

    def reject(key, text, theorem):
        case = output / ("wrong-" + key)
        (case / "src").mkdir(parents=True)
        (case / "antt-project.json").write_bytes((base / "antt-project.json").read_bytes())
        (case / "src/Lib.antt").write_text(text)
        result = invoke([ANTT, "check", "src"], case, case / "antt.log", timeout=120,
                        environment={"ANTT_CACHE_DIR": str(case / "cache")})
        require(result["exit_code"] == 1 and f"TypeMismatch: in `{theorem}`:" in
                (case / "antt.log").read_text(), "wrong observation refusal for " + key)

    # Change every observed value independently, then weaken the open bound.
    for key, value in values.items():
        reject(key, module(methods_text, {**values, key: value ^ 1}), "agree")
    bound = "((n + 1 < W) → Accounted m)"
    text = goal.read_text()
    require(text.count(bound) == 1, "stale capacity mutation")
    reject("capacity", text.replace(bound, "((n < W) → Accounted m)"), "open_capacity")
    return dict(module_sha256=expected, checks=checked, rejected=[*values, "capacity"])


def main(inspection, output):
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh build directory")
    output.mkdir(parents=True)
    base = output / "methods"
    inventory = json.loads((inspection / "inventory.json").read_text())
    profile, = inventory["profiles"]
    unit, = profile["translation_units"]
    before = methods.snapshot(inspection, unit)
    extra = {str(p): sha(p) for p in (CALLER, PROOF, Path(__file__))}
    require(sha(CALLER) == CALLER_PIN, "different rollover fixture")
    methods.main(inspection, base)
    baseline = json.loads((base / "methods.json").read_text())
    paths = {}

    def inspect(c, tu, entry):
        cap = capture(c, tu, entry)
        paths.update(check_paths(cap))
        require(check_update(cap) == 64, "different update width")

    calls = inspect_source(CALLER, inspect, arguments=unit["arguments"])
    require(calls == baseline["observed"]["source_calls"] and digest(paths) == digest(baseline["observed"]["paths"]),
            "rollover and header observations differ")
    pre = compile_ir(output, unit, "frontend", ["-Xclang", "-disable-llvm-passes"], FRONTEND)
    post = compile_ir(output, unit, "optimized", [], OPTIMIZED)
    require(pre["dependencies"] == post["dependencies"], "different compiler inputs")
    lifetime = inspect_frontend(Path(pre["ir"]).read_text())
    require(lifetime["initial_count"] == 0, "different gate initialization")
    values = returned(Path(post["ir"]).read_text(), paths)
    proof = compare(output, base, values)
    for item in (pre, post):
        require(sha(item["ir"]) == item["ir_sha256"] and sha(item["depfile"]) == item["depfile_sha256"],
                "changed compiler output")
    require(all(sha(p) == h for p, h in {**extra, **pre["dependencies"]}.items())
            and before == baseline["inputs"] == methods.snapshot(inspection, unit)
            and sha(base / "src/Lib.antt") == baseline["module_sha256"], "changed caller evidence")
    report = dict(profile=profile["id"], inputs=before, extra=extra, frontend=pre, optimized=post,
                  lifetime=lifetime, observation=values, proof=proof, clauses=baseline["accounting"]["clauses"],
                  outcome="unproved", source_acceptance=False, loop_executed=False, capacity_satisfied=False,
                  scope="Agreement with the pinned compiler return stores under the gate model premises. "
                        "No general C++ semantics, optimizer preservation or native loop execution proof.")
    (output / "caller.json").write_text(json.dumps(report, indent=2))
    print("Checked configured Dev compiler observation", values)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inspection", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    main(args.inspection.resolve(), args.output.resolve())
