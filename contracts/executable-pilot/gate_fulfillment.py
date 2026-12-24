"""Inspect the configured void-promise receiver and non-scheduling signal path."""

import json
from pathlib import Path

from cpp_contracts.inventory import SourceContext
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.clang import IRClang
from cpp_contracts.lifetime.algebra import cell, code, equal, lit, seq, write
from cpp_contracts.lifetime.borrowed_capture import BorrowedCapture
from cpp_contracts.lifetime.member import _tree
from check_observe import require, visit
import gate_methods as methods

CLAIMS = Path(__file__).with_name("GateFulfillment.antt")


def capture(unit):
    c = IRClang()
    with c.parse(methods.FIXTURE, unit["arguments"]) as tu:
        require(not tu.diagnostics(), "configured signal caller did not parse cleanly")
        cap = BorrowedCapture(c, tu, SourceContext("/source", ("include", "contracts")))

        def name(n):
            return c.string(c.getCursorSpelling(n))

        def calls(node, target):
            return [x for x in visit(c, node) if c.kind(x) == "CallExpr" and name(x) == target]

        def definition(node, target):
            found = calls(node, target)
            require(found and len({cap.usr(c.getCursorReferenced(n)) for n in found}) == 1,
                    "missing or ambiguous signal call " + target)
            decl = c.getCursorReferenced(found[0])
            resolved = c.getCursorDefinition(decl)
            require(c.isCursorDefinition(resolved) and cap.usr(decl) == cap.usr(resolved),
                    "missing signal definition " + target)
            return resolved

        def describe(node):
            return dict(usr=cap.usr(node), source=cap._source(node), tree=_tree(cap, node))

        root = c.getTranslationUnitCursor(tu.handle)
        driver, = [n for n in c.children(root) if name(n) == "exercise"]
        sites, functions = {}, {}
        for label in ("close", "leave"):
            owner = definition(driver, label)
            signal, = calls(owner, "set_value")
            access, = calls(signal, "operator->")
            require(cap.usr(owner) == methods.METHODS[label] and digest(_tree(cap, signal)) == methods.SIGNAL,
                    "different gate signal site")
            sites[label] = dict(caller=cap.usr(owner), call=cap._source(signal), tree=_tree(cap, signal),
                                arrow=_tree(cap, access))
            functions[label] = owner
        arrow = definition(functions["leave"], "operator->")
        require(sites["close"]["arrow"] == sites["leave"]["arrow"]
                and cap.usr(definition(functions["close"], "operator->")) == cap.usr(arrow),
                "different optional access")
        address, = calls(arrow, "__addressof")
        addressof = c.getCursorReferenced(address)
        template = c.getSpecializedCursorTemplate(addressof)
        wrapper = definition(arrow, "_M_get")
        payload = definition(wrapper, "_M_get")
        set_void = definition(functions["leave"], "set_value")
        forwarding = definition(set_void, "set_value")
        implementation = definition(forwarding, "set_value")
        setter = definition(implementation, "set")
        ready = definition(setter, "future_state")
        base = definition(ready, "future_state_base")
        tag = definition(base, "any")
        init = definition(ready, "uninitialized_set")
        move = definition(ready, "monostate")
        require(c.CXXMethod_isDefaulted(move) and not c.CXXMethod_isDeleted(move),
                "different monostate construction")
        nodes = {k: describe(n) for k, n in (
            ("arrow", arrow), ("address_template", template), ("wrapper", wrapper), ("payload", payload),
            ("base", base), ("tag", tag), ("init", init), ("move", move))}
        return dict(sites=sites, nodes=nodes, address=cap.usr(addressof),
                    selected={k: cap.usr(n) for k, n in (
                        ("set_void", set_void), ("set_value", forwarding), ("impl", implementation),
                        ("get_state", definition(implementation, "get_state")), ("assign", setter),
                        ("set_result", ready), ("ready", definition(implementation, "make_ready")))})


PIN = "83bcff40ce6dac7b1e9395b05b44e463c1a6843be70372f9d5c50646f82295f3"


def child(node, *indices):
    for index in indices:
        node = node["children"][index]
    return node


