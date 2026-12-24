"""Compose the two extracted close branches with the checked promise and task models."""

import json
from pathlib import Path

from cpp_contracts.lifetime.algebra import Reify
from cpp_contracts.lifetime.projected_close import lower_close_branches
from check_observe import TARGETS
import gate_fulfillment as signal
import gate_methods as methods
import gate_release
from gate_methods import digest, require, sha

CLAIMS = Path(__file__).with_name("GateClose.antt")
ROOTS = ("close_guard", "close_bad_input", "close_zero", "close_positive", "close_twice", "close_unstored",
         "close_immediate", "close_delayed", "close_constructed", "close_consumed", "close_scheduled", "close_dropped")
NEGATIVES = (
    ("missing_test", "before_install", "(branch (cell (literal 36))", "(branch (literal 0)", "close_guard"),
    ("bad_base", "before_install", "(input 13)", "(literal 1)", "close_bad_input"),
    ("bad_count", "after_install", "(input 6)", "(literal 1)", "close_bad_input"),
    ("skip_signal", "after_install", "(finish 7 (literal 2)", "(finish 7 (literal 3)", "close_zero"),
    ("early_signal", "after_install", "(finish 7 (literal 3)", "(finish 7 (literal 2)", "close_positive"),
    ("no_storage", "close_place", "(assertion (equal (cell (literal 90)) (literal 1)))", "skip", "close_unstored"),
    ("no_tag", "close_place", "(write (literal 56) (literal 1))", "skip", "close_immediate"),
)


def capture(inspection, profile, unit):
    contracts = signal.read(inspection / "contracts.json")
    guard = methods.capacity_guard(contracts)
    model = Reify(signal.read(inspection / "input-ir.json"), profile["id"], TARGETS["try_enter"],
                  dict(contracts=[c for c in contracts["contracts"] if c["pure"]]))
    programs, binding = gate_release.capture(unit, model, guard["right"]["left"]["value"], guard["left"],
                                             name="close", lower=lower_close_branches)
    contract, = [c for c in contracts["contracts"] if c["target_id"] == binding["target"]]
    require(contract["status"] == "ready", "unbound close contract")
    return dict(programs=programs, binding=binding, contract=contract["contract_fingerprint"])


def validate(source, method, release, fulfillment):
    claim, programs = source["binding"], source["programs"]
    require(claim["source_acceptance"] is False and claim["outcome"] == "unproved" and claim["cutoff"] == 7
            and claim["target"] == method["id"] and claim["source"] == method["source"]
            and claim["body_sha256"] == digest(method["body"])
            and all(claim[k] == release[k] for k in ("getters", "companion", "projection"))
            and set(programs) == set(claim["frames"]) == {"before_install", "after_install"}
            and digest(programs) == claim["programs_sha256"]
            and all(f["access_bound"] == 40 for f in claim["frames"].values()), "different close receiver or reads")
    sites = claim["effects"]
    expected = dict(failure=methods.ASSERT_OPEN, install=methods.INSTALL, notify=methods.SIGNAL, result=methods.ATTACH)
    require(sites.keys() == expected.keys() and all(sites[k]["index"] == i and sites[k]["subtree_sha256"] == pin
            for i, (k, pin) in enumerate(expected.items()))
            and sites["notify"]["callee"] == release["callee"] == fulfillment["sites"]["close"]["tree"]["usr"],
            "different close effects")


def derive(source, lifetime):
    directory = lifetime / "getters/methods"
    baseline = signal.read(directory / "methods.json")
    projection = signal.read(directory / "projection.json")
    increment = signal.read(lifetime / "increment.json")
    fulfillment = signal.read(lifetime.parent / "fulfillment/fulfillment-source.json")
    parent = lifetime.parent / "schedule"
    scheduling = signal.read(parent / "schedule.json")
    require(scheduling["binding"]["revision"] == increment["revision"] == baseline["inputs"]["revision"]
            and digest(projection) == baseline["projection_sha256"] and digest(fulfillment) == signal.PIN
            and scheduling["progress"] == "unproved" and sha(parent / "src/Lib.antt") == scheduling["module_sha256"],
            "different close dependencies")
    method = projection["methods"][methods.METHODS["close"]]
    inspection = Path(baseline["inspection"])
    contracts = signal.read(inspection / "contracts.json")
    contract, = [c for c in contracts["contracts"] if c["target_id"] == method["id"]]
    require(source["contract"] == contract["contract_fingerprint"] and contract["status"] == "ready"
            and contract["annotation_source"] == baseline["annotation_locations"][method["id"]]
            and all(sha(inspection / name) == increment["inputs"][str(inspection / name)]
                    for name in ("contracts.json", "input-ir.json")), "different close contract or extraction")
    validate(source, method, increment["release"], fulfillment)
    text = (parent / "src/Lib.antt").read_text()
    for name in ("before_install", "after_install"):
        text += f"\nabbrev {name} : Code\n{name} = {methods.serialize(source['programs'][name])}\n"
    return text + CLAIMS.read_text(), dict(
        revision=increment["revision"], methods=scheduling["binding"]["methods"], contract=source["contract"],
        inputs_sha256=digest([increment, scheduling]), projection_sha256=digest(source),
        effects=source["binding"]["effects"], source_files={str(p): sha(p) for p in (Path(__file__), CLAIMS)})


def evidence(output, lifetime):
    text, binding = derive(signal.read(output / "close-source.json"), lifetime)
    require((output / "src/Lib.antt").read_bytes() == text.encode()
            and (output / "antt-project.json").read_bytes() == (lifetime / "antt-project.json").read_bytes(),
            "different close translation")
    return binding


def main(inspection, lifetime, output):
    output.mkdir(parents=True)
    profile, = signal.read(inspection / "inventory.json")["profiles"]
    unit, = profile["translation_units"]
    initial = methods.snapshot(inspection, unit)
    require(initial == signal.read(lifetime / "getters/methods/methods.json")["inputs"], "different close checkout")
    source = capture(inspection, profile, unit)
    (output / "close-source.json").write_text(json.dumps(source, indent=2) + "\n")
    text, binding = derive(source, lifetime)
    checked = signal.check_module(output, lifetime, text, ROOTS, NEGATIVES)
    require(methods.snapshot(inspection, unit) == initial and evidence(output, lifetime) == binding,
            "close inputs changed")
    report = dict(binding=binding, **checked, placement="unproved",
                  scope="Live exclusive owner-shard receiver, successful placement and valid subobject lifetimes. "
                        "Continuation delivery assumes reactor selection. No source or executable verdict.")
    (output / "close.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked both close branches with promise and task models. Caller obligations remain unproved.")
