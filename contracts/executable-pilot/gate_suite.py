"""Run fresh Dev gate checks and join only the components from this invocation."""

import argparse
import json
from pathlib import Path

from cpp_contracts.verification.check import snapshot as project_snapshot
import gate_entry_mir
import gate_getter_mir
import gate_methods as methods
import gate_methods_negative as negative
from gate_methods import SOURCE, digest, require, sha

GROUPS = {"getter": ("get_count",), "entry": ("is_closed", "try_enter"), "drain": ("close", "leave")}
PROFILES = ("gnu++23-dev", "gnu++23-debug", "gnu++23-release",
            "gnu++26-dev", "gnu++26-debug", "gnu++26-release")


def read(path):
    return json.loads(path.read_text())


def bind_methods(kind, report, data, baseline, contracts):
    """Compare the active canonical identities, locations, clauses and programs."""
    inputs = report["inputs"]
    require(report["source_acceptance"] is False and report["outcome"] == "unproved",
            "component promoted to source verdict")
    require(all(inputs[key] == value for key, value in baseline["inputs"].items())
            and inputs["profile"] == baseline["profile"], "different gate checkout or verifier")
    require(digest(data) == report["fingerprint"] and
            digest(data["projection"]) == baseline["projection_sha256"], "different member projection")
    if kind == "getter":
        require(inputs["projection"] == baseline["projection_sha256"]
                and inputs["observation"] == digest(baseline["observed"])
                and inputs["optional"] == baseline["optional_sha256"]
                and inputs["getter"] == digest(data["read"]) and data["read"]["id"] == report["target"],
                "different direct getter observation")
    else:
        require(data["observation"] == baseline["observed"] and data["inputs"] == inputs and
                report["selected"] == data["selected"] and set(report["selected"]) == set(GROUPS[kind]),
                "different configured observation")
    if kind == "entry":
        require(data["guard"] == baseline["accounting"]["guard"]
                and data["clauses"] == baseline["accounting"]["clauses"], "different entry precondition")
    if kind == "drain":
        for key in ("installation", "transfer"):
            require(digest(data[key]) == baseline[key]["projection_sha256"], "different " + key)
    bound = {}
    for name in GROUPS[kind]:
        direct = baseline["direct_drain"] if kind == "drain" else baseline
        method = direct["programs"][name]
        identity = method["id"]
        require(identity == baseline["programs"][name]["id"], "different direct method identity")
        binding = inputs if kind == "getter" else report["selected"][name]
        if kind == "getter":
            require(report["target"] == identity and method["program"] ==
                    ["finish", 1, ["cell", ["literal", data["read"]["address"]]], ["literal", 0]],
                    "different count getter cell")
        else:
            require(binding["method"] == method, "different method program")
        contract = contracts[identity]
        require(contract["status"] == "ready" and binding["contract"] == contract["contract_fingerprint"]
                and binding["location"] == contract["annotation_source"] == baseline["annotation_locations"][identity],
                "different contract or annotation location")
        bound[name] = dict(id=identity, location=binding["location"], contract=binding["contract"],
                           program_sha256=digest(method["program"]), group=kind)
    return bound


def checked_files(component, project):
    checks = component["checks"]
    require(component["outcome"] == "proved" and
            {"source_contract", "source_contract_kernel", "ir_to_rattle_mir", "backend_action_graph"} <= checks.keys()
            and all(c["status"] == "checked" and c["exit_code"] == 0 for c in checks.values()),
            "incomplete proof checks")
    require(project_snapshot(project) == component["generated_inputs"], "generated project changed")
    for check in checks.values():
        for key in ("log", "stderr_log"):
            if key in check:
                path = Path(check[key])
                require(path.resolve().is_relative_to(project) and sha(path) == check[key + "_sha256"],
                        "proof log changed")
    retained = checks["ir_to_rattle_mir"]["retained_artifacts"]
    expected = {"checked-artifacts/checked" + suffix for suffix in ("", ".verdict", ".theorem")}
    require(set(retained) == expected and retained["checked-artifacts/checked"] == retained["checked-artifacts/checked.verdict"]
            and all((project / name).is_file() and not (project / name).is_symlink()
                    and sha(project / name) == value for name, value in retained.items()), "changed MIR artifact")
    return retained


def check_logs(directory, report, roots):
    require(len(report["checks"]) == 2, "missing lifetime checks")
    for name, check in zip(("antt.log", "kernel.log"), report["checks"], strict=True):
        log = directory / name
        require(check["status"] == "checked" and check["exit_code"] == 0 and check["log"] == str(log)
                and sha(log) == check["log_sha256"], "changed lifetime check")
    for name, check in report["negatives"].items():
        require(check["theorem"] in roots and sha(directory / name / "antt.log") == check["log_sha256"]
                and sha(directory / name / "src/Lib.antt") == check["module_sha256"], "changed negative check")


