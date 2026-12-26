"""Check the restricted gate fragment and original Clang caller observations."""
import json
import re
import subprocess
from pathlib import Path

from cpp_contracts.contracts.sidecars import blocks
from check_observe import (CLANG, DEPENDENCIES, FLAGS, HERE, OUT, PINS, PROOF, ROOTS, SIDECAR,
                           SYMBOL, TARGETS, build, check_inputs, digest, inspect_source, project,
                           require, sha, verify)
from check_observe import OBJECT as trace_object
from gate_paths import GATE, capture, check_paths, check_update, lifetime_sources


CALLER = HERE / "gate-rollover.cc"
ACCOUNTING = HERE / "Accounting.antt"
OBJECT = "030f35225f7f9749b9faa1b09d87e7e3f354759f49ea644a5ed485b1de503d61"
FRONTEND = "f93ac6811ac20853f08c8334cf2933dfca204855dfd7a68e35f2fd6275f57438"
SOURCE = "8fb8c46e38a385e9f873e32c77cb4696a5adbab5278912a5f49fa799aad5b00b"
MODEL = "ceb87d3c8b993cd360dcff3550ebd9e8c06b7132369f54c5c090bebe55867639"
GOALS = ROOTS + ("open_call", "below_maximum", "closed_call", "loop_prefix",
                 "constructed_failure", "joint_prefix", "caller_rollover", "caller_open",
                 "accounting_witness", "closed_observation")
CLAUSES = [
    "requires on_owner_shard(self)",
    "requires self.is_closed() || self.get_count() < 18446744073709551615",
    "ensures result == !old(self.is_closed())",
    "ensures self.is_closed() == old(self.is_closed())",
    "ensures self.get_count() == old(self.get_count()) + (result ? 1 : 0)",
    "throws false", "modifies self._count",
]


EXTRA_PINS = {
    Path("/usr/bin/readelf"): "20f4971b177980026114be33ed5ce3814aeeac3c12ba8a329b9c2ef3b42cf20f",
    Path("/usr/bin/objcopy"): "d4c9b0d52b21fa8375e082a13e12eac1a8b6fb515a0f034dd085dd5de4011da4",
    Path("/workspace/cpp_contracts/lifetime/borrowed_paths.py"):
        "e5d66f5cd75fd6a39ae8c554fca5eaea79b5f63f22426159e4c4ac8994aa1db2",
    Path("/workspace/cpp_contracts/lifetime/borrowed_capture.py"):
        "c7d08a0ae4a256f099d70cd59dce9f40dc90d838b3fceaab474dbc8e3400477f",
}


def inputs():
    check_inputs()
    for path, pin in EXTRA_PINS.items():
        require(sha(path) == pin, f"changed tool {path}")
    require(sha(CALLER) == SOURCE and sha(ACCOUNTING) == MODEL, "changed caller or accounting proof")


def contract(source):
    groups = [[a["text"] for a in b["annotations"]] for b in blocks(SIDECAR)]
    owner, = [g for g in groups if g[0].startswith("type ") and json.loads(g[0][5:])["id"] == GATE]
    require(owner[1:] == ["antt on_owner_shard(self) -> bool", "invariant self._count >= 0",
                         "ghost owns(self)"], "different type contract")
    bindings = {}
    for key in ("try_enter", "is_closed", "get_count"):
        (binding, annotations), = [(json.loads(g[1][5:]), g[2:]) for g in groups
                                if g[0].startswith("target ") and g[1].startswith("bind ")
                                and json.loads(g[1][5:])["id"] == TARGETS[key]]
        location = dict(source[key]["location"])
        location["file"] = location["file"].removeprefix("/source/")
        require(binding["owner"] == location and binding["ownership"] == "definition", "stale owner")
        if key == "try_enter":
            expected = ["status ready", *CLAUSES]
        else:
            expected = ["status ready", "pure"]
            if key == "is_closed":
                expected.append("antt stopped_engaged(self) -> bool")
            field = "self._count" if key == "get_count" else "stopped_engaged(self)"
            expected.extend(["requires on_owner_shard(self)", "ensures result == " + field,
                             "throws false", "modifies nothing"])
        require(annotations == expected, "changed contract clauses")
        bindings[key] = binding
    return dict(bindings=bindings, clauses=CLAUSES, type_annotations=owner)


