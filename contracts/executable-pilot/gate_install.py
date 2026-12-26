"""Inspect construction and assignment into a previously empty optional."""

import json
from pathlib import Path

from cpp_contracts.inventory import SourceContext, compilation_arguments, driver_identity
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.clang import IRClang
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from check_observe import require, sha, visit

SOURCE = Path("/source")
BASE = "c:@N@seastar@N@internal@S@promise_base"


def implementation():
    db = SOURCE / "build/coverage/c++23-dev/compile_commands.json"
    row, = [item for item in json.loads(db.read_text()) if item["file"] == "/source/src/core/future.cc"]
    driver = driver_identity()
    _, args, _ = compilation_arguments(row, SOURCE, "gnu++23", ["-O2"], "x86_64-unknown-linux-gnu",
                                       "x86-64-v3", "/usr/local/lib64/clang/22", configured_driver=driver["path"])
    c = IRClang()
    with c.parse(Path(row["file"]), args) as tu:
        require(not tu.diagnostics(), "failed to parse configured future.cc")
        cap = BorrowedCapture(c, tu, SourceContext("/source", ("include", "src")))

        def members(ns):
            for node in c.children(ns):
                if c.kind(node) == "Namespace" and cap.usr(node) in ("c:@N@seastar", "c:@N@seastar@N@internal"):
                    yield from members(node)
                if c.isCursorDefinition(node) and cap.usr(node).startswith(BASE + "@F@"):
                    yield node

        targets = {cap.usr(n): n for n in members(c.getTranslationUnitCursor(tu.handle))}
        ctor = targets[BASE + "@F@promise_base#&&$@N@seastar@N@internal@S@promise_base#"]
        move, = [c.getCursorDefinition(c.getCursorReferenced(x)) for x in visit(c, ctor)
                 if c.kind(x) == "CallExpr" and c.string(c.getCursorSpelling(x)) == "move_it"]
        require(cap.usr(move) == BASE + "@F@move_it#&&$@N@seastar@N@internal@S@promise_base#",
                "wrong out-of-line move")
        block, = [n for n in c.children(move) if c.kind(n) == "CompoundStmt"]
        sources = {path: sha(path) for path in tu.includes()}
        return dict(command=row, args=args, sources=sources, ctor=cap._source(ctor),
                    move=cap._source(move), body=_tree(cap, block))


def optional(c, tu, context, exercise):
    cap = BorrowedCapture(c, tu, context)
    nodes = {}

    def call(parent, fn, *, prefix=""):
        found = [c.getCursorDefinition(c.getCursorReferenced(x)) for x in visit(c, parent)
                 if c.kind(x) == "CallExpr" and c.string(c.getCursorSpelling(x)) == fn]
        target, = [x for x in found if cap.signature(x).startswith(prefix)]
        return target

    def select(parent, label, fn, **options):
        method = call(parent, fn, **options)
        nodes[label] = dict(usr=cap.usr(method), source=cap._source(method),
                            children=[_tree(cap, child) for child in c.children(method)])
        return method

    close = call(exercise, "close")
    make = select(close, "make", "make_optional")
    construction = select(make, "construct", "optional")
    select(construction, "construct_base", "_Optional_base")
    # libclang does not expose every synthesized assignment operand. Keep
    # the actual target chain separate from explicitly translated bodies.
    outer = call(close, "operator=")
    base = call(outer, "operator=", prefix="std::_Optional_base<")
    payload = call(base, "operator=")
    inner = select(payload, "inner", "operator=")
    assign = select(inner, "assign", "_M_move_assign")
    construct = select(assign, "emplace", "_M_construct")
    create = select(construct, "create", "_Construct")
    ctor = select(create, "promise", "promise")
    select(ctor, "move", "move_it")
    engaged, = [x for x in visit(c, construct) if c.kind(x) == "CXXBoolLiteralExpr"]
    destination, = [x for x in c.children(create) if c.kind(x) == "ParmDecl" and cap.signature(x).endswith(" *")]
    return dict(nodes=nodes, implicit=[cap.usr(n) for n in (outer, base, payload)],
                engagement=dict(value=c.integer(engaged), source=cap._source(engaged)),
                destination=cap.usr(destination))


PIN = "75c4a082c6d9b8c1b7a753941d83e5709d777496ddc66b03f104f18f3df59b9a"


def program(projection, pending, invalid):
    """Translate two moves of a fresh promise with no associated future or task."""
    from cpp_contracts.lifetime.algebra import cell, code, equal, lit, seq, write

    require(digest(projection) == PIN, "different optional installation projection")
    statements = projection["implementation"]["body"]["children"]
    require(len(statements) == 6 and statements[-1]["kind"] == "IfStmt", "changed move branch")
    # The two temporaries have separate _future, _state, _task, local tag
    # and lifetime cells. The installed promise uses the transfer layout.
    original = (78, 79, 80, 81, 82)
    temporary = (83, 84, 85, 86, 87)
    installed = (67, 68, 69, 74, 71)
    fields = {"_future": 0, "_state": 1, "_task": 2}

    def check(slot, value):
        return code("assertion", equal(cell(slot), lit(value)))

    def move(src, dst, old, new):
        steps = [check(src[4], 1)]
        for statement in statements[:-1]:
            lhs, rhs = statement["children"]
            require(statement["operator"] == "=", "expected base pointer assignment")
            index = fields[lhs["usr"].split("@FI@")[-1]]
            value, = rhs["children"]
            if lhs["children"]:
                require(value["kind"] == "CXXNullPtrLiteralExpr", "expected moved-from reset")
                steps.append(write(src[index], lit(0)))
            else:
                require(value["kind"] == "MemberRefExpr" and value["usr"] == lhs["usr"],
                        "expected corresponding source pointer")
                steps.append(write(dst[index], cell(src[index])))
        # The non-null future branch would repair another link. Here only the
        # local state can be active. Rebind the pointer after assigning the state.
        steps.extend((check(dst[0], 0), check(dst[2], 0), check(dst[1], old),
                      write(dst[3], pending), write(dst[3], cell(src[3])),
                      write(src[3], invalid), write(dst[1], lit(new)), write(dst[4], lit(1))))
        return seq(*steps)

    def end(slots):
        return seq(*(check(address, 0) for address in slots[:4]), write(slots[4], lit(0)))

    make = seq(write(78, lit(0)), write(79, lit(0)), write(80, lit(0)),
               write(81, pending), write(79, lit(4)), write(82, lit(1)), move(original, temporary, 4, 5),
               write(88, lit(1)))
    # The caller starts from the disengaged optional. The temporary engages
    # first and _M_construct engages the destination only after placement.
    assign = seq(check(89, 0), check(88, 1), move(temporary, installed, 5, 2), write(89, lit(1)))
    return seq(make, assign, end(temporary), write(88, lit(0)), end(original))
