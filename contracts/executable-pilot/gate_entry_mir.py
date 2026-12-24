"""Check engagement and entry, or close and release, against generated Rattle MIR."""

import argparse
import json
from pathlib import Path

from cpp_contracts.contracts import lint
from cpp_contracts.lifetime.algebra import serialize
from cpp_contracts.verification.backend import RATTLE_BUILD_FILE, rattle_module_file
from cpp_contracts.verification.check import ProofTools, implementation_identity
from cpp_contracts.verification.strategy import GeneratedProject, validate_manifest
from check_observe import RATTLE, TARGETS
from gate_methods import (ALGEBRA, ANTT, CORE, PROJECTION, SOURCE, accounting_contract, capacity_guard,
                          digest, programs, read_source, require, sha, snapshot)
from gate_paths import check_update
import gate_drain_mir as drain

SEMANTICS = "seastar.gate.dev-entry.v2"
LOCK = Path("/environment/environment/toolchain.lock.json")
NAMES = ("is_closed", "try_enter")


def inputs(directory, tools, *, release=False):
    inventory = json.loads((directory / "inventory.json").read_text())
    profile, = inventory["profiles"]
    unit, = profile["translation_units"]
    receipt = snapshot(directory, unit)
    widths = []
    group, observed, getters = read_source(directory, profile, unit,
                                           inspect_entry=lambda cap: widths.append(check_update(cap)))
    require(widths == [64] and digest(group) == PROJECTION, "different configured gate update")
    accounting = accounting_contract(observed["source_calls"])
    contracts = lint(inventory)
    require(contracts["status"] == "passed" and
            contracts == json.loads((directory / "contracts.json").read_text()), "stale sidecar")
    identity = tools.identity(json.loads(LOCK.read_text()))
    require(identity["binaries"]["rattle"]["sha256"] ==
            "f33002fbf311d44a0c1d4df229dbcbed5bdb06e401a992fb12f615fdc35747e0", "different Rattle compiler")
    receipt.update(toolchain=digest(identity), lock=sha(LOCK), driver=sha(__file__),
                   verification=implementation_identity()["fingerprint"], profile=profile["id"])
    if release:
        return dict(inputs=receipt, projection=group, observation=observed, width=widths[0],
                    **drain.capture(unit, group, getters, contracts))
    selected = {}
    lowered = programs(group, getters)
    for name in NAMES:
        spec, = [c for c in contracts["contracts"] if c["target_id"] == TARGETS[name]]
        method = lowered[name]
        read, = method["inline_reads"]
        require(spec["status"] == "ready" and spec["target_id"] == method["id"] and
                not method["assumptions"] and read["terminal"] == observed["paths"]["engaged"][-1][1]
                and sum(read["offsets"]) == observed["paths"]["engaged_offset"],
                "different engagement getter or call dependency")
        selected[name] = dict(method=method, contract=spec["contract_fingerprint"],
                              location=spec["annotation_source"])
    return dict(inputs=receipt, projection=group, observation=observed, selected=selected,
                clauses=accounting["clauses"], guard=capacity_guard(contracts), width=widths[0])


def rattle(paths):
    # Offsets are from the separate observation harness, not member Code.
    count, tag = 8 + paths["count_offset"], 8 + paths["engaged_offset"]
    return f"""#![targets("x86_64-linux")]

#[total]
pub fn read_closed(tag: u64, framed: u64, index: u64) -> u64
    ensures {{ result ≡ specs.closed tag framed index }}
{{
    if index == 3u64 {{ 0u64 }}
    else if index == 1u64 {{ tag }}
    else if index == 0u64 {{ 1u64 }}
    else if index == {tag}u64 {{ tag }}
    else {{ framed }}
}}

#[total]
pub fn verified(count: u64, tag: u64, framed: u64, index: u64) -> u64
    ensures {{ result ≡ specs.entry count tag framed index }}
{{
    let accepted = if tag == 0u64 {{ 1u64 }} else {{ 0u64 }};
    let next = if accepted == 1u64 {{ count.wrapping_add(1u64) }} else {{ count }};
    if index == 3u64 {{ 0u64 }}
    else if index == 1u64 {{ accepted }}
    else if index == 0u64 {{ 1u64 }}
    else if index == {count}u64 {{ next }}
    else if index == 4u64 {{ accepted }}
    else if index == {tag}u64 {{ tag }}
    else {{ framed }}
}}

#[total]
fn main() {{}}
"""


