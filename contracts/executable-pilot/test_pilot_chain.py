"""Fail-closed unit tests for Seastar's 4-stage executable gate pilot chain."""

import copy
import json
from pathlib import Path
import struct
import tempfile
import unittest

from cpp_contracts.executable.codegen.actions import input_snapshot, sha256
from cpp_contracts.executable.codegen.bridge import connect_preservation_to_codegen
from cpp_contracts.executable.codegen.check import implementation_identity as codegen_impl
from cpp_contracts.executable.composition import (
    BoundaryClassification,
    CallSignature,
    DefinedSymbol,
    ExternalModelSpec,
    I32_TYPE,
    ImportedSymbol,
    LINUX_X86_64_SYSV_ABI,
    LINUX_X86_64_SYSV_NO_RED_ZONE_ABI,
    LinkedComponent,
    PTR_TYPE,
    RuntimeIdentity,
    TrustedExternalDeclaration,
    U64_TYPE,
    assess_abi_linking_boundaries,
)
from cpp_contracts.inventory.extract import digest
from cpp_contracts.preservation.check import (
    AST_FINGERPRINT_FORMAT,
    implementation_identity as preservation_impl,
    preservation_summary,
)
from cpp_contracts.preservation.state import SEMANTICS as PRES_STATE_SEMANTICS
from cpp_contracts.verification.backend import BackendConfig, backend_identity
from cpp_contracts.verification.check import snapshot as verification_snapshot

import pilot_chain as pilot


SOURCE = Path(__file__).resolve().parents[2]
REV_CLEAN = "30ef983680b5a2181f61030b61d01a4b881201b2"
REV_OTHER = "ae7e346cdbf94d3419bd960a61cb07619673160f"


def _elf64_bytes(marker=b"\xb8\x00\x00\x00\x00\xc3"):
    """Construct a valid static PIE ELF64/x86-64 binary with non-executable stack."""
    phdrs = [
        (1, 5, 0, 0, 0, 512, 512, 4096),  # PT_LOAD (RX)
        (0x6474E551, 6, 0, 0, 0, 0, 0, 16),  # PT_GNU_STACK (RW)
    ]
    data = bytearray(512)
    data[:16] = b"\x7fELF\x02\x01\x01" + bytes(9)
    struct.pack_into("<HHIQQQIHHHHHH", data, 16, 3, 62, 1, 256, 64, 0, 0, 64, 56, len(phdrs), 0, 0, 0)
    for idx, phdr in enumerate(phdrs):
        struct.pack_into("<IIQQQQQQ", data, 64 + idx * 56, *phdr)
    data[256:256 + len(marker)] = marker
    return bytes(data)


def _conditional_boundaries():
    return {
        "unwinding": BoundaryClassification(
            category="unwinding",
            status="conditional",
            treatment="noexcept gate pilot avoids C++ exception throwing",
            assumptions=("gate pilot methods are noexcept and never unwind",),
        ),
        "allocation": BoundaryClassification(
            category="allocation",
            status="conditional",
            treatment="bounded by pinned runtime allocator model",
            assumptions=("pinned runtime allocator preserves object layout and reports refusal",),
        ),
        "assembly": BoundaryClassification(
            category="assembly",
            status="conditional",
            treatment="no user inline assembly; only compiler-emitted x86-64 instructions",
            assumptions=("backend emits only modeled x86-64 instructions",),
        ),
        "system_interfaces": BoundaryClassification(
            category="system_interfaces",
            status="conditional",
            treatment="bounded by pinned Linux x86-64 syscall and loader model",
            assumptions=("Linux x86-64 kernel and loader satisfy x86-model conditions",),
        ),
    }


