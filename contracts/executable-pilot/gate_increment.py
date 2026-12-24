"""Check the extracted conditional increment with both original getter bindings."""

import argparse
import json
from pathlib import Path

from cpp_contracts.lifetime.admissibility import contract_obligations
from cpp_contracts.lifetime.algebra import Reify, serialize
from cpp_contracts.lifetime.rattle import Emit
from check_observe import TARGETS
from gate_borrowed import read, reject
from gate_methods import SOURCE, capacity_guard, require, sha
import gate_conversion
import gate_release
import gate_methods as methods

CLAIMS = Path(__file__).with_name("GateIncrement.antt")
ROOTS = ("increment_open", "increment_closed", "increment_capacity", "increment_rejected",
         "increment_limit", "increment_invalid", "increment_frame_open", "increment_frame_closed")
BODY = "e42218a54500dcc49d5e0e6d65667c946ea03562ed8ccfa789255894ceaba2a1"


def bind(ir, contracts, baseline, conversion, counter, unit, projection):
    profile, = ir["profiles"]
    target = TARGETS["try_enter"]
    fn, = [f for f in profile["functions"] if f["id"] == target]
    contract, = [item for item in contracts["contracts"] if item["target_id"] == target]
    view = fn["parameters"][0]["type"]["referent"]["borrowed_update"]
    test = view["conversion"]
    read_test = conversion["projection"]["conversion"]
    guard = capacity_guard(contracts)
    changed, = contract["predicates"]["modifies"]
    require(contract["status"] == "ready" and guard == baseline["accounting"]["guard"]
            and changed["op"] == "field" and changed["name"] == "_count"
            and view["field"] == counter["projection"]["field"]
            and view["declaration_sha256"] == counter["projection"]["declaration_sha256"]
            and view["layout"] == counter["projection"]["layout"] == conversion["projection"]["layout"]
            and test["definitions"][0]["id"] == target and test["definitions"][0]["sha256"] == BODY
            and test["definitions"][1:] == read_test["definitions"][1:]
            and test["path"] == read_test["path"], "different conditional entry path")

    # Supply only the pure declarations for observation. Keep the actual
    # contract, including its unresolved model obligations, for the report.
    getters = dict(contracts=[c for c in contracts["contracts"] if c["pure"]])
    model = Reify(ir, profile["id"], target, getters)
    emitted = Emit(ir, profile["id"], target, getters)
    metadata = ["entry-lifetime", "entry-initialized", "entry-storage"]
    state, value = ["entry-state", *metadata], ["entry-value", *metadata]
    require(model.inputs == emitted.inputs and model.origins == emitted.origins
            and model.next_address == emitted.address == 48
            and [item["kind"] for item in model.inputs] == state + value + state * 5 + value +
            ["frame-value", "proof-observation-selector"]
            and model.inputs[4]["path"][-1]["field_usr"] == view["field"]
            and model.inputs[28]["path"][-1]["usr"] == test["path"][-1]["usr"],
            "different lifetime counter or tag")
    programs = {"lifetime_try_enter": model.program}
    for name, getter, address in (("bound_count", guard["right"]["left"]["value"], 12),
                                  ("bound_closed", guard["left"], 36)):
        for old in (True, False):
            original = model.observe_getter(getter, entry=old)
            compiled = emitted.observe_getter(getter, entry=old)
            require(original["receiver"] == compiled["receiver"] == 8
                    and original["target"] == compiled["target"] == getter["dependency"]
                    and original["value"] == ("cell", ("literal", address))
                    and compiled["value"] == f"m{address}"
                    and original["expression_source"] == compiled["expression_source"]
                    and original["program"] == programs.setdefault(name, original["program"]),
                    "different getter on the update receiver")
    prefix, release = gate_release.bind(
        model, contracts, baseline, guard["right"]["left"]["value"], guard["left"], unit, projection)
    programs["release_prefix"] = prefix
    obligations = contract_obligations(model.entry_analysis, contract, functions=model.functions,
                                       observations=model.observations)
    require(obligations["source_acceptance"] is False and
            {"nonvirtual-subobject-path", "user-owner/model-interpretation"} <=
            {o["kind"] for o in obligations["unresolved_obligations"]}, "missing caller obligations")
    return dict(release=release, contract=contract, projection=view, programs=programs, obligations=obligations,
                observations=emitted.observations), emitted.render()


def generate(output, positive, programs):
    (output / "src").mkdir()
    (output / "antt-project.json").write_bytes((positive / "antt-project.json").read_bytes())
    text = (positive / "src/Lib.antt").read_text()
    for name, term in programs.items():
        text += f"\nabbrev {name} : Code\n{name} = {serialize(term)}\n"
    source = output / "src/Lib.antt"
    source.write_text(text + CLAIMS.read_text() + "\n" + gate_release.CLAIMS.read_text())
    return source


def main(inspection, context, output):
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh build directory")
    output.mkdir(parents=True)
    positive = output / "getters"
    ir_path = inspection / "input-ir.json"
    files = (ir_path, Path(__file__), CLAIMS, Path(gate_release.__file__), gate_release.CLAIMS,
             inspection / "contracts.json", context / "compile_commands.json")
    initial = {str(p): sha(p) for p in files}
    gate_conversion.main(inspection, context, positive)
    receipts = (positive / "methods/methods.json", positive / "conversion.json", positive / "borrowed/borrowed.json")
    seals = {str(p): sha(p) for p in receipts}
    baseline, conversion, counter = map(read, receipts)
    require(sha(positive / "src/Lib.antt") == conversion["module_sha256"], "changed conversion claims")
    configured, = read(inspection / "inventory.json")["profiles"]
    unit, = configured["translation_units"]
    capture = positive / "methods/projection.json"
    seals[str(capture)] = sha(capture)
    projection = read(capture)
    bound, rattle = bind(read(ir_path), read(inspection / "contracts.json"), baseline, conversion, counter,
                         unit, projection)
    (output / "increment.rt").write_text(rattle)
    source = generate(output, positive, bound["programs"])
    module = sha(source)
    checks = methods.check(output, ROOTS + gate_release.ROOTS)
    negatives = {}
    for name, term, old, new, theorem in (
        *gate_release.NEGATIVES,
        ("lost_step", "lifetime_try_enter", "(write (literal 12) (cell (literal 44)))",
         "(write (literal 12) (cell (literal 12)))", "increment_open"),
        ("dead_base", "lifetime_try_enter", "(input 13)", "(literal 1)", "increment_invalid"),
        ("wrong_count", "bound_count", "(finish 1 (cell (literal 12))", "(finish 1 (cell (literal 36))",
         "increment_open"),
        ("wrong_tag", "bound_closed", "(finish 1 (cell (literal 36))", "(finish 1 (cell (literal 12))",
         "increment_open"),
    ):
        negatives[name] = reject(output, source, name, old, new, theorem, term)
    require(methods.snapshot(inspection, unit) == baseline["inputs"] and sha(source) == module
            and all(sha(p) == h for p, h in {**initial, **seals}.items()), "increment inputs changed")
    report = dict(inputs=initial, receipts=seals, revision=baseline["inputs"]["revision"],
                  **bound, roots=ROOTS + gate_release.ROOTS, checks=checks, negatives=negatives,
                  module_sha256=module, rattle_sha256=sha(output / "increment.rt"), mir="unexamined",
                  outcome="unproved", source_acceptance=False)
    (output / "increment.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked both getters, entry and the release prefix. The promise call remains unresolved.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("inspection", "context", "output"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    main(args.inspection.resolve(), args.context.resolve(), args.output.resolve())