def engagement_contract(contracts):
    """Match the typed postcondition to the receiver and preserve model obligations."""
    getter, = [item for item in contracts["contracts"] if item["target_id"] == TARGETS["is_closed"]]
    predicates = getter["predicates"]
    owner, = predicates["requires"]
    post, = predicates["ensures"]
    throws, = predicates["throws"]
    footprint, = predicates["modifies"]
    require(getter["pure"] is True and getter["status"] == "ready"
            and post["op"] == "==" and post["left"]["op"] == "symbol"
            and post["left"]["name"] == "result" and post["left"]["type"]["kind"] == "bool"
            and throws["op"] == "literal" and throws["value"] is False
            and footprint["op"] == "empty-footprint", "different engagement contract")
    for predicate, name in ((owner, "on_owner_shard"), (post["right"], "stopped_engaged")):
        receiver, = predicate["arguments"]
        require(predicate["op"] == "antt-predicate" and predicate["name"] == name
                and predicate["type"]["kind"] == "bool" and predicate["trust"] == "unproved"
                and predicate["obligations"] == [dict(kind="model-correspondence", status="unproved")]
                and receiver["op"] == "symbol" and receiver["name"] == "self"
                and receiver["type"]["id"] == GATE and receiver["readonly"] is True,
                "different engagement predicate")
    return getter


def capacity_guard(contracts):
    """Bind the policy to both actual getters and the configured unsigned width."""
    entry, = [item for item in contracts["contracts"] if item["target_id"] == TARGETS["try_enter"]]
    owner, guard = entry["predicates"]["requires"]
    require(owner.get("name") == "on_owner_shard" and guard["op"] == "||", "different entry guards")
    closed, comparison = guard["left"], guard["right"]
    require(comparison["op"] == "<" and comparison["left"]["op"] == "to-math",
            "expected mathematical capacity comparison")
    count, limit = comparison["left"]["value"], comparison["right"]
    for getter, name in ((closed, "is_closed"), (count, "get_count")):
        require(getter["op"] == "model-call" and getter["dependency"] == TARGETS[name]
                and getter["self"]["name"] == "self" and not getter["arguments"], "different capacity getter")
    word = count["type"]
    require(closed["type"]["kind"] == "bool" and word["kind"] == "integer"
            and word["bits"] == 64 and word["signed"] is False and limit["op"] == "literal"
            and limit["type"]["kind"] == "mathematical-integer"
            and limit["value"] == (1 << word["bits"]) - 1, "different capacity or word width")
    return guard


def dependencies(dep):
    paths = dep.read_text().replace(chr(92), " ").split()[1:]
    require(paths[0] == str(CALLER) and sha(paths[0]) == SOURCE, "changed caller source")
    files = {path: sha(path) for path in paths[1:]}
    require(digest(files) == DEPENDENCIES, "changed caller dependency")


