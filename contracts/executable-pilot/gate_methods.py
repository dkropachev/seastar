"""Configured gate component checks. Always retain an unproved source verdict."""

import argparse
import hashlib
import os
import shlex
import json
from pathlib import Path
import subprocess

from cpp_contracts.inventory import SourceContext
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.clang import IRClang
from cpp_contracts.lifetime import automatic, member
from cpp_contracts.lifetime.algebra import cell, code, expr, lit, seq, serialize, write
from cpp_contracts.lifetime.schema import implementation_identity
from cpp_contracts.verification.check import invoke
from check_observe import ANTT, CLANG, CORE, HARNESS, LIB, PINS, SIDECAR, require, sha
from configured_getters import observe
from gate_paths import inline_conversion
import gate_consume
import gate_transfer
import gate_install
import gate_optional
import gate_callers
import gate_copies
import gate_revision
from check_accounting import capacity_guard, engagement_contract, contract as accounting_contract

HERE = Path(__file__).resolve().parent
SOURCE = HERE.parents[1]
PROOF = HERE / "GateMethods.antt"
CAPACITY = HERE / "GateCapacity.antt"
RETURNED_VIEW = HERE / "GateReturnedView.antt"
RETURNED_STATE = HERE / "GateReturnedState.antt"
RETURNED = HERE / "GateReturned.antt"
ENGAGEMENT = HERE / "GateEngagement.antt"
COPIES = HERE / "GateCopies.antt"
WRAPPERS = HERE / "GateWrappers.antt"
TRANSFER_PROOF = HERE / "GateTransfer.antt"
PENDING_VIEW = HERE / "GatePendingView.antt"
PENDING_PROOF = HERE / "GatePending.antt"
DRAIN_PROOF = HERE / "GateDrain.antt"
ALGEBRA = Path(member.__file__).with_name("Lifetime.antt")
OWNER = "c:@N@seastar@S@gate"
METHODS = {name: OWNER + "@F@" + name + suffix for name, suffix in (
    ("get_count", "#1"), ("is_closed", "#1"), ("try_enter", "#"), ("leave", "#"), ("close", "#"))}
PROJECTION = "608418f1f2ca0ec14953fb6b4c44924b6280cb5f1f00626e38a22993de74a7cb"
FIXTURE = HERE.parent / "core-suite/fixtures/gate-lifecycle.cc"
ENTRY_FIXTURE = FIXTURE.with_name("gate-entry.cc")
SCOPE = "d5b9cd01b512eb3b27aec21cd70cd7678b1c25e3486a00dde416804682da20c0"
ROOTS = ("read_count", "read_closed", "enter_open", "enter_closed", "leave_open",
         "leave_waiting", "leave_last", "close_empty", "close_busy", "close_once", "drain_all",
         "local_entry", "local_owner", "local_read", "local_return",
         "register_open", "open_prefix", "count_boundary", "constructed_boundary", "empty_end",
         "boundary_cleanup", "busy_cleanup", "open_capacity", "closed_accounting", "open_guard", "allowed_open",
         "allowed_closed", "capacity_limits", "guarded_prefix", "wrapper_open", "wrapper_closed",
         "copy_empty", "copy_same", "copy_live", "copy_different", "copy_capacity",
         "copy_limit", "copy_pending", "copy_drain", "copy_linked",
         "direct_empty", "direct_busy", "direct_partial",
         "direct_final", "direct_drain",
         "direct_repeat", "direct_open", "constructed_drain", "drained_owner",
         "prepare_close", "getter_open", "occupied_destination", "getter_pending", "getter_ready",
         "returned_equal", "returned_empty", "returned_busy", "returned_partial", "returned_final",
         "returned_releases", "returned_ready", "returned_cleanup", "returned_caller",
         "returned_move", "returned_prefix", "returned_split", "returned_stale", "returned_once",
         "getter_releases", "getter_close", "constructed_getters") + gate_consume.ROOTS + gate_transfer.ROOTS


