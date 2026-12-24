"""Capture the configured optional's default and cleanup paths for the gate."""

from pathlib import Path

from cpp_contracts.inventory import SourceContext
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.clang import IRClang
from cpp_contracts.lifetime.algebra import cell, code, expr, lit, seq, write
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from cpp_contracts.lifetime.traits import fields
from check_observe import require, visit

PROBE = Path(__file__).with_name("gate-optional.cc")
PIN = "2babb23217f7afec70e64cc3a84a5a249ea294aa912a06f3a7999af08dcbde55"


def capture(unit):
    c = IRClang()
    with c.parse(PROBE, unit["arguments"]) as tu:
        require(not tu.diagnostics(), "failed to select optional lifetime definitions")
        cap = BorrowedCapture(c, tu, SourceContext("/source", ("include", "contracts")))

        def name(n):
            return c.string(c.getCursorSpelling(n))

        def calls(node):
            return [c.getCursorDefinition(c.getCursorReferenced(x)) for x in visit(c, node)
                    if c.kind(x) == "CallExpr"]

        def method(n):
            require(c.isCursorDefinition(n) and cap.signature(n) == "void () noexcept",
                    "expected a defined, nonthrowing optional operation")
            owner = c.getCursorSemanticParent(n)
            body, = [x for x in c.children(n) if c.kind(x) == "CompoundStmt"]
            return dict(usr=cap.usr(n), owner=cap.usr(owner), type=cap.signature(owner),
                        defaulted=bool(c.CXXMethod_isDefaulted(n)), source=cap._source(n),
                        body=_tree(cap, body))

        def members(node):
            owner = c.getCursorSemanticParent(node)
            return {name(f): f for f in fields(c, c.getCursorType(owner))}

        roots = c.children(c.getTranslationUnitCursor(tu.handle))
        create, = [n for n in roots if name(n) == "select_optional"]
        cleanup, = [n for n in roots if name(n) == "select_cleanup"]
        slot, base, payload, layer, inner, storage = calls(create)
        outer_end, storage_end = calls(cleanup)
        reset, = calls(outer_end)
        destroy, = calls(reset)
        nodes = {key: method(n) for key, n in zip(
            ("slot", "base", "payload", "layer", "inner", "storage", "outer_end", "storage_end", "reset", "destroy"),
            (slot, base, payload, layer, inner, storage, outer_end, storage_end, reset, destroy), strict=True)}
        for key, constructor in (("base", base), ("layer", layer), ("inner", inner)):
            declaration = c.getCursorSemanticParent(constructor)
            nodes[key]["record"] = cap.record(declaration)
        stored = members(storage)
        inner_fields = members(inner)
        initial, = c.children(inner_fields["_M_engaged"])
        empty, value, _ = c.children(storage)
        require(c.kind(empty) == "MemberRef" and c.kind(value) == "CallExpr"
                and cap.usr(c.getCursorReferenced(empty)) == cap.usr(stored["_M_empty"])
                and cap.signature(value) == cap.signature(stored["_M_empty"]), "different active union member")
        literals = {}
        for key, method_node in (("initial", initial), ("reset", reset), ("destroy", destroy)):
            literal, = [n for n in visit(c, method_node) if c.kind(n) == "CXXBoolLiteralExpr"]
            literals[key] = dict(value=c.integer(literal), source=cap._source(literal))
        return dict(nodes=nodes, literals=literals, active=cap.usr(c.getCursorReferenced(empty)),
                    fields={name(n): cap._declaration(n) for n in (
                        members(base)["_M_payload"], inner_fields["_M_engaged"],
                        stored["_M_empty"], stored["_M_value"])},
                    storage_field=cap._declaration(inner_fields["_M_payload"]))


def programs(projection, scope, paths, *, closed=None):
    """Follow the two runtime reset branches on the same field the getter read."""
    require(digest(projection) == PIN, "different optional lifetime definitions")
    nodes, fields = projection["nodes"], projection["fields"]
    stopped, = [f for f in scope["fields"] if f["usr"] != scope["field"]]
    chain = [stopped["usr"], nodes["base"]["record"], fields["_M_payload"]["usr"],
             nodes["layer"]["record"], nodes["inner"]["record"], fields["_M_engaged"]["usr"]]
    require([key for _, key in paths["engaged"]] == chain
            and stopped["canonical_signature"] == nodes["slot"]["type"]
            and fields["_M_payload"]["canonical_signature"] == nodes["payload"]["type"]
            and projection["storage_field"]["canonical_signature"] == nodes["storage"]["type"]
            and projection["active"] == fields["_M_empty"]["usr"], "different getter and storage")
    require(all(not nodes[key]["body"]["children"] for key in
                ("slot", "base", "payload", "layer", "inner", "storage", "storage_end"))
            and all(nodes[key]["defaulted"] for key in ("base", "payload", "layer", "inner"))
            and nodes["outer_end"]["owner"] == nodes["payload"]["owner"]
            and nodes["storage_end"]["owner"] == nodes["storage"]["owner"],
            "unexpected construction or cleanup chain")
    shutdown, = nodes["outer_end"]["body"]["children"]
    reset, = nodes["reset"]["body"]["children"]
    test, call, clear = reset["children"]
    unset, destroy, constexpr = nodes["destroy"]["body"]["children"]
    tag = fields["_M_engaged"]
    require(shutdown["usr"] == nodes["reset"]["usr"] and reset["kind"] == "IfStmt"
            and test["children"][0]["usr"] == tag["usr"] and call["usr"] == nodes["destroy"]["usr"]
            and constexpr["children"][0]["usr"] == "c:@N@std@F@is_constant_evaluated#",
            "different optional reset guard")
    receiver = destroy["children"][0]["children"][0]
    require(destroy["usr"] == "c:@N@seastar@S@promise>#v@F@~promise#"
            and receiver["usr"] == fields["_M_value"]["usr"]
            and receiver["children"][0]["usr"] == projection["storage_field"]["usr"],
            "different promise object")
    address = 8 + paths["engaged_offset"]
    require(stopped["offset_bits"] + tag["offset_bits"] == paths["engaged_offset"] * 8,
            "different engagement offset")

    def literal(key):
        value = projection["literals"][key]["value"]
        require(value == 0, "expected a false engagement initializer or assignment")
        return lit(value)

    def assign(node, key):
        lhs, rhs = node["children"]
        require(node["operator"] == "=" and lhs["usr"] == tag["usr"]
                and rhs["kind"] == "CXXBoolLiteralExpr", "different engagement update")
        return write(address, literal(key))

    # Cell 90 records the lifetime of the union storage. The engagement
    # path and the promise-local lifetime are tracked separately.
    # The selected _M_empty initializer leaves no promise in the destination.
    begin = seq(write(90, lit(1)), write(89, lit(0)), write(address, literal("initial")))
    if closed is None:
        reset_code = seq(code("require", expr("negate", cell(address))), assign(clear, "reset"))
    else:
        reset_code = seq(code("require", cell(address)), code("require", cell(89)), assign(unset, "destroy"),
                         write(89, lit(0)), closed["local_state"], closed["promise"])
    return begin, seq(reset_code, write(90, lit(0)))
