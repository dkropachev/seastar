"""Check when the gate's promise and futures acquire state base pointers."""

import json
from pathlib import Path
import subprocess

from cpp_contracts.inventory.extract import digest
from cpp_contracts.lifetime.algebra import cell, code, equal, lit, seq, serialize, write
from cpp_contracts.lifetime.base_order import check_order, constructor_order, definition, replacement_order
from check_observe import require, sha
import gate_fulfillment as signal
import gate_install
import gate_methods as methods
import gate_owner
import gate_transfer

CLAIMS = Path(__file__).with_name("GateOrder.antt")
HEADER = Path("/source/include/seastar/core/future.hh")
# Connect each instantiated Clang definition to the libclang selection made
# while following close(), the move of its return value and installation.
SITES = {
    "promise": ("promise", "transfer", "new", "_ZN7seastar7promiseIvEC1Ev",
                "9ac8fdbd219e0868381c483e974f0c4e251f59100d4c080545ad5fd60a83edc3"),
    "return": ("future", "transfer", "create", "_ZN7seastar6futureIvEC1EPNS_7promiseIvEE",
               "4fddfca84a52978aeab032bf56902b7276a8a9dfe3c8f0d5581490c6d3835160"),
    "move": ("future", "transfer", "move", "_ZN7seastar6futureIvEC1EOS1_",
             "c0233af03054690fcf3ac146039dbbf49af76042bbaf490dc7adedaf4c55edef"),
    "redirect": ("promise", "install", "move", "_ZN7seastar7promiseIvE7move_itEOS1_",
                 "1439c8bbaf230fd2989ef78664a970756627a1b5e5f742bf68d38ef32262a911"),
}


def commands(unit):
    return {name: [str(methods.CLANG), *unit["arguments"], "-Xclang", "-ast-dump=json", "-Xclang",
                   "-ast-dump-filter", "-Xclang", "seastar::" + name, "-fsyntax-only", str(gate_owner.FIXTURE)]
            for name in ("promise", "future")}


def select(dumps, projections):
    observations, programs = {}, {}
    for name, (owner, projection, key, symbol, pin) in SITES.items():
        node = definition(dumps[owner], symbol)
        field = "_state" if owner == "future" else "_local_state"
        facts = (replacement_order(node, field, "_state") if name == "redirect"
                 else constructor_order(node, field))
        source = projections[projection]["nodes"][key]["source"]["source_slice"]
        require(source["buffer"] == str(HEADER) and source["buffer_sha256"] == sha(HEADER)
                and [source["begin_offset"], source["end_offset"]] == facts["extent"],
                "state conversion outside the selected header definition")
        observations[name] = facts
        programs[name] = check_order(facts, reviewed_digest=pin)
    return observations, programs


def links(events):
    # Track the tag in each state slot. A promise move briefly saves a
    # pointer to the source before redirecting it to the destination.
    tags = {(6, 24): 10, (5, 24): 11, (2, 40): 12, (3, 8): 13, (4, 8): 14}
    steps = [write(slot, lit(0)) for slot in tags.values()]
    targets = []
    for event in events:
        if event[0] != "store":
            continue
        _, address, ty, value = event
        if tuple(address) in tags:
            require(ty == "i64" and value in (0, 1, 2, 3), "different state tag store")
            steps.append(write(tags[tuple(address)], lit(value)))
        if ty == "ptr" and isinstance(value, list) and tuple(value) in tags:
            slot = tags[tuple(value)]
            targets.append((tuple(address), slot))
            steps.append(code("require", equal(cell(slot), lit(3 if slot == 14 else 1))))
    require(targets == [((6, 8), 10), ((5, 8), 10), ((5, 8), 11), ((2, 24), 11),
                        ((2, 24), 12), ((2, 24), 13), ((2, 24), 14)], "different state pointer bindings")
    return seq(*steps)


ROOTS = ("order_promise", "order_return", "order_move", "order_redirect", "order_links")
NEGATIVES = tuple(("early_" + name, "bind_" + name, serialize(write(4, lit(1))), "skip", "order_" + name)
                  for name in ("promise", "return", "move")) + (
    ("stale_base", "bind_redirect", serialize(write(6, cell(5))),
     serialize(seq(write(6, cell(5)), write(5, lit(2)))), "order_redirect"),
    ("early_link", "bind_links", serialize(write(13, lit(1))), "skip", "order_links"),
)


def derive(output, lifetime):
    directory = lifetime / "getters/methods"
    baseline = signal.read(directory / "methods.json")
    unit, = signal.read(Path(baseline["inspection"]) / "inventory.json")["profiles"][0]["translation_units"]
    compiler = commands(unit)
    dumps = {n: (output / (n + ".ast.json")).read_text() for n in compiler}
    projections = {k: signal.read(directory / (k + ".json")) for k in ("transfer", "install")}
    for key, pin, label in (("transfer", gate_transfer.PIN, "transfer"), ("install", gate_install.PIN, "installation")):
        require(digest(projections[key]) == pin == baseline[label]["projection_sha256"], "different state selection")
    observations, programs = select(dumps, projections)
    storage = lifetime.parent / "storage"
    receipt = signal.read(storage / "storage.json")
    stack = signal.read(storage / "stack.json")
    parent = storage / "src/Lib.antt"
    require(sha(parent) == receipt["module_sha256"] and receipt["correspondence"] == "unproved"
            and digest(stack) == receipt["binding"]["trace_sha256"]
            and receipt["binding"]["revision"] == baseline["inputs"]["revision"], "different storage replay")
    programs["links"] = links(stack["events"])
    text = parent.read_text() + "\n"
    for name, program in programs.items():
        text += f"abbrev bind_{name} : Code\nbind_{name} = {serialize(program)}\n"
    binding = dict(revision=baseline["inputs"]["revision"], methods=receipt["binding"]["methods"],
                   targets=receipt["binding"]["targets"], compiler=compiler, inputs_sha256=digest([baseline, receipt]),
                   observations=observations, files={str(p): sha(p) for p in
                   (Path(__file__), CLAIMS, HEADER, gate_owner.FIXTURE, *(output / (n + ".ast.json") for n in compiler))})
    return text + CLAIMS.read_text(), binding


def evidence(output, lifetime):
    text, binding = derive(output, lifetime)
    require((output / "src/Lib.antt").read_bytes() == text.encode()
            and (output / "antt-project.json").read_bytes() == (lifetime / "antt-project.json").read_bytes(),
            "different state order evidence")
    return binding


def main(inspection, lifetime, output):
    output.mkdir(parents=True)
    unit, = signal.read(inspection / "inventory.json")["profiles"][0]["translation_units"]
    initial = methods.snapshot(inspection, unit)
    require(initial == signal.read(lifetime / "getters/methods/methods.json")["inputs"], "different order checkout")
    for name, argv in commands(unit).items():
        with (output / (name + ".ast.json")).open("wb") as stream:
            subprocess.run(argv, stdout=stream, check=True, timeout=180)
    text, binding = derive(output, lifetime)
    checked = signal.check_module(output, lifetime, text, ROOTS, NEGATIVES)
    require(methods.snapshot(inspection, unit) == initial and evidence(output, lifetime) == binding,
            "state order inputs changed")
    report = dict(binding=binding, **checked, general_lifetime="unproved",
                  scope="Three constructor conversions, assignment before rebinding and seven optimized stores. "
                        "Assumes the reviewed AST and layout. No general source lifetime verdict.")
    (output / "order.json").write_text(json.dumps(report, indent=2) + "\n")
    print("Checked embedded state construction and pointer binding order.")
