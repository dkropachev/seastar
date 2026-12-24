"""Selected construction, transfer, move and fulfillment of a task-free void promise."""

import ctypes as C

from cpp_contracts.inventory.clang import Cursor
from cpp_contracts.inventory.extract import digest
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from check_observe import require, visit


def selected(c, tu, context, exercise):
    cap = BorrowedCapture(c, tu, context)
    c._bind("getEnumConstantDeclValue", C.c_longlong, Cursor)
    nodes = {}

    def name(n):
        return c.string(c.getCursorSpelling(n))

    def called(parent, label, fn):
        method, = [c.getCursorDefinition(c.getCursorReferenced(x)) for x in visit(c, parent)
                   if c.kind(x) == "CallExpr" and name(x) == fn]
        children = c.children(method)
        if label == "ready":
            # The scheduled branch is outside this fragment. Keep the complete
            # source and the condition controlling that branch.
            body, = [x for x in children if c.kind(x) == "CompoundStmt"]
            guard, = c.children(body)
            require(c.kind(guard) == "IfStmt" and len(c.children(guard)) == 2, "different task guard")
            children = [c.children(guard)[0]]
        nodes[label] = dict(usr=cap.usr(method), source=cap._source(method),
                            children=[_tree(cap, x) for x in children])
        return method

    close = called(exercise, "close", "close")
    new = called(close, "new", "promise")
    typed = called(new, "typed", "promise_base_with_type")
    base = called(typed, "base", "promise_base")
    fields = [x for x in c.children(c.getCursorSemanticParent(base))
              if c.kind(x) == "FieldDecl" and name(x) in {"_future", "_task"}]
    require(len(fields) == 2, "missing promise fields")
    for field in fields:
        nodes[name(field)] = dict(source=cap._source(field), children=[_tree(cap, x) for x in c.children(field)])
    transfer = called(close, "get_future", "get_future")
    create = called(transfer, "create", "future")
    called(create, "bind", "bind_promise")
    move = called(exercise, "move", "future")
    update = called(move, "update", "move_it")
    called(update, "detach", "detach_promise")
    state = called(create, "state", "future_state")
    require(cap.usr(state) == cap.usr(called(move, "moved_state", "future_state")), "different state move")
    called(state, "payload", "move_it")
    state_base = called(state, "state_base", "future_state_base")
    union = called(state_base, "tag", "any")
    move_tag = called(union, "move_tag", "move_it")
    init, = [x for x in c.children(c.getCursorSemanticParent(union))
             if c.kind(x) == "CXXConstructor" and cap.signature(x) == "void () noexcept"]
    nodes["initial_tag"] = dict(usr=cap.usr(init), source=cap._source(init),
                                children=[_tree(cap, x) for x in c.children(init)])
    set_void = called(close, "set_void", "set_value")
    set_value = called(set_void, "set_value", "set_value")
    impl = called(set_value, "impl", "set_value")
    called(impl, "get_state", "get_state")
    called(impl, "ready", "make_ready")
    assign = called(impl, "assign", "set")
    called(assign, "payload_init", "uninitialized_set")
    constants = {}
    for n in (assign, init, move_tag):
        for item in visit(c, n):
            ref = c.getCursorReferenced(item)
            if c.kind(ref) == "EnumConstantDecl":
                constants[cap.usr(ref)] = c.getEnumConstantDeclValue(ref)
    return dict(nodes=nodes, constants=constants)


PIN = "2f30637e8bdfd2aa976daf0a1a1737544df632a4a022d4fed11797ff86660035"


def programs(projection, installation):
    """Interpret the pinned nonexceptional constructors and the no-task branch."""
    from cpp_contracts.lifetime.algebra import cell, code, equal, expr, lit, seq, write

    require(digest(projection) == PIN, "different promise transfer projection")
    nodes = projection["nodes"]

    def statements(label):
        block = nodes[label]["children"][-1]
        require(block["kind"] == "CompoundStmt", "missing selected body")
        return block["children"]

    def constant(node):
        return lit(projection["constants"][node["usr"]])

    def check(slot, value):
        return code("assertion", equal(cell(slot), lit(value)))

    def bind(assignments, identity):
        fields = {"_future": 67, "_state": 68}
        steps = []
        for item in assignments:
            require(item["operator"] == "=", "unexpected link operation")
            field = item["children"][0]["usr"].split("@FI@")[-1]
            steps.append(write(fields[field], lit(identity)))
        return seq(*steps)

    for name in ("_future", "_task"):
        value = nodes[name]["children"][-1]
        require(value["children"][0]["kind"] == "CXXNullPtrLiteralExpr", "changed initial link")
    pending = constant(statements("initial_tag")[0]["children"][1])
    invalid = constant(statements("move_tag")[1]["children"][1])
    success, failure = statements("assign")[1]["children"]
    init, tag = success["children"]
    require(init["usr"] == nodes["payload_init"]["usr"] and tag["operator"] == "="
            and failure["kind"] == "CXXCatchStmt", "different in-place fulfillment")
    result = constant(tag["children"][1])

    # 68 names the state location. 2 is local, 3 the first future and
    # 1 its moved destination. 74 is the promise-local tag. 75..77 hold
    # the original handle's link, tag and live flag.
    import gate_install
    birth = gate_install.program(installation, pending, invalid)
    link, *links = statements("bind")
    require(link["operator"] == "=" and link["children"][0]["usr"].endswith("@FI@_promise"),
            "different promise link")
    attach = seq(check(71, 1), check(67, 0), check(68, 2), check(69, 0),
                 write(76, cell(74)), write(74, invalid), write(75, lit(1)),
                 bind(links, 3), write(77, lit(1)))
    _, guard = statements("update")
    detach, *assignments = guard["children"][-1]["children"]
    require(detach["usr"] == nodes["detach"]["usr"], "different move detachment")
    move = seq(check(77, 1), check(75, 1), check(67, 3), check(68, 3),
               write(70, cell(76)), write(76, invalid), write(73, equal(cell(70), result)),
               write(66, cell(75)), write(68, lit(0)), write(67, lit(0)), write(75, lit(0)),
               bind(assignments, 1), write(72, lit(1)))
    task = nodes["ready"]["children"][0]["children"][0]["children"][0]
    require(task["usr"].endswith("@FI@_task"), "missing task guard")
    # The void payload initialization succeeds. A non-null task and a
    # detached or already-satisfied state are outside this component.
    original = seq(check(67, 3), check(75, 1), check(77, 1),
                   code("assertion", equal(cell(76), pending)), write(76, result))
    moved = seq(check(68, 1), check(67, 1), check(66, 1), check(72, 1),
                code("assertion", equal(cell(70), pending)), write(70, result), write(73, lit(1)))
    signal = seq(check(71, 1), check(69, 0),
                 code("branch", equal(cell(68), lit(2)),
                      seq(check(67, 0), code("assertion", equal(cell(74), pending)), write(74, result)),
                      code("branch", equal(cell(68), lit(3)), original, moved)))
    return dict(birth=birth, attach=attach, move=move, signal=signal)


ROOTS = ("before_transfer", "after_transfer", "once_only", "moved_pending", "installed_promise", "replay_ready", "transferred_drain")
