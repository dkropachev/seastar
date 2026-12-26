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


def check_update(cap):
    """Demand exactly the local bool, guarded unsigned prefix ++ and return."""
    method, body = cap.bodies[TARGETS["try_enter"]]
    nodes = body["nodes"]
    require(method["owner"]["canonical_signature"] == "bool () noexcept", "wrong gate entry type")
    expected = [
        ("CompoundStmt", 3), ("DeclStmt", 1), ("VarDecl", 1), ("UnaryOperator", 1),
        ("UnexposedExpr", 1), ("CallExpr", 1), ("MemberRefExpr", 1),
        ("UnexposedExpr", 1), ("MemberRefExpr", 0), ("IfStmt", 2),
        ("UnexposedExpr", 1), ("DeclRefExpr", 0), ("CompoundStmt", 1),
        ("UnaryOperator", 1), ("MemberRefExpr", 0), ("ReturnStmt", 1),
        ("UnexposedExpr", 1), ("UnexposedExpr", 1), ("DeclRefExpr", 0),
    ]
    require([(n["kind"], n["native_child_count"]) for n in nodes] == expected, "changed body shape")
    require(nodes[3]["operator_kind"] == 10 and nodes[13]["operator_kind"] == 3,
            "expected CXUnaryOperator_LNot and CXUnaryOperator_PreInc")
    local = nodes[2]["referenced"]
    require(local["usr"] and local["canonical_signature"] == "bool"
            and all(nodes[i]["referenced"] == local for i in (10, 11, 16, 17, 18)),
            "branch and return must use the initialized bool")
    require(nodes[13]["canonical_signature"] == nodes[14]["canonical_signature"] == "unsigned long",
            "unexpected increment type")
    return nodes[14]["referenced"]["size_bytes"] * 8


def source_lines(lines):
    # Use the serialized keys before hashing. JSON orders integer keys
    # numerically on write, but reads them back as strings.
    return {str(number): text for number, text in lines.items()}


def lifetime_sources(cap):
    """Join the initialization and cleanup checks to the selected record buffers."""
    by_type = {r["identity"]["cpp"]: r["declaration"] for r in cap.records.values()}
    sites = {}

    def select(record, expected):
        decl = by_type[record]
        source = decl["source_slice"]["buffer"]
        lines = cap.buffers[source].decode().splitlines()
        for number, text in expected.items():
            require(decl["extent"]["begin"]["line"] <= number <= decl["extent"]["end"]["line"]
                    and lines[number - 1].strip() == text, f"changed lifetime source at {source}:{number}")
        sites[record] = dict(source=source, lines=source_lines(expected))

    select("seastar::gate", {
        76: "size_t _count = 0;", 77: "std::optional<promise<>> _stopped;",
        84: "void assert_not_held_when_destroyed() const noexcept {}",
        89: "gate() noexcept {};", 104: "virtual ~gate() {",
        105: 'SEASTAR_ASSERT(!_count && "gate destroyed with outstanding requests");',
        106: "assert_not_held_when_destroyed();",
    })
    select("std::optional<seastar::promise<>>", {898: "constexpr optional() noexcept { }"})
    select("std::_Optional_base<seastar::promise<>>", {511: "constexpr _Optional_base() = default;"})
    select("std::_Optional_payload<seastar::promise<>>", {
        477: "_Optional_payload() = default;",
        484: "_GLIBCXX20_CONSTEXPR ~_Optional_payload() { this->_M_reset(); }",
    })
    select("std::_Optional_payload<seastar::promise<>, true, false, false>",
           {444: "_Optional_payload() = default;"})
    select("std::_Optional_payload_base<seastar::promise<>>", {
        137: "_Optional_payload_base() = default;",
        226: "constexpr _Storage() noexcept : _M_empty() { }",
        254: "~_Storage() requires (!is_trivially_destructible_v<_Up>)", 255: "{ }",
        309: "bool _M_engaged = false;", 360: "if (this->_M_engaged)", 361: "_M_destroy();",
        363: "this->_M_engaged = false;",
    })
    return sites


def inline_conversion(cap, paths):
    """Resolve the optional conversion and inherited helper from the observed TU."""
    from cpp_contracts.lifetime.member import InlineGetter

    method, helper = (cap.bodies[TARGETS[name]] for name in ("operator bool", "_M_is_engaged"))
    optional, = [key for key, record in cap.records.items()
                 if record["identity"]["usr"] == method[0]["owner"]["parent_usr"]]
    selector = dict(receiver=optional, path=paths["engaged"][1:], scalar="bool",
                    reviewed_digest=RECORDS, bodies=[method, helper],
                    reviewed_body_digests=[BODIES["operator bool"], BODIES["_M_is_engaged"]],
                    call_occurrences=["capi-body/3/0.0.0"],
                    field_occurrences=["capi-body/4/0.0.0.0.0.0", "capi-body/4/0.0.0.0"])
    return {method[0]["owner"]["usr"]: InlineGetter(cap.records, cap.buffers, selector)}