ASSERT_OPEN = "e061067912bc971207d0b705417135faa1cb633b0b927281a5abf523193a551d"
INSTALL = "e0e5b10f27ed3905d139b8f53a1cf0670d2927cb54c5cd980e88b8fb08b9b504"
SIGNAL = "bb453bc8a8117cc382ea57c7c004b0321df17b53cbba72fec160f03e40c47b77"
ATTACH = "bf9b5c3d31b3ef795a7b069ac36d1576ebb6c0c59fc9ecac32c9a1400aec3f70"
DESTROY_OPTIONAL = "bfb3d401c1013ed446a2f034a365cf8dad594c78b46e4fc2e9811d67e3de8132"


def premises(tag):
    # Cells 64 and 65 are logical fulfillment and future-transfer event counts.
    # They lie outside the 56-byte object, whose logical cells start at 8.
    return {
        ASSERT_OPEN: member.Summary(
            "SEASTAR_ASSERT requires the gate to be open",
            code("assertion", expr("negate", cell(tag))), "statement"),
        INSTALL: member.Summary(
            "promise construction, make_optional, assignment and temporary cleanup install a fresh promise",
            seq(write(tag, lit(1)), write(64, lit(0)), write(65, lit(0))), "statement"),
        SIGNAL: member.Summary(
            "operator-> and set_value fulfill a live pending promise with no reentrant mutation",
            seq(code("require", cell(tag)), code("require", expr("negate", cell(64))),
                write(64, lit(1))), "statement"),
        ATTACH: member.Summary(
            "get_future transfers one handle linked to this promise and preserves its readiness",
            seq(code("require", cell(tag)), code("require", expr("negate", cell(65))),
                write(65, lit(1)), code("finish", 1, cell(65), lit(0))), "return"),
    }


def programs(group, getters):
    return {name: member.lower_member(group, usr, reviewed_digest=PROJECTION, summaries=premises(56), getters=getters)
            for name, usr in METHODS.items()}


def direct_programs(group, getters, transfer):
    """Run the selected promise operations at the actual member call sites."""
    effects = {
        ASSERT_OPEN: premises(56)[ASSERT_OPEN],
        INSTALL: member.Summary(
            "fresh optional placement on the selected empty destination path",
            seq(transfer["birth"], write(56, cell(89))), "statement"),
        SIGNAL: member.Summary(
            "operator-> resolves the active promise and set_value has no continuation",
            seq(code("require", cell(56)), transfer["signal"]), "statement"),
        ATTACH: member.Summary(
            "operator-> resolves the active promise and the return object is constructed in place",
            seq(code("require", cell(56)), transfer["attach"], code("finish", 1, cell(67), lit(0))), "return"),
    }
    return {name: member.lower_member(group, METHODS[name], reviewed_digest=PROJECTION,
                                      summaries=effects, getters=getters) for name in ("close", "leave")}


def read_caller(unit, group):
    clang = IRClang()
    with clang.parse(FIXTURE, unit["arguments"]) as tu:
        require(not tu.diagnostics(), "configured caller failed to parse cleanly")
        caller, = [node for node in clang.children(clang.getTranslationUnitCursor(tu.handle))
                   if clang.string(clang.getCursorUSR(node)) == "c:gate-lifecycle.cc@F@fresh_count#"]
        scope = automatic.capture_automatic_getter(
            clang, tu, SourceContext("/source", ("include", "contracts")), caller, guarded_cleanup=True)
        exercise, = [node for node in clang.children(clang.getTranslationUnitCursor(tu.handle))
                     if clang.string(clang.getCursorSpelling(node)) == "exercise"]
        context = SourceContext("/source", ("include", "contracts"))
        transfer = gate_transfer.selected(clang, tu, context, exercise)
        installation = gate_install.optional(clang, tu, context, exercise)
    getter = METHODS["get_count"]
    require(scope["receiver"] == dict(layout=group["layout"], methods={getter: group["methods"][getter]}),
            "caller and configured header selected different definitions")
    return scope, transfer, installation


def local_program(scope, optional, paths, *, closed=None):
    begin, end = gate_optional.programs(optional, scope, paths, closed=closed)
    effects = {
        "96e14d25a633d2de05328d86311737d482f0e9911851de8d1c1b71bc0899d8d2": member.Summary(
            "configured optional constructor chain with valid placement storage", begin, "construct-field"),
        DESTROY_OPTIONAL: member.Summary(
            "configured runtime reset with valid storage and implicit destructor routing", end, "destroy-field"),
    }
    return automatic.lower_automatic_getter(scope, reviewed_digest=SCOPE, summaries=effects)