def entry_specification(data):
    paths = data["observation"]["paths"]
    closed, enter = (serialize(data["selected"][name]["method"]["program"]) for name in NAMES)
    spec = f"""pub mod Lifetime
from Prim.Native.Nat use ℕ
from cpp_contracts_checked.Lifetime use Code, finish, cell, literal, run, put, sequence, branch, add, write, negate, skip

abbrev pub read : Code
read = {closed}

abbrev pub update : Code
update = {enter}

abbrev pub closed : ℕ → ℕ → ℕ → ℕ
closed tag framed i = run read (λ _. 0) (put (λ _. framed) 56 tag) i

abbrev pub before : (ℕ → ℕ) → ℕ → ℕ → (ℕ → ℕ)
before m n t = put (put (put m 0 0) 16 n) 56 t

abbrev pub entry : ℕ → ℕ → ℕ → ℕ → ℕ
entry n t framed i = run update (λ _. 0) (before (λ _. framed) n t) i
"""
    obligations = """from Prim.Native.Nat use ℕ, ◌+◌, ◌%◌, ◌<◌
from std.Path use ◌≡◌, refl
from native.Nat use mod-eq_of_lt
from cpp_contracts_checked use read, update, before, closed, entry
from cpp_contracts_checked.Lifetime use run, put

abbrev ret : (ℕ → ℕ) → ℕ → (ℕ → ℕ)
ret m v = put (put (put m 0 1) 1 v) 3 0

pub source_contract : (m : ℕ → ℕ) →
    run read (λ _. 0) m ≡ ret m (m 56)
source_contract m = refl

pub closed_frame : (m : ℕ → ℕ) (t i : ℕ) →
    run read (λ _. 0) (put m 56 t) i ≡ closed t (m i) i
closed_frame m t i = refl

pub accepted : (m : ℕ → ℕ) (n : ℕ) →
    run update (λ _. 0) (before m n 0) ≡
      ret (put (put (before m n 0) 4 1) 16 ((n + 1) % 18446744073709551616)) 1
accepted m n = refl

pub rejected : (m : ℕ → ℕ) (n : ℕ) →
    run update (λ _. 0) (before m n 1) ≡ ret (put (before m n 1) 4 0) 0
rejected m n = refl

pub open_frame : (m : ℕ → ℕ) (n i : ℕ) →
    run update (λ _. 0) (before m n 0) i ≡ entry n 0 (m i) i
open_frame m n i = refl

pub shut_frame : (m : ℕ → ℕ) (n i : ℕ) →
    run update (λ _. 0) (before m n 1) i ≡ entry n 1 (m i) i
shut_frame m n i = refl

-- Apply the current contract only to calls with spare capacity or a closed tag.
pub spare : (m : ℕ → ℕ) (n : ℕ) → n < 18446744073709551615 →
    let post = run update (λ _. 0) (before m n 0) in
    (post 1 ≡ 1) × (post 16 ≡ n + 1) × (post 56 ≡ 0)
spare m n lt = (refl, mod-eq_of_lt omega, refl)

pub closed_limit : (m : ℕ → ℕ) →
    let post = run update (λ _. 0) (before m 18446744073709551615 1) in
    (post 1 ≡ 0) × (post 16 ≡ 18446744073709551615) × (post 56 ≡ 1)
closed_limit m = (refl, refl, refl)

-- Retain the actual implementation behavior outside the precondition.
pub boundary : (m : ℕ → ℕ) →
    let post = run update (λ _. 0) (before m 18446744073709551615 0) in
    (post 1 ≡ 1) × (post 16 ≡ 0) × (post 56 ≡ 0)
boundary m = (refl, refl, refl)
"""
    roots = ("source_contract", "closed_frame", "accepted", "rejected", "open_frame", "shut_frame",
             "spare", "closed_limit", "boundary")
    return rattle(paths), spec, obligations, roots


