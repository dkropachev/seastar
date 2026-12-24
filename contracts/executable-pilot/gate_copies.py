"""Check just the effect of holder copying on the incoming gate's count."""

from cpp_contracts.inventory import canonical_identity
from cpp_contracts.inventory.extract import digest
from cpp_contracts.lifetime.algebra import cell, code, expr, lit, write
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from check_observe import require

GATE = "c:@N@seastar@S@gate"
HOLDER = GATE + "@S@holder"
COPIES = {name: HOLDER + "@F@" + name + "#&1$" + HOLDER[2:] + "#" for name in ("holder", "operator=")}
PIN = "601b35a20917475807762ff20a21be53a3adabeadfe910930520051ee28c5b37"


def capture(c, tu, context, gate):
    cap = BorrowedCapture(c, tu, context)
    holder, = [n for n in c.children(gate) if cap.usr(n) == HOLDER and c.kind(n) == "ClassDecl"]
    result = {}
    for label, usr in COPIES.items():
        method, = [n for n in c.children(holder) if cap.usr(n) == usr]
        require(c.isCursorDefinition(method) and not c.CXXMethod_isVirtual(method), "unresolved holder copy")
        result[label] = dict(id=canonical_identity(c, method, context)[0], usr=usr, source=cap._source(method),
                             nodes=[_tree(cap, child) for child in c.children(method)])
    require(digest(result) == PIN, "different Dev holder copies")
    return result


def validate(profile, contracts, guard):
    by_usr = {f["usr"]: f for f in profile["functions"]}
    by_id = {c["target_id"]: c for c in contracts["contracts"]}
    ids = {label: by_usr[usr]["id"] for label, usr in COPIES.items()}
    expected = guard["right"]
    gate_id = guard["left"]["self"]["type"]["id"]

    def predicate(node, name, receiver):
        arg, = node["arguments"]
        require(node["op"] == "antt-predicate" and node["name"] == name and arg["op"] == "symbol"
                and arg["name"] == receiver and node["trust"] == "unproved", "different holder premise")

    def pointer(node, receiver):
        require(node["op"] == "field" and node["name"] == "_g" and node["base"]["op"] == "symbol"
                and node["base"]["name"] == receiver and node["type"]["kind"] == "pointer"
                and node["type"]["pointee"]["id"] == gate_id, "different holder gate")

    for label, identity in ids.items():
        contract = by_id[identity]
        owners = ("x", "self") if label == "operator=" else ("x",)
        *claims, test = contract["predicates"]["requires"]
        for claim, receiver in zip(claims, owners, strict=True):
            predicate(claim, "holder_on_owner_shard", receiver)
        require(test["op"] == "||", "missing holder guard")
        nullable = test["left"]
        if label == "operator=":
            require(nullable["op"] == "||" and nullable["left"]["op"] == "==", "different same-gate guard")
            pointer(nullable["left"]["left"], "self")
            pointer(nullable["left"]["right"], "x")
            nullable = nullable["right"]
        predicate(nullable, "empty_holder", "x")
        limit = test["right"]
        require(limit["op"] == expected["op"] == "<" and limit["right"]["op"] == "literal"
                and limit["right"]["value"] == expected["right"]["value"]
                and limit["left"]["op"] == "to-math", "different holder bound")
        call = limit["left"]["value"]
        require(call["op"] == "model-call" and call["dependency"] == expected["left"]["value"]["dependency"]
                and call["type"] == expected["left"]["value"]["type"] and call["self"]["op"] == "dereference"
                and call["self"]["obligations"] == [{"kind": "valid-pointer-and-lifetime", "status": "unproved"}],
                "different holder count")
        pointer(call["self"]["value"], "x")
    return ids


def programs(copies):
    # Logical gate identities 92 and 93 hold x._g and the previous self._g.
    # The effect of release() on a distinct outgoing gate is outside this projection.
    require(digest(copies) == PIN, "different Dev holder copies")
    ctor, = copies["holder"]["nodes"][-1]["children"]
    different, _ = copies["operator="]["nodes"][-1]["children"]
    comparison, block = different["children"]
    release, store, assign = block["children"]
    require(comparison["operator"] == "!=" and release["usr"] == HOLDER + "@F@release#"
            and store["operator"] == "=" and store["children"][0]["usr"] == HOLDER + "@FI@_g",
            "different holder assignment")

    def add_reference(branch):
        test, block = branch["children"]
        update, debug = block["children"]
        count, = update["children"]
        require(branch["kind"] == "IfStmt" and test["children"][0]["children"][0]["usr"] == HOLDER + "@FI@_g"
                and update["operator"] == "++" and update["opcode"] == 1 and update["type"] == "unsigned long"
                and count["usr"] == GATE + "@FI@_count" and count["children"][0]["children"][0]["usr"] == HOLDER + "@FI@_g"
                and debug["usr"] == HOLDER + "@F@debug_hold_gate#", "different holder increment")
        step = write(16, expr("add", 2**64, cell(16), lit(1)))
        return code("branch", expr("nonzero", cell(92)), step, code("skip"))

    same = expr("equal", cell(92), cell(93))
    return {"copy_count": add_reference(ctor),
            "assign_count": code("branch", same, code("skip"), add_reference(assign))}