def generate(output, lowered, local, consumer, transfer, direct, closed, callers, copies):
    src = output / "src"
    src.mkdir()
    config = {"name": "methods", "mounts": {"std": str(LIB), "native": str(LIB / "native")},
              "native-extensions": ["nat"]}
    (output / "antt-project.json").write_text(json.dumps(config))
    terms = "\n".join(f"abbrev cpp_{name} : Code\ncpp_{name} = {serialize(lowered[name]['program'])}"
                      for name in METHODS)
    terms += f"\nabbrev cpp_enter : Code\ncpp_enter = {serialize(gate_callers.program(callers, lowered))}"
    for name, term in gate_copies.programs(copies).items():
        terms += f"\nabbrev {name} : Code\n{name} = {serialize(term)}"
    require(local["target"] == lowered["get_count"]["id"] and
            local["getter"] == lowered["get_count"]["program"], "local getter and member differ")
    for name in ("construct", "destroy", "program"):
        terms += f"\nabbrev local_{name} : Code\nlocal_{name} = {serialize(local[name])}"
    require(local["construct"] == closed["construct"], "different gate construction")
    closed_tail = closed["destroy"][2][2]
    require(closed["destroy"] == seq(write(4, lit(3)), code("require", expr("negate", cell(16))), closed_tail),
            "expected the derived count guard before closed cleanup")
    terms += f"\nabbrev closed_tail : Code\nclosed_tail = {serialize(closed_tail)}"
    terms += f"\nabbrev closed_destroy : Code\nclosed_destroy = {serialize(closed['destroy'])}"
    for name, term in consumer.items():
        terms += f"\nabbrev consume_{name} : Code\nconsume_{name} = {serialize(term)}"
    for name, term in transfer.items():
        terms += f"\nabbrev transfer_{name} : Code\ntransfer_{name} = {serialize(term)}"
    for name, method in direct.items():
        terms += f"\nabbrev direct_{name} : Code\ndirect_{name} = {serialize(method['program'])}"
    imports = """from Prim.Native.Nat use zero, suc, ◌<◌
from std.Path use ◌≡◌, refl, ap, ◌∙◌, subst, sym, fun_ext
from native.Bool use eqb-eq-true_iff, ltb-eq-true_iff
from native.Nat use mod-eq_of_lt, add-mod_right, mod-lt
"""
    proofs = [source.read_text() for source in (PROOF, CAPACITY, gate_consume.PROOF, TRANSFER_PROOF,
                                                  PENDING_VIEW, PENDING_PROOF, DRAIN_PROOF, RETURNED_VIEW,
                                                  RETURNED_STATE, RETURNED, ENGAGEMENT, WRAPPERS, COPIES)]
    (src / "Lib.antt").write_text(imports + "\n".join([ALGEBRA.read_text(), terms, *proofs]))


def check(output, roots=ROOTS):
    cache = output / "cache"
    cache.mkdir()
    first = invoke([ANTT, "check", "src"], output, output / "antt.log", timeout=120,
                   environment={"ANTT_CACHE_DIR": str(cache)})
    require(first["status"] == "checked", "component elaboration failed, see antt.log")
    show = [arg for root in roots for arg in ("--show", "methods." + root)]
    log = output / "kernel.log"
    second = invoke([CORE, "--kernel", "both", "--allow-native-ext", "nat", *show, cache],
                    output, log, timeout=120)
    lines = log.read_text().splitlines()
    require(second["status"] == "checked" and lines[-1] == "passed" and
            [s for s in lines if s.startswith("kernel:")] == ["kernel: new", "kernel: proved"],
            "both kernels must pass")
    for root in roots:
        index, = [i for i, line in enumerate(lines) if line.startswith(f'"methods.{root}" : ')]
        require(lines[index + 1].startswith("-- it rests on ") and lines[index + 1].endswith("axioms: none"),
                "missing axiom census for " + root)
    return [first, second]