def bind_stage(directory, lifetime, baseline, record, module, label, obligation):
    report = record(directory / (label + ".json"))
    require(report["outcome"] == report[obligation] == "unproved" and report["source_acceptance"] is False
            and report["mir"] == "unexamined", f"promoted {label} verdict")
    binding = module.evidence(directory, lifetime)
    require(binding == report["binding"] and binding["revision"] == baseline["inputs"]["revision"]
            and binding["methods"] == {n: baseline["programs"][n]["id"] for n in ("close", "leave")}
            and sha(directory / "src/Lib.antt") == report["module_sha256"], f"different {label} evidence")
    require(report["roots"] == list(module.ROOTS) and
            {name: item["theorem"] for name, item in report["negatives"].items()}
            == {name: theorem for name, *_, theorem in module.NEGATIVES}, f"missing {label} checks")
    check_logs(directory, report, module.ROOTS)
    return dict(binding=binding, roots=len(module.ROOTS), negatives=len(module.NEGATIVES),
                source_acceptance=False, mir="unexamined", outcome="unproved", **{obligation: "unproved"})


def bind_lifetime(directory, report, *, roots, negatives, emitted, contract, revision):
    """Keep a checked logical read separate from any source or MIR verdict."""
    target = contract["target_id"]
    entry = report["obligations"]
    fingerprint = report["contract"]
    if isinstance(fingerprint, dict):
        require(fingerprint == contract, "different lifetime contract")
        fingerprint = fingerprint["contract_fingerprint"]
    require(report["outcome"] == "unproved" and report["source_acceptance"] is False
            and report["mir"] == "unexamined" and entry["source_acceptance"] is False
            and entry["language_entry_status"] == "unresolved" and entry["unresolved_obligations"],
            "promoted lifetime verdict")
    require(entry["function_id"] == target == report["projection"]["target"]
            and contract["status"] == "ready" and fingerprint == contract["contract_fingerprint"]
            and report["roots"] == list(roots) and set(report["negatives"]) == negatives,
            "different lifetime method or incomplete checks")
    require(sha(directory / "src/Lib.antt") == report["module_sha256"]
            and sha(directory / emitted) == report["rattle_sha256"], "changed lifetime translation")
    check_logs(directory, report, roots)
    if "revision" in report:
        current = report["revision"]
        inputs = {**report["inputs"], **report["receipts"]}
    else:
        current = report["inputs"]["checkout"]["revision"]
        inputs = report["inputs"]["files"]
    require(current == revision and all(sha(path) == value for path, value in inputs.items()),
            "different lifetime inputs")
    return dict(target=target, contract=fingerprint, roots=len(roots), negatives=len(negatives),
                unresolved=sorted({item["kind"] for item in entry["unresolved_obligations"]}),
                source_acceptance=False, mir="unexamined")


def lifetime_results(directory, baseline, contracts, record):
    import gate_borrowed
    import gate_conversion
    import gate_increment
    import gate_release
    getters = directory / "getters"
    selected = (
        ("get_count", getters / "borrowed", "borrowed.json", gate_borrowed.ROOTS,
         {"owner", "wrong_field", "initialized"}, "getter.rt"),
        ("is_closed", getters, "conversion.json", gate_conversion.ROOTS,
         {"value", "base", "storage"}, "conversion.rt"),
        ("try_enter", directory, "increment.json", gate_increment.ROOTS + gate_release.ROOTS,
         {"lost_step", "dead_base", "wrong_count", "wrong_tag"} |
         {case[0] for case in gate_release.NEGATIVES}, "increment.rt"),
    )
    result = {}
    for name, path, filename, roots, negatives, emitted in selected:
        report = record(path / filename)
        if name == "get_count":
            require(report["inputs"]["checkout"] == baseline["inputs"], "different lifetime checkout")
        target = baseline["programs"][name]["id"]
        result[name] = bind_lifetime(path, report, roots=roots, negatives=negatives, emitted=emitted,
                                     contract=contracts[target], revision=baseline["inputs"]["revision"])
        if name == "try_enter":
            # One kernel run, two distinct scopes. A prefix does not close leave().
            result[name].update(roots=len(gate_increment.ROOTS), negatives=len(negatives) - len(gate_release.NEGATIVES),
                                release_prefix=gate_release.receipt(report, baseline, contracts))
    return result


