"""One synchronous gate lifetime, from the current reactor's slot to scope exit."""

import json
from pathlib import Path
import re
import subprocess

from cpp_contracts.inventory import SourceContext, compilation_arguments, driver_identity
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.clang import IRClang
from cpp_contracts.lifetime.automatic_trace import capture_automatic_trace, capture_thread_slot
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from check_observe import require, sha, visit
import gate_fulfillment as signal
import gate_methods as methods
from gate_schedule import DATABASE

FIXTURE = methods.FIXTURE.with_name("gate-owner.cc")
CLAIMS = Path(__file__).with_name("GateOwner.antt")
ORDER = ("get_count", "is_closed", "try_enter", "close", "is_closed", "try_enter", "get_count", "leave", "get_count")


def capture(unit):
    c = IRClang()
    deps = {}

    def dependencies(tu):
        for path in tu.includes():
            value = sha(path)
            require(deps.setdefault(str(path), value) == value, "changed compiler input")

    def name(n):
        return c.string(c.getCursorSpelling(n))

    def definition(call):
        return c.getCursorDefinition(c.getCursorReferenced(call))

    with c.parse(FIXTURE, unit["arguments"]) as tu:
        ctx = SourceContext("/source", ("contracts", "include"))
        caller, = [n for n in c.children(c.getTranslationUnitCursor(tu.handle)) if name(n) == "gate_owner_trace"]
        local, = [n for n in visit(c, caller) if c.kind(n) == "VarDecl" and name(n) == "local"]
        trace = capture_automatic_trace(c, tu, ctx, caller, local)
        first, last = [n for n in visit(c, caller) if c.kind(n) == "CallExpr" and name(n) == "this_shard_id"]
        reader = capture_thread_slot(c, tu, ctx, definition(first))
        require(reader == capture_thread_slot(c, tu, ctx, definition(last)), "different thread-local reads")
        dependencies(tu)

    row, = [r for r in signal.read(DATABASE) if r["file"] == "/source/src/core/reactor.cc"]
    _, args, _ = compilation_arguments(row, methods.SOURCE, "gnu++23", ["-O2"], "x86_64-unknown-linux-gnu",
                                       "x86-64-v3", "/usr/local/lib64/clang/22",
                                       configured_driver=driver_identity()["path"])
    with c.parse(Path(row["file"]), args) as tu:
        require(not tu.diagnostics(), "could not parse configured reactor.cc")
        ctx = SourceContext("/source", ("src", "include"))
        cap = BorrowedCapture(c, tu, ctx)
        members = [n for ns in c.children(c.getTranslationUnitCursor(tu.handle)) if cap.usr(ns) == "c:@N@seastar"
                   for n in c.children(ns) if c.isCursorDefinition(n)]
        init, = [n for n in members if name(n) == "allocate_reactor"]
        getter, = [n for n in members if cap.usr(n) == reader["reader"]["usr"]]
        require(reader == capture_thread_slot(c, tu, ctx, getter), "different reactor thread-local storage")
        arg = c.Cursor_getArgument(init, 0)
        body, = [n for n in c.children(init) if c.kind(n) == "CompoundStmt"]
        store, = [n for n in c.children(body) if c.kind(n) == "BinaryOperator"
                  and any(c.kind(u) == "CallExpr" and cap.usr(definition(u)) == reader["helper"]["usr"]
                          for u in visit(c, n))]
        tree = _tree(cap, store)
        lhs, rhs = tree["children"]
        require(tree["operator"] == "=" and lhs["kind"] == "UnaryOperator" and lhs["operator"] == "*"
                and lhs["children"][0]["kind"] == "CallExpr" and lhs["children"][0]["usr"] == reader["helper"]["usr"]
                and rhs["kind"] == "UnexposedExpr" and rhs["children"][0]["kind"] == "DeclRefExpr"
                and rhs["children"][0]["usr"] == cap.usr(arg) and cap.signature(arg) == "unsigned int",
                "different shard initialization")
        writer = dict(function=cap._declaration(init), parameter=cap._declaration(arg),
                      store=cap._source(store), tree=tree)
        dependencies(tu)
    return dict(nodes=dict(trace=trace, reader=reader, writer=writer), dependencies=deps,
                command=row, arguments=args, database=sha(DATABASE), reactor=sha(row["file"]), fixture=sha(FIXTURE))


def command(output, unit):
    return [str(methods.CLANG), *unit["arguments"], "-Xclang", "-disable-llvm-passes", "-emit-llvm", "-S",
            "-MD", "-MF", str(output / "caller.d"), "-o", str(output / "caller.ll"), str(FIXTURE)]