def generate(data, directory, tools):
    require(data["width"] == 64 and digest(data["projection"]) == PROJECTION, "changed gate projection")
    if "transfer" in data:
        kind, semantics = "drain", "seastar.gate.dev-drain.v3"
        program, spec = drain.PROGRAM.read_text(), drain.specification(data["selected"])
        obligations, roots = drain.obligations(), drain.ROOTS
    else:
        kind, semantics = "entry", SEMANTICS
        program, spec, obligations, roots = entry_specification(data)
    lib = tools.antt_root / "lib"

    def config(name, **extra):
        mounts = dict(std=str(lib), native=str(lib / "native"), **extra)
        return json.dumps({"name": name, "mounts": mounts, "native-extensions": ["nat"]})

    algebra = ALGEBRA.read_text()
    files = {
        "BUILD.bazel": RATTLE_BUILD_FILE, "MODULE.bazel": rattle_module_file(tools.rattle_root),
        "src/main.rt": program,
        "proofs/Lib.antt": "pub from Rattle.core.specs.Lemmas.Auto use auto as default_tactic\n",
        "specs/Lib.antt": spec.replace("cpp_contracts_checked.", "Rattle.checked.specs."),
        "specs/Lifetime.antt": algebra,
        f"specification/inputs/{kind}.json": json.dumps(data, sort_keys=True, indent=2),
        "specification/antt-project.json": config("cpp_contracts_checked"),
        "specification/src/Lib.antt": spec, "specification/src/Lifetime.antt": algebra,
        "antt/antt-project.json": config("obligations", cpp_contracts_checked="../specification"),
        "antt/src/Lib.antt": obligations,
    }
    directory.mkdir(parents=True)
    for name, content in files.items():
        path = directory / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(content)
    manifest = GeneratedProject(1, semantics, digest(data), tuple(files), tuple("obligations." + r for r in roots))
    return validate_manifest(manifest, semantics=semantics, input_fingerprint=digest(data), project=directory)


MUTATIONS = {
    **drain.MUTATIONS,
    "wrong-tag": ("read_closed", "if index == 1u64 { tag }", "if index == 1u64 { 0u64 }"),
    "lost-increment": ("verified", "count.wrapping_add(1u64)", "count.wrapping_add(0u64)"),
}


def mutation_check(project, mutation, result):
    target = MUTATIONS[mutation][0]
    checks = result["checks"]
    require(all(value["status"] == "checked" for key, value in checks.items() if key != "ir_to_rattle_mir"),
            "changed source obligation or tool failure")
    log = (project / "rattle.log").read_text()
    require(result["outcome"] == "unproved" and checks["ir_to_rattle_mir"]["exit_code"] == 1
            and "Checking the theorem of //:checked failed" in log
            and f"error: `{target}` has goals that its tactic doesn't prove" in log
            and "goal returns," in log and not (project / "bazel-bin/checked.verdict").exists(),
            "expected a targeted MIR rejection")
    print("Rejected", mutation, "at the return obligation for", target)


def main(directory, output, mutation=None, *, release=False):
    if mutation:
        require(release == (mutation in drain.MUTATIONS), "mutation does not match the selected proof")
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh build directory")
    output.mkdir(parents=True)
    tools = ProofTools(RATTLE / "rattle", ANTT, CORE, Path("/usr/local/bin/bazel"))
    data = inputs(directory, tools, release=release)
    project = output / "project"
    manifest = generate(data, project, tools)
    if mutation:
        _, old, new = MUTATIONS[mutation]
        source = project / "src/main.rt"
        original = source.read_text()
        require(original.count(old) == 1, "stale MIR mutation")
        source.write_text(original.replace(old, new))
    result = tools.check(project, manifest=manifest)
    require(digest(inputs(directory, tools, release=release)) == manifest.input_fingerprint, "configured inputs changed")
    report = dict(inputs=data["inputs"], selected=data["selected"], component=result,
                  fingerprint=manifest.input_fingerprint, source_acceptance=False, outcome="unproved",
                  scope="Logical cells and generated MIR. Requires a live initialized owner-shard receiver."
                        " Only open entry requires spare capacity. Open rollover is outside the contract.")
    kind = "drain" if release else "entry"
    if release:
        report["scope"] = ("Logical close and release with a live, exclusive owner-shard receiver. "
                           "Requires successful placement, one original or moved handle and no waiting task. "
                           "Does not check the caller move or cleanup against MIR.")
    if mutation:
        (output / "negative.json").write_text(json.dumps(dict(report, mutation=mutation), indent=2))
        return mutation_check(project, mutation, result)
    (output / f"{kind}.json").write_text(json.dumps(report, indent=2))
    require(result["outcome"] == "proved", f"{kind} component failed, see project logs")
    print(f"Checked {kind} and generated MIR. The general source verdict remains unproved.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inspection", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--drain", action="store_true", help="check close and open and closed release paths")
    parser.add_argument("--mutation", choices=MUTATIONS)
    args = parser.parse_args()
    main(args.inspection.resolve(), args.output.resolve(), args.mutation, release=args.drain)
