"""Replay the Dev caller and out-of-line promise move in local stack storage."""

import json
from pathlib import Path
import subprocess

from cpp_contracts.inventory.extract import digest
from cpp_contracts.lifetime.algebra import cell, code, equal, expr, lit, seq, serialize, write
from cpp_contracts.lifetime.local_memory import replay_local
from check_observe import require, sha
import gate_fulfillment as signal
import gate_methods as methods
import gate_owner

CLAIMS = Path(__file__).with_name("GateStorage.antt")
MODULES = dict(caller="85cdc2a2c466c10529cc21aad67af03644f96f98e3e23ba14609c1cc04ed65d3",
               future="1f2e4bdb98bb74639e98a2f47f19cbe5cc055233c2b667d7dc03918bdaf88dc2")
ENTRY = "_Z16gate_owner_tracev"
CLOSE = "_ZN7seastar4gate5closeEv"
ASSIGN = "_ZNSt22_Optional_payload_baseIN7seastar7promiseIvEEE14_M_move_assignEOS3_"
MOVE = "_ZN7seastar8internal12promise_baseC2EOS1_"
DESTROY = "_ZN7seastar4gateD2Ev"
SLOT = "_ZZN7seastar8internal17this_shard_id_ptrEvE15g_this_shard_id"
SIZES = {"class.std::__exception_ptr::exception_ptr": 8, "class.seastar::gate": 56,
         "class.seastar::future": 16, "class.std::optional": 40, "class.seastar::promise": 32}
# Exclusive end indices in the reviewed event stream.
CUTS = dict(open=7, install=59, close=80, signal=88, move=97, take=103, handles=107, exit=118)


def replay(modules):
    definitions = {k: "caller" for k in (ENTRY, CLOSE, ASSIGN, DESTROY)}
    definitions[MOVE] = "future"
    trace = replay_local(modules, MODULES, definitions, ENTRY, sizes=SIZES, tls=SLOT, vtable="_ZTVN7seastar4gateE")
    require([(f["function"], f["arguments"]) for f in trace["frames"]] == [
        (ENTRY, []), (CLOSE, [[3, 0], [2, 0]]), (MOVE, [[5, 0], [6, 0]]),
        (ASSIGN, [[2, 16], [5, 0]]), (MOVE, [[2, 16], [5, 0]]), (DESTROY, [[2, 0]])],
        "different reached stack calls")
    require([a["bytes"] for a in trace["allocations"]] == [8, 56, 16, 16, 40, 32]
            and len(trace["events"]) == CUTS["exit"], "different stack layout or events")
    return trace