def borrowed_terms(lifetime):
    directory = lifetime / "getters/borrowed"
    source = directory / "src/Lib.antt"
    receipt = signal.read(directory / "borrowed.json")
    require(sha(source) == receipt["module_sha256"] and receipt["source_acceptance"] is False,
            "changed borrowed getter")
    text = source.read_text()
    start = text.index("abbrev lifetime_get_count :")
    end = text.index("abbrev cpp_get_count :", start)
    return text[start:end] + text[text.index("abbrev from_gate :"):text.index("pub borrowed_caller :")]


ROOTS = ("owner_birth", "owner_invalid", "owner_prefix", "owner_open_calls", "owner_closed_calls",
         "owner_released", "owner_cleanup", "owner_required", "owner_destructors")
NEGATIVES = (
    ("wrong_slot", "current_shard t", "t 0", "t 1", "owner_birth"),
    ("other_owner", "owner_test m s", "eqb (m 6) s", "true", "owner_invalid"),
    ("no_phase", "owner_test m s", "eqb (m 4) 2", "true", "owner_invalid"),
    ("no_initialization", "owner_test m s", "eqb (m 5) 1", "true", "owner_invalid"),
    ("no_storage", "owner_test m s", "eqb (m 7) 1", "true", "owner_invalid"),
    ("no_optional", "owner_test m s", "eqb (m 90) 1", "true", "owner_invalid"),
    ("no_entry", "owner_enter m", "register ", "", "owner_open_calls"),
    ("no_retry", "owner_repeat m", "register ", "", "owner_closed_calls"),
    ("no_move", "owner_move m", "transfer_move", "skip", "owner_released"),
    ("no_destruction", "owner_scope", "closed_destroy", "skip", "owner_cleanup"),
)


PIN = "3fccbb9f257fa1b6dbb59644fb96d587fcde1fdbb039356bb11838dadb0f4ca2"
MODULE = "95534bab56ff98fca84420dc0aa801e639ff08aaffc13162956079329c2ff4c1"


def check_ir(ir, trace, reader):
    """Check all uses of the gate allocation in the pinned frontend output."""
    symbol = re.escape(trace["symbol"])
    bodies = re.findall(r"^define [^@\n]+@" + symbol + r"\(\)[^\n]*\n(.*?)^}", ir, re.M | re.S)
    require(len(bodies) == 1, "different caller symbol")
    body = bodies[0]
    layout = trace["receiver"]["layout"]
    align, size = layout["align_bytes"], layout["size_bytes"]
    receiver = f"ptr noundef nonnull align {align} dereferenceable({size}) %2)"
    uses = [line.strip() for line in body.splitlines() if re.search(r"%2\b", line)]
    require(len(re.findall(r"%2\b", body)) == len(uses) == len(ORDER) + 5
            and uses[0] == f'%2 = alloca %"class.seastar::gate", align {align}'
            and "@llvm.lifetime.start.p0(ptr %2)" in uses[1] and "@llvm.lifetime.end.p0(ptr %2)" in uses[-1],
            "different gate storage or additional use")
    calls = uses[2:-1]
    symbols = ["_ZN7seastar4gateC2Ev", *(site["symbol"] for site in trace["calls"]), "_ZN7seastar4gateD2Ev"]
    require(len(calls) == len(symbols) and all("call " in line and "@" + name + "(" in line and receiver in line
            for line, name in zip(calls, symbols, strict=True)), "different gate call order or receiver")
    tls = "@" + reader["symbol"] + "()"
    move = "@_ZN7seastar6futureIvEC2EOS1_"
    cleanup = "@_ZN7seastar6futureIvED2Ev"
    sequence = [tls, *calls[:-1], move, "@_ZNK7seastar6futureIvE9availableEv", "@_ZN7seastar6futureIvE3getEv",
                tls, cleanup, cleanup, calls[-1], uses[-1], "ret i32"]
    offset = 0
    for marker in sequence:
        pos = body.find(marker, offset)
        require(pos >= 0, "different caller lifetime order")
        offset = pos + len(marker)
    require(body.count(tls) == 2 and 'sret(%"class.seastar::future") align 8 %6,' in calls[4]
            and re.findall(move + r".*? %(\d+), .*? %(\d+)\)", body) == [("11", "6")]
            and re.findall(cleanup + r".*? %(\d+)\)", body) == ["11", "6"], "different returned future")
    return symbols


