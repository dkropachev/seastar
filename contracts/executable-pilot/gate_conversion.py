"""Join the extracted Boolean getter to the configured task-free gate sequence."""

import argparse
import json
from pathlib import Path

from cpp_contracts.lifetime.admissibility import contract_obligations
from cpp_contracts.lifetime.algebra import Reify, serialize
from cpp_contracts.lifetime.entry import getter_expression
from cpp_contracts.lifetime.rattle import Emit
from check_observe import TARGETS
from gate_borrowed import read, reject
from gate_methods import SOURCE, digest, require, sha
import gate_borrowed
import gate_methods as methods

CLAIMS = Path(__file__).with_name("GateConversion.antt")
ROOTS = ("conversion_frame", "conversion_read", "conversion_releases", "conversion_caller", "conversion_invalid")
# The isolated three-definition capture numbers the two library bodies
# 1 and 2. The observation harness captures two more methods before them.
BODIES = (
    "400877cb9ef6e1013cb3e1f144bb4c78d15b1fed1da0e39964cb80e45fd14728",
    "f0320af88241ee03718bd40b28204ec7561e51e0c123dd12025200bc30680837",
    "21b0bebfb245971af99e486b41eb7b0b4a79a6eebae8dc633942214868312c80",
)


def match(projection, baseline):
    path = projection["conversion"]
    definition_ids = [TARGETS[key] for key in ("is_closed", "operator bool", "_M_is_engaged")]
    require([d["id"] for d in path["definitions"]] == definition_ids
            and tuple(d["sha256"] for d in path["definitions"]) == BODIES,
            "different Boolean getter definitions")
    member = baseline["programs"]["is_closed"]
    inline, = member["inline_reads"]
    selected = baseline["observed"]["paths"]
    edges = path["path"]
    require(member["id"] == projection["target"] == definition_ids[0] and not member["assumptions"]
            and inline["callee"] == definition_ids[1] and inline["records_digest"] == selected["records"]
            and inline["offsets"] == [e["offset_bits"] // 8 for e in edges]
            and inline["terminal"] == edges[-1]["usr"] and len(edges) == 6
            and 8 + selected["engaged_offset"] == path["address"] == 56,
            "different Boolean getter or layout")
    for step, (kind, key) in zip(edges, selected["engaged"], strict=True):
        require(step["kind"] == kind and key == (step["usr"] if kind == "field" else step["target"]["id"]),
                "different engagement subobject")


def generate(output, positive, program):
    src = output / "src"
    src.mkdir()
    (output / "antt-project.json").write_bytes((positive / "antt-project.json").read_bytes())
    # Damage one metadata input at a time. Include both transitional phases
    # and ended receivers for the complete-object projection.
    cases = [(i, bad) for i in range(28) if i != 24 for bad in ((0, 1, 3, 4) if i % 4 == 0 else (0,))]
    tests = " ×\n    ".join(f"(bad_read f b {i} {bad} ≡ 4)" for i, bad in cases)
    proofs = ", ".join("refl" for _ in cases)
    text = (positive / "src/Lib.antt").read_text()
    text += f"\nabbrev lifetime_is_closed : Code\nlifetime_is_closed = {serialize(program)}\n"
    text += CLAIMS.read_text()
    text += f"\npub conversion_invalid : (f : ℕ → ℕ) (b : ℕ) →\n    {tests}\nconversion_invalid f b = ({proofs})\n"
    source = src / "Lib.antt"
    source.write_text(text)
    return source, cases


def main(inspection, context, output):
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh build directory")
    output.mkdir(parents=True)
    positive = output / "methods"
    borrowed = output / "borrowed"
    ir_path = inspection / "input-ir.json"
    inputs = (ir_path, Path(__file__), CLAIMS, context / "compile_commands.json")
    initial = {str(p): sha(p) for p in inputs}
    methods.main(inspection, positive)
    # This command checks the original compilation database and re-extracts
    # the full input IR. Both getters must come from that same transaction.
    gate_borrowed.main(inspection, context, borrowed)
    reports = (positive / "methods.json", borrowed / "borrowed.json")
    seals = {str(p): sha(p) for p in reports}
    baseline, direct = map(read, reports)
    require(direct["inputs"]["checkout"] == baseline["inputs"]
            and baseline["module_sha256"] == sha(positive / "src/Lib.antt"), "different component checkout")
    ir = read(ir_path)
    profile, = ir["profiles"]
    contract = methods.engagement_contract(read(inspection / "contracts.json"))
    target = contract["target_id"]
    function, = [f for f in profile["functions"] if f["id"] == target]
    receiver = function["parameters"][0]["type"]["referent"]
    projection = receiver["borrowed_getter"]
    require(getter_expression(function, contract, receiver)["op"] == "borrowed-conversion-read"
            and contract["contract_fingerprint"] == baseline["engagement"]["contract"]
            and projection["layout"] == direct["projection"]["layout"], "different getter or gate")
    match(projection, baseline)
    model = Reify(ir, profile["id"], target)
    emitted = Emit(ir, profile["id"], target, {})
    metadata = ["entry-lifetime", "entry-initialized", "entry-storage"]
    require(model.inputs == emitted.inputs and model.origins == emitted.origins
            and model.next_address == emitted.address == 36
            and [value["kind"] for value in model.inputs] == ["entry-state", *metadata] * 6 +
            ["entry-value", *metadata, "frame-value", "proof-observation-selector"]
            and model.inputs[24]["type"]["kind"] == "bool"
            and model.inputs[24]["path"][-1]["usr"] == projection["conversion"]["path"][-1]["usr"],
            "different conversion lifetime layout")
    obligations = contract_obligations(model.entry_analysis, contract, functions=model.functions)
    require(obligations["source_acceptance"] is False and
            {"nonvirtual-subobject-path", "user-owner/model-interpretation"} <=
            {o["kind"] for o in obligations["unresolved_obligations"]}, "missing conversion obligation")
    (output / "conversion.rt").write_text(emitted.render())
    source, cases = generate(output, positive, model.program)
    module = sha(source)
    checks = methods.check(output, ROOTS)
    negatives = {}
    for name, old, new, theorem in (
        ("value", "(input 24)", "(input 4)", "conversion_frame"),
        ("base", "(input 13)", "(literal 1)", "conversion_invalid"),
        ("storage", "(input 27)", "(literal 1)", "conversion_invalid"),
    ):
        negatives[name] = reject(output, source, name, old, new, theorem, "lifetime_is_closed")
    configured, = read(inspection / "inventory.json")["profiles"]
    unit, = configured["translation_units"]
    require(methods.snapshot(inspection, unit) == baseline["inputs"] and sha(source) == module
            and all(sha(p) == h for p, h in {**initial, **seals}.items()), "conversion inputs changed")
    report = dict(inputs=initial, receipts=seals, revision=baseline["inputs"]["revision"], target=target,
                  contract=contract["contract_fingerprint"], projection=projection, obligations=obligations,
                  program=model.program, roots=ROOTS, checks=checks, negatives=negatives, invalid=cases,
                  module_sha256=module, rattle_sha256=sha(output / "conversion.rt"), mir="unexamined",
                  outcome="unproved", source_acceptance=False)
    (output / "conversion.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked both lifetime getters and the constructed drain. Source obligations remain open.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("inspection", "context", "output"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    main(args.inspection.resolve(), args.context.resolve(), args.output.resolve())
