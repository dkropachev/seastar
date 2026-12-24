"""Reject changed source projections and wrong programs at the intended theorem."""

import argparse
from copy import deepcopy
import json
from pathlib import Path

from cpp_contracts.ir.schema import IRError
from check_accounting import TARGETS, capacity_guard, engagement_contract
from gate_methods import ANTT, METHODS, SOURCE, direct_programs, generate, invoke, local_program, programs, require, sha, serialize
from configured_getters import observe
from gate_paths import inline_conversion
import gate_callers
import gate_copies
import gate_consume
import gate_transfer
import gate_install


# Each mutation changes one generated instruction, leaving all claims intact.
CASES = (
    ("get_count", "read_count", "(cell (literal 16))", "(cell (literal 56))"),
    ("is_closed", "read_closed", None, "(cell (literal 16))"),
    ("try_enter", "enter_open", "(branch (cell (literal 4))", "(branch (literal 0)"),
    ("leave", "leave_last", "(write (literal 64) (literal 1))", "(write (literal 64) (literal 0))"),
    ("close", "close_empty", "(write (literal 65) (literal 1))", "(write (literal 65) (literal 0))"),
)


LOCAL_CASES = (
    ("copy_step", "copy_count", "copy_live", "(add 18446744073709551616 (cell (literal 16)) (literal 1))",
     "(cell (literal 16))"),
    ("copy_alias", "assign_count", "copy_different", "(cell (literal 93))", "(cell (literal 92))"),
    ("stale_promise", "local_construct", "local_entry", "(write (literal 89) (literal 0))",
     "(write (literal 89) (literal 1))"),
    ("clear_occupied", "direct_close", "occupied_destination", "(assertion (equal (cell (literal 89)) (literal 0)))",
     "(write (literal 89) (literal 0))"),
    ("wrong_engagement", "stopped_engaged m", "getter_open", "m 89", "m 90"),
    ("closed_return", "cpp_enter", "wrapper_closed", "(require (literal 0))", "(require (literal 1))"),
    ("consumption", "consume_get", "take_linked", "(write (literal 70) (literal 2))",
     "(write (literal 70) (literal 3))"),
    ("link", "consume_get", "take_linked", "(write (literal 68) (literal 0))",
     "(write (literal 68) (literal 1))"),
    ("payload", "consume_future", "future_first", "(write (literal 73) (literal 0))",
     "(write (literal 73) (literal 1))"),
    ("promise", "consume_promise", "promise_first", "(write (literal 71) (literal 0))",
     "(write (literal 71) (literal 1))"),
    ("new_promise", "transfer_birth", "before_transfer", "(write (literal 81) (literal 1))",
     "(write (literal 81) (literal 0))"),
    ("rebase", "transfer_birth", "installed_promise", "(write (literal 68) (literal 2))",
     "(write (literal 68) (literal 5))"),
    ("temporary", "transfer_birth", "installed_promise", "(write (literal 87) (literal 0))",
     "(write (literal 87) (literal 1))"),
    ("attach", "transfer_attach", "before_transfer", "(write (literal 68) (literal 3))",
     "(write (literal 68) (literal 2))"),
    ("move", "transfer_move", "after_transfer", "(write (literal 68) (literal 1))",
     "(write (literal 68) (literal 3))"),
    ("fulfill", "transfer_signal", "after_transfer", "(write (literal 70) (literal 3))",
     "(write (literal 70) (literal 1))"),
    ("returned_handle", "direct_close", "direct_empty", "(finish 1 (cell (literal 67))",
     "(finish 1 (literal 1)"),
    ("stale_original", "transfer_signal", "returned_stale",
     "(assertion (equal (cell (literal 75)) (literal 1)))", "skip"),
    ("original_signal", "direct_leave", "returned_final", "(write (literal 76) (literal 3))",
     "(write (literal 76) (literal 1))"),
    ("last_signal", "direct_leave", "direct_final", "(write (literal 70) (literal 3))",
     "(write (literal 70) (literal 1))"),
    ("early_signal", "direct_close", "direct_busy", "(branch (negate (nonzero (cell (literal 16))))",
     "(branch (literal 1)"),
    ("moved_cleanup", "consume_detached", "direct_empty", "(write (literal 77) (literal 0))",
     "(write (literal 77) (literal 1))"),
    ("gate_cleanup", "closed_destroy", "direct_empty", "(write (literal 7) (literal 0))",
     "(write (literal 7) (literal 1))"),
    ("lost_owner", "direct_close", "direct_empty", "(write (literal 82) (literal 0))",
     "(write (literal 6) (literal 0))"),
    ("owner", "local_construct", "local_owner", "(input 0)", "(literal 0)"),
    ("initialization", "local_construct", "local_entry", "(write (literal 5) (literal 1))",
     "(write (literal 5) (literal 0))"),
    ("unguarded", "local_destroy", "busy_cleanup", "(require (negate (cell (literal 16))))",
     "(require (literal 1))"),
    ("unchecked_closed", "closed_destroy", "busy_cleanup", "(require (negate (cell (literal 16))))",
     "(require (literal 1))"),
    ("missing_storage", "local_construct", "local_entry", "(write (literal 90) (literal 1))",
     "(write (literal 90) (literal 0))"),
    ("open_lifetime", "local_destroy", "empty_end", "(write (literal 90) (literal 0))",
     "(write (literal 90) (literal 1))"),
    ("closed_lifetime", "closed_destroy", "direct_empty", "(write (literal 90) (literal 0))",
     "(write (literal 90) (literal 1))"),
    ("phase", "local_destroy", "empty_end", "(write (literal 4) (literal 4))",
     "(write (literal 4) (literal 3))"),
    ("accounting", "expected_count m result", "count_boundary",
     "read_value m + bit (truth result)", "(read_value m + bit (truth result)) % W"),
    ("allow_wrap", "capacity m", "capacity_limits", "ltb (read_value m) max_count", "ltb (read_value m) W"),
    ("reject_full_closed", "capacity m", "capacity_limits", "eqb (closed_value m) 1 || ", ""),
    ("destruction", "local_program", "local_return", "(write (literal 7) (literal 0))",
     "(write (literal 7) (literal 1))"),
)


