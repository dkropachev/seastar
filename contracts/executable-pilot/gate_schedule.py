"""Configured handoff from a pending gate future to one reactor task."""

import json
from pathlib import Path

from cpp_contracts.inventory import SourceContext, compilation_arguments, driver_identity
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.clang import IRClang
from cpp_contracts.lifetime.algebra import cell, code, equal, expr, lit, seq, write
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from check_observe import require, sha, visit
import gate_fulfillment as signal
import gate_methods as methods

FIXTURE = methods.FIXTURE.with_name("gate-schedule.cc")
CLAIMS = Path(__file__).with_name("GateSchedule.antt")
DATABASE = methods.SOURCE / "build/coverage/c++23-dev/compile_commands.json"


def capture(unit):
    c = IRClang()
    nodes, files = {}, {}

    def name(n):
        return c.string(c.getCursorSpelling(n))

    def calls(parent, target):
        return [n for n in visit(c, parent) if c.kind(n) == "CallExpr" and name(n) == target]

    def describe(key, node, *, tree=True):
        nodes[key] = dict(usr=cap.usr(node), source=cap._source(node))
        if tree:
            nodes[key]["tree"] = _tree(cap, node)
        return node

    def called(parent, key, target, *, tree=True, count=1):
        sites = calls(parent, target)
        require(len(sites) == count, "different call count for " + target)
        decl = c.getCursorReferenced(sites[0])
        definition = c.getCursorDefinition(decl)
        require(cap.usr(decl) and c.isCursorDefinition(definition)
                and all(cap.usr(c.getCursorReferenced(n)) == cap.usr(definition) for n in sites),
                "different or unresolved call for " + target)
        describe(key, definition, tree=tree)
        nodes[key]["calls"] = [cap._source(n) for n in sites]
        return definition

    def dependencies(tu):
        for path in tu.includes():
            value = sha(path)
            require(files.setdefault(str(path), value) == value, "source changed across translation units")

    with c.parse(FIXTURE, unit["arguments"]) as tu:
        require(not tu.diagnostics(), "could not parse the scheduling fixture")
        cap = BorrowedCapture(c, tu, SourceContext("/source", ("include", "contracts")))
        driver, = [n for n in c.children(c.getTranslationUnitCursor(tu.handle)) if name(n) == "scheduled"]
        describe("caller", driver, tree=False)
        close = called(driver, "close", "close", tree=False)
        called(driver, "leave", "leave", tree=False, count=2)
        # Both branches of the fixture instantiate the same then specialization.
        then = called(driver, "then", "then", count=2, tree=False)
        impl = called(then, "impl", "then_impl", tree=False)
        pending = called(impl, "pending", "then_impl_nrvo", tree=False)
        install = called(pending, "install", "schedule", tree=False)
        ctor = called(install, "constructor", "continuation", tree=False)
        concrete = c.getCursorSemanticParent(ctor)
        template = c.getSpecializedCursorTemplate(concrete)
        require(any(c.kind(n) == "attribute(final)" for n in c.children(concrete)), "nonfinal continuation")
        dispose, = [n for n in c.children(template) if name(n) == "run_and_dispose"]
        describe("dispose", dispose, tree=False)
        body, = [n for n in c.children(dispose) if c.kind(n) == "CompoundStmt"]
        attempt, destroy = c.children(body)
        require(c.kind(attempt) == "CXXTryStmt" and c.kind(destroy) == "CXXDeleteExpr",
                "different continuation disposal")
        nodes["dispose"]["wrapper"] = cap._source(c.children(attempt)[0])
        nodes["dispose"]["delete"] = cap._source(destroy)
        nodes["install"]["invalidate"] = _tree(cap, c.children(c.children(install)[-1])[-1])
        redirect = called(install, "redirect", "schedule")
        arm = called(redirect, "arm", "schedule")
        called(arm, "detach", "detach_promise")
        called(arm, "link", "set_task")

        setter = close
        for key in ("set_void", "set_value", "setter"):
            setter = called(setter, key, "set_value", tree=False)
        ready = called(setter, "ready", "make_ready", tree=False)
        guard, block = c.children(c.children(c.children(ready)[-1])[0])
        verify, branch = c.children(block)
        condition, urgent, normal = c.children(branch)
        # Clang substitutes the non-type template argument here. Evaluate
        # its constant condition and require an empty discarded branch.
        require(c.kind(branch) == "IfStmt" and c.integer(condition) == 0 and not c.children(urgent),
                "different urgency or retained urgent path")
        schedule, = calls(normal, "schedule")
        target = c.getCursorReferenced(schedule)
        nodes["ready"].update(guard=_tree(cap, guard), verify=_tree(cap, verify), urgent=c.integer(condition),
                              call=_tree(cap, normal), schedule=cap.usr(target), declaration=cap._source(target))
        called(ready, "check_shard", "assert_task_shard")
        exchange = called(ready, "exchange", "exchange")
        called(exchange, "replace", "__exchange")
        dependencies(tu)

    row, = [r for r in json.loads(DATABASE.read_text()) if r["file"] == "/source/src/core/reactor.cc"]
    _, args, _ = compilation_arguments(row, methods.SOURCE, "gnu++23", ["-O2"], "x86_64-unknown-linux-gnu",
                                       "x86-64-v3", "/usr/local/lib64/clang/22",
                                       configured_driver=driver_identity()["path"])
    with c.parse(Path(row["file"]), args) as tu:
        require(not tu.diagnostics(), "could not parse configured reactor.cc")
        cap = BorrowedCapture(c, tu, SourceContext("/source", ("include", "src")))
        members = [n for ns in c.children(c.getTranslationUnitCursor(tu.handle)) if cap.usr(ns) == "c:@N@seastar"
                   for n in c.children(ns) if c.isCursorDefinition(n)]
        schedule, = [n for n in members if cap.usr(n) == nodes["ready"]["schedule"]]
        describe("schedule", schedule)
        add = called(schedule, "add", "add_task")
        called(add, "shuffle", "shuffle")
        run, = [n for n in members if cap.usr(n) == "c:@N@seastar@S@reactor@S@task_queue@F@run_tasks#"]
        describe("run", run, tree=False)
        loop, = [n for n in visit(c, run) if c.kind(n) == "WhileStmt"]
        guard, body = c.children(loop)
        front, pop, trace, histogram, current, invoke, clear = c.children(body)[:7]
        # Keep the virtual call as a boundary. A final concrete template
        # was selected above, but dynamic dispatch still needs a premise.
        require(name(invoke) == "run_and_dispose" and c.CXXMethod_isVirtual(c.getCursorReferenced(invoke)),
                "different reactor dispatch")
        nodes["run"].update(guard=_tree(cap, guard), front=_tree(cap, front), pop=_tree(cap, pop),
                            trace=cap._source(trace), histogram=cap._source(histogram), current=_tree(cap, current),
                            invoke=cap._source(invoke), dispatch=cap.usr(c.getCursorReferenced(invoke)),
                            receiver=_tree(cap, c.children(invoke)[0]), clear=_tree(cap, clear))
        dependencies(tu)
    return dict(nodes=nodes, command=row, arguments=args, fixture=sha(FIXTURE),
                dependencies=files, database=sha(DATABASE), reactor=sha(row["file"]))


