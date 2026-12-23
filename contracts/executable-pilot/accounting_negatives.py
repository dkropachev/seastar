"""Mutation checks for the source joins, owner, lifetime, footprint and caller."""
import json
from types import SimpleNamespace
from unittest.mock import patch

from cpp_contracts.ir.schema import IRError
from check_accounting import (OUT, SIDECAR, TARGETS, contract, dependencies, inspect_frontend,
                              prepare, project, proof, require)
from gate_paths import check_paths, check_update
from observe_negatives import CASES, reject


ADDITIONAL = [
    ("wrong-shard", "open_call", "on_owner_shard g s = g.owner ≡ s", "on_owner_shard g s = g.owner ≡ suc s"),
    ("alias", "open_call", "g.aliases ≡ 0) × (g.count", "g.aliases ≡ 1) × (g.count"),
    ("ended", "open_call", "on_owner_shard g s × (g.live ≡ 1)", "on_owner_shard g s × (g.live ≡ 0)"),
    ("footprint", "open_call", "writes _ = [ count_offset ]", "writes _ = [ 48 ]"),
    ("wrong-object", "open_call", "g.allocation ≡ a", "g.allocation ≡ suc a"),
    ("caller-old", "caller_rollover", "h r maximum 0\nunfolding", "h r 0 0\nunfolding"),
    ("caller-new", "caller_rollover", "h r maximum 0\nunfolding", "h r maximum 1\nunfolding"),
]


def refused(name, check):
    try:
        check()
    except (ValueError, IRError):
        print(f"Rejected {name}")
        return
    raise ValueError(f"accepted mutation {name}")


def main():
    source, paths, caller, sidecar, fragment = prepare()
    ir = (OUT / "caller.ll").read_text()
    for name, old, new in [
        ("receiver", "dereferenceable(56) %3) #18\n  br label %6\n", "dereferenceable(56) %4) #18\n  br label %6\n"),
        ("owner-read", "icmp eq i32 %22, %23", "icmp ne i32 %22, %23"),
        ("loop-bound", "icmp ne i64 %7, -1", "icmp ne i64 %7, -2"),
    ]:
        require(ir.count(old) == 1, f"stale mutation {name}")
        refused(name, lambda: inspect_frontend(ir.replace(old, new)))

    records, bodies = json.loads((OUT / "paths.json").read_text())
    cap = SimpleNamespace(records=records, bodies=bodies, buffers={})
    for record in records.values():
        piece = record["declaration"]["source_slice"]
        with open(piece["buffer"], "rb") as f:
            cap.buffers[piece["buffer"]] = f.read()
    check_paths(cap)
    for name, method, index, key, value in [
        ("increment", "try_enter", 13, "operator_kind", 4),
        ("redirected-getter", "get_count", -1, "kind", "DeclRefExpr"),
        ("engagement", "_M_is_engaged", 3, "referenced", {"usr": "other"}),
    ]:
        node = bodies[TARGETS[method]][1]["nodes"][index]
        with patch.dict(node, {key: value}):
            refused(name, lambda: check_update(cap) if name == "increment" else check_paths(cap))

    altered = OUT / "stale.hpp"
    altered.write_text(SIDECAR.read_text().replace("result ? 1 : 0", "result ? 0 : 1"))
    with patch("check_accounting.SIDECAR", altered):
        refused("stale contract", lambda: contract(source))
    dep = OUT / "changed.d"
    dep.write_text((OUT / "object.d").read_text().replace("/source/include/seastar/core/gate.hh", str(altered)))
    refused("dependency", lambda: dependencies(dep))
    project()
    reject(proof(fragment), CASES + ADDITIONAL)


if __name__ == "__main__":
    main()
