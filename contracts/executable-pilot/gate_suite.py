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


def main(inspection, output, *, components_only=False):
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
        positive = output / "methods"
        stage("methods", lambda: methods.main(inspection, positive))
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
    args = parser.parse_args()
    main(args.inspection.resolve(), args.output.resolve(), components_only=args.components_only)