PIN = "7ea70ebb0fb0603f610621b337c15ac1e85087d24543107e5d3397e0d4ff0ce2"


def validate(projection, transfer, consumer, sites):
    n = projection["nodes"]
    require(digest(n) == PIN, "different configured scheduling path")
    child = signal.child
    for key in ("close", "leave"):
        require(n[key]["usr"] == sites[key]["caller"], "different gate signal caller")
    for key, label in (("set_void", "set_void"), ("set_value", "set_value"), ("setter", "impl"), ("ready", "ready")):
        node = transfer["nodes"][label]
        require(node["usr"] == n[key]["usr"] and node["source"] == n[key]["source"], "different setter")
    require(n["ready"]["guard"] == transfer["nodes"]["ready"]["children"][0]
            and child(n["check_shard"]["tree"], -1)["children"] == [], "different task guard")
    redirect = child(n["redirect"]["tree"], -1, 0)
    detach, state, link = child(n["arm"]["tree"], -1)["children"]
    task = child(n["link"]["tree"], -1, 0)
    base = consumer["methods"]["detach_base"]
    require(redirect["usr"] == n["arm"]["usr"] and child(redirect, 2, 0)["operator"] == "&"
            and child(redirect, 2, 0, 0)["usr"].endswith("@FI@_state")
            and child(redirect, 1, 0, 0)["usr"] == child(redirect, 2, 0, 0, 0, 0)["usr"]
            and child(detach, 0, 1)["usr"] == n["detach"]["usr"] == base["usr"]
            and child(n["detach"]["tree"], -1) == base["body"]
            and child(state, 0, 0, 0)["usr"] == child(detach, 0)["usr"] == child(link, 0, 0, 0)["usr"]
            and child(state, 0)["usr"].endswith("@FI@_state") and link["usr"] == n["link"]["usr"]
            and task["operator"] == "=" and child(task, 0)["usr"] == child(n["ready"]["guard"], 0, 0)["usr"],
            "different continuation state or task redirection")
    call = child(n["ready"]["call"], 0, 0)
    exchange = child(call, 1)
    save, replace, result = child(n["replace"]["tree"], -1)["children"]
    require(call["usr"] == n["schedule"]["usr"] and exchange["usr"] == n["exchange"]["usr"]
            and child(exchange, 1)["usr"] == child(task, 0)["usr"]
            and child(exchange, 2, 0)["kind"] == "CXXNullPtrLiteralExpr"
            and child(n["exchange"]["tree"], -1, 0, 0)["usr"] == n["replace"]["usr"]
            and child(save, 0, 0, 0, 1)["usr"] == child(replace, 0)["usr"] and replace["operator"] == "="
            and child(result, 0, 0, 0)["usr"] == child(save, 0)["usr"], "different task exchange")
    add = child(n["add"]["tree"], -1)
    push, shuffle, wake = add["children"][-3:]
    run = n["run"]
    require(child(n["schedule"]["tree"], -1, 0)["usr"] == n["add"]["usr"]
            and push["usr"].endswith("@F@push_back#&&S0_#")
            and child(push, 0, 0)["usr"] == child(run["front"], 0, 0, 0, 0, 0)["usr"]
            == child(run["pop"], 0, 0)["usr"] and shuffle["usr"] == n["shuffle"]["usr"]
            and not child(n["shuffle"]["tree"], -1)["children"] and wake["kind"] == "IfStmt"
            and child(run["current"], 1, 0)["usr"] == child(run["front"], 0)["usr"]
            == child(run["receiver"], 0, 0)["usr"] and run["receiver"]["usr"] == run["dispatch"]
            and child(run["current"], 0) == child(run["clear"], 0)
            and child(run["clear"], 1, 0)["kind"] == "CXXNullPtrLiteralExpr"
            and n["dispose"]["delete"]["source_slice"]["text"] == "delete this",
            "different enqueue, dequeue or disposal")
    return transfer["constants"][child(n["install"]["invalidate"], 1)["usr"]]