def _build_four_stage_inputs(
    root,
    method_name="try_enter",
    *,
    profile_id="c++23-dev",
    source_outcome="proved",
    source_revision=REV_CLEAN,
    source_dirty=False,
    source_fp="1" * 64,
    dep_fp="2" * 64,
    ir_fp="3" * 64,
    contract_fp="4" * 64,
    profile_fp="5" * 64,
    presets=("dev", "o3"),
    abi=LINUX_X86_64_SYSV_ABI,
    runtime_version="2.39",
    elf_bytes=None,
    link_object_bytes=b"gate-object-v1",
):
    root.mkdir(parents=True, exist_ok=True)
    anchor = pilot.GATE_READY_METHODS[method_name]
    toolchain = {"clang_version": "21.1.8", "rattle_revision": "3237c1496bb7566637d2bacf51c67d8c984d4e56"}
    profile_defs = {profile_id: ["-std=c++23", "-O2"]}
    location = {"file": anchor.file, "line": anchor.line}

    tools_dir = root / "tools"
    tools_dir.mkdir(exist_ok=True)
    antt_bin = tools_dir / "antt"
    core_bin = tools_dir / "antt-core"
    rattle_bin = tools_dir / "rattle"
    for path, content in ((antt_bin, b"antt-v1"), (core_bin, b"core-v1"), (rattle_bin, b"rattle-v1")):
        if not path.exists():
            path.write_bytes(content)

    antt_lib = {"lib/Lib.antt": "a" * 64}
    source_tools = {
        "repository_revision": "3237c1496bb7566637d2bacf51c67d8c984d4e56",
        "antt_library": copy.deepcopy(antt_lib),
        "binaries": {
            "antt": {"file": str(antt_bin.resolve()), "sha256": sha256(antt_bin)},
            "antt-core": {"file": str(core_bin.resolve()), "sha256": sha256(core_bin)},
        },
    }
    pres_tools = {
        "revision": source_tools["repository_revision"],
        "library": copy.deepcopy(antt_lib),
        "binaries": {
            "antt": copy.deepcopy(source_tools["binaries"]["antt"]),
            "antt_core": copy.deepcopy(source_tools["binaries"]["antt-core"]),
        },
    }

    elf_path = root / "bin/gate-pilot.elf"
    elf_path.parent.mkdir(parents=True, exist_ok=True)
    elf_path.write_bytes(_elf64_bytes() if elf_bytes is None else elf_bytes)

    extractor = {"component": "cpp_contracts.ir", "fingerprint": ir_fp}
    contract_obj = {
        "profile_id": profile_id,
        "target_id": anchor.canonical_id,
        "status": "ready",
        "contract_fingerprint": contract_fp,
        "location": dict(location),
    }
    type_contracts = [{"name": "seastar::gate", "invariant": "self._count >= 0"}]
    ext_assumptions = ["on_owner_shard(self)"]

    source_evidence = pilot.build_gate_source_evidence(
        method_name,
        source_revision=source_revision,
        source_dirty=source_dirty,
        source_fingerprint=source_fp,
        dependency_fingerprint=dep_fp,
        contract_fingerprint=contract_fp,
        ir_fingerprint=ir_fp,
        profile_id=profile_id,
        profile_input_fingerprint=profile_fp,
        toolchain=toolchain,
        source_outcome=source_outcome,
        contract=contract_obj,
        type_contracts=type_contracts,
        profile_definitions=profile_defs,
        extractor=extractor,
        tools=source_tools,
        trusted_components=["Clang/extraction", "AnTT elaborator and both kernels"],
        external_assumptions=ext_assumptions,
        unexamined_profiles=["c++26-release"],
    )

    ver_binding_core = {
        "source_revision": source_revision,
        "source_dirty": source_dirty,
        "target_id": anchor.canonical_id,
        "source_fingerprint": source_fp,
        "dependency_fingerprint": dep_fp,
        "ir_fingerprint": ir_fp,
        "contract_fingerprint": contract_fp,
        "contract": copy.deepcopy(contract_obj),
        "type_contracts": copy.deepcopy(type_contracts),
        "profile_id": profile_id,
        "profile_input_fingerprint": profile_fp,
        "profile_definitions": copy.deepcopy(profile_defs),
        "toolchain": copy.deepcopy(toolchain),
        "extractor": copy.deepcopy(extractor),
        "external_assumptions": list(ext_assumptions),
    }
    ver_binding = {**ver_binding_core, "fingerprint": digest(ver_binding_core)}

    pres_report = {
        "schema_version": 1,
        "kind": "preservation-development-assessment",
        "outcome": "unproved",
        "semantics": PRES_STATE_SEMANTICS,
        "ast_fingerprint_format": AST_FINGERPRINT_FORMAT,
        "inputs_fingerprint": "7" * 64,
        "implementation": preservation_impl(semantics=PRES_STATE_SEMANTICS),
        "tools": pres_tools,
        "configuration": None,
        "trusted_bridges": ["Clang AST capture", "restricted C++ AST-model adequacy"],
        "external_assumptions": ["standard-scalar-allocation-v1"],
        "required_pending": ["IR-to-Rattle-MIR checked relation"],
        "profiles": [
            {
                "id": profile_id,
                "status": "extracted",
                "input_fingerprint": profile_fp,
                "functions": [
                    {
                        "target_id": anchor.canonical_id,
                        "qualified_name": anchor.qualified_name,
                        "outcome": "unproved",
                        "source_location": dict(location),
                        "compiler_flags": {"ctx0": ["-std=c++23", "-O2"]},
                        "assumptions": ["standard-scalar-allocation-v1"],
                        "binding": {
                            "verification": copy.deepcopy(ver_binding),
                            "ast_observations": "6" * 64,
                        },
                        "relations": [{"context": "ctx0", "status": "checked"}],
                    }
                ],
            },
            {"id": "c++26-release", "status": "unexamined", "functions": []},
        ],
    }
    pres_sum = preservation_summary(pres_report)

    cg_root = root / "codegen"
    cg_root.mkdir(exist_ok=True)
    shared_ir = json.dumps({"schema_version": 1, "ir_fp": ir_fp}, sort_keys=True)
    shared_contracts = json.dumps({"schema_version": 1, "contract_fp": contract_fp}, sort_keys=True)
    configurations = []
    for preset in presets:
        preset_dir = cg_root / preset
        project = preset_dir / "proj"
        exec_root = preset_dir / "execroot"
        (project / "src").mkdir(parents=True, exist_ok=True)
        (project / "antt/src").mkdir(parents=True, exist_ok=True)
        (project / "bazel-bin").mkdir(parents=True, exist_ok=True)
        (exec_root / "bin").mkdir(parents=True, exist_ok=True)
        (exec_root / "inputs").mkdir(parents=True, exist_ok=True)
        (project / "BUILD.bazel").write_text("# gate pilot\n")
        (project / "MODULE.bazel").write_text("# gate pilot\n")
        (project / "antt/antt-project.json").write_text("{}\n")
        (project / "src/main.rt").write_text("pub fn main() -> u8 { 0 }\n")
        compiler_copy = exec_root / "bin/rattle"
        compiler_copy.write_bytes(rattle_bin.read_bytes())
        (exec_root / "inputs/std.rtb").write_bytes(b"std-body-v1")
        verdict_elf = project / "bazel-bin/checked.verdict"
        verdict_elf.write_bytes(elf_path.read_bytes())

        extra = ["-O3", "--whole-program"] if preset == "o3" else []
        action_args = [
            "bin/rattle", "verdict", *extra, "--no-fallback",
            "--output", "bazel-out/k8-fastbuild/bin/checked.verdict",
        ]
        graph = {
            "targets": [{"id": "1", "label": "//:checked"}],
            "pathFragments": [
                {"id": "1", "label": "inputs"},
                {"id": "2", "label": "std.rtb", "parentId": "1"},
                {"id": "3", "label": "bazel-out"},
                {"id": "4", "label": "k8-fastbuild", "parentId": "3"},
                {"id": "5", "label": "bin", "parentId": "4"},
                {"id": "6", "label": "checked.verdict", "parentId": "5"},
            ],
            "artifacts": [
                {"id": "10", "pathFragmentId": "2"},
                {"id": "20", "pathFragmentId": "6"},
            ],
            "depSetOfFiles": [{"id": "100", "directArtifactIds": ["10"], "transitiveDepSetIds": []}],
            "actions": [{
                "targetId": "1",
                "mnemonic": "RattleVerdict",
                "arguments": action_args,
                "inputDepSetIds": ["100"],
                "outputIds": ["20"],
                "environmentVariables": [],
            }],
        }
        graph_path = project / "rattle-actions.json"
        graph_path.write_text(json.dumps(graph))
        src_report = preset_dir / "report.json"
        src_report.write_text('{"kind":"checked-verification"}')
        (preset_dir / "input-ir.json").write_text(shared_ir)
        (preset_dir / "input-contracts.json").write_text(shared_contracts)

        cfg = BackendConfig(preset=preset, whole_program=(preset == "o3"), fallback=False)
        action_obj = {"arguments": action_args, "environment": {}, "inputs": ["inputs/std.rtb"]}
        configurations.append({
            "preset": preset,
            "outcome": "unproved",
            "source_report": str(src_report),
            "source_report_sha256": sha256(src_report),
            "input_ir_sha256": sha256(preset_dir / "input-ir.json"),
            "input_contracts_sha256": sha256(preset_dir / "input-contracts.json"),
            "tools": {
                **source_tools,
                "backend": backend_identity(cfg),
                "binaries": {
                    **source_tools["binaries"],
                    "rattle": {"file": str(compiler_copy.resolve()), "sha256": sha256(compiler_copy)},
                },
            },
            "profiles": [
                {
                    "id": profile_id,
                    "status": "checked",
                    "functions": [
                        {
                            "target_id": anchor.canonical_id,
                            "source_outcome": source_outcome,
                            "outcome": "unproved",
                            "source_binding": copy.deepcopy(ver_binding),
                            "backend": {
                                "outcome": "unproved",
                                "project": str(project),
                                "generated_inputs": verification_snapshot(project),
                                "execution_root": str(exec_root.resolve()),
                                "action": action_obj,
                                "compiler": {"file": str(compiler_copy.resolve()), "sha256": sha256(compiler_copy)},
                                "backend_inputs": input_snapshot(exec_root, action_obj),
                                "artifacts": {
                                    "action_graph": {
                                        "file": str(graph_path),
                                        "sha256": sha256(graph_path),
                                        "size": graph_path.stat().st_size,
                                    },
                                    "checked.verdict": {
                                        "file": str(verdict_elf),
                                        "sha256": sha256(verdict_elf),
                                        "size": verdict_elf.stat().st_size,
                                    },
                                },
                                "checks": {},
                            },
                        }
                    ],
                }
            ],
        })

    codegen_report = {
        "schema_version": 1,
        "kind": "codegen-development-assessment",
        "outcome": "unproved",
        "entry": {"target": anchor.qualified_name},
        "implementation": codegen_impl(),
        "configurations": configurations,
    }
    bridge = connect_preservation_to_codegen(
        pres_report,
        codegen_report,
        profile_id=profile_id,
        target_id=anchor.canonical_id,
        expected_presets=presets,
    )

    comp_dir = root / "composition"
    comp_dir.mkdir(exist_ok=True)
    gate_obj = comp_dir / "gate.o"
    gate_obj.write_bytes(link_object_bytes)
    model_file = comp_dir / "linux-x86_64.model"
    model_file.write_text("external-syscall-model-v1\n")
    sig_method = CallSignature(parameters=(PTR_TYPE,), return_type=U64_TYPE, noexcept=True)
    sig_exit = CallSignature(parameters=(I32_TYPE,), return_type=I32_TYPE, noexcept=True)

    components = (
        LinkedComponent(
            name="seastar_gate_pilot.o",
            role="rattle-object",
            path=gate_obj,
            abi=abi,
            defined_symbols=(
                DefinedSymbol(
                    name=anchor.qualified_name,
                    kind="internal_proved",
                    signature=sig_method,
                    abi=abi,
                    proof_ref=anchor.canonical_id,
                ),
            ),
            imported_symbols=(
                ImportedSymbol(name="linux_exit_group", signature=sig_exit, abi=abi),
            ),
            boundary_uses=("allocation", "system_interfaces"),
        ),
    )
    runtimes = (
        RuntimeIdentity(
            name="glibc",
            version=runtime_version,
            kind="shared-library",
            declared_digest="c" * 64,
            abi=abi,
        ),
    )
    external_models = (
        ExternalModelSpec(
            name="linux-x86_64-syscall-model",
            path=model_file,
            declared_interfaces=("linux_exit_group",),
            signatures={"linux_exit_group": sig_exit},
            abi=abi,
            justification="modeled Linux exit_group syscall",
        ),
    )
    trusted_decls = (
        TrustedExternalDeclaration(
            symbol="linux_exit_group",
            external_model="linux-x86_64-syscall-model",
            component="linux-kernel",
            justification="explicitly modeled syscall boundary",
        ),
    )
    boundaries = _conditional_boundaries()
    boundary_kwargs = dict(
        abi=abi,
        components=components,
        runtime_identities=runtimes,
        boundaries=boundaries,
        external_models=external_models,
        trusted_external_declarations=trusted_decls,
        executable=elf_path,
        require_sysv_abi=True,
        allow_dynamic_elf=False,
    )
    boundary_report = assess_abi_linking_boundaries(**boundary_kwargs)

    return {
        "source_evidence": source_evidence,
        "preservation_summary": pres_sum,
        "codegen_bridge": bridge,
        "codegen_bridge_revalidation": {
            "preservation_report": pres_report,
            "codegen_report": codegen_report,
            "expected_presets": presets,
        },
        "boundary_report": boundary_report,
        "boundary_revalidation": boundary_kwargs,
        "executable_path": elf_path,
        "gate_obj": gate_obj,
    }


