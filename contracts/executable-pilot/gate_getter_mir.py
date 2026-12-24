"""Check the configured count getter against independently emitted Rattle MIR."""

import argparse
import json
from pathlib import Path

from cpp_contracts.contracts import lint
from cpp_contracts.lifetime import getter_mir
from cpp_contracts.verification.check import ProofTools, implementation_identity
from check_observe import ANTT, CORE, RATTLE, TARGETS, visit
from gate_methods import (FIXTURE, IRClang, METHODS, PROJECTION, SOURCE, SourceContext,
                          automatic, digest, gate_optional, local_program, read_source, require, sha, snapshot)

LOCK = Path("/environment/environment/toolchain.lock.json")


def from_caller(unit, optional, paths):
    """Translate the definition reached by the fixture's sole explicit member call."""
    clang = IRClang()
    context = SourceContext("/source", ("include", "contracts"))
    with clang.parse(FIXTURE, unit["arguments"]) as tu:
        require(not tu.diagnostics(), "configured caller failed to parse cleanly")
        caller, = [node for node in clang.children(clang.getTranslationUnitCursor(tu.handle))
                   if clang.string(clang.getCursorUSR(node)) == "c:gate-lifecycle.cc@F@fresh_count#"]
        scope = automatic.capture_automatic_getter(clang, tu, context, caller, guarded_cleanup=True)
        local_program(scope, optional, paths)
        call, = [node for node in visit(clang, caller) if clang.kind(node) == "CallExpr"
                 and clang.string(clang.getCursorUSR(clang.getCursorReferenced(node))) == METHODS["get_count"]]
        return getter_mir.capture_read(clang, tu, context,
                                       clang.getCursorDefinition(clang.getCursorReferenced(call)))


def inputs(directory, tools):
    inventory = json.loads((directory / "inventory.json").read_text())
    profile, = inventory["profiles"]
    unit, = profile["translation_units"]
    receipt = snapshot(directory, unit)
    require(receipt["revision"] == inventory["source_revision"], "stale configured revision")
    group, observed, _ = read_source(directory, profile, unit)
    contracts = lint(inventory)
    require(contracts["status"] == "passed" and
            contracts == json.loads((directory / "contracts.json").read_text()), "stale sidecar")
    contract, = [c for c in contracts["contracts"] if c["target_id"] == TARGETS["get_count"]]
    optional = gate_optional.capture(unit)
    read = from_caller(unit, optional, observed["paths"])
    require(contract["status"] == "ready" and read["id"] == contract["target_id"]
            and read["address"] == 8 + observed["paths"]["count_offset"], "different getter")
    identity = tools.identity(json.loads(LOCK.read_text()))
    require(identity["binaries"]["rattle"]["sha256"] ==
            "f33002fbf311d44a0c1d4df229dbcbed5bdb06e401a992fb12f615fdc35747e0",
            "different Rattle compiler")
    receipt.update(toolchain=digest(identity), lock=sha(LOCK), driver=sha(__file__),
                   verification=implementation_identity()["fingerprint"], profile=profile["id"],
                   optional=digest(optional), projection=digest(group), observation=digest(observed), getter=digest(read),
                   contract=contract["contract_fingerprint"], location=contract["annotation_source"])
    return receipt, group, read


def main(directory, output):
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh build directory")
    output.mkdir(parents=True)
    tools = ProofTools(RATTLE / "rattle", ANTT, CORE, Path("/usr/local/bin/bazel"))
    receipt, group, read = inputs(directory, tools)
    project = output / "project"
    manifest = getter_mir.generate(group, read, reviewed_digest=PROJECTION, directory=project,
                                   rattle_root=tools.rattle_root, antt_root=tools.antt_root)
    result = tools.check(project, manifest=manifest)
    require(inputs(directory, tools)[0] == receipt, "configured proof inputs changed during checking")
    report = dict(inputs=receipt, target=read["id"], component=result, fingerprint=manifest.input_fingerprint,
                  source_acceptance=False, outcome="unproved",
                  scope="Logical getter store and generated MIR only. Live initialized receiver on owner shard assumed.")
    (output / "getter.json").write_text(json.dumps(report, indent=2))
    require(result["outcome"] == "proved", "getter component failed, see project logs")
    print("Checked count getter, frame and generated Rattle MIR. General source verdict remains unproved.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inspection", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    main(args.inspection.resolve(), args.output.resolve())
