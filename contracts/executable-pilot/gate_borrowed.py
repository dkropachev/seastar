"""Relate the generic lifetime IR for get_count to the configured gate member."""

import argparse
import json
from pathlib import Path

from cpp_contracts.contracts import lint
from cpp_contracts.lifetime import extract_lifetime
from cpp_contracts.lifetime.admissibility import contract_obligations
from cpp_contracts.lifetime.algebra import Reify, serialize
from cpp_contracts.lifetime.entry import getter_expression
from cpp_contracts.lifetime.rattle import Emit
import gate_getter_mir
import gate_methods as methods
from gate_methods import ALGEBRA, ANTT, LIB, SOURCE, digest, invoke, require, sha

CLAIMS = Path(__file__).with_name("GateBorrowed.antt")
PROFILE = SOURCE / "contracts/core-suite/configured-dev.json"
ROOTS = ("borrowed_frame", "borrowed_read", "borrowed_invalid", "borrowed_caller", "borrowed_ended")


def read(path):
    return json.loads(path.read_text())


def generate(output, program, member, local):
    src = output / "src"
    src.mkdir(parents=True)
    project = {"name": "methods", "mounts": {"std": str(LIB), "native": str(LIB / "native")},
               "native-extensions": ["nat"]}
    (output / "antt-project.json").write_text(json.dumps(project))
    terms = (f"\nabbrev lifetime_get_count : Code\nlifetime_get_count = {serialize(program)}\n"
             f"abbrev cpp_get_count : Code\ncpp_get_count = {serialize(member)}\n")
    for key in ("construct", "program"):
        terms += f"\nabbrev local_{key} : Code\nlocal_{key} = {serialize(local[key])}\n"
    source = src / "Lib.antt"
    source.write_text("from std.Path use ◌≡◌, refl\n" + ALGEBRA.read_text() + terms + CLAIMS.read_text())
    return source


def reject(output, source, name, old, new, theorem, term="lifetime_get_count"):
    project = output / name
    (project / "src").mkdir(parents=True)
    (project / "antt-project.json").write_bytes((output / "antt-project.json").read_bytes())
    text = source.read_text()
    line, = [line for line in text.splitlines() if line.startswith(term + " = ")]
    require(line.count(old) == 1, "stale lifetime mutation")
    (project / "src/Lib.antt").write_text(text.replace(line, line.replace(old, new)))
    log = project / "antt.log"
    run = invoke([ANTT, "check", "src"], project, log, timeout=120,
                 environment={"ANTT_CACHE_DIR": str(project / "cache")})
    require(run["exit_code"] == 1 and f"TypeMismatch: in `{theorem}`:" in log.read_text(),
            "wrong negative result for " + name)
    return dict(theorem=theorem, log_sha256=sha(log), module_sha256=sha(project / "src/Lib.antt"))


def main(inspection, context, output):
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh build directory")
    output.mkdir(parents=True)
    inventory = read(inspection / "inventory.json")
    profile, = inventory["profiles"]
    unit, = profile["translation_units"]
    database = context / "compile_commands.json"
    ir_path = inspection / "input-ir.json"

    def snapshot():
        return dict(checkout=methods.snapshot(inspection, unit),
                    files={str(path): sha(path) for path in (ir_path, database, PROFILE, gate_getter_mir.LOCK,
                           Path(gate_getter_mir.__file__), Path(__file__), CLAIMS, ALGEBRA)})

    before = snapshot()
    require(read(database) == [read(inspection / "summary.json")["context"]["original_context"]],
            "different configured lifetime translation unit")
    ir = extract_lifetime(SOURCE, database, PROFILE, gate_getter_mir.LOCK, selected_profiles=[profile["id"]],
                          include_prefixes=["include/seastar/core/gate.hh"], parse_excluded_translation_units=True)
    require(ir == read(ir_path) and ir["source_revision"] == before["checkout"]["revision"],
            "stale configured lifetime extraction")
    contracts = lint(inventory)
    require(contracts == read(inspection / "contracts.json") and contracts["status"] == "passed",
            "stale gate contract")
    group, observed, getters = methods.read_source(inspection, profile, unit)
    member = methods.programs(group, getters)["get_count"]
    optional = methods.gate_optional.capture(unit)
    caller = gate_getter_mir.from_caller(unit, optional, observed["paths"])
    scope, _, _ = methods.read_caller(unit, group)
    local = methods.local_program(scope, optional, observed["paths"])
    require(local["getter"] == member["program"] and local["target"] == member["id"],
            "different automatic getter")
    target = member["id"]
    contract, = [item for item in contracts["contracts"] if item["target_id"] == target]
    selected, = ir["profiles"]
    function, = [f for f in selected["functions"] if f["id"] == target]
    receiver = function["parameters"][0]["type"]["referent"]
    projection = receiver["borrowed_getter"]
    load = getter_expression(function, contract, receiver)
    require(contract["status"] == "ready" and load["op"] == "load" and not member["assumptions"]
            and projection["layout"] == group["layout"] and projection["read_sha256"] == digest(caller)
            and projection["field"] == caller["field"]["usr"] and caller["address"] == 16
            and caller["id"] == target, "different borrowed getter or automatic caller")

    # Reify the body independently of any model or type assumptions. Retain
    # the original owner predicate separately as a caller obligation.
    model = Reify(ir, profile["id"], target)
    emitted = Emit(ir, profile["id"], target, {})
    require(model.inputs == emitted.inputs and model.next_address == emitted.address == 16
            and [value["kind"] for value in model.inputs] == [
                "entry-state", "entry-lifetime", "entry-initialized", "entry-storage",
                "entry-value", "entry-lifetime", "entry-initialized", "entry-storage",
                "frame-value", "proof-observation-selector"]
            and model.inputs[4]["path"][-1]["field_usr"] == projection["field"],
            "different lifetime input layout")
    obligations = contract_obligations(model.entry_analysis, contract, functions=model.functions)
    require(obligations["source_acceptance"] is False and
            any(item["kind"] == "complete-object-field-projection" for item in obligations["unresolved_obligations"]),
            "missing caller obligation")
    (output / "getter.rt").write_text(emitted.render())
    source = generate(output, model.program, member["program"], local)
    module = sha(source)
    checks = methods.check(output, ROOTS)
    negatives = {
        "owner": reject(output, source, "owner", "(write (literal 6) (input 0))",
                        "(write (literal 6) (literal 0))", "borrowed_caller", "local_construct"),
        "wrong_field": reject(output, source, "wrong_field", "(input 4)", "(input 0)", "borrowed_frame"),
        "initialized": reject(output, source, "initialized", "(input 6)", "(literal 1)", "borrowed_invalid"),
    }
    require(sha(source) == module and snapshot() == before, "borrowed inputs changed")
    report = dict(inputs=before, target=target, contract=contract["contract_fingerprint"],
                  annotation=contract["annotation_source"], projection=projection, obligations=obligations,
                  program=model.program, member=member, local=local, caller_sha256=digest(scope),
                  roots=ROOTS, checks=checks, negatives=negatives,
                  module_sha256=module, rattle_sha256=sha(output / "getter.rt"), mir="unexamined",
                  outcome="unproved", source_acceptance=False)
    (output / "borrowed.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked the lifetime getter, frame and invalid input cases. Caller obligations remain open.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("inspection", "context", "output"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    main(args.inspection.resolve(), args.context.resolve(), args.output.resolve())