def read_source(directory, profile, unit, *, inspect_entry=None):
    getters = {}

    def inspect(cap, paths):
        getters.update(inline_conversion(cap, paths))
        if inspect_entry is not None:
            inspect_entry(cap)

    observed = observe(directory, inspect_paths=inspect)
    probe = SOURCE / unit["file"]
    clang = IRClang()

    def usr(cursor):
        return clang.string(clang.getCursorUSR(cursor))

    with clang.parse(probe, unit["arguments"]) as tu:
        require(not tu.diagnostics(), "configured header failed to parse cleanly")
        gate, = [node for ns in clang.children(clang.getTranslationUnitCursor(tu.handle))
                 if clang.kind(ns) == "Namespace" and usr(ns) == "c:@N@seastar"
                 for node in clang.children(ns) if usr(node) == OWNER and clang.isCursorDefinition(node)]
        context = SourceContext("/source", ("include", "contracts"))
        group = member.capture_members(clang, tu, context, gate, METHODS.values())
        observed["holder_copies"] = gate_copies.capture(clang, tu, context, gate)
        observed["entry_callers"] = gate_callers.capture(clang, tu, context, gate)
    layout = group["layout"]
    require(layout["identity"]["id"] == observed["paths"]["receiver"] and
            layout["fields"][OWNER + "@FI@_count"]["offset"] == observed["paths"]["count_offset"] == 8
            and observed["paths"]["engaged_offset"] == 48 and layout["size_bytes"] == 56,
            "different configured receiver layout")
    for key, method in group["methods"].items():
        entry, = [f for f in profile["functions"] if f["id"] == method["id"]]
        require(entry["usr"] == key and entry["ownership"] == "definition"
                and entry["canonical_signature"] == method["source"]["canonical_signature"]
                and entry["owner"]["file"] == "include/seastar/core/gate.hh", "member differs from inventory")
    return group, observed, getters


def run_fixture(output, unit, fixture, prefix, expected, build, *, shards=1):
    """Compile with the configured header flags and link the matching static library."""
    dry_run = subprocess.check_output(["ninja", "-n", "seastar"], cwd=build, text=True,
                                      env=dict(os.environ, LC_ALL="C"), timeout=60)
    require(dry_run.strip() == "ninja: no work to do.", "configured library needs rebuilding")
    library = build / "libseastar.a"
    inputs = {str(p): sha(p) for p in (library, fixture, build / "seastar.pc")}
    environment = dict(os.environ, PKG_CONFIG_PATH=str(build),
                       LD_LIBRARY_PATH="/source/build/coverage-cxx23/dev/_cooking/installed/lib")
    if "-fsanitize=undefined" in unit["arguments"]:
        environment.update(UBSAN_OPTIONS="halt_on_error=1", ASAN_OPTIONS="halt_on_error=1")
    libs = shlex.split(subprocess.check_output(["pkg-config", "--libs", "--static", "seastar"],
                                              text=True, env=environment))
    require(libs[0] == str(library), "unexpected Seastar library")
    executable = output / fixture.stem
    require(unit["arguments"][-2:] == ["-x", "c++"], "unexpected configured frontend")
    compiler = ["/usr/local/bin/clang++", *unit["arguments"][:-2], str(fixture), "-o", str(executable), *libs]
    subprocess.run(compiler, cwd=build, env=environment, check=True, timeout=180)
    argv = [str(executable), f"-c{shards}", f"-m{128 * shards}M", "--overprovisioned", "--reactor-backend", "epoll",
            "--no-handle-interrupt"]
    with (output / "native.log").open("w") as log:
        subprocess.run(argv, cwd=output, env=environment, check=True, stdout=log,
                       stderr=subprocess.STDOUT, timeout=60)
    actual = [s for s in (output / "native.log").read_text().splitlines() if s.startswith(prefix)]
    require(actual == expected and all(sha(p) == h for p, h in inputs.items()), "native regression mismatch")
    return dict(scenarios=len(actual), inputs=inputs, compiler=compiler, argv=argv,
                executable_sha256=sha(executable), log_sha256=sha(output / "native.log"))