def main(inspection, output, *, components_only=False, lifetime_context=None):
    require(output.is_relative_to(SOURCE / "build"), "expected a fresh source build directory")
    output.mkdir(parents=True)
    report = dict(status="running", outcome="unproved", source_acceptance=False, mir="unexamined",
                  examined=PROFILES[0], unexamined=list(PROFILES[1:]), completed=[], methods={}, proofs={},
                  scope="Conditional logical programs and finite native traces. No source or process verdict.")
    receipts = {}
    report["runner_sha256"] = sha(__file__)

    def save():
        temporary = output / "suite.tmp"
        temporary.write_text(json.dumps(report, indent=2) + "\n")
        temporary.replace(output / "suite.json")

    def record(path):
        receipts[path.relative_to(output).as_posix()] = sha(path)
        return read(path)

    def stage(name, action):
        report["stage"] = name
        save()
        action()
        report["completed"].append(name)
        save()

    try:
        if lifetime_context is None:
            positive = output / "methods"
            stage("methods", lambda: methods.main(inspection, positive))
        else:
            import gate_increment
            lifetime = output / "lifetime"
            positive = lifetime / "getters/methods"
            stage("lifetime", lambda: gate_increment.main(inspection, lifetime_context, lifetime))
        baseline = record(positive / "methods.json")
        require(baseline["outcome"] == "unproved" and baseline["source_acceptance"] is False
                and baseline["profile"] == PROFILES[0] and baseline["checked_component_roots"] == list(methods.ROOTS),
                "incomplete component selection")
        contracts = {item["target_id"]: item for item in read(inspection / "contracts.json")["contracts"]}
        report.update(revision=baseline["inputs"]["revision"], components=len(methods.ROOTS),
                      capacity_precondition=baseline["accounting"]["clauses"][1],
                      native_scenarios=baseline["native"]["scenarios"],
                      wrapper_observations=baseline["native"]["wrappers"]["scenarios"],
                      pending=sum(c["status"] == "pending" for c in contracts.values()))
        if lifetime_context is not None:
            import gate_fulfillment
            import gate_schedule
            import gate_close
            import gate_owner
            import gate_storage
            import gate_order
            report["lifetime"] = lifetime_results(lifetime, baseline, contracts, record)
            extensions = (("fulfillment", gate_fulfillment, "task_path"), ("schedule", gate_schedule, "progress"),
                          ("close", gate_close, "placement"), ("owner", gate_owner, "exclusivity"),
                          ("storage", gate_storage, "correspondence"), ("order", gate_order, "general_lifetime"))
            for name, module, obligation in extensions:
                stage(name, lambda m=module, d=output / name: m.main(inspection, lifetime, d))
                report[name] = bind_stage(output / name, lifetime, baseline, record, module, name, obligation)
        stage("mutations", lambda: negative.main(positive, output / "negative"))
        report["program_mutations"] = len(negative.CASES) + len(negative.LOCAL_CASES)
        if not components_only:
            stage("getter", lambda: gate_getter_mir.main(inspection, output / "getter"))
            stage("entry", lambda: gate_entry_mir.main(inspection, output / "entry"))
            stage("drain", lambda: gate_entry_mir.main(inspection, output / "drain", release=True))
        report["stage"] = "join"
        save()
        if not components_only:
            toolchains = set()
            for kind in GROUPS:
                project = output / kind / "project"
                result = record(output / kind / (kind + ".json"))
                data = read(project / "specification/inputs" / (kind + ".json"))
                toolchains.add(tuple(result["inputs"][key] for key in ("toolchain", "lock", "verification")))
                report["methods"].update(bind_methods(kind, result, data, baseline, contracts))
                report["proofs"][kind] = checked_files(result["component"], project)
            require(len(toolchains) == 1 and set(report["methods"]) == set(methods.METHODS),
                    "different proof environments or missing method")
            report["mir"] = "components_checked"
        if lifetime_context is not None:
            require(lifetime_results(lifetime, baseline, contracts, read) == report["lifetime"],
                    "lifetime results changed during suite")
            for name, module, obligation in extensions:
                require(bind_stage(output / name, lifetime, baseline, read, module, name, obligation) == report[name],
                        f"{name} results changed during suite")
        profile, = read(inspection / "inventory.json")["profiles"]
        unit, = profile["translation_units"]
        require(methods.snapshot(inspection, unit) == baseline["inputs"] and
                sha(__file__) == report["runner_sha256"], "source changed during suite")
        native = baseline["native"]
        wrappers = native["wrappers"]
        require(all(sha(path) == value for path, value in wrappers["inputs"].items())
                and sha(positive / "wrappers/gate-entry") == wrappers["executable_sha256"]
                and sha(positive / "wrappers/native.log") == wrappers["log_sha256"], "changed wrapper evidence")
        require(digest(read(positive / "optional.json")) == baseline["optional_sha256"]
                and digest(read(positive / "caller.json")) == baseline["caller_sha256"],
                "changed lifetime inputs")
        require(sha(positive / "src/Lib.antt") == baseline["module_sha256"]
                and all(sha(path) == value for path, value in native["inputs"].items())
                and sha(positive / "gate-lifecycle") == native["executable_sha256"]
                and sha(positive / "native.log") == native["log_sha256"]
                and all(sha(output / path) == value for path, value in receipts.items()), "changed suite evidence")
        report.update(receipts=receipts, status="components_checked", stage="finished")
    except Exception as error:
        report.update(status="failed", error=str(error))
        raise
    finally:
        save()
    print("Gate components checked. General source and executable assurance remain unproved.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("inspection", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--components-only", action="store_true", help="omit the three MIR projects")
    parser.add_argument("--lifetime-context", type=Path, help="check both getters, entry, close branches, release, fulfillment, scheduling, ownership, optimized storage and state binding")
    args = parser.parse_args()
    main(args.inspection.resolve(), args.output.resolve(), components_only=args.components_only,
         lifetime_context=args.lifetime_context.resolve() if args.lifetime_context else None)