class SeastarPilotChainTests(unittest.TestCase):
    def test_five_ready_gate_methods_anchor_to_real_sidecar(self):
        anchors = pilot.verify_gate_sidecar_anchors(SOURCE)
        self.assertEqual(anchors["proof_status"], "unproved")
        self.assertEqual(tuple(anchors["ready_methods"]), pilot.READY_METHOD_ORDER)
        self.assertEqual(anchors["total_sidecar_targets"], 41)
        self.assertEqual(anchors["pending_sidecar_targets"], 36)
        for name, info in anchors["ready_methods"].items():
            self.assertEqual(info["status"], "ready")
            self.assertEqual(info["proof_status"], "unproved")
            self.assertEqual(info["file"], pilot.GATE_HEADER)
            self.assertEqual(info["canonical_id"], pilot.GATE_READY_METHODS[name].canonical_id)

    def test_four_stage_chain_binds_elf_without_ever_promoting_to_proved(self):
        with tempfile.TemporaryDirectory() as tmp:
            ws = _build_four_stage_inputs(Path(tmp), "try_enter", source_outcome="proved")
            # Source-only composition NEVER promotes to proved or conditional.
            source_only = pilot.compose_gate_pilot_chain(
                "try_enter",
                source_evidence=ws["source_evidence"],
            )
            self.assertEqual(source_only["executable_outcome"], "unproved")
            self.assertIs(source_only["unconditional_proved"], False)
            self.assertIsNone(source_only["executable_artifact"])

            # Full 4-stage composition binds all 4 stages + ELF and remains unproved while
            # preservation/codegen outcomes are unproved.
            chain = pilot.compose_gate_pilot_chain(
                "try_enter",
                source_evidence=ws["source_evidence"],
                preservation_summary=ws["preservation_summary"],
                codegen_bridge=ws["codegen_bridge"],
                codegen_bridge_revalidation=ws["codegen_bridge_revalidation"],
                boundary_report=ws["boundary_report"],
                boundary_revalidation=ws["boundary_revalidation"],
                executable_path=ws["executable_path"],
                selected_preset="o3",
                require_clean_revision=True,
            )
            self.assertEqual(chain["executable_outcome"], "unproved")
            self.assertIs(chain["unconditional_proved"], False)
            self.assertEqual(
                chain["provenance"]["stages_present"],
                {
                    "source": True,
                    "preservation": True,
                    "codegen": True,
                    "abi_linking": True,
                    "published_executable": True,
                },
            )
            self.assertEqual(chain["executable_artifact"]["sha256"], sha256(ws["executable_path"]))
            for key in pilot.REQUIRED_UNSUPPORTED_BOUNDARIES:
                self.assertIn(key, chain["unsupported_boundaries"])
            self.assertEqual(chain["progress"]["outcome"], "unproved")
            self.assertIs(chain["progress"]["discharged_by_safety"], False)

            # Unchanged inputs revalidate cleanly.
            reval = pilot.revalidate_gate_pilot_chain(
                chain,
                "try_enter",
                source_evidence=ws["source_evidence"],
                preservation_summary=ws["preservation_summary"],
                codegen_bridge=ws["codegen_bridge"],
                codegen_bridge_revalidation=ws["codegen_bridge_revalidation"],
                boundary_report=ws["boundary_report"],
                boundary_revalidation=ws["boundary_revalidation"],
                executable_path=ws["executable_path"],
                selected_preset="o3",
                require_clean_revision=True,
            )
            self.assertTrue(reval["valid"])
            self.assertEqual(reval["invalidated_axes"], [])
            self.assertEqual(reval["executable_outcome"], "unproved")

    def test_single_byte_elf_and_multi_axis_mutations_invalidate_with_exact_attribution(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            ws = _build_four_stage_inputs(root / "base", "try_enter")
            chain = pilot.compose_gate_pilot_chain(
                "try_enter",
                source_evidence=ws["source_evidence"],
                preservation_summary=ws["preservation_summary"],
                codegen_bridge=ws["codegen_bridge"],
                codegen_bridge_revalidation=ws["codegen_bridge_revalidation"],
                boundary_report=ws["boundary_report"],
                boundary_revalidation=ws["boundary_revalidation"],
                executable_path=ws["executable_path"],
                selected_preset="o3",
            )

            # 1. Source mutation -> "source"
            src_mut = _build_four_stage_inputs(root / "src_mut", "try_enter", source_revision=REV_OTHER)
            reval = pilot.revalidate_gate_pilot_chain(
                chain, "try_enter", source_evidence=src_mut["source_evidence"],
                preservation_summary=src_mut["preservation_summary"],
                codegen_bridge=src_mut["codegen_bridge"],
                boundary_report=src_mut["boundary_report"],
                executable_path=src_mut["executable_path"],
            )
            self.assertFalse(reval["valid"])
            self.assertIn("source", reval["invalidated_axes"])

            # 2. Contract mutation -> "contract"
            ctr_mut = _build_four_stage_inputs(root / "ctr_mut", "try_enter", contract_fp="e" * 64)
            reval = pilot.revalidate_gate_pilot_chain(
                chain, "try_enter", source_evidence=ctr_mut["source_evidence"],
                preservation_summary=ctr_mut["preservation_summary"],
                codegen_bridge=ctr_mut["codegen_bridge"],
                boundary_report=ctr_mut["boundary_report"],
                executable_path=ctr_mut["executable_path"],
            )
            self.assertFalse(reval["valid"])
            self.assertIn("contract", reval["invalidated_axes"])

            # 3. Optimization flag / preset mutation -> "optimization_flags"
            flag_mut = _build_four_stage_inputs(root / "flag_mut", "try_enter", presets=("dev",))
            reval = pilot.revalidate_gate_pilot_chain(
                chain, "try_enter", source_evidence=flag_mut["source_evidence"],
                preservation_summary=flag_mut["preservation_summary"],
                codegen_bridge=flag_mut["codegen_bridge"],
                boundary_report=flag_mut["boundary_report"],
                executable_path=flag_mut["executable_path"],
                selected_preset="dev",
            )
            self.assertFalse(reval["valid"])
            self.assertIn("optimization_flags", reval["invalidated_axes"])

            # 4. Link input mutation -> "build_link_inputs"
            link_mut = _build_four_stage_inputs(root / "link_mut", "try_enter", link_object_bytes=b"gate-object-v2")
            reval = pilot.revalidate_gate_pilot_chain(
                chain, "try_enter", source_evidence=link_mut["source_evidence"],
                preservation_summary=link_mut["preservation_summary"],
                codegen_bridge=link_mut["codegen_bridge"],
                boundary_report=link_mut["boundary_report"],
                executable_path=link_mut["executable_path"],
            )
            self.assertFalse(reval["valid"])
            self.assertIn("build_link_inputs", reval["invalidated_axes"])

            # 5. ABI mutation -> "runtime_abi"
            abi_mut = _build_four_stage_inputs(
                root / "abi_mut", "try_enter", abi=LINUX_X86_64_SYSV_NO_RED_ZONE_ABI
            )
            reval = pilot.revalidate_gate_pilot_chain(
                chain, "try_enter", source_evidence=abi_mut["source_evidence"],
                preservation_summary=abi_mut["preservation_summary"],
                codegen_bridge=abi_mut["codegen_bridge"],
                boundary_report=abi_mut["boundary_report"],
                executable_path=abi_mut["executable_path"],
            )
            self.assertFalse(reval["valid"])
            self.assertIn("runtime_abi", reval["invalidated_axes"])

            # 6. Runtime identity mutation -> "runtime_abi"
            rt_mut = _build_four_stage_inputs(root / "rt_mut", "try_enter", runtime_version="2.40")
            reval = pilot.revalidate_gate_pilot_chain(
                chain, "try_enter", source_evidence=rt_mut["source_evidence"],
                preservation_summary=rt_mut["preservation_summary"],
                codegen_bridge=rt_mut["codegen_bridge"],
                boundary_report=rt_mut["boundary_report"],
                executable_path=rt_mut["executable_path"],
            )
            self.assertFalse(reval["valid"])
            self.assertIn("runtime_abi", reval["invalidated_axes"])

            # 7. Single-byte ELF mutation on disk -> "executable_bytes"
            original_elf = ws["executable_path"].read_bytes()
            flipped = bytearray(original_elf)
            flipped[257] ^= 0x01
            ws["executable_path"].write_bytes(bytes(flipped))
            reval = pilot.revalidate_gate_pilot_chain(
                chain, "try_enter", executable_path=ws["executable_path"]
            )
            self.assertFalse(reval["valid"])
            self.assertIn("executable_bytes", reval["invalidated_axes"])
            ws["executable_path"].write_bytes(original_elf)

            # 8. Tampered chain trying to promote outcome or progress -> "chain_tampering"
            tampered = copy.deepcopy(chain)
            tampered["executable_outcome"] = "proved"
            reval = pilot.revalidate_gate_pilot_chain(tampered, "try_enter")
            self.assertFalse(reval["valid"])
            self.assertIn("chain_tampering", reval["invalidated_axes"])
            self.assertNotEqual(reval["executable_outcome"], "proved")

    def test_all_five_ready_gate_methods_compose_coherently(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            stage_inputs = {}
            for name in pilot.READY_METHOD_ORDER:
                ws = _build_four_stage_inputs(root / name, name)
                stage_inputs[name] = {
                    "source_evidence": ws["source_evidence"],
                    "preservation_summary": ws["preservation_summary"],
                    "codegen_bridge": ws["codegen_bridge"],
                    "boundary_report": ws["boundary_report"],
                    "executable_path": ws["executable_path"],
                }
            combined = pilot.compose_all_ready_gate_methods(stage_inputs, require_clean_revision=True)
            self.assertEqual(combined["executable_outcome"], "unproved")
            self.assertIs(combined["unconditional_proved"], False)
            self.assertEqual(tuple(combined["methods"]), pilot.READY_METHOD_ORDER)
            self.assertEqual(combined["progress"]["outcome"], "unproved")
            self.assertIs(combined["progress"]["discharged_by_safety"], False)
            for key in pilot.REQUIRED_UNSUPPORTED_BOUNDARIES:
                self.assertIn(key, combined["unsupported_boundaries"])


if __name__ == "__main__":
    unittest.main()
