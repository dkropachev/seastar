"""Successful void future consumption and cleanup on a single shard."""

import ctypes as C
from pathlib import Path

from cpp_contracts.inventory import SourceContext
from cpp_contracts.inventory.clang import Cursor
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.clang import IRClang
from cpp_contracts.lifetime.algebra import cell, code, equal, expr, lit, seq, write
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from check_observe import require, visit

PROBE = Path(__file__).with_name("gate-consume.cc")
PROOF = Path(__file__).with_name("GateConsume.antt")
PIN = "301e258c3a05fd9b20bb1266cfe630a0ffe1689cc9d9375d1d280b5b577a2068"
ROOTS = ("take_linked", "promise_first", "future_first", "consume_drained", "pending_excluded",
         "repeat_excluded", "failed_excluded")


def capture(unit):
    c = IRClang()
    with c.parse(PROBE, unit["arguments"]) as tu:
        require(not tu.diagnostics(), "could not parse the configured consumer")
        roots = c.children(c.getTranslationUnitCursor(tu.handle))
        exercise, = [n for n in roots if c.string(c.getCursorSpelling(n)) == "exercise"]
        probe, = [n for n in roots if c.string(c.getCursorSpelling(n)) == "select_drain_cleanup"]
        return selected(c, tu, exercise, probe)


def selected(c, tu, exercise, probe):
    cap = BorrowedCapture(c, tu, SourceContext("/source", ("include", "contracts")))
    c._bind("getEnumConstantDeclValue", C.c_longlong, Cursor)
    methods, constants = {}, {}

    def name(n):
        return c.string(c.getCursorSpelling(n))

    def body(label, node):
        block, = [x for x in c.children(node) if c.kind(x) == "CompoundStmt"]
        methods[label] = dict(source=cap._source(node), usr=cap.usr(node), body=_tree(cap, block))
        for sub in visit(c, block):
            ref = c.getCursorReferenced(sub)
            if c.kind(ref) == "EnumConstantDecl":
                constants[cap.usr(ref)] = c.getEnumConstantDeclValue(ref)
        return block

    def called(block, fn):
        definition, = [c.getCursorDefinition(c.getCursorReferenced(x)) for x in visit(c, block)
                       if c.kind(x) == "CallExpr" and name(x) == fn]
        return definition

    get = body("get", called(exercise, "get"))
    wait = body("wait", called(get, "wait"))
    available = body("available", called(wait, "available"))
    body("tag_available", called(available, "available"))
    state = body("ref", called(get, "get_available_state_ref"))
    detach = body("detach", called(state, "detach_promise"))
    core = called(detach, "detach_promise")
    base = body("detach_base", core)
    take = called(get, "take")
    body("take", take)
    future_base = c.getCursorSemanticParent(core)
    field, = [c.getCursorReferenced(x) for x in visit(c, base)
              if c.kind(x) == "MemberRefExpr" and name(x) == "_future"]
    promise_base = c.getCursorSemanticParent(field)
    for label, owner in (("promise", promise_base), ("future", future_base),
                         ("state", c.getCursorSemanticParent(take))):
        if label == "state":
            # libclang omits the synthesized member list of this specialization.
            dtor, = [c.getCursorDefinition(c.getCursorReferenced(x)) for x in visit(c, probe)
                     if c.kind(x) == "CallExpr"]
            require(c.kind(dtor) == "CXXDestructor" and cap.usr(c.getCursorSemanticParent(dtor)) == cap.usr(owner),
                    "different state specialization")
        else:
            dtor, = [x for x in c.children(owner) if c.kind(x) == "CXXDestructor"]
        destructor = body(label + "_dtor", dtor)
        clear = body(label + "_clear", called(destructor, "clear"))
        if label == "state":
            body("has_result", called(clear, "has_result"))
            guard = body("check_failure", called(clear, "check_failure"))
            body("failed", called(guard, "failed"))
    return dict(methods=methods, constants=constants)


