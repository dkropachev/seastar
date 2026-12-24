"""Replay a configured release up to the unresolved optional dereference.

The two logical stores use different addresses. Only the count and engagement
read are shared. No promise, lifetime or owner evidence is fabricated here.
"""

from pathlib import Path

from cpp_contracts.inventory import SourceContext
from cpp_contracts.ir.clang import IRClang
from cpp_contracts.lifetime.algebra import cell, code, expr, lit, offset, seq, write
from cpp_contracts.lifetime.projected_release import lower_release_prefix
from check_observe import visit
from gate_methods import FIXTURE, METHODS, SIGNAL, digest, require

CLAIMS = Path(__file__).with_name("GateRelease.antt")
ROOTS = ("release_open_last", "release_partial", "release_signal", "release_invalid",
         "release_cut", "release_original", "release_moved", "release_underflow",
         "release_continue", "release_attached_trace", "release_moved_trace", "release_caller")
NEGATIVES = (
    ("dead_optional", "release_prefix", "(cell (literal 21))", "(literal 1)", "release_invalid"),
    ("lost_decrement", "release_prefix", "(subtract 18446744073709551616 (cell (literal 12)) (literal 1))",
     "(cell (literal 12))", "release_open_last"),
    ("assumed_signal", "release_prefix", "(finish 7 (literal 0) (literal 0))",
     "(finish 1 (literal 0) (literal 0))", "release_signal"),
    ("ignored_tag", "release_prefix", "(branch (cell (literal 36))", "(branch (literal 1)", "release_open_last"),
)


def capture(unit, model, counter_call, tag_call):
    c = IRClang()
    with c.parse(FIXTURE, unit["arguments"]) as tu:
        require(not tu.diagnostics(), "configured release caller did not parse cleanly")
        driver, = [n for n in c.children(c.getTranslationUnitCursor(tu.handle))
                   if c.string(c.getCursorSpelling(n)) == "exercise"]
        calls = [c.getCursorReferenced(n) for n in visit(c, driver)
                 if c.kind(n) == "CallExpr" and c.string(c.getCursorSpelling(n)) == "leave"]
        require(calls and all(c.string(c.getCursorUSR(n)) == METHODS["leave"] for n in calls),
                "different release callee")
        context = SourceContext("/source", ("include", "contracts"))
        return lower_release_prefix(c, tu, context, c.getCursorDefinition(calls[0]),
                                    model, counter_call, tag_call)


def bind(model, contracts, baseline, counter_call, tag_call, unit, projection):
    direct = baseline["direct_drain"]["programs"]["leave"]
    entry = baseline["programs"]["try_enter"]
    call, = direct["inline_reads"]
    assumption, = direct["assumptions"]
    view = model.root["parameters"][0]["type"]["referent"]["borrowed_update"]
    path = view["conversion"]["path"]
    require(entry["id"] == model.root["id"] and direct["id"] == baseline["programs"]["leave"]["id"]
            and direct["inline_reads"] == entry["inline_reads"] and call["field"] == path[0]["usr"]
            and call["terminal"] == path[-1]["usr"] and call["callee"] == view["conversion"]["definitions"][1]["id"]
            and call["offsets"] == [edge["offset_bits"] // 8 for edge in path]
            and assumption["subtree_sha256"] == SIGNAL and assumption["role"] == "statement",
            "different release receiver, conversion or effect")
    target, = [c for c in contracts["contracts"] if c["target_id"] == direct["id"]]
    owner, positive = target["predicates"]["requires"]
    field = positive["left"]["value"]
    require(target["status"] == "ready" and owner["name"] == "on_owner_shard"
            and owner["arguments"][0]["name"] == "self" and positive["op"] == ">"
            and positive["left"]["op"] == "to-math" and field["op"] == "field"
            and field["base"]["name"] == "self" and field["base"]["type"]["id"] == view["layout"]["identity"]["id"]
            and field["name"] == "_count" and positive["right"]["op"] == "literal" and positive["right"]["value"] == 0
            and field["type"] == dict(kind="integer", bits=64, signed=False, cpp="unsigned long"),
            "different release contract")
    physical = view["layout"]["fields"][view["field"]]
    count = 8 + physical["offset"]
    word = 1 << (8 * physical["size"])
    address = lit(8)
    for step in call["offsets"]:
        address = offset(address, step)

    def empty(value):
        return expr("negate", expr("nonzero", value))

    def decrement(slot):
        return write(slot, expr("subtract", word, cell(slot), lit(1)))

    # Match the exact generated direct program before changing either address.
    # The same notification occurs at the two source sites in close and leave.
    notification = seq(code("require", cell(view["conversion"]["address"])),
                       baseline["transfer"]["programs"]["signal"])
    done = code("finish", 1, lit(0), lit(0))
    condition = expr("select", empty(cell(count)), cell(address), lit(0))
    expected = seq(decrement(count), code("branch", condition, notification, code("skip")), done)
    require(count == 16 and word == 2**64 and view["field"].endswith("@FI@_count")
            and digest(expected) == digest(direct["program"]), "different generated decrement or signal")
    # Independently lower the release from the configured lifecycle caller.
    # Match its definition against the include-only projection before joining.
    prefix, binding = capture(unit, model, counter_call, tag_call)
    method = projection["methods"][METHODS["leave"]]
    require(digest(projection) == baseline["projection_sha256"] and method["id"] == direct["id"] == binding["target"]
            and binding["unresolved_call"] == SIGNAL
            and binding["source"] == method["source"] and binding["body_sha256"] == digest(method["body"]),
            "different configured release definition")
    return prefix, dict(**binding, contract=target["contract_fingerprint"], direct_sha256=digest(expected))


def receipt(report, baseline, contracts):
    direct = baseline["direct_drain"]["programs"]["leave"]
    claim = report["release"]
    contract = contracts[direct["id"]]
    require(claim["source_acceptance"] is False and claim["outcome"] == "unproved"
            and claim["unresolved_call"] == SIGNAL and claim["cutoff"] == 7,
            "promoted or missing release cutoff")
    require(contract["status"] == "ready" and claim["target"] == direct["id"] == contract["target_id"]
            and claim["contract"] == contract["contract_fingerprint"]
            and claim["companion"] == baseline["programs"]["try_enter"]["id"]
            and claim["getters"] == [baseline["programs"][name]["id"] for name in ("get_count", "is_closed")]
            and claim["projection"] == report["projection"]["fingerprint"]
            and claim["direct_sha256"] == digest(direct["program"])
            and claim["prefix_sha256"] == digest(report["programs"]["release_prefix"])
            and claim["frame"]["access_bound"] == 40
            and all(report["negatives"][name]["theorem"] == theorem for name, *_, theorem in NEGATIVES),
            "different release evidence")
    return dict(**claim, roots=len(ROOTS), negatives=len(NEGATIVES))