def inspect_frontend(text):
    """Check the relevant edges of the separately pinned pre-pass module."""
    functions = dict(re.findall(r"^define [^@\n]+@([^ (]+)[^\n]*\n(.*?)^}", text, re.M | re.S))

    def calls(name):
        return re.findall(r"(?:call|invoke) [^@\n]+@([^ (]+)", functions[name])

    gate = "_ZN7seastar4gate"
    ctor, dtor = gate + "C2Ev", gate + "D2Ev"
    count = "_ZNK7seastar4gate9get_countEv"
    shard = "_ZN7seastar13this_shard_idEv"
    pointer = "_ZN7seastar8internal17this_shard_id_ptrEv"
    require(calls(shard) == [pointer] and calls(pointer) == ["llvm.threadlocal.address.p0"]
            and "g_this_shard_id)" in functions[pointer] and "load i32, ptr %1" in functions[shard],
            "shard is not the selected thread-local read")
    pilot = "_ZN16executable_pilot"
    loop = pilot + "20constructed_rolloverEv"
    body = functions[loop]
    uses = [line for line in body.splitlines() if re.search(r"%3\b", line)]
    require(len(uses) == 8 and 'alloca %"class.seastar::gate"' in uses[0]
            and "@llvm.lifetime.start.p0(ptr %3)" in uses[1]
            and "@llvm.lifetime.end.p0(ptr %3)" in uses[-1], "gate escapes its automatic lifetime")
    for line, name in zip(uses[2:-1], (ctor, count, SYMBOL, SYMBOL, dtor), strict=True):
        require("@" + name + "(" in line and "dereferenceable(56) %3)" in line, "different local receiver")
    require(calls(loop).count(shard) == 3 and "icmp eq i32 %11, %12" in body
            and "icmp eq i32 %22, %23" in body and "icmp ne i64 %7, -1" in body
            and "br i1 %8, label %9, label %20" in body, "changed owner checks or loop guard")

    promise = "IN7seastar7promiseIvEE"
    base = "_ZNSt14_Optional_base" + promise + "Lb0ELb0EE"
    payload = "_ZNSt17_Optional_payload" + promise
    inner = "_ZNSt22_Optional_payload_base" + promise + "E"
    storage = inner + "8_StorageIS2_Lb0EE"
    chain = [ctor, "_ZNSt8optional" + promise + "EC2Ev", base + "C2Ev",
             payload + "Lb0ELb0ELb0EEC2Ev", payload + "Lb1ELb0ELb0EEC2Ev",
             inner + "C2Ev", storage + "C2Ev"]
    for caller, target in zip(chain, chain[1:]):
        require(calls(caller) == [target] and "ret void" in functions[caller], "constructor edge differs")
    require(not calls(chain[-1]) and "@_ZTVN7seastar4gateE" in functions[ctor]
            and "store i64 0, ptr %4" in functions[ctor] and "store i8 0, ptr %5" in functions[chain[-2]],
            "missing gate or optional initialization")
    debug = "_ZNK7seastar4gate30assert_not_held_when_destroyedEv"
    reset = inner + "8_M_resetEv"
    cleanup = payload + "Lb0ELb0ELb0EED2Ev"
    require("icmp ne i64 %6, 0" in functions[dtor] and calls(dtor)[2:4] == [debug, base + "D2Ev"]
            and not calls(debug) and calls(base + "D2Ev") == [cleanup]
            and calls(cleanup) == [reset, inner + "D2Ev"]
            and "br i1 %6, label %7, label %8" in functions[reset]
            and "store i8 0, ptr %9" in functions[reset], "different cleanup branch")
    storage_dtor, = calls(inner + "D2Ev")
    require(storage_dtor.startswith(storage + "D2Ev") and not calls(storage_dtor), "missing union destructor")
    scenarios = {}
    for name in ("16constructed_openEv", "18constructed_closedEv", "20constructed_rolloverEv"):
        targets = calls(pilot + name)
        require(targets.index(ctor) < targets.index(SYMBOL) < targets.index(dtor), "wrong scenario lifetime")
        scenarios[name] = targets
    initial, = re.findall(r"store i64 ([0-9]+), ptr %4,", functions[ctor])
    opened, closed = scenarios["16constructed_openEv"], scenarios["18constructed_closedEv"]
    require(opened.index(SYMBOL) < opened.index(gate + "5leaveEv") < opened.index(count) < opened.index(dtor),
            "changed open scenario")
    require(closed.index(gate + "5closeEv") < closed.index(SYMBOL)
            < closed.index("_ZNK7seastar6futureIvE9availableEv") < closed.index("_ZN7seastar6futureIvE3getEv")
            < closed.index("_ZN7seastar6futureIvED2Ev") < closed.index(dtor), "changed closed scenario")
    return dict(initial_count=int(initial), construction=chain, cleanup=[dtor, debug, base + "D2Ev", cleanup, reset,
                                            inner + "D2Ev", storage_dtor], scenarios=scenarios)


def compile_caller(observe):
    obj, ir = OUT / "caller.o", OUT / "caller.ll"
    for output, action, dep in [(obj, ["-c"], OUT / "object.d"),
                                (ir, ["-Xclang", "-disable-llvm-passes", "-S", "-emit-llvm"], OUT / "frontend.d")]:
        subprocess.run([CLANG, *FLAGS, *action, "-MD", "-MF", dep, "-o", output, CALLER], check=True, timeout=120)
        dependencies(dep)
    require(sha(obj) == OBJECT and sha(ir) == FRONTEND, "different caller object or frontend IR")
    result = inspect_frontend(ir.read_text())
    symbols = subprocess.check_output(["readelf", "-sW", obj], text=True)
    subprocess.run(["objcopy", "-O", "binary", "-j", ".text", obj, OUT / "caller.text"], check=True)
    text = (OUT / "caller.text").read_bytes()
    require(text[:50] == observe, "changed observe bytes")
    for symbol, label, start, length in [("16constructed_openEv", "open_bytes", 64, 3),
                                         ("20constructed_rolloverEv", "rollover_bytes", 512, 29)]:
        row, = [line.split() for line in symbols.splitlines() if line.endswith(" _ZN16executable_pilot" + symbol)]
        require(row[1:7] == [f"{start:016x}", str(length), "FUNC", "GLOBAL", "DEFAULT", "2"], "moved caller")
        code = text[start:start + length]
        literal = label + " = [ " + ", ".join(f"({b} # 8)" for b in code) + " ]"
        require(len(code) == length and literal in ACCOUNTING.read_text().splitlines(), "caller bytes differ")
        result[label] = code.hex()
    return result