def receiver(projection, optional, install, path):
    """Bind the actual lvalue to the active union alternative selected by reset."""
    require(digest(projection) == PIN, "different signal access or constructor")
    require(digest(optional) == methods.gate_optional.PIN, "different optional storage")
    require(digest(install) == methods.gate_install.PIN, "different selected placement")
    nodes = projection["nodes"]
    access = projection["sites"]["leave"]["arrow"]
    root, storage = optional["fields"]["_M_payload"], optional["storage_field"]
    value = optional["fields"]["_M_value"]
    engaged = optional["fields"]["_M_engaged"]
    require(child(access, 0)["usr"] == path[0]["usr"] and access["usr"] == nodes["arrow"]["usr"]
            and access["type"] == value["canonical_signature"] + " *"
            and root["usr"] == path[2]["usr"] and engaged["usr"] == path[-1]["usr"]
            and value["offset_bits"] == optional["fields"]["_M_empty"]["offset_bits"] == 0
            and storage["offset_bits"] + storage["size_bytes"] * 8 <= engaged["offset_bits"]
            and value["size_bytes"] <= storage["size_bytes"], "different signal storage path")
    address = child(nodes["arrow"]["tree"], -1, -1, 0)
    builtin = child(nodes["address_template"]["tree"], -1, 0, 0)
    wrapper = child(nodes["wrapper"]["tree"], -1, 0, 0)
    payload = child(nodes["payload"]["tree"], -1, 0, 0)
    require(address["usr"] == projection["address"] and builtin["usr"] == "c:@F@__builtin_addressof"
            and child(address, 1)["usr"] == nodes["wrapper"]["usr"]
            and child(address, 1, 0, 0, 0)["kind"] == "CXXThisExpr"
            and wrapper["usr"] == nodes["payload"]["usr"] and child(wrapper, 0, 0, 0)["usr"] == root["usr"]
            and payload["usr"] == value["usr"] and child(payload, 0)["usr"] == storage["usr"]
            and child(payload, 0, 0)["kind"] == "CXXThisExpr", "different optional dereference")
    # _M_construct passes the very same lvalue into _Construct, followed
    # by the engagement assignment. The runtime branch places at __p.
    placement = install["nodes"]
    create, engage = placement["emplace"]["children"][-1]["children"]
    constexpr, construct = placement["create"]["children"][-1]["children"]
    require(create["usr"] == placement["create"]["usr"] and child(create, 1)["usr"] == address["usr"]
            and child(create, 1, 1) == payload and engage["operator"] == "="
            and child(engage, 0)["usr"] == engaged["usr"] and child(engage, 1)["kind"] == "CXXBoolLiteralExpr"
            and install["engagement"]["value"] == 1 and constexpr["kind"] == "IfStmt"
            and child(constexpr, 0)["usr"] == "c:@N@std@F@is_constant_evaluated#"
            and construct["kind"] == "CXXNewExpr" and child(construct, 0, 0, 0, 0)["usr"] == install["destination"]
            and child(construct, 1)["usr"] == placement["promise"]["usr"], "different placement destination")
    bits = sum(e["offset_bits"] for e in path[:-1]) + storage["offset_bits"] + value["offset_bits"]
    require(bits == 128 and bits + value["size_bytes"] * 8 == sum(e["offset_bits"] for e in path),
            "unexpected promise extent")
    return dict(field=path[0]["usr"], storage=storage["usr"], member=value["usr"],
                offset_bytes=bits // 8, size_bytes=value["size_bytes"], engagement=engaged["usr"])


def state_tags(projection, transfer):
    require(digest(transfer) == methods.gate_transfer.PIN, "different signal transfer chain")
    nodes = transfer["nodes"]
    require(all(nodes[label]["usr"] == usr for label, usr in projection["selected"].items())
            and all(site["tree"]["usr"] == nodes["set_void"]["usr"] for site in projection["sites"].values()),
            "different promise specializations")
    impl, = nodes["impl"]["children"][-1]["children"]
    declaration, test, body = impl["children"]
    setter, ready = body["children"]
    state = child(nodes["get_state"]["children"][-1], 0, 0, 1, 0)
    require(impl["kind"] == "IfStmt" and child(declaration, 0)["usr"] == nodes["get_state"]["usr"]
            and child(test, 0, 0)["usr"] == declaration["usr"] == child(setter, 0, 0, 0)["usr"]
            and state["usr"].endswith("@FI@_state") and setter["usr"] == nodes["assign"]["usr"]
            and ready["usr"] == nodes["ready"]["usr"]
            and child(nodes["ready"]["children"][0], 0, 0)["usr"].endswith("@FI@_task"),
            "different state lookup or make_ready guard")
    assertion, placement = nodes["assign"]["children"][-1]["children"]
    comparison = child(assertion, 0, 0, 0)
    result = nodes["set_result"]["children"]
    chain = projection["nodes"]
    base = child(chain["base"]["tree"], -2)
    assignment, = child(chain["tag"]["tree"], -1)["children"]
    require(comparison["operator"] == "==" and placement["kind"] == "CXXNewExpr"
            and child(placement, 0, 0)["kind"] == "CXXThisExpr"
            and child(placement, -1)["usr"] == nodes["set_result"]["usr"]
            and result[-2]["usr"] == chain["base"]["usr"] and base["usr"] == chain["tag"]["usr"]
            and assignment["operator"] == "=" and child(assignment, 0)["usr"] == child(comparison, 0, 0)["usr"]
            and child(result[-1], 0, 0, 0)["usr"] == chain["init"]["usr"]
            and not child(chain["init"]["tree"], -1)["children"]
            and not child(chain["move"]["tree"], -1)["children"], "different ready state placement")
    return tuple(transfer["constants"][n["usr"]] for n in (child(comparison, 1), child(result[-2], 0)))


def access():
    # Observation of engagement alone does not make the payload live.
    return seq(*(code("assertion", equal(cell(i), lit(1))) for i in (56, 90, 89, 71)))


def programs(projection, optional, install, transfer, consumer, baseline, view):
    """Model the selected owner-shard state locations, refusing continuation storage."""
    slot = receiver(projection, optional, install, view["conversion"]["path"])
    pending, result = state_tags(projection, transfer)

    def check(index, expected):
        return code("assertion", equal(cell(index), lit(expected)))

    def place(tag):
        # For void, the selected monostate move and initializer have empty
        # bodies. State replacement writes the constructor's discriminant.
        return seq(check(tag, pending), write(tag, lit(result)))

    local = seq(check(67, 0), place(74))
    original = seq(check(67, 3), check(75, 1), check(77, 1), place(76))
    moved = seq(check(68, 1), check(67, 1), check(66, 1), check(72, 1), place(70), write(73, lit(1)))
    select = code("branch", equal(cell(68), lit(2)), local,
                  code("branch", equal(cell(68), lit(3)), original, moved))
    # A task may have redirected _state into a continuation. Stop before
    # dereferencing it. With null _state the actual if statement does nothing.
    dispatch = code("branch", cell(69), code("finish", 7, lit(0), lit(0)), select)
    signal = seq(access(), code("branch", cell(68), dispatch, code("skip")))

    def term(value):
        return tuple(term(v) for v in value) if isinstance(value, list) else value

    # Keep the original close program except at its two optional accesses.
    close = term(baseline["direct_drain"]["programs"]["close"]["program"])
    operations = baseline["transfer"]["programs"]
    assertion, birth = close[1], term(operations["birth"])
    require(close[2][1] == seq(birth, write(56, cell(89))), "different close installation")
    emplace = seq(birth, write(56, lit(install["engagement"]["value"])))
    branch, attach = close[2][2][1:]
    require(branch[0] == "branch" and branch[2] == seq(code("require", cell(56)), term(operations["signal"]))
            and attach == seq(code("require", cell(56)), term(operations["attach"]),
                              code("finish", 1, cell(67), lit(0))), "different close signal or attachment")
    checked = seq(check(90, 1), assertion, emplace, code("branch", branch[1], signal, branch[3]),
                  access(), term(operations["attach"]), code("finish", 1, cell(67), lit(0)))
    cleanup = methods.gate_consume.programs(consumer, pending_tag=pending)
    drops = {k: cleanup.pop(k) for k in ("drop_original", "drop_moved")}
    require(digest(cleanup) == digest(baseline["consumer"]["programs"]), "different future cleanup")
    return dict(slot_signal=signal, slot_close=checked, close_place=seq(check(90, 1), emplace), **drops), slot


ROOTS = ("slot_unstored", "slot_access", "slot_null", "slot_task", "slot_stale", "slot_empty", "slot_busy",
         "slot_equivalent", "slot_partial", "slot_last", "slot_original", "slot_moved",
         "slot_releases", "slot_matching", "slot_direct", "slot_caller",
         "drop_attached", "drop_destination", "drop_equal", "drop_step", "drop_releases", "drop_end",
         "slot_before_drop", "drop_both", "drop_caller")
NEGATIVES = (
    ("missing_storage", "slot_close", "(sequence (assertion (equal (cell (literal 90)) (literal 1))) (sequence (assertion (negate",
     "(sequence (skip) (sequence (assertion (negate", "slot_unstored"),
    ("not_engaged", "slot_close", "(write (literal 56) (literal 1))", "(write (literal 56) (literal 0))", "slot_empty"),
    ("dead_storage", "slot_signal", "(assertion (equal (cell (literal 90)) (literal 1)))", "skip", "slot_access"),
    ("inactive_payload", "slot_signal", "(assertion (equal (cell (literal 89)) (literal 1)))", "skip", "slot_access"),
    ("null_target", "slot_signal", "(branch (cell (literal 68))", "(branch (literal 1)", "slot_null"),
    ("ignored_task", "slot_signal", "(branch (cell (literal 69))", "(branch (literal 0)", "slot_task"),
    ("lost_result", "slot_signal", "(write (literal 76) (literal 3))", "skip", "slot_original"),
    ("no_payload", "slot_signal", "(write (literal 73) (literal 1))", "skip", "slot_moved"),
    ("local_pending", "slot_close", "(write (literal 74) (literal 3))", "skip", "slot_empty"),
    ("dangling_state", "drop_original", "(write (literal 68) (literal 0))", "skip", "drop_attached"),
    ("dangling_future", "drop_moved", "(write (literal 67) (literal 0))", "skip", "drop_destination"),
)


def read(path):
    return json.loads(path.read_text())


def derive(projection, lifetime):
    """Regenerate from the same three component captures and release inputs."""
    directory = lifetime / "getters/methods"
    baseline = read(directory / "methods.json")
    increment = read(lifetime / "increment.json")
    require(baseline["inputs"]["revision"] == increment["revision"]
            and methods.sha(lifetime / "src/Lib.antt") == increment["module_sha256"]
            and increment["release"]["unresolved_call"] == methods.SIGNAL
            and increment["release"]["call_source"] == projection["sites"]["leave"]["call"]
            and increment["release"]["callee"] == projection["sites"]["leave"]["tree"]["usr"]
            and increment["release"]["direct_sha256"] == digest(baseline["direct_drain"]["programs"]["leave"]["program"])
            and increment["release"]["prefix_sha256"] == digest(increment["programs"]["release_prefix"]),
            "different fulfillment inputs")
    optional, install, transfer, consumer = (read(directory / (name + ".json"))
                                               for name in ("optional", "install", "transfer", "consumer"))
    require(digest(install) == baseline["installation"]["projection_sha256"]
            and digest(optional) == baseline["optional_sha256"]
            and digest(transfer) == baseline["transfer"]["projection_sha256"]
            and digest(consumer) == baseline["consumer"]["projection_sha256"], "changed fulfillment dependencies")
    generated, slot = programs(projection, optional, install, transfer, consumer, baseline, increment["projection"])
    text = (lifetime / "src/Lib.antt").read_text()
    for name, program in generated.items():
        text += f"\nabbrev {name} : Code\n{name} = {methods.serialize(program)}\n"
    return text + CLAIMS.read_text(), dict(
        revision=increment["revision"], projection_sha256=digest(projection), receiver=slot,
        inputs_sha256=digest([baseline, increment]), programs_sha256=digest(generated),
        source_files={str(p): methods.sha(p) for p in (Path(__file__), CLAIMS)},
        methods={key: baseline["direct_drain"]["programs"][key]["id"] for key in ("close", "leave")},
        release_prefix=increment["release"]["prefix_sha256"])


def evidence(output, lifetime):
    projection = read(output / "fulfillment-source.json")
    text, binding = derive(projection, lifetime)
    require((output / "src/Lib.antt").read_bytes() == text.encode()
            and (output / "antt-project.json").read_bytes() == (lifetime / "antt-project.json").read_bytes(),
            "different fulfillment translation")
    return binding


def check_module(output, parent, text, roots, mutations):
    from gate_borrowed import reject

    (output / "src").mkdir()
    (output / "antt-project.json").write_bytes((parent / "antt-project.json").read_bytes())
    source = output / "src/Lib.antt"
    source.write_text(text)
    checks = methods.check(output, roots)
    negatives = {name: reject(output, source, name, old, new, theorem, term)
                 for name, term, old, new, theorem in mutations}
    return dict(module_sha256=methods.sha(source), roots=roots, checks=checks, negatives=negatives,
                source_acceptance=False, outcome="unproved", mir="unexamined")


def main(inspection, lifetime, output):
    output.mkdir(parents=True)
    profile, = read(inspection / "inventory.json")["profiles"]
    unit, = profile["translation_units"]
    initial = methods.snapshot(inspection, unit)
    require(initial == read(lifetime / "getters/methods/methods.json")["inputs"], "different fulfillment checkout")
    projection = capture(unit)
    (output / "fulfillment-source.json").write_text(json.dumps(projection, indent=2) + "\n")
    text, binding = derive(projection, lifetime)
    checked = check_module(output, lifetime, text, ROOTS, NEGATIVES)
    require(methods.snapshot(inspection, unit) == initial and evidence(output, lifetime) == binding,
            "fulfillment inputs changed")
    report = dict(binding=binding, **checked,
                  task_path="unproved", scope="Live exclusive owner-shard gate and valid same-type placement. "
                  "No scheduled task or interfering operation. A null state performs no write.")
    (output / "fulfillment.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked optional access, task-free signal and detached drain. Task execution remains unproved.")