def programs(projection, transfer, consumer, fulfillment):
    invalid = validate(projection, transfer, consumer, fulfillment["sites"])
    pending, ready = signal.state_tags(fulfillment, transfer)
    detach = methods.gate_consume.programs(consumer, scheduling=True)

    def check(i, value):
        return code("assertion", equal(cell(i), lit(value)))

    # 4 denotes the one distinguished continuation, separate from the
    # original, moved and local state identities. 91..92 are its lifetime
    # and state. 93 denotes membership in the correct task queue, 94 the
    # current task, 95 wrapper invocations, 96 scratch, 97 owner evidence.
    def attach(label, identity, tag):
        return seq(check(97, 1), check(91, 1), check(92, pending), check(93, 0),
                   check(69, 0), check(67, identity), check(68, identity), check(tag, pending),
                   detach[label], write(68, lit(4)), write(69, lit(4)), write(tag, lit(invalid)))

    original = attach("original", 3, 76)
    moved = seq(attach("moved", 1, 70), detach["moved_cleanup"])
    # Resume only at the task cutoff with a pending, live continuation.
    # The Dev assert_task_shard body is empty. Owner evidence is a premise.
    publish = seq(signal.access(), check(97, 1), check(67, 0), check(68, 4), check(69, 4),
                  check(91, 1), check(92, pending), check(93, 0), write(92, lit(ready)),
                  write(96, cell(69)), write(69, lit(0)), write(93, cell(96)), write(96, lit(0)))
    # One selected iteration, conditional on the tracked task reaching
    # the front. Count the wrapper call without inventing a callback body.
    dispatch = seq(check(97, 1), check(93, 4), check(91, 1), check(92, ready),
                   check(94, 0), write(96, cell(93)), write(93, lit(0)), write(94, cell(96)),
                   check(94, 4), write(95, expr("add", 2**64, cell(95), lit(1))),
                   write(91, lit(0)), write(94, lit(0)), write(96, lit(0)))
    return dict(arm_original=original, arm_moved=moved, publish_task=publish, dispatch_task=dispatch)


ROOTS = ("task_original", "task_moved", "armed_equal", "task_partial", "task_final", "task_trace",
         "task_orders", "task_caller", "task_guards")