def lower(paths, caller, sidecar):
    """Translate only the exact checked AST and seven reviewed clauses.

    Arithmetic in contract_count is deliberately independent of the
    unsigned operation. Caller and trace conclusions use literal offsets.
    """
    require(sidecar["clauses"] == CLAUSES, "unrecognized contract")
    width = paths["width"]
    require(width == 64 and paths["engaged_offset"] == 48, "unsupported representation")
    return f"""
abbrev initial_count : ℕ
initial_count = {caller["initial_count"]}

abbrev count_offset : ℕ
count_offset = {paths["count_offset"]}

abbrev source_result : ℕ → ℕ
source_result zero = 1
source_result _ = 0

abbrev source_increment : ℕ → ℕ
source_increment n = (n + 1) % {2**width}

abbrev contract_count : ℕ → ℕ → ℕ
contract_count n result = n + result
"""


def proof(fragment):
    return "from native.Nat use mod-lt\n" + PROOF.read_text() + fragment + ACCOUNTING.read_text()


def prepare():
    require(not any(OUT.iterdir()), "expected an empty output mount")
    inputs()
    observe = build()
    caller = compile_caller(observe)
    paths = {}

    def inspect(c, tu, entry):
        require(Path(c.library).samefile("/usr/local/lib64/libclang.so"), "different libclang")
        cap = capture(c, tu, entry)
        paths.update(check_paths(cap))
        paths["width"] = check_update(cap)
        paths["lifetime"] = lifetime_sources(cap)
        (OUT / "paths.json").write_text(json.dumps([cap.records, cap.bodies], indent=2))

    source = inspect_source(CALLER, inspect)
    sidecar = contract(source)
    fragment = lower(paths, caller, sidecar)
    return source, paths, caller, sidecar, fragment


def main():
    source, paths, caller, sidecar, fragment = prepare()
    project()
    goal = OUT / "src/Lib.antt"
    goal.write_text(proof(fragment))
    checks = verify(GOALS)
    censuses = [line for line in (OUT / "kernel.log").read_text().splitlines() if "axiom" in line.lower()]
    require(len(censuses) == len(GOALS) and all(line.endswith("axioms: none") for line in censuses),
            "unexpected kernel axiom report")
    inputs()
    for name in ("object.d", "frontend.d"):
        dependencies(OUT / name)
    require(sha(OUT / "harness.o") == trace_object and digest(json.loads((OUT / "headers.json").read_text()))
            == DEPENDENCIES, "stale trace inputs")
    require(goal.read_text() == proof(fragment) and sha(OUT / "caller.o") == OBJECT and sha(OUT / "caller.ll") == FRONTEND,
            "stale accounting evidence")
    report = dict(outcome="unproved", executable=None, source_acceptance=False,
                  compiler=subprocess.check_output([CLANG, "--version"], text=True).splitlines()[0],
                  profile="standalone C++23 O3", flags=FLAGS, inputs={str(k): v for k, v in (PINS | EXTRA_PINS).items()},
                  caller_sha256=SOURCE, object_sha256=OBJECT, frontend_sha256=FRONTEND,
                  accounting_sha256=MODEL, headers_sha256=DEPENDENCIES, source_calls=source,
                  checker_sha256=sha(__file__), proof_sha256=sha(goal), fragment=fragment,
                  paths_sha256=sha(OUT / "paths.json"), path_checker_sha256=sha(HERE / "gate_paths.py"),
                  trace_checker_sha256=sha(HERE / "check_observe.py"), trace_object_sha256=trace_object,
                  contract=sidecar, paths=paths, caller=caller,
                  goals=GOALS, checks=checks, excluded_open_call=dict(capacity_satisfied=False, before=2**64-1, result=True, after=0,
                  mathematical=2**64, closed_before=False, closed_after=False),
                  assumptions=["restricted Clang translation and C++ object rules", "ordinary fresh automatic storage",
                               "one synchronous shard invocation without external interference", "Intel trace replies"],
                  unsupported=["configured profile replay", "general C++ lifetime and compiler correspondence",
                               "close, future consumption, engaged destruction and scheduler progress", "executable assurance"])
    (OUT / "accounting.json").write_text(json.dumps(report, indent=2))
    print("Checked the boundary outside the open-entry precondition in the restricted model and Clang trace.")


if __name__ == "__main__":
    main()