def contracts_for(trace, contracts, baseline):
    group = trace["receiver"]
    identity = group["layout"]["identity"]
    record, = [r for r in contracts["types"] if r["type_id"] == identity["id"]]
    owns, = [g for g in record["predicates"]["ghost"] if g["op"] == "owns"]
    require(record["usr"] == identity["usr"] and owns["arguments"][0]["type"]["id"] == identity["id"]
            and owns["arguments"][0]["name"] == "self", "different ownership resource")
    targets = {}
    for name, usr in methods.METHODS.items():
        target = group["methods"][usr]["id"]
        contract, = [c for c in contracts["contracts"] if c["target_id"] == target]
        guard = contract["predicates"]["requires"][0]
        require(target == baseline["programs"][name]["id"] and contract["status"] == "ready"
                and contract["annotation_source"] == baseline["annotation_locations"][target]
                and guard["op"] == "antt-predicate" and guard["name"] == "on_owner_shard",
                "different owner precondition")
        arg, = guard["arguments"]
        require(arg["op"] == "symbol" and arg["name"] == "self" and arg["type"]["id"] == identity["id"],
                "different owner argument")
        targets[name] = dict(id=target, contract=contract["contract_fingerprint"])
    return targets


def derive(output, lifetime):
    source = signal.read(output / "owner-source.json")
    nodes = source["nodes"]
    trace = nodes["trace"]
    directory = lifetime / "getters/methods"
    baseline = signal.read(directory / "methods.json")
    caller = signal.read(directory / "caller.json")
    require(digest(nodes) == PIN and trace["receiver"] == signal.read(directory / "projection.json")
            and all(caller[k] == trace[k] for k in ("constructor", "destructor"))
            and [s["usr"] for s in trace["calls"]] == [methods.METHODS[n] for n in ORDER],
            "changed automatic gate caller")
    parent = lifetime.parent / "close"
    close = signal.read(parent / "close.json")
    schedule = signal.read(lifetime.parent / "schedule/schedule-source.json")
    require(close["binding"]["revision"] == baseline["inputs"]["revision"]
            and sha(parent / "src/Lib.antt") == close["module_sha256"]
            and all(source[k] == schedule[k] for k in ("database", "reactor", "command", "arguments"))
            and sha(DATABASE) == source["database"] and sha(source["command"]["file"]) == source["reactor"]
            and sha(FIXTURE) == source["fixture"] and all(sha(p) == h for p, h in source["dependencies"].items()),
            "different owner source inputs")
    inspection = Path(baseline["inspection"])
    targets = contracts_for(trace, signal.read(inspection / "contracts.json"), baseline)
    unit, = signal.read(inspection / "inventory.json")["profiles"][0]["translation_units"]
    ir, dep = output / "caller.ll", output / "caller.d"
    target, *paths = dep.read_text().replace(chr(92) + "\n", " ").split()
    require(target == str(ir) + ":" and paths[0] == str(FIXTURE) and all(Path(p).is_absolute() for p in paths)
            and "/source/include/seastar/core/gate.hh" in paths and "/source/include/seastar/core/shard_id.hh" in paths
            and sha(ir) == MODULE, "different Dev compiler evidence")
    symbols = check_ir(ir.read_text(), trace, nodes["reader"])
    text = (parent / "src/Lib.antt").read_text() + "\n" + borrowed_terms(lifetime) + CLAIMS.read_text()
    return text, dict(revision=baseline["inputs"]["revision"], methods=close["binding"]["methods"],
                      targets=targets, projection_sha256=digest(source), module=MODULE, symbols=symbols,
                      command=command(output, unit), dependencies=digest({p: sha(p) for p in paths}),
                      inputs_sha256=digest([baseline, close, schedule]),
                      files={str(p): sha(p) for p in (dep, Path(__file__), CLAIMS, inspection / "contracts.json")})


def evidence(output, lifetime):
    text, binding = derive(output, lifetime)
    require((output / "src/Lib.antt").read_bytes() == text.encode()
            and (output / "antt-project.json").read_bytes() == (lifetime / "antt-project.json").read_bytes(),
            "different owner translation")
    return binding


def main(inspection, lifetime, output):
    output.mkdir(parents=True)
    unit, = signal.read(inspection / "inventory.json")["profiles"][0]["translation_units"]
    initial = methods.snapshot(inspection, unit)
    require(initial == signal.read(lifetime / "getters/methods/methods.json")["inputs"], "different owner checkout")
    source = capture(unit)
    (output / "owner-source.json").write_text(json.dumps(source, indent=2) + "\n")
    subprocess.run(command(output, unit), check=True, timeout=180)
    text, binding = derive(output, lifetime)
    checked = signal.check_module(output, lifetime, text, ROOTS, NEGATIVES)
    require(methods.snapshot(inspection, unit) == initial and evidence(output, lifetime) == binding,
            "owner inputs changed")
    report = dict(binding=binding, **checked, exclusivity="unproved",
                  scope="One synchronous scope on a stable initialized reactor thread. Assumes valid placement, "
                        "no hidden aliases or intervening writes and normal completion. No source verdict.")
    (output / "owner.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked a synchronous automatic gate lifetime. General owner and alias obligations remain unproved.")