def programs(projection, *, pending_tag=None, scheduling=False):
    """Translate task-free consumption and, when selected, pending cleanup."""
    require(digest(projection) == PIN, "different future consumption projection")
    methods = projection["methods"]
    nodes = {key: item["body"]["children"] for key, item in methods.items()}

    def constant(ref):
        return lit(projection["constants"][ref["usr"]])

    def compare(node, tag=70):
        lhs, rhs = node["children"]
        field, = lhs["children"]
        require(field["usr"].endswith("@FI@st"), "expected future state discriminant")
        if node["operator"] == "==":
            return equal(cell(tag), constant(rhs))
        require(node["operator"] == ">=", "unexpected state comparison")
        return expr("negate", expr("less", cell(tag), constant(rhs)))

    def either(label, tag=70):
        value, = nodes[label][0]["children"]
        require(value["operator"] == "||", "expected disjunction")
        return expr("either", *(compare(item, tag) for item in value["children"]))

    def branch(test, action):
        return code("branch", test, action, code("skip"))

    # 66 future._promise, 67 promise._future, 68 promise._state, 69 task,
    # 70 state tag, 71..73 promise, future and monostate lifetimes.
    slots = {"_promise": 66, "_future": 67, "_state": 68}
    assignments = []
    for statement in nodes["detach_base"][:2]:
        lhs, rhs = statement["children"]
        require(statement["operator"] == "=" and rhs["children"][0]["kind"] == "CXXNullPtrLiteralExpr",
                "expected link reset")
        assignments.append(write(slots[lhs["usr"].split("@FI@")[-1]], lit(0)))
    exchange = nodes["detach_base"][2]["children"][0]["children"][0]
    require("@F@exchange" in exchange["usr"], "missing exchange")
    target = exchange["children"][1]

    def live(slot):
        return code("pointer_guard", cell(slot))

    require(target["usr"].endswith("@FI@_promise") and exchange["children"][2]["children"][0]["kind"]
            == "CXXNullPtrLiteralExpr", "different promise detachment")

    def detach_links(handle, link):
        return seq(live(71), live(handle), live(link), live(67), live(68), *assignments, write(link, lit(0)))

    detach = detach_links(72, 66)
    available = either("tag_available")
    exceptional = compare(nodes["take"][1]["children"][0])
    consumed = constant(nodes["take"][2]["children"][1])
    # An out-of-fragment path stops with status 7. This makes no claim about
    # the behavior of do_wait, rethrow_exception or clear_on_broken.
    def restrict(test):
        return code("branch", test, code("skip"), code("finish", 7, lit(0), lit(0)))

    get = seq(live(72), restrict(available), branch(cell(66), detach),
              code("assertion", available), restrict(expr("negate", exceptional)),
              live(73), write(70, consumed), code("finish", 1, lit(0), lit(0)))
    broken = expr("select", cell(69), lit(1), expr("select", cell(67), expr("negate", available), lit(0)))
    promise = seq(live(71), branch(cell(67), seq(live(68), live(72))), restrict(expr("negate", broken)),
                  branch(cell(67), detach), write(71, lit(0)))
    future = seq(live(72), restrict(either("has_result")), live(73), write(73, lit(0)),
                 branch(cell(66), detach), write(72, lit(0)))
    # Both the promise-local state and the caller's moved-from future
    # have invalid tags. Their state destructors call check_failure.
    expectation, = nodes["failed"][0]["children"][0]["children"]
    require(expectation["usr"] == "c:@F@__builtin_expect", "unexpected failure check")
    predicate, = expectation["children"][1]["children"]

    def inactive(tag):
        return seq(restrict(equal(cell(tag), lit(0))),
                   restrict(expr("negate", either("has_result", tag))),
                   restrict(expr("negate", compare(predicate, tag))))

    detached = seq(live(77), inactive(76), restrict(expr("negate", cell(75))), write(77, lit(0)))
    result = dict(get=get, promise=promise, future=future, detached=detached, local_state=inactive(74))
    if scheduling:
        # then() invalidates the state after redirecting its promise. The
        # moved destination goes out of scope before the remaining releases.
        return dict(original=detach_links(77, 75), moved=detach,
                    moved_cleanup=seq(live(72), inactive(70), restrict(expr("negate", cell(66))),
                                      write(72, lit(0))))
    if pending_tag is not None:
        guard, block = nodes["future_clear"][0]["children"]
        require(guard["children"][0]["children"][0]["usr"] == target["usr"]
                and block["children"][0]["usr"] == methods["detach_base"]["usr"],
                "different future destruction guard")

        def pending(handle, link, tag, identity):
            # No payload has been constructed. The state destructor checks
            # for failure before future_base::clear detaches both pointers.
            return seq(live(handle), restrict(equal(cell(tag), lit(pending_tag))),
                       restrict(expr("negate", either("has_result", tag))),
                       restrict(expr("negate", compare(predicate, tag))),
                       code("assertion", equal(cell(67), lit(identity))),
                       code("assertion", equal(cell(68), lit(identity))),
                       code("assertion", equal(cell(link), lit(1))),
                       detach_links(handle, link), write(handle, lit(0)))

        result.update(drop_original=pending(77, 75, 76, 3), drop_moved=pending(72, 66, 70, 1))
    return result