def native(output, unit, *, build=SOURCE / "build/coverage/c++23-dev"):
    expected = [f"gate {n} {released} {derived} {first} ok"
                for n in range(17) for released in range(n + 1)
                for derived in range(2) for first in range(2)]
    result = run_fixture(output, unit, FIXTURE, "gate ", expected, build)
    entry = output / "wrappers"
    entry.mkdir()
    result["wrappers"] = run_fixture(entry, unit, ENTRY_FIXTURE, "wrapper ",
                                    [f"wrapper {named} {n} ok" for named in range(2) for n in range(3, -1, -1)], build)
    return result


def snapshot(directory, unit):
    checkout = gate_revision.checkout(SOURCE, json.loads((directory / "inventory.json").read_text()))
    sidecar = b"".join(line for line in SIDECAR.read_bytes().splitlines(keepends=True)
                       if not line.startswith(b"//@ bind "))
    require(hashlib.sha256(sidecar).hexdigest() ==
            "390c59b5ae7d2f94fab21b5acaa21863c5776bd83f819236b8afdf8c75c045b8", "different gate clauses")
    for tool in (CLANG, Path("/usr/local/lib64/libclang.so"), ANTT, CORE):
        require(sha(tool) == PINS[tool], "different checker")
    from check_observe import digest as library_digest
    require(library_digest({str(p.relative_to(LIB)): sha(p) for p in LIB.rglob("*")
                            if p.is_file() and (p.suffix == ".antt" or p.name == "antt-project.json")})
            == PINS[LIB], "different AnTT library")
    for item in unit["dependencies"]:
        require(sha(SOURCE / item["path"]) == item["sha256"], "changed source dependency " + item["path"])
    paths = [FIXTURE, ENTRY_FIXTURE, COPIES, Path(gate_copies.__file__), WRAPPERS, Path(gate_callers.__file__), PROOF, CAPACITY, ALGEBRA,
             SIDECAR, Path(__file__), directory / "inventory.json", directory / "contracts.json",
             directory / "summary.json", ANTT, CORE, HERE / "configured_getters.py", HERE / "gate_paths.py",
             HERE / "check_observe.py", HERE / "check_accounting.py", Path(gate_consume.__file__),
             gate_consume.PROBE, gate_consume.PROOF, Path(gate_transfer.__file__), TRANSFER_PROOF,
             Path(gate_install.__file__), Path(gate_revision.__file__), gate_optional.PROBE, Path(gate_optional.__file__), PENDING_VIEW, PENDING_PROOF,
             DRAIN_PROOF, RETURNED_VIEW, RETURNED_STATE, RETURNED, ENGAGEMENT, HARNESS]
    return dict(**checkout, implementation=implementation_identity()["fingerprint"],
                antt_library_sha256=PINS[LIB],
                files={str(p): sha(p) for p in paths})


