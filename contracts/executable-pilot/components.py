#!/usr/bin/env python3
"""Fresh scheduling integration components; the executable pilot is unproved."""

import argparse
import json
from pathlib import Path
import sys

# Reuse the tracked actual-header preparation recipe instead of copying bodies,
# compilation flags or its adjacent source contract implementation.
sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "core-suite"))
import integration_probe

from cpp_contracts.executable.pilot import Target, assess_components
from cpp_contracts.verification import ProofTools


TARGET = "clang:fd065148960de07535386b2acb04c9b5fc3c700bbc7a88a45155c1abf4d5d8d5"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("command", choices=["prepare", "annotate", "assess"])
    parser.add_argument("--configured", type=Path, default=Path("/configured"))
    parser.add_argument("--configured-header", type=Path,
                        default=Path("/configured-source/include/seastar/core/scheduling.hh"))
    parser.add_argument("--environment", type=Path, default=Path("/environment"))
    parser.add_argument("--rattle", type=Path, default=Path("/rattle"))
    parser.add_argument("--antt", type=Path, default=Path("/tools/antt"))
    parser.add_argument("--antt-core", type=Path, default=Path("/tools/antt-core"))
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    if args.command == "prepare":
        integration_probe.prepare(args.configured, args.configured_header)
        return 0
    if args.command == "annotate":
        integration_probe.annotate(args.environment)
        return 0
    if args.output is None:
        parser.error("assess requires a fresh --output inside /source/build")
    tools = ProofTools(args.rattle / "rattle", args.antt, args.antt_core,
                       Path("/not-used-by-source-components"), timeout=120)
    result = assess_components(
        *integration_probe.inputs(args.environment), args.output, tools,
        targets=(Target("c++23-dev", TARGET, "integration-probe"),),
        **integration_probe.options())
    selected = result["targets"][0]
    print(json.dumps({"outcome": result["outcome"], "executable": result["executable"],
                      "target_id": selected["target_id"], "binding": selected["binding"]["fingerprint"],
                      "source_contract": selected["source_contract"],
                      "ast_model_relations": [{"context": r["context"], "status": r["status"],
                                                "project": r["project"]} for r in selected["ast_model_to_ir"]],
                      "pending_edges": result["pending_edges"]}, indent=2))
    return 2 if result["outcome"] == "tool-error" else 1


if __name__ == "__main__":
    raise SystemExit(main())