def main(positive, output):
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh source build directory")
    output.mkdir(parents=True)
    group = json.loads((positive / "projection.json").read_text())
    baseline = json.loads((positive / "methods.json").read_text())
    contracts = json.loads((Path(baseline["inspection"]) / "contracts.json").read_text())
    require(capacity_guard(contracts) == baseline["accounting"]["guard"], "different typed guard")
    wrappers = baseline["observed"]["entry_callers"]
    profile, = json.loads((Path(baseline["inspection"]) / "inventory.json").read_text())["profiles"]
    callers = gate_callers.validate(wrappers, profile, contracts, capacity_guard(contracts))
    copies = gate_copies.validate(profile, contracts, capacity_guard(contracts))
    for key, identity in copies.items():
        for mismatch in ("owner", "receiver", "bound", "empty", "alias"):
            if mismatch == "alias" and key != "operator=":
                continue
            changed = deepcopy(contracts)
            caller, = [item for item in changed["contracts"] if item["target_id"] == identity]
            *owners, guard = caller["predicates"]["requires"]
            if mismatch == "owner":
                owners[-1]["arguments"][0]["name"] = "other"
                reason = "different holder premise"
            elif mismatch == "receiver":
                guard["right"]["left"]["value"]["self"]["value"]["base"]["name"] = "self"
                reason = "different holder gate"
            elif mismatch == "empty":
                empty = guard["left"] if key == "holder" else guard["left"]["right"]
                empty["name"] = "is_closed"
                reason = "different holder premise"
            elif mismatch == "alias":
                guard["left"]["left"]["op"] = "!="
                reason = "different same-gate guard"
            else:
                guard["right"]["op"] = "<="
                reason = "different holder bound"
            try:
                gate_copies.validate(profile, changed, capacity_guard(changed))
            except ValueError as error:
                require(reason in str(error), "wrong holder refusal")
            else:
                raise ValueError("accepted different " + mismatch + " for " + key)
    for key, identity in callers.items():
        for mismatch in ("owner", "capacity"):
            changed = deepcopy(contracts)
            caller, = [item for item in changed["contracts"] if item["target_id"] == identity]
            owner, guard = caller["predicates"]["requires"]
            if mismatch == "owner":
                owner["arguments"][0]["name"] = "other"
                reason = "missing caller owner obligation"
            else:
                guard["right"]["op"] = "<="
                reason = "caller does not pass"
            try:
                gate_callers.validate(wrappers, profile, changed, capacity_guard(changed))
            except ValueError as error:
                require(reason in str(error), "wrong caller refusal")
            else:
                raise ValueError("accepted different " + mismatch + " for " + key)
    for key in ("receiver", "predicate", "trust", "footprint"):
        changed = deepcopy(contracts)
        clauses = engagement_contract(changed)["predicates"]
        predicate = clauses["ensures"][0]["right"]
        if key == "receiver":
            predicate["arguments"][0]["name"] = "other"
        elif key == "predicate":
            predicate["name"] = "on_owner_shard"
        elif key == "trust":
            predicate["trust"] = "proved"
        else:
            clauses["modifies"][0]["op"] = "symbol"
        try:
            engagement_contract(changed)
        except ValueError as error:
            require("different engagement" in str(error), "wrong engagement refusal")
            print("Rejected altered engagement", key)
        else:
            raise ValueError("accepted altered engagement " + key)
    for key in ("width", "comparison", "getter", "maximum"):
        changed = deepcopy(contracts)
        guard = capacity_guard(changed)
        if key == "width":
            guard["right"]["left"]["value"]["type"]["bits"] = 32
        elif key == "comparison":
            guard["right"]["op"] = "<="
        elif key == "getter":
            guard["left"]["dependency"] = TARGETS["get_count"]
        else:
            guard["right"]["right"]["value"] += 1
        try:
            capacity_guard(changed)
        except ValueError:
            print("Rejected altered capacity", key)
        else:
            raise ValueError("accepted altered capacity " + key)
    scope = json.loads((positive / "caller.json").read_text())
    getters = {}
    observe(Path(baseline["inspection"]), inspect_paths=lambda cap, paths: getters.update(inline_conversion(cap, paths)))
    lowered = programs(group, getters)
    optional = json.loads((positive / "optional.json").read_text())
    paths = baseline["observed"]["paths"]
    consumer = json.loads((positive / "consumer.json").read_text())
    transfer = json.loads((positive / "transfer.json").read_text())
    installation = json.loads((positive / "install.json").read_text())
    code = gate_transfer.programs(transfer, installation)
    cleanup = gate_consume.programs(consumer)
    generate(output, lowered, local_program(scope, optional, paths), cleanup, code,
             direct_programs(group, getters, code), local_program(scope, optional, paths, closed=cleanup),
             baseline["observed"]["entry_callers"], baseline["observed"]["holder_copies"])
    source = output / "src/Lib.antt"
    require(sha(source) == baseline["module_sha256"] == sha(positive / "src/Lib.antt"),
            "missing positive program match")
    original = source.read_text()

    def elaborate(name):
        directory = output / name
        directory.mkdir()
        return invoke([ANTT, "check", "src"], output, directory / "antt.log", timeout=120,
                      environment={"ANTT_CACHE_DIR": str(directory / "cache")})

    require(elaborate("baseline")["status"] == "checked", "baseline failed")

    def reject(name, prefix, target, old, new):
        line, = [line for line in original.splitlines() if line.startswith(f"{prefix} = ")]
        require(line.count(old) == 1, "stale instruction mutation for " + name)
        source.write_text(original.replace(line, line.replace(old, new)))
        run = elaborate(name)
        log = (output / name / "antt.log").read_text()
        require(run["exit_code"] == 1 and f"TypeMismatch: in `{target}`:" in log,
                "wrong theorem outcome for " + name)
        (output / name / "Lib.antt").write_text(source.read_text())
        print("Rejected altered program for", name, "at", target)

    for name, target, old, new in CASES:
        changed = deepcopy(group)
        changed["methods"][METHODS[name]]["body"]["children"].pop()
        try:
            programs(changed, getters)
        except IRError as exc:
            require("unreviewed member projection" in str(exc), "wrong projection failure")
        else:
            raise ValueError("accepted changed projection for " + name)
        if name == "is_closed":
            old = serialize(lowered[name]["program"][2])
        reject(name, "cpp_" + name, target, old, new)
    for name, prefix, target, old, new in LOCAL_CASES:
        reject(name, prefix, target, old, new)
    for name in ("initial", "reset", "destroy"):
        corrupted = deepcopy(optional)
        corrupted["literals"][name]["value"] = 1
        try:
            local_program(scope, corrupted, paths, closed=cleanup if name == "destroy" else None)
        except ValueError as error:
            require("different optional lifetime definitions" in str(error), "wrong optional refusal")
        else:
            raise ValueError("accepted different optional lifetime " + name)
    changed = deepcopy(scope)
    changed["cleanup"]["children"].pop()
    try:
        local_program(changed, optional, paths)
    except IRError as exc:
        require("unreviewed automatic scope" in str(exc), "wrong caller projection failure")
    else:
        raise ValueError("accepted changed destructor")
    getter, = getters.values()
    getter.selection["bodies"][-1][1]["nodes"][-1]["kind"] = "CallExpr"
    try:
        programs(group, getters)
    except IRError as exc:
        require("unreviewed borrowed call body" in str(exc), "wrong conversion body failure")
    else:
        raise ValueError("accepted changed optional helper")
    cleanup = deepcopy(consumer)
    cleanup["methods"]["failed"]["body"]["children"].pop()
    try:
        gate_consume.programs(cleanup)
    except ValueError as exc:
        require("different future consumption projection" in str(exc), "wrong failure guard refusal")
    else:
        raise ValueError("accepted altered failure check")
    consumer["methods"]["detach_base"]["body"]["children"].pop()
    try:
        gate_consume.programs(consumer)
    except ValueError as exc:
        require("different future consumption projection" in str(exc), "wrong consumer refusal")
    else:
        raise ValueError("accepted changed promise detachment")
    transfer["nodes"]["update"]["children"].pop()
    try:
        gate_transfer.programs(transfer, installation)
    except ValueError as exc:
        require("different promise transfer projection" in str(exc), "wrong transfer refusal")
    else:
        raise ValueError("accepted changed future move")
    installation["implementation"]["body"]["children"].pop()
    try:
        gate_install.program(installation, None, None)
    except ValueError as exc:
        require("different optional installation projection" in str(exc), "wrong move implementation refusal")
    else:
        raise ValueError("accepted changed out-of-line promise move")
    source.write_text(original)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("positive", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    main(args.positive.resolve(), args.output.resolve())