def main(directory, output):
    from cpp_contracts.contracts import lint
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh source build directory")
    output.mkdir(parents=True)
    inventory = json.loads((directory / "inventory.json").read_text())
    profile, = inventory["profiles"]
    unit, = profile["translation_units"]
    before = snapshot(directory, unit)
    require(before["revision"] == inventory["source_revision"], "stale source revision")
    group, observation, getters = read_source(directory, profile, unit)
    contracts = lint(inventory)
    require(contracts == json.loads((directory / "contracts.json").read_text())
            and contracts["status"] == "passed", "stale configured binding or annotation")
    engagement = engagement_contract(contracts)
    guard = capacity_guard(contracts)
    gate_callers.validate(observation["entry_callers"], profile, contracts, guard)
    copies = observation["holder_copies"]
    require({k: v["id"] for k, v in copies.items()} == gate_copies.validate(profile, contracts, guard),
            "holder copies differ from configured inventory")
    ready = {c["target_id"]: c["annotation_source"] for c in contracts["contracts"] if c["status"] == "ready"}
    accounting = accounting_contract(observation["source_calls"])
    lowered = programs(group, getters)
    for name in ("is_closed", "try_enter", "leave"):
        read, = lowered[name]["inline_reads"]
        require(8 + sum(read["offsets"]) == 56 and read["terminal"] == observation["paths"]["engaged"][-1][1],
                "conversion does not read the observed engagement field")
    require(set(ready) == {entry["id"] for entry in lowered.values()}, "unexpected gate contract selection")
    (output / "projection.json").write_text(json.dumps(group, indent=2))
    scope, transfer, installation = read_caller(unit, group)
    installation["implementation"] = gate_install.implementation()
    (output / "install.json").write_text(json.dumps(installation, indent=2))
    (output / "transfer.json").write_text(json.dumps(transfer, indent=2))
    transfer_code = gate_transfer.programs(transfer, installation)
    identities = {item["target_id"] for item in contracts["contracts"]}
    selected = scope["guarded_cleanup"]
    require({selected["destructor_id"], selected["definition"]["id"]} <= identities,
            "fixture destructor and helper must resolve in the configured inventory")
    optional = gate_optional.capture(unit)
    (output / "optional.json").write_text(json.dumps(optional, indent=2))
    local = local_program(scope, optional, observation["paths"])
    require([a["role"] for a in local["assumptions"]] == ["construct-field", "destroy-field"],
            "unexpected automatic caller assumption")
    (output / "caller.json").write_text(json.dumps(scope, indent=2))
    consumer = gate_consume.capture(unit)
    (output / "consumer.json").write_text(json.dumps(consumer, indent=2))
    consumer_code = gate_consume.programs(consumer)
    direct = direct_programs(group, getters, transfer_code)
    closed = local_program(scope, optional, observation["paths"], closed=consumer_code)
    generate(output, lowered, local, consumer_code, transfer_code, direct, closed, observation["entry_callers"], copies)
    module = output / "src/Lib.antt"
    generated = sha(module)
    checks = check(output)
    trace = native(output, unit)
    require(snapshot(directory, unit) == before and sha(module) == generated, "inputs changed during checks")
    require(gate_install.implementation() == installation["implementation"], "changed out-of-line move inputs")
    report = dict(inspection=str(directory), profile=profile["id"], inputs=before, annotation_locations=ready,
                  projection_sha256=digest(group), programs=lowered, observed=observation,
                  caller=local, caller_sha256=digest(scope), optional_sha256=digest(optional),
                  engagement=dict(target=engagement["target_id"], contract=engagement["contract_fingerprint"],
                                  predicates=engagement["predicates"], source_acceptance=False,
                                  scope="Constructed owner, optional storage and placed promise in the logical store"),
                  accounting=dict(clauses=accounting["clauses"], guard=guard,
                                  component="Open entry needs space. Closed entry rejects at every count.",
                                  premises=local["assumptions"], source_acceptance=False),
                  direct_drain=dict(programs=direct, source_acceptance=False,
                                    cleanup=closed["destroy"], assumptions=closed["assumptions"],
                                    scope="Task-free successful close, one caller move and matching releases"),
                  installation=dict(projection_sha256=digest(installation), source_acceptance=False,
                                    assumptions=["valid temporary and destination storage",
                                                 "synthesized and inherited constructors follow the captured chain",
                                                 "implicit optional assignment selects empty destination placement",
                                                 "destruction of detached invalid temporaries has no other effect"]),
                  transfer=dict(projection_sha256=digest(transfer), programs=transfer_code,
                                assumptions=["successful optional installation",
                                             "nonthrowing monostate construction, move and valid storage",
                                             "no continuation or intervening mutation, one successful transfer"],
                                source_acceptance=False),
                  consumer=dict(projection_sha256=digest(consumer), programs=consumer_code,
                                assumptions=["one attached successful void result and no waiting task",
                                             "transfer and fulfillment establish the represented links and tag",
                                             "valid monostate and in-scope lifetimes, no interfering callback"],
                                source_acceptance=False),
                  module_sha256=generated, checked_component_roots=ROOTS, checks=checks, native=trace,
                  outcome="unproved", source_acceptance=False, mir="unexamined",
                  scope="Conditional component equations and finite native checks. No general caller or progress proof.")
    (output / "methods.json").write_text(json.dumps(report, indent=2))
    print(f"{len(lowered)} methods, {len(ROOTS)} component roots, {trace['scenarios']} native scenarios, "
          f"{trace['wrappers']['scenarios']} wrapper observations")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inspection", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    main(args.inspection.resolve(), args.output.resolve())
