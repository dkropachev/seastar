"""Follow the capacity precondition from gate entry wrappers to try_enter."""

from cpp_contracts.inventory import canonical_identity
from cpp_contracts.inventory.extract import digest
from cpp_contracts.lifetime.algebra import cell, code, expr, lit, seq
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from check_observe import require, visit

PIN = "87a9334ebffb06d6abc4027d6a0cb03e5d6d2bbd798fe3eac477322f1acb3890"


def capture(c, tu, context, gate):
    cap = BorrowedCapture(c, tu, context)

    def name(n):
        return c.string(c.getCursorSpelling(n))

    def method(parent, label):
        result, = [n for n in c.children(parent) if c.kind(n) == "CXXMethod" and name(n) == label]
        return result

    def describe(n):
        require(c.isCursorDefinition(n) and not c.CXXMethod_isVirtual(n),
                "unresolved or virtual entry wrapper")
        return dict(id=canonical_identity(c, n, context)[0], usr=cap.usr(n), source=cap._source(n),
                    nodes=[_tree(cap, child) for child in c.children(n)])

    holder, = [n for n in c.children(gate) if name(n) == "holder" and c.kind(n) == "ClassDecl"]
    ctor, = [n for n in c.children(holder) if c.kind(n) == "CXXConstructor"
             and cap.signature(n) == "void (seastar::gate &)"]
    result = {key: describe(method(gate, key)) for key in ("enter", "hold", "try_hold")}
    result["holder"] = describe(ctor)
    parameter, field, address, body = c.children(ctor)
    source, = c.children(address)
    invoked, _ = c.children(body)
    receiver, = [n for n in visit(c, invoked) if c.kind(n) == "MemberRefExpr" and name(n) == "_g"]
    require(c.kind(parameter) == "ParmDecl" and name(parameter) == "g"
            and c.kind(field) == "MemberRef" and name(field) == "_g"
            and cap.usr(c.getCursorReferenced(field)) == cap.usr(c.getCursorReferenced(receiver))
            and c.operator(address, "Unary") == "&" and cap.usr(c.getCursorReferenced(source)) == cap.usr(parameter)
            and cap.usr(c.getCursorReferenced(invoked)) == result["enter"]["usr"],
            "different holder entry receiver")
    for label in ("hold", "try_hold"):
        target = method(gate, label)
        call, = [n for n in visit(c, target) if c.kind(n) == "CallExpr"
                 and name(n) == ("holder" if label == "hold" else "make_optional")]
        arg = c.children(call)[-1]
        this, = c.children(arg)
        require(c.kind(arg) == "UnaryOperator" and c.operator(arg, "Unary") == "*"
                and c.kind(this) == "CXXThisExpr" and cap.signature(arg) == cap.signature(gate),
                "different holder argument")
        if label == "hold":
            require(cap.usr(c.getCursorReferenced(call)) == result["holder"]["usr"], "different holder constructor")
    closed = method(gate, "throw_closed_exception")
    factory, = [c.getCursorReferenced(n) for n in visit(c, closed)
                if c.kind(n) == "CallExpr" and name(n) == "make_closed_exception"]
    require(c.CXXMethod_isVirtual(factory), "unexpected exception factory")
    result["exception"] = dict(id=canonical_identity(c, closed, context)[0], usr=cap.usr(closed),
                               source=cap._source(closed), virtual_target=canonical_identity(c, factory, context)[0])
    return result


def validate(projection, contracts, guard):
    require(digest(projection) == PIN, "different gate entry wrappers")
    by_id = {item["target_id"]: item for item in contracts["contracts"]}

    def policy(node, receiver):
        test, bound = node["left"], node["right"]
        count = bound["left"]["value"]
        require(test["self"]["name"] == count["self"]["name"] == receiver
                and test["self"]["type"]["id"] == count["self"]["type"]["id"],
                "different gate receiver in capacity check")
        return (node["op"], test["op"], test["dependency"], test["self"]["type"]["id"],
                bound["op"], bound["left"]["op"], count["op"], count["dependency"], count["type"],
                bound["right"]["op"], bound["right"]["value"])

    expected = policy(guard, "self")
    for key in ("enter", "hold", "try_hold", "holder"):
        contract = by_id[projection[key]["id"]]
        preconditions = contract["predicates"]["requires"]
        if key == "holder":
            condition, = preconditions
        else:
            owner, condition = preconditions
            require(owner["op"] == "antt-predicate" and owner["name"] == "on_owner_shard"
                    and owner["arguments"][0]["name"] == "self", "missing caller owner obligation")
        require(policy(condition, "g" if key == "holder" else "self") == expected,
                "caller does not pass the required capacity")
    require(projection["exception"]["id"] in by_id and projection["exception"]["virtual_target"] in by_id,
            "unresolved exception declarations")


def program(projection, lowered):
    """The exceptional path stops at the original helper before virtual dispatch."""
    require(digest(projection) == PIN, "different gate entry wrappers")
    branch, = projection["enter"]["nodes"][-1]["children"]
    condition, block = branch["children"]
    call, = condition["children"]
    error, = block["children"]
    require(branch["kind"] == "IfStmt" and condition["operator"] == "!"
            and call["usr"] == "c:@N@seastar@S@gate@F@try_enter#"
            and error["usr"] == projection["exception"]["usr"]
            and not call["children"][0]["children"] and not error["children"][0]["children"],
            "different enter condition or receiver")
    return seq(code("invoke", lowered["try_enter"]["program"], 91),
               code("branch", expr("negate", cell(91)), code("require", lit(0)), code("skip")),
               code("finish", 1, lit(0), lit(0)))
