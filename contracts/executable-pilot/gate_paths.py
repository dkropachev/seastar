"""Selected Clang definitions for the original gate and libstdc++ getters."""
from cpp_contracts.inventory import SourceContext
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.borrowed_paths import observe_borrowed_getter, observe_borrowed_calls, observe_borrowed_member
from check_observe import TARGETS, require, visit


def capture(c, tu, observe):
    cap = BorrowedCapture(c, tu, SourceContext("/source", ("include", "contracts")))
    pending = [observe]
    methods = {}
    while pending:
        caller = pending.pop()
        for call in visit(c, caller):
            if c.kind(call) != "CallExpr":
                continue
            definition = c.getCursorDefinition(c.getCursorReferenced(call))
            name = c.string(c.getCursorSpelling(definition))
            if name in methods:
                require(cap.usr(definition) == cap.usr(methods[name]), "inconsistent call target")
                continue
            cap.method(definition)
            require(TARGETS[name] in cap.bodies, "different canonical method")
            methods[name] = definition
            pending.append(definition)
    require(set(methods) == set(TARGETS) - {"observe"}, "incomplete observation")
    optional = c.getCursorSemanticParent(methods["operator bool"])
    cap.base(optional, "std::_Optional_base<seastar::promise<>>")
    helper = methods["_M_is_engaged"]
    payload, = [c.getCursorReferenced(n) for n in visit(c, helper)
                if c.kind(n) == "MemberRefExpr" and c.string(c.getCursorSpelling(n)) == "_M_payload"]
    record = c.getTypeDeclaration(c.getCanonicalType(c.getCursorType(payload)))
    base = cap.base(record, "std::_Optional_payload<seastar::promise<>, true, false, false>")
    cap.base(base, "std::_Optional_payload_base<seastar::promise<>>")
    return cap


GATE = "10039ebaf1e7d11faa7e886a08e3211de1d87807aa9087e8c06636c729b0bab6"
RECORDS = "5625ace956d1ada85bf3865058fe8f72426bea8218e6c786dbf616d62b7752ef"
BODIES = {
    "get_count": "72cb3d0d73cb27c9ca425f5febd50877ee9e84e4a86bd6eab8448b40d915559f",
    "is_closed": "400877cb9ef6e1013cb3e1f144bb4c78d15b1fed1da0e39964cb80e45fd14728",
    "try_enter": "9bcbeeb07bd6d9ab52e55726eb2fd6f1c30635371bab44a47fbf4dee13190340",
    "operator bool": "42dfc457cdffec2624fcedf06119a645b561a6c56827e533fce0bfc15e7a1ecd",
    "_M_is_engaged": "15f6849fc74c391260d0cab27bbbfafa1fcb3a9622388ae2155025aa404cc99d",
}


def check_paths(cap):
    records, buffers = cap.records, cap.buffers
    gate = records[GATE]
    require((gate["size_bytes"], gate["align_bytes"]) == (56, 8), "unexpected complete gate layout")
    ids = {record["identity"]["cpp"]: key for key, record in records.items()}
    count = [("field", "c:@N@seastar@S@gate@FI@_count")]
    engaged = [
        ("field", "c:@N@seastar@S@gate@FI@_stopped"),
        ("base", ids["std::_Optional_base<seastar::promise<>>"]),
        ("field", "c:@N@std@S@_Optional_base>#$@N@seastar@S@promise>#v#Vb0#Vb0@FI@_M_payload"),
        ("base", ids["std::_Optional_payload<seastar::promise<>, true, false, false>"]),
        ("base", ids["std::_Optional_payload_base<seastar::promise<>>"]),
        ("field", "c:@N@std@S@_Optional_payload_base>#$@N@seastar@S@promise>#v@FI@_M_engaged"),
    ]
    common = dict(receiver=GATE, reviewed_digest=RECORDS)

    def inputs(names):
        return dict(bodies=[cap.bodies[TARGETS[n]] for n in names],
                    reviewed_body_digests=[BODIES[n] for n in names])

    read = observe_borrowed_getter(
        records, buffers, **common, path=count, **inputs(["get_count"]), scalar="unsigned long",
        call_occurrences=[], field_occurrences=["capi-body/1/1.0.0.0"])
    method, body = cap.bodies[TARGETS["try_enter"]]
    update = observe_borrowed_member(
        records, buffers, **common, path=count, method_id=TARGETS["try_enter"],
        container=method, callable_record=body, occurrence_id="capi-body/2/0.1.1.0.0",
        reviewed_body_digest=BODIES["try_enter"])

    def conversion(method, call):
        return dict(**common, path=engaged, **inputs([method, "operator bool", "_M_is_engaged"]),
                    call_occurrences=[call, "capi-body/3/0.0.0"],
                    field_occurrences=["capi-body/4/0.0.0.0.0.0", "capi-body/4/0.0.0.0"])

    closed = observe_borrowed_getter(records, buffers, scalar="bool",
                                     **conversion("is_closed", "capi-body/0/0.0.0.0.0"))
    guard = observe_borrowed_calls(records, buffers, **conversion("try_enter", "capi-body/2/0.0.0.0.0.0"))
    require(read["edges"] == update["edges"] and closed["edges"] == guard["edges"], "different field path")
    require((read["offset_bytes"], read["size_bytes"], closed["offset_bytes"], closed["size_bytes"])
            == (8, 8, 48, 1), "trace accesses differ from source layout")
    return dict(count=count, engaged=engaged, records=RECORDS, bodies=BODIES, receiver=GATE,
                count_offset=read["offset_bytes"], engaged_offset=closed["offset_bytes"])