NEGATIVES = (
    ("keep_link", "arm_original", "(write (literal 75) (literal 0))", "skip", "task_original"),
    ("wrong_state", "arm_original", "(write (literal 68) (literal 4))",
     "(write (literal 68) (literal 3))", "task_original"),
    ("missing_task", "arm_moved", "(write (literal 69) (literal 4))", "skip", "task_moved"),
    ("keep_handle", "arm_moved", "(write (literal 72) (literal 0))", "skip", "task_moved"),
    ("pending_task", "publish_task", "(write (literal 92) (literal 3))", "skip", "task_final"),
    ("late_exchange", "publish_task", "(write (literal 69) (literal 0))", "skip", "task_final"),
    ("no_enqueue", "publish_task", "(write (literal 93) (cell (literal 96)))", "skip", "task_final"),
    ("no_pop", "dispatch_task", "(write (literal 93) (literal 0))", "skip", "task_final"),
    ("no_current", "dispatch_task", "(write (literal 94) (cell (literal 96)))", "skip", "task_final"),
    ("no_dispose", "dispatch_task", "(write (literal 91) (literal 0))", "skip", "task_final"),
    ("twice", "dispatch_task", "(add 18446744073709551616 (cell (literal 95)) (literal 1))",
     "(add 18446744073709551616 (cell (literal 95)) (literal 2))", "task_final"),
    ("wrong_shard", "dispatch_task", "(assertion (equal (cell (literal 97)) (literal 1)))", "skip", "task_guards"),
    ("overwrite", "publish_task", "(assertion (equal (cell (literal 93)) (literal 0)))", "skip", "task_guards"),
)


def derive(projection, lifetime):
    require(projection["database"] == sha(DATABASE) and projection["fixture"] == sha(FIXTURE)
            and projection["command"]["file"] == "/source/src/core/reactor.cc"
            and projection["reactor"] == sha(projection["command"]["file"])
            and all(sha(p) == h for p, h in projection["dependencies"].items()), "changed scheduler inputs")
    directory = lifetime / "getters/methods"
    parent = lifetime.parent / "fulfillment"
    receipt = signal.read(parent / "fulfillment.json")
    require(signal.evidence(parent, lifetime) == receipt["binding"]
            and sha(parent / "src/Lib.antt") == receipt["module_sha256"]
            and receipt["task_path"] == "unproved", "different task cutoff")
    fulfillment = signal.read(parent / "fulfillment-source.json")
    generated = programs(projection, signal.read(directory / "transfer.json"),
                         signal.read(directory / "consumer.json"), fulfillment)
    text = (parent / "src/Lib.antt").read_text()
    for name, program in generated.items():
        text += f"\nabbrev {name} : Code\n{name} = {methods.serialize(program)}\n"
    return text + CLAIMS.read_text(), dict(
        revision=receipt["binding"]["revision"], methods=receipt["binding"]["methods"],
        inputs_sha256=digest(receipt), projection_sha256=digest(projection), programs_sha256=digest(generated),
        source_files={str(p): sha(p) for p in (Path(__file__), CLAIMS, FIXTURE)},
        sites={key: dict(usr=item["usr"], location=item["source"]["extent"]["begin"])
               for key, item in projection["nodes"].items()})


def evidence(output, lifetime):
    text, binding = derive(signal.read(output / "schedule-source.json"), lifetime)
    require((output / "src/Lib.antt").read_bytes() == text.encode()
            and (output / "antt-project.json").read_bytes() == (lifetime / "antt-project.json").read_bytes(),
            "different scheduling translation")
    return binding


def main(inspection, lifetime, output):
    output.mkdir(parents=True)
    profile, = signal.read(inspection / "inventory.json")["profiles"]
    unit, = profile["translation_units"]
    initial = methods.snapshot(inspection, unit)
    require(initial == signal.read(lifetime / "getters/methods/methods.json")["inputs"], "different scheduler checkout")
    projection = capture(unit)
    (output / "schedule-source.json").write_text(json.dumps(projection, indent=2) + "\n")
    text, binding = derive(projection, lifetime)
    checked = signal.check_module(output, lifetime, text, ROOTS, NEGATIVES)
    require(methods.snapshot(inspection, unit) == initial and evidence(output, lifetime) == binding,
            "scheduling inputs changed")
    report = dict(binding=binding, **checked, progress="unproved",
                  scope="One fresh pending continuation on the owner shard. Correct queue, front selection, "
                        "virtual dispatch and wrapper return assumed. No scheduler fairness or callback result proof.")
    (output / "schedule.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked conditional reactor handoff. Scheduler progress and callback results remain unproved.")