def lower(trace):
    """Encode disjoint storage, liveness, typed reads and pointer edges.

    100 and 101 hold the two TLS observations. 110+k tracks allocation k.
    A byte at offset i in k has cell 64*k+i and initialization at 512+cell.
    A pointer is null, the opaque vtable (1), or a local byte address.
    """
    live, pointers, programs = set(), set(), {}
    index = reads = 0

    def check(address, expected):
        return code("require", equal(cell(address), lit(expected)))

    def location(p):
        obj, off = p
        require(obj in live and 0 <= off < trace["allocations"][obj - 1]["bytes"], "nonlocal pointer")
        return obj * 64 + off

    for phase, stop in CUTS.items():
        steps = []
        for event in trace["events"][index:stop]:
            op = event[0]
            if op in ("call", "return"):
                continue
            if op == "tls-read":
                steps.append(write(100 + reads, expr("input", 0)))
                reads += 1
            elif op == "start":
                k = event[1]
                require(2 <= k <= 6 and k not in live, "unexpected stack lifetime")
                steps.extend([check(110 + k, 0), write(110 + k, lit(1))])
                live.add(k)
            elif op == "end":
                k = event[1]
                require(k in live, "inactive allocation")
                steps.append(check(110 + k, 1))
                # No pointer in another live allocation may reach this one.
                for addr in sorted(pointers):
                    if addr // 64 != k:
                        outside = expr("either", expr("less", cell(addr), lit(64 * k)),
                                       expr("less_equal", lit(64 * (k + 1)), cell(addr)))
                        steps.append(code("assertion", outside))
                pointers = {addr for addr in pointers if addr // 64 != k}
                steps.append(write(110 + k, lit(2)))
                live.remove(k)
            else:
                require(op in ("store", "load"), "unknown stack event")
                _, p, ty, value = event
                addr = location(p)
                steps.append(check(110 + p[0], 1))
                if ty == "ptr":
                    pointers.add(addr)
                    if isinstance(value, list):
                        steps.append(check(110 + value[0], 1))
                        value = location(value)
                    else:
                        require(value in (None, "vtable"), "unknown external address")
                        value = int(value == "vtable")
                require(type(value) is int, "expected scalar or encoded pointer")
                if op == "store":
                    steps.extend([write(addr, lit(value)), write(512 + addr, lit(1))])
                else:
                    steps.extend([check(512 + addr, 1), check(addr, value)])
        programs[phase] = seq(*steps)
        index = stop
    require(not live and not pointers and reads == 2 and index == len(trace["events"]), "unfinished replay")
    return programs


def module(parent, trace):
    text = (parent / "src/Lib.antt").read_text() + "\n"
    for name, program in lower(trace).items():
        text += f"abbrev stack_{name} : Code\nstack_{name} = {serialize(program)}\n"
    return text + CLAIMS.read_text()


ROOTS = ("stack_entry", "stack_rebase", "stack_pending", "stack_ready", "stack_moved",
         "stack_taken", "stack_handles_ended", "stack_end", "stack_stale", "stack_invalid")


def altered(name, phase, address, old, new, theorem):
    def term(value):
        return serialize(write(address, lit(value)))

    return name, "stack_" + phase, term(old), term(new), "stack_" + theorem


NEGATIVES = (
    altered("wrong_count", "open", 136, 1, 0, "entry"),
    altered("temporary_state", "install", 152, 168, 344, "rebase"),
    altered("missing_engagement", "install", 176, 1, 0, "rebase"),
    altered("wrong_backlink", "close", 192, 144, 152, "pending"),
    altered("no_signal", "signal", 200, 3, 1, "ready"),
    altered("old_handle", "move", 144, 256, 192, "moved"),
    altered("still_attached", "take", 152, 0, 264, "taken"),
    altered("live_handle", "handles", 114, 2, 1, "handles_ended"),
    altered("live_gate", "exit", 112, 2, 1, "end"),
)


def commands(output, lifetime):
    directory = lifetime / "getters/methods"
    baseline = signal.read(directory / "methods.json")
    install = signal.read(directory / "install.json")
    implementation = install["implementation"]
    source = implementation["command"]["file"]
    ctor = implementation["ctor"]["source_slice"]
    require(source == ctor["buffer"] == "/source/src/core/future.cc" and sha(source) == ctor["buffer_sha256"]
            and digest(install) == baseline["installation"]["projection_sha256"]
            and all(sha(p) == h for p, h in implementation["sources"].items()), "different promise move source")
    unit, = signal.read(Path(baseline["inspection"]) / "inventory.json")["profiles"][0]["translation_units"]

    def compile_ir(name, args, path):
        return [str(methods.CLANG), *args, "-emit-llvm", "-S", "-MD", "-MF", str(output / (name + ".d")),
                "-o", str(output / (name + ".ll")), str(path)]

    return dict(caller=compile_ir("caller", unit["arguments"], gate_owner.FIXTURE),
                future=compile_ir("future", implementation["args"], source))


def derive(output, lifetime):
    directory = lifetime / "getters/methods"
    baseline = signal.read(directory / "methods.json")
    projection = signal.read(directory / "projection.json")
    transfer = signal.read(directory / "transfer.json")
    owner = lifetime.parent / "owner"
    receipt = signal.read(owner / "owner.json")
    source = signal.read(owner / "owner-source.json")
    gate = source["nodes"]["trace"]
    paths = baseline["observed"]["paths"]
    require(sha(owner / "src/Lib.antt") == receipt["module_sha256"] and receipt["exclusivity"] == "unproved"
            and receipt["binding"]["revision"] == baseline["inputs"]["revision"]
            and digest(source) == receipt["binding"]["projection_sha256"]
            and digest(source["nodes"]) == gate_owner.PIN and gate["receiver"] == projection
            and gate["symbol"] == ENTRY and gate["calls"][3]["symbol"] == CLOSE
            and paths["receiver"] == projection["layout"]["identity"]["id"]
            and projection["layout"]["size_bytes"] == 56 and (paths["count_offset"], paths["engaged_offset"]) == (8, 48)
            and digest(transfer) == baseline["transfer"]["projection_sha256"]
            and set(transfer["constants"].values()) == {0, 1, 3}, "different gate or promise projection")
    compiler = commands(output, lifetime)
    modules, dependencies = {}, {}
    for name, argv in compiler.items():
        dep, ir = output / (name + ".d"), output / (name + ".ll")
        target, *files = dep.read_text().replace(chr(92) + "\n", " ").split()
        require(target == str(ir) + ":" and files[0] == argv[-1] and all(Path(p).is_absolute() for p in files)
                and "/source/include/seastar/core/future.hh" in files and sha(ir) == MODULES[name],
                "different optimized compiler output")
        dependencies[name] = dict(depfile=sha(dep), sources=digest({p: sha(p) for p in files}))
        modules[name] = ir.read_text()
    trace = replay(modules)
    require(digest(trace) == "af7f6d0052e123b12d67f401d7092fc7cf255f58f6d3c647e46031419eb08402",
            "different optimized storage trace")
    binding = dict(revision=baseline["inputs"]["revision"], methods=receipt["binding"]["methods"],
                   targets=receipt["binding"]["targets"], compiler=compiler, dependencies=dependencies,
                   modules=MODULES, inputs_sha256=digest([baseline, receipt]), trace_sha256=digest(trace),
                   events=len(trace["events"]), frames=len(trace["frames"]),
                   files={str(p): sha(p) for p in (Path(__file__), CLAIMS)})
    return module(owner, trace), trace, binding


def evidence(output, lifetime):
    text, trace, binding = derive(output, lifetime)
    require((output / "src/Lib.antt").read_bytes() == text.encode()
            and (output / "antt-project.json").read_bytes() == (lifetime / "antt-project.json").read_bytes()
            and signal.read(output / "stack.json") == trace, "different storage evidence")
    return binding


def main(inspection, lifetime, output):
    output.mkdir(parents=True)
    unit, = signal.read(inspection / "inventory.json")["profiles"][0]["translation_units"]
    initial = methods.snapshot(inspection, unit)
    require(initial == signal.read(lifetime / "getters/methods/methods.json")["inputs"], "different storage checkout")
    for argv in commands(output, lifetime).values():
        subprocess.run(argv, check=True, timeout=180)
    text, trace, binding = derive(output, lifetime)
    (output / "stack.json").write_text(json.dumps(trace, indent=2) + "\n")
    checked = signal.check_module(output, lifetime, text, ROOTS, NEGATIVES)
    require(methods.snapshot(inspection, unit) == initial and evidence(output, lifetime) == binding,
            "stack inputs changed")
    report = dict(binding=binding, **checked, correspondence="unproved",
                  scope="One optimized normal path through the selected static definitions. Assumes layout, "
                        "stable TLS and reviewed compiler translation. No source or linked executable verdict.")
    (output / "storage.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked local storage and pointer links across optimized calls. Source correspondence remains unproved.")
