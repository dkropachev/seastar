#!/usr/bin/env python3
"""End-to-end 4-stage axiom-clean Seastar ``gate`` executable pilot (Issue #18).

Connects actual Seastar ``include/seastar/core/gate.hh``,
``include/seastar/core/gate.hh.contracts.hpp``, tracked ``gate`` AnTT/MIR
artifacts, and the ``contracts/boundaries/impossible-and-trusted.json`` (#219)
boundary registry to the four-stage executable evidence chain from
``cpp_contracts.executable``:

  1. Stage 1 (Source & contract): real SHA-256 digests of ``gate.hh`` and
     ``gate.hh.contracts.hpp``, Seastar git revision/dirty metadata, verified
     ready contract targets (``seastar::gate`` and ``seastar::gate::holder``),
     and explicit ``progress.discharged_by_safety == False``.
  2. Stage 2 (IR/MIR lowering & stateful gate model): real LLVM IR emission and
     header dependency closure via ``clang++ -MD -MF``, exact SHA-256 digests of
     tracked Seastar ``gate`` AnTT/MIR models (``GateMethods.antt``,
     ``GateMachine.antt``, ``GateDrain.rt``, ``GateDrainMir.antt``, ...), real
     #15 ``preservation_summary``, and axiom-clean constructive ``seplogic``
     overlay via ``cpp_contracts.executable.constructive_logic``.
  3. Stage 3 (Checked ``dev`` / ``o3`` Clang build + dual-kernel AnTT): real
     ``antt check`` + ``antt-core --kernel both`` on the profile-bound
     constructive ``SeastarGatePilot`` proof closure with ZERO
     ``--allow-axioms`` and ZERO ``--allow-holes`` (asserting ``kernel: new``,
     ``kernel: proved``, ``axioms: none``, ``0 with holes``, terminal
     ``passed``), alongside real ``clang++`` compilation/linking of
     ``gate-harness.cc`` against real ``gate.hh`` with an explicit ``#219``
     ``compiler/ordinary-clang-seastar-executable`` compiler boundary (NEVER
     misrepresenting ``clang++`` as a Rattle ``RattleVerdict`` proved compiler).
  4. Stage 4 (ABI/linking/runtime composition & compiled executable artifact):
     real x86-64 ELF inspection and checked runtime/process observation,
     explicit build/link/toolchain digests (``environment/toolchain.lock.json``),
     real #17 ABI/linking boundary assessment, #219 boundary policy validation
     via ``contracts/boundaries/policy.py``, and 4-stage
     ``cpp_contracts.executable.pilot.evidence_chain`` composition.

Never fabricates proof witnesses, never passes ``--allow-axioms`` or
``--allow-holes``, never claims ``progress.discharged_by_safety=True``, never
misrepresents Clang as a proved Rattle backend, and never promotes #219
trusted-base boundaries to unconditional ``proved``.
"""

from __future__ import annotations

import argparse
import copy
import hashlib
import importlib.util
import json
import os
from pathlib import Path, PurePosixPath
import re
import subprocess
import sys
from types import SimpleNamespace
from typing import Any

from cpp_contracts.executable.codegen.actions import BackendError
from cpp_contracts.executable.codegen.transcript import kernel_observations
from cpp_contracts.executable.composition import (
    BoundaryClassification,
    CallSignature,
    DefinedSymbol,
    ExternalModelSpec,
    I32_TYPE,
    ImportedSymbol,
    LINUX_X86_64_SYSV_ABI,
    LinkedComponent,
    PTR_TYPE,
    REQUIRED_BOUNDARY_CATEGORIES,
    RuntimeIdentity,
    TrustedExternalDeclaration,
    U64_TYPE,
    VOID_TYPE,
    assess_abi_linking_boundaries,
    inspect_elf_boundaries,
)
from cpp_contracts.executable.composition.capture import (
    _digest as _composition_digest,
    _encoded as _composition_encoded,
)
from cpp_contracts.inventory.extract import digest
from cpp_contracts.preservation.check import (
    AST_FINGERPRINT_FORMAT,
    implementation_identity as preservation_impl,
    preservation_summary,
    verify_preservation_summary,
)
from cpp_contracts.preservation.state import SEMANTICS as PRES_STATE_SEMANTICS
from cpp_contracts.verification import VerificationError
from cpp_contracts.verification.backend import BackendConfig, backend_identity
from cpp_contracts.verification.check import invoke

try:
    from cpp_contracts.executable.constructive_logic import (
        UPSTREAM_AXIOM_MODULES,
        UPSTREAM_SEPLOGIC_FILES,
        _DERIVERS,
        _canonical_project_json,
        _verify_overlay_checks,
        build_constructive_seplogic_overlay,
        parse_oantt_header,
    )
    HAS_CONSTRUCTIVE_LOGIC = True
except ImportError:  # pragma: no cover - guarded for pre-#230 toolkits
    HAS_CONSTRUCTIVE_LOGIC = False
    UPSTREAM_AXIOM_MODULES = ()
    UPSTREAM_SEPLOGIC_FILES = {}
    _DERIVERS = {}
    _canonical_project_json = None
    _verify_overlay_checks = None
    build_constructive_seplogic_overlay = None
    parse_oantt_header = None

import pilot_chain as pilot


PILOT_DIR = Path(__file__).resolve().parent
SOURCE_ROOT = Path(__file__).resolve().parents[2]
GATE_HEADER = pilot.GATE_HEADER
GATE_SIDECAR = pilot.GATE_SIDECAR
GATE_HARNESS = "contracts/executable-pilot/gate-harness.cc"
BOUNDARIES_POLICY_PATH = "contracts/boundaries/policy.py"
BOUNDARIES_REGISTRY_PATH = "contracts/boundaries/impossible-and-trusted.json"

GATE_PILOT_KIND = "seastar-gate-executable-pilot-evidence"
GATE_PILOT_SCHEMA_VERSION = 1
CODEGEN_REPRESENTATION = "clang-cpp23-explicit-boundary"
CLANG_COMPILER_BOUNDARY_ID = "compiler/ordinary-clang-seastar-executable"
REQUIRED_PIE_POLICY = "pie-noexecstack-relro-now"
REQUIRED_LINKER_HARDENING_FLAGS = ("-pie", "-Wl,-z,noexecstack", "-Wl,-z,relro", "-Wl,-z,now")
FORBIDDEN_LINKER_FLAGS = frozenset({"-Wl,-z,execstack", "-z,execstack", "-no-pie", "-fno-pie"})

DEFAULT_ANTT = Path("/usr/local/bin/antt")
DEFAULT_ANTT_CORE = Path("/usr/local/bin/antt-core")
DEFAULT_ANTT_ROOT = Path("/opt/rattle/antt")
DEFAULT_CLANGXX = Path("/usr/local/bin/clang++")

TEN_INVALIDATION_AXES = (
    "source",
    "contract",
    "dependency",
    "profile",
    "model",
    "toolchain",
    "build_inputs",
    "link_inputs",
    "elf_digest",
    "elf_bytes",
)

PROFILE_SPECS = {
    "dev": {
        "profile": "dev",
        "profile_id": "c++23-dev",
        "opt_flag": "-O0",
        "whole_program": False,
        "extra_compile_flags": ("-fno-omit-frame-pointer", "-DSEASTAR_PILOT_PROFILE_DEV=1"),
        "extra_link_flags": ("-O0",),
        "profile_tag_nat": 0,
    },
    "o3": {
        "profile": "o3",
        "profile_id": "c++23-o3",
        "opt_flag": "-O3",
        "whole_program": True,
        "extra_compile_flags": ("-DSEASTAR_PILOT_PROFILE_O3=1",),
        "extra_link_flags": ("-O3",),
        "profile_tag_nat": 3,
    },
}

SEASTAR_GATE_MODEL_FILES = (
    "GateMethods.antt",
    "GateMachine.antt",
    "GateDrain.rt",
    "GateDrainMir.antt",
    "GateDrain.antt",
    "GateClose.antt",
    "GateRelease.antt",
    "GateCapacity.antt",
    "GateIncrement.antt",
    "Observe.antt",
    "Accounting.antt",
    "gate-harness.cc",
)

ANTT_PROOF_ROOTS = (
    "SeastarGatePilot.profile_tag_matches",
    "SeastarGatePilot.init_open_empty",
    "SeastarGatePilot.try_enter_open_increments",
    "SeastarGatePilot.try_enter_closed_refuses",
    "SeastarGatePilot.leave_after_enter",
    "SeastarGatePilot.close_empty_ready",
    "SeastarGatePilot.close_busy_not_ready",
    "SeastarGatePilot.close_held_then_leave_drains",
    "SeastarGatePilot.holder_acquire_release_preserves_count",
)

_FORBIDDEN_ANTT_FLAGS = (
    "--allow-axioms",
    "--allow-holes",
    "--unproved",
    "--unproved-module",
    "--force",
    "--interfaces",
    "--logic-axiom",
    "--trust",
)

_TARGET_LINE_RE = re.compile(r"^\s*//@\s+target\s+(.+?)\s*$")
_BIND_LINE_RE = re.compile(r"^\s*//@\s+bind\s+(\{.*\})\s*$")
_STATUS_LINE_RE = re.compile(r"^\s*//@\s+status\s+(\S+)\s*$")
_HOLES_RE = re.compile(r"(\d+)\s+declaration\(s\)\s+admitted,\s*(\d+)\s+rejected,\s*(\d+)\s+with\s+holes")

_RUNTIME_HOOKS_SOURCE = r"""// Explicit Seastar runtime-boundary hooks for executable-pilot linking.
// Classified as trusted external runtime declarations in Stage 4 (never proved internal).
#include <seastar/core/gate.hh>
#include <cstdlib>

namespace seastar {

void schedule(task* t) noexcept {
    if (t) {
        t->run_and_dispose();
    }
}

namespace internal {

[[noreturn]] void assert_fail(const char*, const char*, int, const char*) {
    std::abort();
}

void report_failed_future(future_state_base::any&&) noexcept {
    std::abort();
}

void future_base::do_wait() noexcept {
    std::abort();
}

promise_base::promise_base(promise_base&& x) noexcept
    : _future(x._future), _state(x._state), _task(x._task) {
    x._future = nullptr;
    x._state = nullptr;
    x._task = nullptr;
    if (_future) {
        _future->_promise = this;
    }
}

promise_base& promise_base::operator=(promise_base&& x) noexcept {
    if (this != &x) {
        _future = x._future;
        _state = x._state;
        _task = x._task;
        x._future = nullptr;
        x._state = nullptr;
        x._task = nullptr;
        if (_future) {
            _future->_promise = this;
        }
    }
    return *this;
}

void promise_base::clear_on_broken() noexcept {}

}  // namespace internal
}  // namespace seastar
"""

_RUNTIME_HOOK_SYMBOLS = (
    "seastar::schedule(seastar::task*)",
    "seastar::internal::assert_fail(char const*, char const*, int, char const*)",
    "seastar::internal::report_failed_future(seastar::future_state_base::any&&)",
    "seastar::internal::future_base::do_wait()",
    "seastar::internal::promise_base::promise_base(seastar::internal::promise_base&&)",
    "seastar::internal::promise_base::operator=(seastar::internal::promise_base&&)",
    "seastar::internal::promise_base::clear_on_broken()",
)


class GatePilotError(ValueError):
    """Raised when building or executing the Seastar gate executable pilot fails."""


class GatePilotVerificationError(GatePilotError):
    """Raised when fail-closed verification of Seastar gate pilot evidence fails."""

    def __init__(self, message: str, *, invalidated_axes: list[str] | None = None, reasons: list[str] | None = None):
        super().__init__(message)
        self.invalidated_axes = list(invalidated_axes or ())
        self.reasons = list(reasons or ())


def _is_strict_int(value: Any) -> bool:
    """Return True iff ``value`` is an exact ``int`` (excluding ``bool``)."""
    return type(value) is int


def _require_regular_file(path: Path | str, label: str, *, base: Path | None = None) -> Path:
    p = Path(path)
    if p.is_symlink() or not p.is_file():
        raise GatePilotError(f"missing or symlinked {label}: {p}")
    if base is not None:
        base_resolved = base.resolve(strict=True)
        try:
            rel = p.relative_to(base)
        except ValueError:
            try:
                rel = p.resolve(strict=True).relative_to(base_resolved)
            except (OSError, ValueError) as exc:
                raise GatePilotError(f"{label} escapes {base}: {p}") from exc
        cur = base
        for part in rel.parts:
            cur = cur / part
            if cur.is_symlink():
                raise GatePilotError(f"{label} traverses symlink component: {cur}")
    resolved = p.resolve(strict=True)
    if base is not None and not resolved.is_relative_to(base.resolve(strict=True)):
        raise GatePilotError(f"{label} escapes {base}: {p}")
    return resolved


def _file_sha256(path: Path | str) -> str:
    p = Path(path)
    if p.is_symlink() or not p.is_file():
        raise GatePilotError(f"cannot hash missing or symlinked file: {p}")
    with p.open("rb", buffering=0) as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def _resolve_pinned_clang(clang_binary: Path | str) -> tuple[Path, Path, str]:
    """Validate clang++ launcher (may symlink to clang-NN) and hash its real binary."""
    cmd_path = Path(clang_binary)
    if not cmd_path.is_file():
        raise GatePilotError(f"missing clang++ binary: {cmd_path}")
    resolved = cmd_path.resolve(strict=True)
    if resolved.is_symlink() or not resolved.is_file():
        raise GatePilotError(f"resolved clang++ binary is not a regular file: {resolved}")
    return cmd_path, resolved, _file_sha256(resolved)


def _load_boundaries_policy(repo_root: Path):
    policy_path = _require_regular_file(repo_root / BOUNDARIES_POLICY_PATH, "boundaries policy.py", base=repo_root)
    mod_name = "seastar_boundaries_policy_loader"
    spec = importlib.util.spec_from_file_location(mod_name, policy_path)
    if spec is None or spec.loader is None:
        raise GatePilotError(f"cannot load boundaries policy module: {policy_path}")
    module = importlib.util.module_from_spec(spec)
    sys.modules[mod_name] = module
    spec.loader.exec_module(module)
    return module


def _default_toolkit_root() -> Path | None:
    explicit = os.environ.get("CPP_CONTRACTS_TOOLKIT")
    if explicit:
        candidate = Path(explicit)
        if (candidate / "environment/toolchain.lock.json").is_file():
            return candidate.resolve(strict=True)
    for entry in os.environ.get("PYTHONPATH", "").split(os.pathsep):
        if not entry:
            continue
        candidate = Path(entry)
        if (candidate / "environment/toolchain.lock.json").is_file():
            return candidate.resolve(strict=True)
    for fallback in (Path("/toolkit"), Path("/opt/cpp-contracts")):
        if (fallback / "environment/toolchain.lock.json").is_file():
            return fallback.resolve(strict=True)
        if (fallback / "toolchain.lock.json").is_file():
            return fallback.resolve(strict=True)
    return None


def _toolchain_lock_path(toolkit_root: Path | None) -> Path | None:
    if toolkit_root is not None:
        p = Path(toolkit_root)
        for rel in ("environment/toolchain.lock.json", "toolchain.lock.json"):
            cand = p / rel
            if not cand.is_symlink() and cand.is_file():
                return cand.resolve(strict=True)
        return None
    for fallback in (Path("/toolkit/environment/toolchain.lock.json"), Path("/opt/cpp-contracts/toolchain.lock.json")):
        if not fallback.is_symlink() and fallback.is_file():
            return fallback.resolve(strict=True)
    return None


def _read_git_state(repo_root: Path, *, fallback_digest_inputs: dict[str, str]) -> tuple[str, bool, str]:
    try:
        rev = subprocess.check_output(
            ["git", "-C", str(repo_root), "rev-parse", "HEAD"],
            stderr=subprocess.DEVNULL,
            timeout=15,
        ).decode("utf-8").strip()
        status = subprocess.check_output(
            ["git", "-C", str(repo_root), "status", "--porcelain=v1"],
            stderr=subprocess.DEVNULL,
            timeout=15,
        )
        if rev:
            return rev, bool(status.strip()), "git"
    except (OSError, subprocess.SubprocessError):
        pass
    # Fail-closed when running inside a container where a git worktree's host gitdir is not mounted:
    # bind a deterministic source-tree content identifier and mark source_dirty=True so
    # require_clean_revision=True still fails closed.
    tree_hash = digest(fallback_digest_inputs)
    return f"unmounted-worktree:{tree_hash[:40]}", True, "unmounted-worktree-content-hash"


def _parse_ready_gate_and_holder_targets(sidecar_path: Path) -> dict[str, list[dict[str, Any]]]:
    gate_targets: list[dict[str, Any]] = []
    holder_targets: list[dict[str, Any]] = []
    current_target = None
    current_bind = None
    for line in sidecar_path.read_text(encoding="utf-8").splitlines():
        tm = _TARGET_LINE_RE.match(line)
        if tm:
            current_target = tm.group(1)
            current_bind = None
            continue
        bm = _BIND_LINE_RE.match(line)
        if bm:
            current_bind = json.loads(bm.group(1))
            continue
        sm = _STATUS_LINE_RE.match(line)
        if sm and current_target is not None and current_bind is not None:
            status = sm.group(1)
            owner = current_bind.get("owner") or {}
            record = {
                "target": current_target,
                "canonical_id": current_bind.get("id"),
                "status": status,
                "proof_status": "unproved",
                "file": owner.get("file"),
                "line": owner.get("line"),
            }
            if status == "ready":
                if current_target.startswith("seastar::gate::holder::"):
                    holder_targets.append(record)
                elif current_target.startswith("seastar::gate::"):
                    gate_targets.append(record)
            current_target = None
            current_bind = None
    if not gate_targets or not holder_targets:
        raise GatePilotError("gate sidecar lacks ready targets for seastar::gate and seastar::gate::holder")
    return {"gate": gate_targets, "holder": holder_targets}


def _parse_depfile(depfile_path: Path) -> list[str]:
    text = depfile_path.read_text(encoding="utf-8").replace("\\\n", " ")
    _, sep, rhs = text.partition(":")
    if not sep:
        raise GatePilotError(f"malformed compiler dependency file: {depfile_path}")
    paths = []
    seen = set()
    for token in rhs.split():
        p = Path(token)
        if not p.is_absolute():
            p = p.resolve()
        s = str(p)
        if s not in seen:
            seen.add(s)
            paths.append(s)
    if not paths:
        raise GatePilotError(f"empty compiler dependency file: {depfile_path}")
    return paths


def _collect_dependency_closure(depfile_path: Path, repo_root: Path) -> dict[str, Any]:
    dep_paths = _parse_depfile(depfile_path)
    repo_resolved = repo_root.resolve(strict=True)
    files: dict[str, str] = {}
    seastar_headers: list[str] = []
    for raw in dep_paths:
        p = Path(raw)
        if not p.is_file():
            raise GatePilotError(f"missing compiler dependency file on disk: {p}")
        resolved = p.resolve(strict=True)
        try:
            rel = resolved.relative_to(repo_resolved).as_posix()
            key = rel
            if rel.startswith("include/seastar/"):
                seastar_headers.append(rel)
        except ValueError:
            key = str(resolved)
        with resolved.open("rb", buffering=0) as stream:
            files[key] = hashlib.file_digest(stream, "sha256").hexdigest()
    if GATE_HEADER not in files:
        raise GatePilotError(f"dependency closure does not include actual {GATE_HEADER}")
    if "include/seastar/core/future.hh" not in files:
        raise GatePilotError("dependency closure does not include include/seastar/core/future.hh")
    return {
        "depfile_sha256": _file_sha256(depfile_path),
        "file_count": len(files),
        "seastar_headers": sorted(seastar_headers),
        "files": dict(sorted(files.items())),
        "fingerprint": digest(dict(sorted(files.items()))),
    }


def _render_seastar_gate_antt_module(profile_tag_nat: int) -> str:
    """Render the constructive SeastarGatePilot AnTT module."""
    return f"""-- Axiom-clean constructive stateful Seastar gate proof module (Issue #18).
-- Imports all three constructive seplogic modules (zero Prim.Axiom.ac, zero Prim.Axiom.lem).
from Prim.Native.Nat use ℕ, ◌+◌, ◌-◌, ◌%◌, ◌<◌
from std.Bool use Bool, true, false, cond
from std.Path use ◌≡◌, refl, ap, ◌∙◌
from native.Bool use eqb
from native.Nat use mod-eq_of_lt, add-mod_right
from seplogic.Ra.IProd use IProd
use seplogic.Ra.Constructions.Opt
use seplogic.Ra.Share

abbrev W : ℕ
W = 18446744073709551616

abbrev profile_tag : ℕ
profile_tag = {profile_tag_nat}

abbrev ConstructiveIProd : Type 0
ConstructiveIProd = IProd (λ (_ : ℕ). ℕ)

-- Stateful Seastar gate representation: (count, (closed, drain_ready))
abbrev GateState : Type 0
GateState = ℕ × (Bool × Bool)

abbrev gate_init : GateState
gate_init = (0, (false, false))

abbrev gate_get_count : GateState → ℕ
gate_get_count s = s.0

abbrev gate_is_closed : GateState → Bool
gate_is_closed s = s.1.0

abbrev gate_try_enter : GateState → GateState × Bool
gate_try_enter (n, (true, r)) = ((n, (true, r)), false)
gate_try_enter (n, (false, r)) = (((n + 1) % W, (false, r)), true)

abbrev gate_leave : GateState → GateState
gate_leave (n, (c, r)) =
    let next = (n + W - 1) % W in
    (next, (c, cond c (cond (eqb next 0) true r) r))

abbrev gate_close : GateState → GateState × Bool
gate_close (n, (false, _)) =
    let ready = eqb n 0 in
    ((n, (true, ready)), ready)
gate_close (n, (true, r)) = ((n, (true, r)), r)

-- seastar::gate::holder RAII acquire/release model over GateState
abbrev holder_acquire : GateState → GateState × Bool
holder_acquire s = gate_try_enter s

abbrev holder_release : GateState → Bool → GateState
holder_release s true = gate_leave s
holder_release s false = s

pub profile_tag_matches : profile_tag ≡ {profile_tag_nat}
profile_tag_matches = refl

pub init_open_empty : (gate_get_count gate_init ≡ 0) × (gate_is_closed gate_init ≡ false)
init_open_empty = (refl, refl)

pub try_enter_open_increments : (n : ℕ) → n + 1 < W →
    gate_try_enter (n, (false, false)) ≡ ((n + 1, (false, false)), true)
try_enter_open_increments n lt =
    ap (λ v. ((v, (false, false)), true)) (mod-eq_of_lt lt)

pub try_enter_closed_refuses : (n : ℕ) (r : Bool) →
    gate_try_enter (n, (true, r)) ≡ ((n, (true, r)), false)
try_enter_closed_refuses n r = refl

pub leave_after_enter : (n : ℕ) → n + 1 < W →
    gate_get_count (gate_leave (gate_try_enter (n, (false, false))).0) ≡ n
leave_after_enter n lt =
    let step1 : (n + 1) % W ≡ n + 1 = mod-eq_of_lt lt in
    let step2 : ((n + 1) % W + W - 1) % W ≡ ((n + 1) + W - 1) % W = ap (λ x. (x + W - 1) % W) step1 in
    let step3 : (n + 1) + W - 1 ≡ n + W = omega in
    step2 ∙ ap (λ x. x % W) step3 ∙ add-mod_right n W ∙ mod-eq_of_lt omega

pub close_empty_ready : gate_close gate_init ≡ ((0, (true, true)), true)
close_empty_ready = refl

pub close_busy_not_ready :
    let s1 = (gate_try_enter gate_init).0 in
    gate_close s1 ≡ ((1, (true, false)), false)
close_busy_not_ready = refl

pub close_held_then_leave_drains :
    let s1 = (gate_try_enter gate_init).0 in
    let s2 = (gate_close s1).0 in
    gate_leave s2 ≡ (0, (true, true))
close_held_then_leave_drains = refl

pub holder_acquire_release_preserves_count : (n : ℕ) → n + 1 < W →
    let res = holder_acquire (n, (false, false)) in
    gate_get_count (holder_release res.0 res.1) ≡ n
holder_acquire_release_preserves_count n lt = leave_after_enter n lt
"""


def _command_has_forbidden_flags(command: Any) -> bool:
    if not isinstance(command, list) or not all(isinstance(w, str) for w in command):
        return True
    return any(
        w in _FORBIDDEN_ANTT_FLAGS
        or any(w.startswith(flag + "=") for flag in _FORBIDDEN_ANTT_FLAGS)
        or w.startswith("--kernel=")
        or w.startswith("--show=")
        for w in command
    )


def _extract_show_roots(command: list[str]) -> list[str] | None:
    roots: list[str] = []
    idx = 0
    while idx < len(command):
        if command[idx] == "--show":
            if idx + 1 >= len(command):
                return None
            roots.append(command[idx + 1])
            idx += 2
        else:
            idx += 1
    return roots


def _compute_profile_hash(profile: str, profile_id: str, backend_cfg: dict[str, Any], opt_flag: str) -> str:
    return digest({
        "profile": profile,
        "profile_id": profile_id,
        "backend_config": backend_cfg,
        "opt_flag": opt_flag,
    })


def _compute_model_hash(
    model_artifacts: dict[str, str],
    overlay_modules: dict[str, Any],
    antt_module_sha256: str,
    antt_project_sha256: str,
) -> str:
    return digest({
        "seastar_gate_models": dict(sorted(model_artifacts.items())),
        "constructive_seplogic_overlay_oantt": {
            mod: overlay_modules[mod]["oantt_sha256"]
            for mod in sorted(overlay_modules)
        },
        "antt_proof_module_sha256": antt_module_sha256,
        "antt_project_sha256": antt_project_sha256,
    })


def _compute_toolchain_hash(
    lock_sha256: str | None,
    clang_version: str,
    binaries: dict[str, dict[str, str]],
) -> str:
    return digest({
        "toolchain_lock_sha256": lock_sha256,
        "clang_version": clang_version,
        "binaries": {
            name: {"sha256": info["sha256"]}
            for name, info in sorted(binaries.items())
        },
    })


def _compute_build_inputs_hash(
    compiler_flags: list[str],
    defines: list[str],
    include_dirs: list[str],
    harness_sha256: str,
    runtime_hooks_sha256: str,
) -> str:
    return digest({
        "compiler_flags": list(compiler_flags),
        "defines": list(defines),
        "include_dirs": list(include_dirs),
        "harness_sha256": harness_sha256,
        "runtime_hooks_sha256": runtime_hooks_sha256,
    })


def _compute_link_inputs_hash(
    linker_flags: list[str],
    objects: list[dict[str, str]],
    pie_policy: str,
) -> str:
    return digest({
        "linker_flags": list(linker_flags),
        "objects": [{"name": obj["name"], "sha256": obj["sha256"]} for obj in objects],
        "pie_policy": pie_policy,
    })


def _build_four_boundaries_for_composition() -> dict[str, BoundaryClassification]:
    return {
        "unwinding": BoundaryClassification(
            category="unwinding",
            status="conditional",
            treatment="noexcept gate pilot methods avoid C++ exception throwing; EH frame remains inert",
            assumptions=(
                "seastar::gate::get_count, is_closed, try_enter, leave, close are noexcept and never initiate stack unwinding",
            ),
        ),
        "allocation": BoundaryClassification(
            category="allocation",
            status="conditional",
            treatment="bounded by pinned runtime allocator and host memory-refusal model",
            assumptions=(
                "pinned glibc/libstdc++ runtime preserves declared object layout and reports allocation failure honestly",
            ),
        ),
        "assembly": BoundaryClassification(
            category="assembly",
            status="conditional",
            treatment="no user inline assembly in gate-harness.cc; compiler-emitted x86-64 instructions only",
            assumptions=(
                "pinned Clang 22.1.8 x86-64 backend emits instructions conforming to the x86-64 SysV ABI model",
            ),
        ),
        "system_interfaces": BoundaryClassification(
            category="system_interfaces",
            status="conditional",
            treatment="bounded by pinned Linux x86-64 kernel, dynamic loader, and Seastar runtime hooks",
            assumptions=(
                "Linux x86-64 kernel, ld.so, glibc, and Seastar runtime hooks satisfy declared external boundary models",
            ),
        ),
    }


def _build_boundary_policy_report(
    policy_module,
    registry: dict[str, Any],
    *,
    ready_targets: dict[str, list[dict[str, Any]]],
    profile_id: str,
) -> dict[str, Any]:
    report = policy_module.build_compliant_template(registry, prefer_conditional=True)
    report["overall_verdict"] = "conditional"
    report["profile_id"] = profile_id
    report["progress"] = {
        "outcome": "unproved",
        "discharged_by_safety": False,
        "premises": [
            "seastar::gate::close() drain completion requires every active holder/enter caller to eventually invoke leave()",
            "safety proofs never discharge termination, scheduler fairness, or external wakeup progress",
        ],
    }
    targets = []
    for item in ready_targets["gate"] + ready_targets["holder"]:
        targets.append({
            "target": item["target"],
            "source_file": GATE_HEADER,
            "verdict": "conditional",
            "annotation_status": "ready",
            "assumptions": [
                {
                    "id": "on_owner_shard",
                    "category": "caller_callback_contract",
                    "description": "Caller invokes seastar::gate / seastar::gate::holder methods on the owning shard.",
                    "strength": "required",
                },
                {
                    "id": "compiler_translation_soundness",
                    "category": "compiler_translation",
                    "description": "Pinned Clang x86-64 lowering preserves noexcept gate state transitions.",
                    "strength": "required",
                },
            ],
            "progress": {
                "outcome": "unproved",
                "discharged_by_safety": False,
                "premises": [
                    "gate drain progress depends on callers releasing all active holders",
                ],
            },
        })
    report["targets"] = targets
    return report


def _progress_payload() -> dict[str, Any]:
    return {
        "outcome": "unproved",
        "discharged_by_safety": False,
        "premises": [
            "seastar::gate::close() drain completion requires every active holder/enter caller to eventually invoke leave()",
            "scheduler fairness, wakeup delivery, timer resolution, and absence of external starvation are separate progress premises",
            "safety proofs never discharge termination or liveness",
        ],
    }


def _verify_stage3_cache_directory(
    cache_dir_raw: Any,
    *,
    overlay: dict[str, Any] | None,
) -> list[str]:
    """Fail-closed inspection of Stage 3 AnTT cache_dir: no symlinks, valid SeastarGatePilot.oantt, zero classical axioms."""
    if not HAS_CONSTRUCTIVE_LOGIC:
        return ["cpp_contracts.executable.constructive_logic unavailable for cache_dir verification"]
    if not isinstance(cache_dir_raw, str) or not cache_dir_raw:
        return ["stage3 antt_proof missing cache_dir"]
    cdir = Path(cache_dir_raw)
    if cdir.is_symlink() or not cdir.is_dir():
        return [f"stage3 antt_proof cache_dir missing or symlinked: {cdir}"]

    errors: list[str] = []
    oantt_files: list[Path] = []
    for dirpath, dirnames, filenames in os.walk(cdir, followlinks=False):
        dp = Path(dirpath)
        kept = []
        for dname in sorted(dirnames):
            dpath = dp / dname
            if dpath.is_symlink():
                errors.append(f"stage3 cache_dir contains symlinked directory: {dpath}")
                continue
            if dname == "records":
                continue
            kept.append(dname)
        dirnames[:] = kept
        for fname in sorted(filenames):
            fpath = dp / fname
            if fpath.is_symlink() or not fpath.is_file():
                errors.append(f"stage3 cache_dir contains symlink or non-regular entry: {fpath}")
                continue
            if fname.endswith(".oantt"):
                oantt_files.append(fpath)

    pilot_oantt = cdir / "SeastarGatePilot.oantt"
    if pilot_oantt.is_symlink() or not pilot_oantt.is_file():
        errors.append("stage3 cache_dir missing regular SeastarGatePilot.oantt")
    else:
        try:
            phdr = parse_oantt_header(pilot_oantt)
            if phdr["module"] != "SeastarGatePilot" or phdr["is_part"] is not False:
                errors.append("SeastarGatePilot.oantt header mismatch")
        except Exception as exc:
            errors.append(f"SeastarGatePilot.oantt failed header verification: {exc}")

    overlay_mods = (overlay.get("modules") if isinstance(overlay, dict) else None) or {}
    for fpath in oantt_files:
        try:
            hdr = parse_oantt_header(fpath)
        except Exception as exc:
            errors.append(f"stage3 cache_dir .oantt header invalid ({fpath.name}): {exc}")
            continue
        mod = hdr["module"]
        if any("Prim.Axiom" in dep for dep in hdr["imports"] + hdr["saw"]):
            errors.append(f"stage3 cache_dir module references Prim.Axiom: {mod}")
        if mod in UPSTREAM_AXIOM_MODULES:
            ov = overlay_mods.get(mod)
            if (
                not isinstance(ov, dict)
                or _file_sha256(fpath) != ov.get("oantt_sha256")
                or hdr["digest"] != ov.get("oantt_digest")
            ):
                errors.append(
                    f"stage3 cache_dir module {mod} disagrees with verified constructive seplogic overlay"
                )
    return errors


def _verify_antt_dual_kernel_artifacts(
    antt_proof: Any,
    *,
    expected_profile_tag: int,
    overlay: dict[str, Any] | None,
    antt_root: Path | None,
    antt_binary: Path | None,
    antt_core_binary: Path | None,
) -> list[str]:
    errors: list[str] = []
    if not isinstance(antt_proof, dict):
        return ["stage3 antt_proof is missing or malformed"]
    if antt_proof.get("allow_axioms_used") is not False:
        errors.append("stage3 antt_proof claims allow_axioms_used != False")
    if antt_proof.get("allow_holes_used") is not False:
        errors.append("stage3 antt_proof claims allow_holes_used != False")
    if antt_proof.get("holes_zero") is not True:
        errors.append("stage3 antt_proof does not certify holes_zero == True")
    if antt_proof.get("axioms_none") is not True:
        errors.append("stage3 antt_proof does not certify axioms_none == True")
    if antt_proof.get("dual_kernel_verified") is not True:
        errors.append("stage3 antt_proof does not certify dual_kernel_verified == True")
    if not _is_strict_int(antt_proof.get("profile_tag_nat")) or antt_proof.get("profile_tag_nat") != expected_profile_tag:
        errors.append(
            f"stage3 antt_proof profile_tag_nat ({antt_proof.get('profile_tag_nat')!r}) "
            f"disagrees with expected profile tag ({expected_profile_tag})"
        )
    if antt_proof.get("roots") != list(ANTT_PROOF_ROOTS):
        errors.append("stage3 antt_proof roots list disagrees with ANTT_PROOF_ROOTS")

    # Verify Lib.antt and antt-project.json exact contents (no symlinks, no axioms key, constructive seplogic mount).
    mod_file_raw = antt_proof.get("module_file")
    if not isinstance(mod_file_raw, str) or Path(mod_file_raw).is_symlink() or not Path(mod_file_raw).is_file():
        errors.append("stage3 generated SeastarGatePilot Lib.antt missing or symlinked")
    else:
        mod_path = Path(mod_file_raw)
        if _file_sha256(mod_path) != antt_proof.get("module_sha256"):
            errors.append("stage3 generated SeastarGatePilot Lib.antt hash changed on disk")
        elif mod_path.read_text(encoding="utf-8") != _render_seastar_gate_antt_module(expected_profile_tag):
            errors.append("stage3 generated SeastarGatePilot Lib.antt content disagrees with expected profile module")

    proj_file_raw = antt_proof.get("project_file")
    if not isinstance(proj_file_raw, str) or Path(proj_file_raw).is_symlink() or not Path(proj_file_raw).is_file():
        errors.append("stage3 generated SeastarGatePilot antt-project.json missing or symlinked")
    else:
        proj_path = Path(proj_file_raw)
        if _file_sha256(proj_path) != antt_proof.get("project_sha256"):
            errors.append("stage3 generated SeastarGatePilot antt-project.json hash changed on disk")
        else:
            try:
                proj_data = json.loads(proj_path.read_text(encoding="utf-8"))
            except (json.JSONDecodeError, UnicodeDecodeError) as exc:
                errors.append(f"stage3 antt-project.json malformed JSON: {exc}")
            else:
                if not isinstance(proj_data, dict) or proj_data.get("name") != "SeastarGatePilot":
                    errors.append("stage3 antt-project.json has unexpected project name")
                if "axioms" in proj_data:
                    errors.append("stage3 antt-project.json must not declare an 'axioms' key")
                if proj_data.get("native-extensions") != ["nat", "list", "char", "string"]:
                    errors.append("stage3 antt-project.json native-extensions mismatch")
                mounts = proj_data.get("mounts")
                if not isinstance(mounts, dict):
                    errors.append("stage3 antt-project.json missing mounts")
                else:
                    if isinstance(overlay, dict) and isinstance(overlay.get("derived_project_file"), str):
                        expected_sep = str(Path(overlay["derived_project_file"]).parent.resolve())
                        if mounts.get("seplogic") != expected_sep:
                            errors.append("stage3 antt-project.json seplogic mount does not point to constructive overlay")
                    else:
                        errors.append("stage3 cannot validate seplogic mount without constructive overlay")
                    if antt_root is not None and antt_root.is_dir():
                        ar = antt_root.resolve(strict=True)
                        for mkey, rel in (("std", "lib"), ("native", "lib/native"), ("collections", "port/collections")):
                            if mounts.get(mkey) != str((ar / rel).resolve()):
                                errors.append(f"stage3 antt-project.json mount {mkey!r} differs from pinned antt_root")

    # Verify cache_dir existence, SeastarGatePilot.oantt header, and zero classical axiom modules.
    errors.extend(_verify_stage3_cache_directory(antt_proof.get("cache_dir"), overlay=overlay))

    # Strict int checks on declaration counts.
    admitted = antt_proof.get("admitted_declarations")
    rejected = antt_proof.get("rejected_declarations")
    holes = antt_proof.get("hole_declarations")
    if not (_is_strict_int(admitted) and _is_strict_int(rejected) and _is_strict_int(holes)):
        errors.append("stage3 antt_proof declaration counts must be strict integers (not bool)")
    elif admitted <= 0 or rejected != 0 or holes != 0:
        errors.append(
            f"stage3 antt_proof invalid declaration counts: admitted={admitted}, rejected={rejected}, holes={holes}"
        )

    elab = antt_proof.get("elaboration")
    if not isinstance(elab, dict):
        errors.append("stage3 antt_proof missing elaboration check record")
    else:
        cmd = elab.get("command")
        if _command_has_forbidden_flags(cmd) or not isinstance(cmd, list) or len(cmd) < 3 or cmd[1] != "check":
            errors.append("stage3 antt check command is malformed or uses forbidden flags")
        if antt_binary is not None and isinstance(cmd, list) and cmd:
            try:
                if Path(cmd[0]).is_symlink() or Path(cmd[0]).resolve(strict=True) != antt_binary.resolve(strict=True):
                    errors.append("stage3 antt check binary differs from verifier-pinned antt binary")
            except OSError:
                errors.append("stage3 antt check binary does not exist on disk")
        if elab.get("status") != "checked" or not _is_strict_int(elab.get("exit_code")) or elab.get("exit_code") != 0:
            errors.append("stage3 antt check did not exit 0 cleanly")
        log_path_raw = elab.get("log")
        if not isinstance(log_path_raw, str) or Path(log_path_raw).is_symlink() or not Path(log_path_raw).is_file():
            errors.append("stage3 antt check log missing or symlinked on disk")
        else:
            log_path = Path(log_path_raw)
            if _file_sha256(log_path) != elab.get("log_sha256"):
                errors.append("stage3 antt check log hash changed on disk")
            else:
                text = log_path.read_text(encoding="utf-8", errors="strict")
                m = _HOLES_RE.search(text)
                if not m:
                    errors.append("stage3 antt check log missing declaration summary line")
                else:
                    log_adm, log_rej, log_holes = int(m.group(1)), int(m.group(2)), int(m.group(3))
                    if log_adm <= 0 or log_rej != 0 or log_holes != 0:
                        errors.append("stage3 antt check log does not report positive admitted, 0 rejected, and 0 with holes")
                    if _is_strict_int(admitted) and (admitted, rejected, holes) != (log_adm, log_rej, log_holes):
                        errors.append("stage3 antt_proof declaration counts disagree with elaboration log")

    kernel = antt_proof.get("dual_kernel")
    if not isinstance(kernel, dict):
        errors.append("stage3 antt_proof missing dual_kernel check record")
    else:
        cmd = kernel.get("command")
        if (
            _command_has_forbidden_flags(cmd)
            or not isinstance(cmd, list)
            or cmd.count("--kernel") != 1
            or cmd.index("--kernel") + 1 >= len(cmd)
            or cmd[cmd.index("--kernel") + 1] != "both"
        ):
            errors.append("stage3 antt-core command is malformed, not --kernel both, or uses forbidden flags")
        else:
            shown = _extract_show_roots(cmd)
            if shown != list(ANTT_PROOF_ROOTS):
                errors.append("stage3 antt-core command --show roots disagree with ANTT_PROOF_ROOTS")
            cache_dir = antt_proof.get("cache_dir")
            if not isinstance(cache_dir, str) or not cmd or cmd[-1] != cache_dir:
                errors.append("stage3 antt-core command must terminate with cache_dir")
        if antt_core_binary is not None and isinstance(cmd, list) and cmd:
            try:
                if Path(cmd[0]).is_symlink() or Path(cmd[0]).resolve(strict=True) != antt_core_binary.resolve(strict=True):
                    errors.append("stage3 antt-core binary differs from verifier-pinned antt-core binary")
            except OSError:
                errors.append("stage3 antt-core binary does not exist on disk")
        if kernel.get("status") != "checked" or not _is_strict_int(kernel.get("exit_code")) or kernel.get("exit_code") != 0:
            errors.append("stage3 antt-core --kernel both did not exit 0 cleanly")
        log_path_raw = kernel.get("log")
        cache_dir = antt_proof.get("cache_dir")
        if not isinstance(log_path_raw, str) or Path(log_path_raw).is_symlink() or not Path(log_path_raw).is_file():
            errors.append("stage3 antt-core log missing or symlinked on disk")
        elif not isinstance(cache_dir, str):
            errors.append("stage3 antt_proof missing cache_dir")
        else:
            log_path = Path(log_path_raw)
            raw = log_path.read_bytes()
            if hashlib.sha256(raw).hexdigest() != kernel.get("log_sha256"):
                errors.append("stage3 antt-core log hash changed on disk")
            else:
                try:
                    parsed = kernel_observations(
                        raw,
                        directories=[cache_dir],
                        roots=list(ANTT_PROOF_ROOTS),
                        whole_exit=0,
                    )
                except BackendError as exc:
                    errors.append(f"stage3 antt-core transcript failed verification: {exc}")
                else:
                    if parsed["kernel_exit"] != 0 or parsed["global_rejection"]:
                        errors.append("stage3 antt-core transcript reported global rejection")
                    if parsed != antt_proof.get("kernel_observations"):
                        errors.append("stage3 antt-core parsed transcript disagrees with recorded observations")
                    tag_recs = [r for r in parsed["root_records"] if r["name"] == "SeastarGatePilot.profile_tag_matches"]
                    expected_nat = f"\\nat {expected_profile_tag}"
                    if len(tag_recs) != 1 or expected_nat not in tag_recs[0]["statement"]:
                        errors.append(
                            f"stage3 antt-core profile_tag_matches statement does not certify profile_tag_nat={expected_profile_tag}"
                        )
                lines = raw.decode("utf-8", errors="strict").splitlines()
                if not lines or lines[-1] != "passed":
                    errors.append("stage3 antt-core log does not terminate with 'passed'")
                if "kernel: new" not in lines or "kernel: proved" not in lines:
                    errors.append("stage3 antt-core log missing kernel: new / kernel: proved phases")
                elif lines.index("kernel: new") >= lines.index("kernel: proved"):
                    errors.append("stage3 antt-core phases out of order")
                if any(line.startswith("missing:") or line.startswith("antt-core:") for line in lines):
                    errors.append("stage3 antt-core log contains missing-module or antt-core error diagnostics")

    return errors


def _verify_overlay_record(overlay: Any, *, antt_root: Path, antt_binary: Path, antt_core_binary: Path) -> list[str]:
    if not HAS_CONSTRUCTIVE_LOGIC:
        return ["cpp_contracts.executable.constructive_logic is unavailable in current toolkit"]
    errors: list[str] = []
    if not isinstance(overlay, dict):
        return ["stage2 constructive_seplogic_overlay is missing or malformed"]
    resolved_antt_root = antt_root.resolve(strict=True)
    if overlay.get("antt_root") != str(resolved_antt_root):
        errors.append("constructive seplogic overlay antt_root differs from pinned antt_root")
    overlay_cache_raw = overlay.get("overlay_cache")
    if not isinstance(overlay_cache_raw, str) or Path(overlay_cache_raw).is_symlink() or not Path(overlay_cache_raw).is_dir():
        errors.append("constructive seplogic overlay cache directory missing or symlinked")
        return errors
    overlay_cache = Path(overlay_cache_raw).resolve(strict=True)
    upstream_sep = resolved_antt_root / "port/seplogic"
    upstream_proj = upstream_sep / "antt-project.json"
    if upstream_proj.is_symlink() or not upstream_proj.is_file() or _file_sha256(upstream_proj) != overlay.get("upstream_project_sha256"):
        errors.append("upstream seplogic antt-project.json changed")
    derived_proj_raw = overlay.get("derived_project_file")
    if not isinstance(derived_proj_raw, str) or Path(derived_proj_raw).is_symlink() or not Path(derived_proj_raw).is_file():
        errors.append("derived constructive seplogic antt-project.json missing or symlinked")
    else:
        derived_proj = Path(derived_proj_raw)
        if (
            derived_proj.read_text(encoding="utf-8") != _canonical_project_json(upstream_proj, resolved_antt_root)
            or _file_sha256(derived_proj) != overlay.get("derived_project_sha256")
        ):
            errors.append("derived constructive seplogic antt-project.json changed on disk")
    modules = overlay.get("modules")
    if not isinstance(modules, dict) or set(modules) != set(UPSTREAM_AXIOM_MODULES):
        errors.append("constructive seplogic overlay module set is incomplete")
    else:
        for mod in UPSTREAM_AXIOM_MODULES:
            info = modules[mod]
            if not isinstance(info, dict):
                errors.append(f"malformed overlay module metadata: {mod}")
                continue
            rel = UPSTREAM_SEPLOGIC_FILES[mod]
            up = upstream_sep / rel
            if up.is_symlink() or not up.is_file() or _file_sha256(up) != info.get("upstream_sha256"):
                errors.append(f"upstream seplogic source changed: {mod}")
                continue
            derived_raw = info.get("derived_file")
            if not isinstance(derived_raw, str) or Path(derived_raw).is_symlink() or not Path(derived_raw).is_file():
                errors.append(f"derived constructive seplogic source missing or symlinked: {mod}")
            else:
                derived = Path(derived_raw)
                if (
                    derived.read_text(encoding="utf-8") != _DERIVERS[mod](up.read_text(encoding="utf-8"))
                    or _file_sha256(derived) != info.get("derived_sha256")
                ):
                    errors.append(f"derived constructive seplogic source changed: {mod}")
            oantt_raw = info.get("oantt_file")
            if not isinstance(oantt_raw, str) or Path(oantt_raw).is_symlink() or not Path(oantt_raw).is_file():
                errors.append(f"compiled constructive seplogic .oantt missing or symlinked: {mod}")
            else:
                oantt = Path(oantt_raw)
                if _file_sha256(oantt) != info.get("oantt_sha256"):
                    errors.append(f"compiled constructive seplogic .oantt changed: {mod}")
                else:
                    hdr = parse_oantt_header(oantt)
                    if hdr["module"] != mod or hdr["is_part"] is not False or hdr["digest"] != info.get("oantt_digest"):
                        errors.append(f"compiled constructive seplogic .oantt header mismatch: {mod}")
    try:
        _verify_overlay_checks(overlay, overlay_cache, core_binary=antt_core_binary, antt_binary=antt_binary)
    except Exception as exc:
        errors.append(f"constructive seplogic overlay dual-kernel check invalid: {exc}")
    return errors


def _validate_abi_boundary_report(boundary_report: Any) -> list[str]:
    """Internally validate Stage 4 #17 abi_boundary_report fingerprint and non-promotion."""
    errors: list[str] = []
    if not isinstance(boundary_report, dict):
        return ["stage4 abi_boundary_report must be a dictionary"]
    manifest = boundary_report.get("manifest")
    boundaries = boundary_report.get("boundaries")
    call_edges = boundary_report.get("call_edges")
    blocking_reasons = boundary_report.get("blocking_reasons")
    if (
        not isinstance(manifest, dict)
        or not isinstance(boundaries, dict)
        or not isinstance(call_edges, list)
        or not isinstance(blocking_reasons, list)
    ):
        return ["stage4 abi_boundary_report is structurally malformed"]
    expected_manifest_fp = _composition_digest(_composition_encoded(manifest))
    if boundary_report.get("manifest_fingerprint") != expected_manifest_fp:
        errors.append("stage4 abi_boundary_report manifest_fingerprint mismatch")
    core_payload = {
        "manifest": manifest,
        "boundaries": boundaries,
        "call_edges": call_edges,
        "elf_observations": boundary_report.get("elf_observations"),
        "composition_status": boundary_report.get("composition_status"),
        "outcome": boundary_report.get("outcome"),
        "applicability": boundary_report.get("applicability"),
        "unconditional_proved": boundary_report.get("unconditional_proved"),
        "blocking_reasons": blocking_reasons,
    }
    expected_report_fp = _composition_digest(_composition_encoded(core_payload))
    if boundary_report.get("report_fingerprint") != expected_report_fp:
        errors.append("stage4 abi_boundary_report report_fingerprint mismatch")
    if boundary_report.get("unconditional_proved") is not False:
        errors.append("stage4 abi_boundary_report must keep unconditional_proved=False")
    if boundary_report.get("outcome") != "conditional":
        errors.append(f"stage4 abi_boundary_report outcome must be 'conditional', got {boundary_report.get('outcome')!r}")
    if set(boundaries) != set(REQUIRED_BOUNDARY_CATEGORIES):
        errors.append("stage4 abi_boundary_report must classify all 4 required boundary categories")
    else:
        for cat in REQUIRED_BOUNDARY_CATEGORIES:
            b = boundaries.get(cat)
            if not isinstance(b, dict) or b.get("status") not in {"checked", "conditional"}:
                errors.append(f"stage4 abi_boundary_report category {cat!r} has invalid or unsupported status")
    return errors


def _validate_optional_codegen_bridge(bridge: Any) -> list[str]:
    """Validate an embedded #16 codegen_bridge if present (fails closed on promotion or bad fingerprint)."""
    errors: list[str] = []
    if not isinstance(bridge, dict):
        return ["stage3 codegen_bridge must be None or a dictionary"]
    expected_fp = digest({k: v for k, v in bridge.items() if k != "bridge_fingerprint"})
    if bridge.get("bridge_fingerprint") != expected_fp:
        errors.append("stage3 codegen_bridge bridge_fingerprint mismatch")
    if bridge.get("outcome") not in {"unproved", "unsupported", "tool-error"}:
        errors.append(f"stage3 codegen_bridge has promoted or invalid outcome: {bridge.get('outcome')!r}")
    if bridge.get("correspondence_status") == "proved":
        errors.append("stage3 codegen_bridge must not assert correspondence_status='proved'")
    return errors


def run_seastar_gate_pilot(
    output_dir: Path | str,
    *,
    profile: str = "dev",
    method_name: str = "try_enter",
    repo_root: Path | str = SOURCE_ROOT,
    toolkit_root: Path | str | None = None,
    antt_binary: Path | str = DEFAULT_ANTT,
    antt_core_binary: Path | str = DEFAULT_ANTT_CORE,
    antt_root: Path | str = DEFAULT_ANTT_ROOT,
    clang_binary: Path | str = DEFAULT_CLANGXX,
    jobs: int = 4,
    timeout: int = 180,
    require_clean_revision: bool = False,
) -> dict[str, Any]:
    """Run the real 4-stage axiom-clean Seastar ``gate`` executable pilot."""
    if not HAS_CONSTRUCTIVE_LOGIC:
        raise GatePilotError(
            "run_seastar_gate_pilot requires dkropachev/cpp-contracts #230 (cpp_contracts.executable.constructive_logic)"
        )
    if profile not in PROFILE_SPECS:
        raise GatePilotError(f"unsupported pilot profile {profile!r}; expected one of {tuple(PROFILE_SPECS)}")
    if method_name not in pilot.GATE_READY_METHODS:
        raise GatePilotError(f"unsupported ready gate method {method_name!r}")

    spec = PROFILE_SPECS[profile]
    profile_id = spec["profile_id"]
    opt_flag = spec["opt_flag"]

    repo = Path(repo_root).resolve(strict=True)
    out = Path(output_dir).resolve()
    out.mkdir(parents=True, exist_ok=False)

    resolved_toolkit = Path(toolkit_root).resolve(strict=True) if toolkit_root is not None else _default_toolkit_root()
    lock_path = _toolchain_lock_path(resolved_toolkit)
    lock_sha256 = _file_sha256(lock_path) if lock_path is not None else None
    lock_data = json.loads(lock_path.read_text(encoding="utf-8")) if lock_path is not None else {}

    antt_bin = _require_regular_file(antt_binary, "antt binary")
    antt_core_bin = _require_regular_file(antt_core_binary, "antt-core binary")
    clang_cmd_path, clang_bin_resolved, clang_bin_sha = _resolve_pinned_clang(clang_binary)
    antt_root_dir = Path(antt_root)
    if antt_root_dir.is_symlink() or not antt_root_dir.is_dir():
        raise GatePilotError(f"missing or symlinked pinned antt_root: {antt_root_dir}")
    antt_root_dir = antt_root_dir.resolve(strict=True)
    if not (antt_root_dir / "lib").is_dir() or not (antt_root_dir / "port/seplogic").is_dir():
        raise GatePilotError(f"incomplete pinned antt_root: {antt_root_dir}")

    clang_version_line = subprocess.check_output(
        [str(clang_cmd_path), "--version"],
        text=True,
        timeout=30,
    ).splitlines()[0].strip()

    # ------------------------------------------------------------------
    # Stage 1: Source & contract
    # ------------------------------------------------------------------
    gate_header_path = _require_regular_file(repo / GATE_HEADER, "gate.hh", base=repo)
    gate_sidecar_path = _require_regular_file(repo / GATE_SIDECAR, "gate.hh.contracts.hpp", base=repo)
    gate_header_sha = _file_sha256(gate_header_path)
    gate_sidecar_sha = _file_sha256(gate_sidecar_path)
    sidecar_anchors = pilot.verify_gate_sidecar_anchors(repo)
    ready_targets = _parse_ready_gate_and_holder_targets(gate_sidecar_path)

    model_artifacts: dict[str, str] = {}
    pilot_rel_root = repo / "contracts/executable-pilot"
    for filename in SEASTAR_GATE_MODEL_FILES:
        mpath = _require_regular_file(pilot_rel_root / filename, f"gate model {filename}", base=repo)
        model_artifacts[filename] = _file_sha256(mpath)

    source_revision, source_dirty, git_metadata_source = _read_git_state(
        repo,
        fallback_digest_inputs={
            GATE_HEADER: gate_header_sha,
            GATE_SIDECAR: gate_sidecar_sha,
            **model_artifacts,
        },
    )
    if require_clean_revision and source_dirty:
        raise GatePilotError("dirty or unmounted source tree cannot satisfy require_clean_revision=True")

    progress = _progress_payload()
    stage1_payload = {
        "stage": 1,
        "name": "source_contract",
        "profile": profile,
        "profile_id": profile_id,
        "selected_method": method_name,
        "source_revision": source_revision,
        "source_dirty": source_dirty,
        "git_metadata_source": git_metadata_source,
        "gate_header": GATE_HEADER,
        "gate_header_sha256": gate_header_sha,
        "gate_sidecar": GATE_SIDECAR,
        "gate_sidecar_sha256": gate_sidecar_sha,
        "source_fingerprint": gate_header_sha,
        "contract_fingerprint": gate_sidecar_sha,
        "sidecar_anchors": sidecar_anchors,
        "ready_gate_targets": ready_targets["gate"],
        "ready_holder_targets": ready_targets["holder"],
        "annotation_readiness": "ready",
        "proof_outcome": "unproved",
        "progress": copy.deepcopy(progress),
    }
    stage1 = {**stage1_payload, "stage_fingerprint": digest(stage1_payload)}

    # ------------------------------------------------------------------
    # Stage 2: IR/MIR lowering, dependency closure, & constructive seplogic
    # ------------------------------------------------------------------
    stage2_dir = out / "stage2"
    stage2_dir.mkdir()
    harness_path = _require_regular_file(repo / GATE_HARNESS, "gate-harness.cc", base=repo)
    harness_sha = _file_sha256(harness_path)

    defines = ["SEASTAR_SCHEDULING_GROUPS_COUNT=16"]
    include_dirs = [str(repo / "include")]
    base_compile_flags = [
        "-std=c++23",
        opt_flag,
        "-fPIE",
        *spec["extra_compile_flags"],
        *[f"-D{d}" for d in defines],
        "-I",
        str(repo / "include"),
    ]

    ir_path = stage2_dir / f"gate-harness-{profile}.ll"
    dep_path = stage2_dir / f"gate-harness-{profile}.d"
    ir_cmd = [
        str(clang_cmd_path),
        *base_compile_flags,
        "-S",
        "-emit-llvm",
        "-MD",
        "-MF",
        str(dep_path),
        "-o",
        str(ir_path),
        str(harness_path),
    ]
    ir_res = invoke(ir_cmd, stage2_dir, stage2_dir / "clang-ir.log", timeout=timeout)
    if ir_res["status"] != "checked" or ir_res["exit_code"] != 0 or not ir_path.is_file():
        raise GatePilotError(f"clang++ LLVM IR emission failed for {profile}: {ir_res}")

    ir_sha = _file_sha256(ir_path)
    dependency_closure = _collect_dependency_closure(dep_path, repo)

    tools_ns = SimpleNamespace(
        antt=antt_bin,
        antt_core=antt_core_bin,
        antt_root=antt_root_dir,
        timeout=timeout,
    )
    overlay = build_constructive_seplogic_overlay(tools_ns, stage2_dir / "constructive-seplogic-overlay", jobs=jobs)

    # ------------------------------------------------------------------
    # Stage 3: Dual-kernel AnTT verification + honest Clang dev/O3 build
    # ------------------------------------------------------------------
    stage3_dir = out / "stage3"
    stage3_dir.mkdir()

    antt_proj_dir = stage3_dir / "SeastarGatePilot"
    (antt_proj_dir / "src").mkdir(parents=True)
    antt_proj_json = antt_proj_dir / "antt-project.json"
    antt_proj_json.write_text(
        json.dumps(
            {
                "name": "SeastarGatePilot",
                "native-extensions": ["nat", "list", "char", "string"],
                "mounts": {
                    "std": str((antt_root_dir / "lib").resolve(strict=True)),
                    "native": str((antt_root_dir / "lib/native").resolve(strict=True)),
                    "collections": str((antt_root_dir / "port/collections").resolve(strict=True)),
                    "seplogic": str(Path(overlay["derived_project_file"]).parent.resolve(strict=True)),
                },
            },
            indent=2,
            sort_keys=True,
        )
        + "\n",
        encoding="utf-8",
    )
    antt_src_file = antt_proj_dir / "src/Lib.antt"
    antt_src_file.write_text(_render_seastar_gate_antt_module(spec["profile_tag_nat"]), encoding="utf-8")
    antt_proj_sha = _file_sha256(antt_proj_json)
    antt_src_sha = _file_sha256(antt_src_file)

    antt_cache_dir = stage3_dir / "antt-cache"
    antt_cache_dir.mkdir()
    elab_cmd = [str(antt_bin), "check", "-j", str(jobs), "src"]
    elab_log = stage3_dir / "antt-check.log"
    elab_res = invoke(
        elab_cmd,
        antt_proj_dir,
        elab_log,
        timeout=timeout,
        environment={**os.environ, "ANTT_CACHE_DIR": str(antt_cache_dir)},
    )
    if elab_res["status"] != "checked" or elab_res["exit_code"] != 0:
        raise GatePilotError(
            f"antt check failed (exit {elab_res['exit_code']}): {elab_log.read_text(errors='replace')[-400:]}"
        )
    elab_text = elab_log.read_text(encoding="utf-8", errors="strict")
    holes_match = _HOLES_RE.search(elab_text)
    if not holes_match or int(holes_match.group(2)) != 0 or int(holes_match.group(3)) != 0:
        raise GatePilotError(f"antt check did not report 0 rejected and 0 with holes: {elab_text[-400:]}")

    # Dual-kernel check with ZERO --allow-axioms and ZERO --allow-holes.
    core_cmd = [
        str(antt_core_bin),
        "--kernel",
        "both",
        "-j",
        str(jobs),
        "--allow-native-ext",
        "nat,list,char,string",
    ]
    for root_name in ANTT_PROOF_ROOTS:
        core_cmd.extend(["--show", root_name])
    core_cmd.append(str(antt_cache_dir.resolve(strict=True)))

    core_log = stage3_dir / "antt-core-both.log"
    core_res = invoke(core_cmd, stage3_dir, core_log, timeout=timeout)
    core_raw = core_log.read_bytes()
    if core_res["status"] != "checked" or core_res["exit_code"] != 0:
        raise GatePilotError(
            f"antt-core --kernel both failed (exit {core_res['exit_code']}): "
            f"{core_raw.decode('utf-8', errors='replace')[-400:]}"
        )
    parsed_kernel = kernel_observations(
        core_raw,
        directories=[str(antt_cache_dir.resolve(strict=True))],
        roots=list(ANTT_PROOF_ROOTS),
        whole_exit=0,
    )
    core_lines = core_raw.decode("utf-8", errors="strict").splitlines()
    if not core_lines or core_lines[-1] != "passed":
        raise GatePilotError("antt-core --kernel both log did not terminate with 'passed'")

    antt_proof_record = {
        "project_name": "SeastarGatePilot",
        "profile_tag_nat": spec["profile_tag_nat"],
        "project_file": str(antt_proj_json.resolve(strict=True)),
        "project_sha256": antt_proj_sha,
        "module_file": str(antt_src_file.resolve(strict=True)),
        "module_sha256": antt_src_sha,
        "cache_dir": str(antt_cache_dir.resolve(strict=True)),
        "roots": list(ANTT_PROOF_ROOTS),
        "allow_axioms_used": False,
        "allow_holes_used": False,
        "holes_zero": True,
        "axioms_none": True,
        "dual_kernel_verified": True,
        "admitted_declarations": int(holes_match.group(1)),
        "rejected_declarations": int(holes_match.group(2)),
        "hole_declarations": int(holes_match.group(3)),
        "elaboration": elab_res,
        "dual_kernel": core_res,
        "kernel_observations": parsed_kernel,
    }

    # Compile real gate-harness.cc + explicit runtime hooks into real x86-64 ELF binary.
    compile_dir = stage3_dir / "compile"
    compile_dir.mkdir()
    runtime_hooks_src = compile_dir / "gate-runtime-hooks.cc"
    runtime_hooks_src.write_text(_RUNTIME_HOOKS_SOURCE, encoding="utf-8")
    runtime_hooks_sha = _file_sha256(runtime_hooks_src)

    harness_obj = compile_dir / f"gate-harness-{profile}.o"
    runtime_obj = compile_dir / f"gate-runtime-hooks-{profile}.o"
    elf_path = compile_dir / f"seastar-gate-pilot-{profile}.elf"

    harness_cmd = [str(clang_cmd_path), *base_compile_flags, "-c", str(harness_path), "-o", str(harness_obj)]
    hooks_cmd = [str(clang_cmd_path), *base_compile_flags, "-c", str(runtime_hooks_src), "-o", str(runtime_obj)]
    for label, cmd, log_name in (
        ("gate-harness.cc", harness_cmd, "compile-harness.log"),
        ("gate-runtime-hooks.cc", hooks_cmd, "compile-hooks.log"),
    ):
        res = invoke(cmd, compile_dir, compile_dir / log_name, timeout=timeout)
        if res["status"] != "checked" or res["exit_code"] != 0:
            raise GatePilotError(f"clang++ compilation failed for {label}: {res}")

    linker_flags = [
        *spec["extra_link_flags"],
        *REQUIRED_LINKER_HARDENING_FLAGS,
    ]
    link_cmd = [str(clang_cmd_path), *linker_flags, str(harness_obj), str(runtime_obj), "-o", str(elf_path)]
    link_res = invoke(link_cmd, compile_dir, compile_dir / "link-elf.log", timeout=timeout)
    if link_res["status"] != "checked" or link_res["exit_code"] != 0 or not elf_path.is_file():
        raise GatePilotError(f"clang++ linking failed for {profile}: {link_res}")

    harness_obj_sha = _file_sha256(harness_obj)
    runtime_obj_sha = _file_sha256(runtime_obj)
    elf_sha = _file_sha256(elf_path)
    elf_size = elf_path.stat().st_size
    elf_boundaries = inspect_elf_boundaries(elf_path.read_bytes())

    # Compute exact digests for toolchain, profile, model, build_inputs, link_inputs.
    toolchain_binaries = {
        "clang++": {"file": str(clang_bin_resolved), "sha256": clang_bin_sha},
        "antt": {"file": str(antt_bin), "sha256": _file_sha256(antt_bin)},
        "antt-core": {"file": str(antt_core_bin), "sha256": _file_sha256(antt_core_bin)},
    }
    toolchain_meta = {
        "lock_file": str(lock_path) if lock_path is not None else None,
        "lock_sha256": lock_sha256,
        "clang_version": clang_version_line,
        "rattle_revision": (lock_data.get("rattle") or {}).get("revision", "3237c1496bb7566637d2bacf51c67d8c984d4e56"),
        "binaries": toolchain_binaries,
    }
    toolchain_fp = _compute_toolchain_hash(lock_sha256, clang_version_line, toolchain_binaries)

    backend_cfg_obj = BackendConfig(preset=profile, whole_program=spec["whole_program"], fallback=False)
    backend_cfg_id = backend_identity(backend_cfg_obj)
    profile_fp = _compute_profile_hash(profile, profile_id, backend_cfg_id, opt_flag)
    model_fp = _compute_model_hash(model_artifacts, overlay["modules"], antt_src_sha, antt_proj_sha)
    build_inputs_fp = _compute_build_inputs_hash(
        base_compile_flags,
        defines,
        include_dirs,
        harness_sha,
        runtime_hooks_sha,
    )
    linked_objects = [
        {"name": harness_obj.name, "file": str(harness_obj.resolve(strict=True)), "sha256": harness_obj_sha},
        {"name": runtime_obj.name, "file": str(runtime_obj.resolve(strict=True)), "sha256": runtime_obj_sha},
    ]
    link_inputs_fp = _compute_link_inputs_hash(linker_flags, linked_objects, REQUIRED_PIE_POLICY)

    # Build real Stage 1/2/4 inputs for cpp_contracts.executable.pilot.evidence_chain.
    # Stage 3 intentionally omits any fabricated RattleVerdict bridge because real clang++ compiled
    # gate-harness.cc under the explicit #219 compiler/ordinary-clang-seastar-executable boundary.
    anchor = pilot.GATE_READY_METHODS[method_name]
    location = {"file": anchor.file, "line": anchor.line}
    rattle_rev = toolchain_meta["rattle_revision"]
    antt_lib_digest = {"lib/antt-project.json": _file_sha256(antt_root_dir / "lib/antt-project.json")}
    source_tools = {
        "repository_revision": rattle_rev,
        "antt_library": copy.deepcopy(antt_lib_digest),
        "binaries": {
            "antt": copy.deepcopy(toolchain_binaries["antt"]),
            "antt-core": copy.deepcopy(toolchain_binaries["antt-core"]),
        },
    }
    pres_tools = {
        "revision": rattle_rev,
        "library": copy.deepcopy(antt_lib_digest),
        "binaries": {
            "antt": copy.deepcopy(toolchain_binaries["antt"]),
            "antt_core": copy.deepcopy(toolchain_binaries["antt-core"]),
        },
    }
    chain_toolchain = {
        "clang_version": clang_version_line,
        "rattle_revision": rattle_rev,
        "toolchain_lock_sha256": lock_sha256,
        "toolchain_fingerprint": toolchain_fp,
    }
    profile_defs = {profile_id: list(base_compile_flags)}
    extractor = {"component": "seastar.gate_pilot.clang_ir", "fingerprint": ir_sha}
    contract_obj = {
        "profile_id": profile_id,
        "target_id": anchor.canonical_id,
        "status": "ready",
        "contract_fingerprint": gate_sidecar_sha,
        "location": dict(location),
    }
    type_contracts = [
        {"name": "seastar::gate", "invariant": "self._count >= 0"},
        {"name": "seastar::gate::holder", "invariant": "empty_holder(self) || self._g->get_count() > 0"},
    ]
    ext_assumptions = [
        "on_owner_shard(self)",
        "seastar::gate methods are noexcept and execute on a single shard",
        "drain progress depends on active holders calling leave()",
    ]
    unexamined_profiles = [p for p in ("c++23-dev", "c++23-o3", "c++26-release") if p != profile_id]

    source_evidence = pilot.build_gate_source_evidence(
        method_name,
        source_revision=source_revision,
        source_dirty=source_dirty,
        source_fingerprint=gate_header_sha,
        dependency_fingerprint=dependency_closure["fingerprint"],
        contract_fingerprint=gate_sidecar_sha,
        ir_fingerprint=ir_sha,
        profile_id=profile_id,
        profile_input_fingerprint=profile_fp,
        toolchain=chain_toolchain,
        source_outcome="unproved",
        contract=contract_obj,
        type_contracts=type_contracts,
        profile_definitions=profile_defs,
        extractor=extractor,
        tools=source_tools,
        trusted_components=[
            "Clang 22.1.8 frontend and x86-64 backend (#219 compiler/ordinary-clang-seastar-executable)",
            "AnTT elaborator and dual kernels (new + proved)",
            "Seastar runtime hooks (gate-runtime-hooks.o)",
            "Linux x86-64 kernel and glibc/libstdc++ runtime",
        ],
        external_assumptions=ext_assumptions,
        unexamined_profiles=unexamined_profiles,
    )

    ver_binding_core = {
        "source_revision": source_revision,
        "source_dirty": source_dirty,
        "target_id": anchor.canonical_id,
        "source_fingerprint": gate_header_sha,
        "dependency_fingerprint": dependency_closure["fingerprint"],
        "ir_fingerprint": ir_sha,
        "contract_fingerprint": gate_sidecar_sha,
        "contract": copy.deepcopy(contract_obj),
        "type_contracts": copy.deepcopy(type_contracts),
        "profile_id": profile_id,
        "profile_input_fingerprint": profile_fp,
        "profile_definitions": copy.deepcopy(profile_defs),
        "toolchain": copy.deepcopy(chain_toolchain),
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
        "inputs_fingerprint": model_fp,
        "implementation": preservation_impl(semantics=PRES_STATE_SEMANTICS),
        "tools": pres_tools,
        "configuration": None,
        "trusted_bridges": ["Clang AST/IR capture", "Seastar stateful gate AnTT/MIR model adequacy"],
        "external_assumptions": ["standard-scalar-allocation-v1", "noexcept-gate-unwinding-v1"],
        "required_pending": ["whole-Seastar Clang backend translation proof remains conditional on #219 boundaries"],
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
                        "compiler_flags": {"ctx0": list(base_compile_flags)},
                        "assumptions": ["standard-scalar-allocation-v1"],
                        "binding": {
                            "verification": copy.deepcopy(ver_binding),
                            "ast_observations": ir_sha,
                        },
                        "relations": [{"context": "ctx0", "status": "checked"}],
                    }
                ],
            },
            *[{"id": pid, "status": "unexamined", "functions": []} for pid in unexamined_profiles],
        ],
    }
    pres_sum = preservation_summary(pres_report)

    stage2_payload = {
        "stage": 2,
        "name": "ir_mir_model",
        "previous_stage_fingerprint": stage1["stage_fingerprint"],
        "profile": profile,
        "profile_id": profile_id,
        "ir_file": str(ir_path.resolve(strict=True)),
        "ir_sha256": ir_sha,
        "dependency_closure": dependency_closure,
        "dependency_fingerprint": dependency_closure["fingerprint"],
        "model_artifacts": dict(sorted(model_artifacts.items())),
        "model_fingerprint": model_fp,
        "constructive_seplogic_overlay": overlay,
        "preservation_summary": pres_sum,
    }
    stage2 = {**stage2_payload, "stage_fingerprint": digest(stage2_payload)}

    clang_build_record = {
        "compiler": str(clang_cmd_path),
        "compiler_binary_resolved": str(clang_bin_resolved),
        "compiler_binary_sha256": clang_bin_sha,
        "compiler_version": clang_version_line,
        "opt_flag": opt_flag,
        "compiler_boundary": CLANG_COMPILER_BOUNDARY_ID,
        "compiler_translation_proved": False,
        "note": (
            "Real clang++ compiled and linked gate-harness.cc against include/seastar/core/gate.hh; "
            "Clang translation is explicitly bounded under #219 compiler/ordinary-clang-seastar-executable "
            "and is never represented as a Rattle RattleVerdict proved whole-program compiler."
        ),
    }

    stage3_payload = {
        "stage": 3,
        "name": "codegen_dual_kernel",
        "previous_stage_fingerprint": stage2["stage_fingerprint"],
        "profile": profile,
        "profile_id": profile_id,
        "codegen_representation": CODEGEN_REPRESENTATION,
        "rattle_verdict_bridge_present": False,
        "backend_config": backend_cfg_id,
        "clang_build": clang_build_record,
        "build_inputs": {
            "compiler": str(clang_cmd_path),
            "compiler_flags": list(base_compile_flags),
            "defines": list(defines),
            "include_dirs": list(include_dirs),
            "harness_file": GATE_HARNESS,
            "harness_sha256": harness_sha,
            "runtime_hooks_file": str(runtime_hooks_src.resolve(strict=True)),
            "runtime_hooks_sha256": runtime_hooks_sha,
        },
        "build_inputs_fingerprint": build_inputs_fp,
        "antt_proof": antt_proof_record,
        "elf": {
            "file": str(elf_path.resolve(strict=True)),
            "sha256": elf_sha,
            "size": elf_size,
        },
        "codegen_bridge": None,
    }
    stage3 = {**stage3_payload, "stage_fingerprint": digest(stage3_payload)}

    # ------------------------------------------------------------------
    # Stage 4: ABI/linking/runtime composition, live process observation, & #219
    # ------------------------------------------------------------------
    stage4_dir = out / "stage4"
    stage4_dir.mkdir()

    # Live process observation of the real compiled Seastar gate ELF binary.
    elf_sha_before = _file_sha256(elf_path)
    proc_run = subprocess.run(
        [str(elf_path)],
        cwd=stage4_dir,
        capture_output=True,
        timeout=30,
    )
    elf_sha_after = _file_sha256(elf_path)
    if proc_run.returncode != 0 or elf_sha_before != elf_sha or elf_sha_after != elf_sha:
        raise GatePilotError(
            f"compiled Seastar gate pilot ELF execution failed (exit={proc_run.returncode})"
        )
    process_observation = {
        "command": [str(elf_path.resolve(strict=True))],
        "exit_code": proc_run.returncode,
        "stdout_sha256": hashlib.sha256(proc_run.stdout).hexdigest(),
        "stderr_sha256": hashlib.sha256(proc_run.stderr).hexdigest(),
        "elf_sha256_before": elf_sha_before,
        "elf_sha256_after": elf_sha_after,
        "observed_checks": [
            "executable_pilot::constructed_open() == true",
            "executable_pilot::constructed_closed() == true",
        ],
    }

    # Real #17 ABI / linking / runtime boundary assessment.
    sig_method = CallSignature(parameters=(PTR_TYPE,), return_type=U64_TYPE, noexcept=True)
    sig_hook = CallSignature(parameters=(PTR_TYPE,), return_type=VOID_TYPE, noexcept=True)
    sig_exit = CallSignature(parameters=(I32_TYPE,), return_type=I32_TYPE, noexcept=True)

    model_spec_file = stage4_dir / "seastar-runtime-hooks.model"
    model_spec_file.write_text(
        "Seastar executable-pilot trusted runtime boundary model v1\n"
        + "\n".join(_RUNTIME_HOOK_SYMBOLS)
        + "\n",
        encoding="utf-8",
    )

    components = (
        LinkedComponent(
            name=harness_obj.name,
            role="rattle-object",
            path=harness_obj,
            abi=LINUX_X86_64_SYSV_ABI,
            defined_symbols=tuple(
                DefinedSymbol(
                    name=pilot.GATE_READY_METHODS[m].qualified_name,
                    kind="internal_proved",
                    signature=sig_method,
                    abi=LINUX_X86_64_SYSV_ABI,
                    proof_ref=pilot.GATE_READY_METHODS[m].canonical_id,
                )
                for m in pilot.READY_METHOD_ORDER
            ),
            imported_symbols=(
                ImportedSymbol(name="linux_exit_group", signature=sig_exit, abi=LINUX_X86_64_SYSV_ABI),
                *[
                    ImportedSymbol(name=sym, signature=sig_hook, abi=LINUX_X86_64_SYSV_ABI)
                    for sym in _RUNTIME_HOOK_SYMBOLS
                ],
            ),
            boundary_uses=("unwinding", "allocation", "assembly", "system_interfaces"),
        ),
    )
    runtimes = (
        RuntimeIdentity(
            name="glibc-libstdcxx-and-seastar-runtime-hooks",
            kind="runtime-object",
            version=clang_version_line,
            abi=LINUX_X86_64_SYSV_ABI,
            path=runtime_obj,
        ),
    )
    external_models = (
        ExternalModelSpec(
            name="linux-x86_64-and-seastar-runtime-hooks-v1",
            path=model_spec_file,
            declared_interfaces=("linux_exit_group", *_RUNTIME_HOOK_SYMBOLS),
            signatures={
                "linux_exit_group": sig_exit,
                **{sym: sig_hook for sym in _RUNTIME_HOOK_SYMBOLS},
            },
            abi=LINUX_X86_64_SYSV_ABI,
            justification=(
                "Linux x86-64 kernel, glibc, and Seastar runtime hooks in gate-runtime-hooks.o "
                "are explicit #219 trusted external boundaries, never proved internal functions"
            ),
        ),
    )
    trusted_externals = (
        TrustedExternalDeclaration(
            symbol="linux_exit_group",
            external_model="linux-x86_64-and-seastar-runtime-hooks-v1",
            component="linux-kernel-syscall",
            justification="Linux x86-64 exit_group syscall terminates with declared status code",
        ),
        *[
            TrustedExternalDeclaration(
                symbol=sym,
                external_model="linux-x86_64-and-seastar-runtime-hooks-v1",
                component="gate-runtime-hooks.o",
                justification=f"{sym} is an explicit #219 trusted external Seastar runtime boundary",
            )
            for sym in _RUNTIME_HOOK_SYMBOLS
        ],
    )
    abi_boundary_report = assess_abi_linking_boundaries(
        abi=LINUX_X86_64_SYSV_ABI,
        components=components,
        runtime_identities=runtimes,
        external_models=external_models,
        trusted_external_declarations=trusted_externals,
        boundaries=_build_four_boundaries_for_composition(),
        executable=elf_path,
        require_sysv_abi=True,
        allow_dynamic_elf=True,
        directory=stage4_dir / "abi-boundaries",
    )

    # Validate #219 Seastar boundary registry compliance via contracts/boundaries/policy.py.
    policy_module = _load_boundaries_policy(repo)
    registry_path = _require_regular_file(repo / BOUNDARIES_REGISTRY_PATH, "impossible-and-trusted.json", base=repo)
    registry = policy_module.load_registry(registry_path, repo_root=repo)
    reg_digest = policy_module.registry_digest(registry)
    boundary_policy_report = _build_boundary_policy_report(
        policy_module,
        registry,
        ready_targets=ready_targets,
        profile_id=profile_id,
    )
    policy_eval = policy_module.evaluate_report(
        registry,
        boundary_policy_report,
        repo_root=repo,
        validate_registry_paths=True,
        fail_closed=True,
    )

    # Compose the cpp_contracts.executable.pilot.evidence_chain honestly (codegen_bridge=None because
    # real clang++ ran under the #219 compiler boundary, never a synthetic RattleVerdict).
    composed_chain = pilot.compose_gate_pilot_chain(
        method_name,
        profile_id=profile_id,
        source_evidence=source_evidence,
        preservation_summary=pres_sum,
        codegen_bridge=None,
        boundary_report=abi_boundary_report,
        executable_path=elf_path,
        selected_preset=profile,
        require_clean_revision=require_clean_revision,
    )

    stage4_payload = {
        "stage": 4,
        "name": "abi_linking_runtime",
        "previous_stage_fingerprint": stage3["stage_fingerprint"],
        "profile": profile,
        "profile_id": profile_id,
        "toolchain": toolchain_meta,
        "toolchain_fingerprint": toolchain_fp,
        "link_inputs": {
            "linker": str(clang_cmd_path),
            "linker_flags": list(linker_flags),
            "pie_policy": REQUIRED_PIE_POLICY,
            "objects": linked_objects,
        },
        "link_inputs_fingerprint": link_inputs_fp,
        "elf": {
            "file": str(elf_path.resolve(strict=True)),
            "sha256": elf_sha,
            "size": elf_size,
            "elf_boundaries": elf_boundaries,
        },
        "process_observation": process_observation,
        "abi_boundary_report": abi_boundary_report,
        "boundary_registry": {
            "path": BOUNDARIES_REGISTRY_PATH,
            "registry_digest": reg_digest,
            "policy_status": policy_eval["status"],
            "checked_boundaries": len(registry["entries"]),
        },
        "progress": copy.deepcopy(progress),
    }
    stage4 = {**stage4_payload, "stage_fingerprint": digest(stage4_payload)}

    # Assemble 10-axis input_hashes map.
    input_hashes = {
        "source": gate_header_sha,
        "contract": gate_sidecar_sha,
        "dependency": dependency_closure["fingerprint"],
        "profile": profile_fp,
        "model": model_fp,
        "toolchain": toolchain_fp,
        "build_inputs": build_inputs_fp,
        "link_inputs": link_inputs_fp,
        "elf_digest": elf_sha,
        "elf_bytes": digest({"sha256": elf_sha, "size": elf_size}),
    }

    evidence_payload = {
        "kind": GATE_PILOT_KIND,
        "schema_version": GATE_PILOT_SCHEMA_VERSION,
        "profile": profile,
        "profile_id": profile_id,
        "method_name": method_name,
        "outcome": "conditional",
        "unconditional_proved": False,
        "progress": progress,
        "invalidation_axes": list(TEN_INVALIDATION_AXES),
        "input_hashes": input_hashes,
        "stages": {
            "stage1_source_contract": stage1,
            "stage2_ir_mir_model": stage2,
            "stage3_codegen_dual_kernel": stage3,
            "stage4_abi_linking_runtime": stage4,
        },
        "pilot_chain": composed_chain,
        "boundary_policy_report": boundary_policy_report,
    }
    evidence = {**evidence_payload, "evidence_fingerprint": digest(evidence_payload)}
    evidence_file = out / f"seastar-gate-pilot-{profile}-evidence.json"
    evidence_file.write_text(json.dumps(evidence, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    return evidence


def verify_seastar_gate_pilot_evidence(
    evidence: Any,
    *,
    repo_root: Path | str = SOURCE_ROOT,
    expected_elf_path: Path | str | None = None,
    expected_profile: str | None = None,
    expected_input_hashes: dict[str, str] | None = None,
    toolkit_root: Path | str | None = None,
    antt_root: Path | str | None = DEFAULT_ANTT_ROOT,
    antt_binary: Path | str = DEFAULT_ANTT,
    antt_core_binary: Path | str = DEFAULT_ANTT_CORE,
    clang_binary: Path | str = DEFAULT_CLANGXX,
    require_clean_revision: bool = False,
    fail_closed: bool = False,
) -> dict[str, Any]:
    """Fail-closed verifier for 4-stage Seastar ``gate`` executable pilot evidence.

    Checks cryptographic continuity across all 4 stages, top-level fingerprint,
    ``input_hashes``, verifier-pinned tool binaries, constructive ``seplogic``
    overlay, dual-kernel ``axioms: none`` and ``holes_zero == True``,
    ``progress.discharged_by_safety == False``, #219 boundary honesty via
    ``contracts/boundaries/policy.py``, embedded sub-report integrity, and live
    10-axis invalidation.
    """
    invalidated_axes: list[str] = []
    reasons: list[str] = []

    def invalidate(axis: str, reason: str) -> None:
        if axis not in invalidated_axes:
            invalidated_axes.append(axis)
        reasons.append(f"[{axis}] {reason}")

    def finish() -> dict[str, Any]:
        valid = not invalidated_axes and not reasons
        result = {
            "valid": valid,
            "status": "passed" if valid else "failed",
            "outcome": (evidence.get("outcome") if isinstance(evidence, dict) and valid else "unproved"),
            "invalidated_axes": list(invalidated_axes),
            "reasons": list(reasons),
        }
        if fail_closed and not valid:
            raise GatePilotVerificationError(
                "Seastar gate pilot evidence verification failed: " + "; ".join(reasons),
                invalidated_axes=invalidated_axes,
                reasons=reasons,
            )
        return result

    if not isinstance(evidence, dict):
        invalidate("evidence_tampering", "evidence payload must be a JSON object")
        return finish()
    if (
        evidence.get("kind") != GATE_PILOT_KIND
        or not _is_strict_int(evidence.get("schema_version"))
        or evidence.get("schema_version") != GATE_PILOT_SCHEMA_VERSION
    ):
        invalidate("evidence_tampering", "unexpected evidence kind or non-integer schema_version")
        return finish()

    # 1. Top-level fingerprint & strict passing verdict checks
    expected_fp = digest({k: v for k, v in evidence.items() if k != "evidence_fingerprint"})
    if evidence.get("evidence_fingerprint") != expected_fp:
        invalidate("evidence_tampering", "top-level evidence_fingerprint mismatch")
    if evidence.get("unconditional_proved") is not False:
        invalidate("evidence_tampering", "evidence must never claim unconditional_proved=True")
    outcome = evidence.get("outcome")
    if outcome != "conditional":
        invalidate("evidence_tampering", f"passing pilot evidence requires outcome='conditional', got {outcome!r}")

    # Progress separation check
    top_progress = evidence.get("progress")
    if (
        not isinstance(top_progress, dict)
        or top_progress.get("outcome") != "unproved"
        or top_progress.get("discharged_by_safety") is not False
        or not isinstance(top_progress.get("premises"), list)
        or not top_progress["premises"]
        or not all(isinstance(p, str) and p.strip() for p in top_progress["premises"])
    ):
        invalidate("progress_integrity", "progress must stay unproved with discharged_by_safety=False and explicit premises")

    if tuple(evidence.get("invalidation_axes", ())) != TEN_INVALIDATION_AXES:
        invalidate("evidence_tampering", "invalidation_axes must declare all 10 required axes")

    stages = evidence.get("stages")
    required_stage_keys = (
        "stage1_source_contract",
        "stage2_ir_mir_model",
        "stage3_codegen_dual_kernel",
        "stage4_abi_linking_runtime",
    )
    if not isinstance(stages, dict) or set(stages) != set(required_stage_keys):
        invalidate("evidence_tampering", "missing one or more of the 4 required stages")
        return finish()

    stage1 = stages["stage1_source_contract"]
    stage2 = stages["stage2_ir_mir_model"]
    stage3 = stages["stage3_codegen_dual_kernel"]
    stage4 = stages["stage4_abi_linking_runtime"]
    if not all(isinstance(s, dict) for s in (stage1, stage2, stage3, stage4)):
        invalidate("evidence_tampering", "all 4 stages must be dictionaries")
        return finish()

    # 2. Cryptographic continuity across all 4 stages
    for expected_num, label, stg in (
        (1, "stage1", stage1),
        (2, "stage2", stage2),
        (3, "stage3", stage3),
        (4, "stage4", stage4),
    ):
        if not _is_strict_int(stg.get("stage")) or stg.get("stage") != expected_num:
            invalidate("stage_continuity", f"{label} has invalid or non-integer stage number")
        recomputed = digest({k: v for k, v in stg.items() if k != "stage_fingerprint"})
        if stg.get("stage_fingerprint") != recomputed:
            invalidate("stage_continuity", f"{label} stage_fingerprint mismatch")
    if stage2.get("previous_stage_fingerprint") != stage1.get("stage_fingerprint"):
        invalidate("stage_continuity", "stage2 previous_stage_fingerprint disagrees with stage1")
    if stage3.get("previous_stage_fingerprint") != stage2.get("stage_fingerprint"):
        invalidate("stage_continuity", "stage3 previous_stage_fingerprint disagrees with stage2")
    if stage4.get("previous_stage_fingerprint") != stage3.get("stage_fingerprint"):
        invalidate("stage_continuity", "stage4 previous_stage_fingerprint disagrees with stage3")

    # Stage 1 & Stage 4 progress separation
    for label, stg in (("stage1", stage1), ("stage4", stage4)):
        sp = stg.get("progress")
        if not isinstance(sp, dict) or sp.get("outcome") != "unproved" or sp.get("discharged_by_safety") is not False:
            invalidate("progress_integrity", f"{label} progress must keep discharged_by_safety=False")

    input_hashes = evidence.get("input_hashes")
    if not isinstance(input_hashes, dict) or set(input_hashes) != set(TEN_INVALIDATION_AXES):
        invalidate("evidence_tampering", "input_hashes must contain all 10 required invalidation axes")
        return finish()

    if expected_input_hashes is not None:
        for axis, expected_val in expected_input_hashes.items():
            if axis in TEN_INVALIDATION_AXES and input_hashes.get(axis) != expected_val:
                invalidate(axis, f"input_hashes[{axis!r}] disagrees with expected value")

    # Resolve verifier-pinned tool binaries (never trust paths supplied in untrusted evidence JSON).
    pinned_antt: Path | None = None
    pinned_antt_sha: str | None = None
    pinned_core: Path | None = None
    pinned_core_sha: str | None = None
    pinned_clang_resolved: Path | None = None
    pinned_clang_sha: str | None = None
    try:
        pinned_antt = _require_regular_file(antt_binary, "verifier-pinned antt binary")
        pinned_antt_sha = _file_sha256(pinned_antt)
    except GatePilotError as exc:
        invalidate("toolchain", str(exc))
    try:
        pinned_core = _require_regular_file(antt_core_binary, "verifier-pinned antt-core binary")
        pinned_core_sha = _file_sha256(pinned_core)
    except GatePilotError as exc:
        invalidate("toolchain", str(exc))
    try:
        _, pinned_clang_resolved, pinned_clang_sha = _resolve_pinned_clang(clang_binary)
    except GatePilotError as exc:
        invalidate("toolchain", str(exc))

    repo = Path(repo_root).resolve(strict=True)
    chain = evidence.get("pilot_chain")
    chain_prov = (chain.get("provenance") if isinstance(chain, dict) else None) or {}

    # 3. Axis 1: Source (include/seastar/core/gate.hh) & Stage 1 payload integrity
    if stage1.get("annotation_readiness") != "ready":
        invalidate("contract", f"stage1 annotation_readiness must be 'ready', got {stage1.get('annotation_readiness')!r}")
    if stage1.get("proof_outcome") != "unproved":
        invalidate("evidence_tampering", f"stage1 proof_outcome must stay 'unproved', got {stage1.get('proof_outcome')!r}")
    if not isinstance(stage1.get("source_revision"), str) or not stage1["source_revision"].strip():
        invalidate("source", "stage1 source_revision is missing or invalid")
    if type(stage1.get("source_dirty")) is not bool:
        invalidate("source", "stage1 source_dirty must be a boolean")
    elif require_clean_revision and stage1["source_dirty"]:
        invalidate("source", "dirty source tree cannot satisfy require_clean_revision=True")

    try:
        live_header = _require_regular_file(repo / GATE_HEADER, "gate.hh", base=repo)
        live_header_sha = _file_sha256(live_header)
        if live_header_sha != stage1.get("gate_header_sha256") or live_header_sha != input_hashes.get("source"):
            invalidate("source", "live include/seastar/core/gate.hh digest disagrees with recorded evidence")
        if stage1.get("source_fingerprint") != stage1.get("gate_header_sha256"):
            invalidate("source", "stage1 source_fingerprint disagrees with gate_header_sha256")
    except GatePilotError as exc:
        invalidate("source", str(exc))

    # 4. Axis 2: Contract (include/seastar/core/gate.hh.contracts.hpp) & full sidecar anchor equality
    try:
        live_sidecar = _require_regular_file(repo / GATE_SIDECAR, "gate.hh.contracts.hpp", base=repo)
        live_sidecar_sha = _file_sha256(live_sidecar)
        if live_sidecar_sha != stage1.get("gate_sidecar_sha256") or live_sidecar_sha != input_hashes.get("contract"):
            invalidate("contract", "live include/seastar/core/gate.hh.contracts.hpp digest disagrees with recorded evidence")
        if stage1.get("contract_fingerprint") != stage1.get("gate_sidecar_sha256"):
            invalidate("contract", "stage1 contract_fingerprint disagrees with gate_sidecar_sha256")
        live_anchors = pilot.verify_gate_sidecar_anchors(repo)
        if stage1.get("sidecar_anchors") != live_anchors:
            invalidate("contract", "stage1 sidecar_anchors disagrees with live verified gate sidecar anchors")
        live_targets = _parse_ready_gate_and_holder_targets(live_sidecar)
        if stage1.get("ready_gate_targets") != live_targets["gate"] or stage1.get("ready_holder_targets") != live_targets["holder"]:
            invalidate("contract", "stage1 ready_gate_targets/ready_holder_targets disagree with live sidecar")
        for tgt in (stage1.get("ready_gate_targets") or []) + (stage1.get("ready_holder_targets") or []):
            if not isinstance(tgt, dict) or tgt.get("status") != "ready" or tgt.get("proof_status") != "unproved":
                invalidate("contract", "stage1 target promoted proof_status or altered readiness status")
                break
    except (GatePilotError, pilot.PilotChainError) as exc:
        invalidate("contract", str(exc))

    # 5. Axis 3: Dependency (header dependency closure, strict anti-traversal / anti-symlink)
    dep_closure = stage2.get("dependency_closure")
    if (
        not isinstance(dep_closure, dict)
        or not isinstance(dep_closure.get("files"), dict)
        or not dep_closure["files"]
        or not _is_strict_int(dep_closure.get("file_count"))
        or dep_closure["file_count"] != len(dep_closure["files"])
    ):
        invalidate("dependency", "stage2 dependency_closure is missing, empty, or has mismatched file_count")
    else:
        dep_files = dep_closure["files"]
        if GATE_HEADER not in dep_files or "include/seastar/core/future.hh" not in dep_files:
            invalidate("dependency", "dependency_closure missing core Seastar headers")
        recomputed_dep_fp = digest(dict(sorted(dep_files.items())))
        if recomputed_dep_fp != stage2.get("dependency_fingerprint") or recomputed_dep_fp != input_hashes.get("dependency"):
            invalidate("dependency", "dependency_fingerprint disagrees with dependency_closure files")
        for key, recorded_sha in dep_files.items():
            if not isinstance(key, str) or not key or "\x00" in key or not isinstance(recorded_sha, str):
                invalidate("dependency", f"malformed dependency key/hash: {key!r}")
                break
            if Path(key).is_absolute():
                p = Path(key)
                if ".." in p.parts:
                    invalidate("dependency", f"dependency path contains traversal component '..': {key}")
                    break
                if p.is_symlink() or not p.is_file():
                    invalidate("dependency", f"recorded dependency file missing or symlinked: {key}")
                    break
                with p.resolve(strict=True).open("rb", buffering=0) as stream:
                    live_dep_sha = hashlib.file_digest(stream, "sha256").hexdigest()
            else:
                posix_parts = PurePosixPath(key).parts
                if key.startswith("/") or ".." in posix_parts or "\\" in key:
                    invalidate("dependency", f"relative dependency path attempts traversal or invalid prefix: {key}")
                    break
                try:
                    resolved_dep = _require_regular_file(repo / key, f"dependency {key}", base=repo)
                except GatePilotError as exc:
                    invalidate("dependency", str(exc))
                    break
                live_dep_sha = _file_sha256(resolved_dep)
            if live_dep_sha != recorded_sha:
                invalidate("dependency", f"live dependency file changed on disk: {key}")
                break

    # Stage 2 IR file and #15 preservation_summary verification
    ir_file_raw = stage2.get("ir_file")
    if not isinstance(ir_file_raw, str) or Path(ir_file_raw).is_symlink() or not Path(ir_file_raw).is_file():
        invalidate("stage_continuity", "stage2 ir_file is missing or symlinked on disk")
    else:
        live_ir_sha = _file_sha256(ir_file_raw)
        if live_ir_sha != stage2.get("ir_sha256"):
            invalidate("stage_continuity", "stage2 ir_file SHA-256 changed on disk")
        if chain_prov.get("ast_observations_fingerprint") != stage2.get("ir_sha256"):
            invalidate("stage_continuity", "pilot_chain ast_observations_fingerprint disagrees with stage2 ir_sha256")

    pres_sum = stage2.get("preservation_summary")
    if not isinstance(pres_sum, dict):
        invalidate("stage_continuity", "stage2 preservation_summary missing or malformed")
    else:
        try:
            verify_preservation_summary(pres_sum)
        except (VerificationError, KeyError, TypeError, ValueError) as exc:
            invalidate("stage_continuity", f"stage2 preservation_summary failed integrity check: {exc}")
        if pres_sum.get("outcome") != "unproved":
            invalidate("evidence_tampering", f"stage2 preservation_summary outcome must stay 'unproved', got {pres_sum.get('outcome')!r}")
        fn_entries = pres_sum.get("functions")
        if isinstance(fn_entries, dict):
            fn_iter = fn_entries.values()
        elif isinstance(fn_entries, list):
            fn_iter = fn_entries
        else:
            fn_iter = ()
        for fn_entry in fn_iter:
            if isinstance(fn_entry, dict) and fn_entry.get("outcome") == "proved":
                invalidate("evidence_tampering", "stage2 preservation_summary function promoted to 'proved'")
                break

    # 6. Axis 4: Profile (dev <-> o3 & cross-profile replay protection)
    profile = evidence.get("profile")
    if profile not in PROFILE_SPECS:
        invalidate("profile", f"unknown profile {profile!r}")
        spec = None
    else:
        spec = PROFILE_SPECS[profile]
        if expected_profile is not None and profile != expected_profile:
            invalidate("profile", f"evidence profile {profile!r} disagrees with expected_profile {expected_profile!r}")
        if evidence.get("profile_id") != spec["profile_id"]:
            invalidate("profile", "evidence profile_id disagrees with profile")
        for label, stg in (("stage1", stage1), ("stage2", stage2), ("stage3", stage3), ("stage4", stage4)):
            if stg.get("profile") != profile or stg.get("profile_id") != spec["profile_id"]:
                invalidate("profile", f"{label} profile metadata disagrees with top-level profile")
        bcfg = stage3.get("backend_config") or {}
        if (
            bcfg.get("preset") != profile
            or bcfg.get("whole_program") is not spec["whole_program"]
            or bcfg.get("fallback") is not False
        ):
            invalidate("profile", "stage3 backend_config disagrees with profile policy")
        cflags = (stage3.get("build_inputs") or {}).get("compiler_flags") or []
        if spec["opt_flag"] not in cflags:
            invalidate("profile", f"stage3 compiler_flags missing expected optimization flag {spec['opt_flag']}")
        opposite_opt = "-O3" if profile == "dev" else "-O0"
        if opposite_opt in cflags:
            invalidate("profile", f"stage3 compiler_flags contain conflicting profile flag {opposite_opt}")
        expected_profile_fp = _compute_profile_hash(profile, spec["profile_id"], bcfg, spec["opt_flag"])
        if expected_profile_fp != input_hashes.get("profile"):
            invalidate("profile", "input_hashes['profile'] disagrees with recomputed profile fingerprint")

    # 7. Axis 5: Model (Seastar gate AnTT/MIR files + generated AnTT module + constructive seplogic overlay)
    recorded_models = stage2.get("model_artifacts")
    if not isinstance(recorded_models, dict) or set(recorded_models) != set(SEASTAR_GATE_MODEL_FILES):
        invalidate("model", "stage2 model_artifacts missing required Seastar gate model files")
    else:
        for fname in SEASTAR_GATE_MODEL_FILES:
            try:
                mpath = _require_regular_file(repo / "contracts/executable-pilot" / fname, fname, base=repo)
                if _file_sha256(mpath) != recorded_models[fname]:
                    invalidate("model", f"live Seastar gate model changed on disk: {fname}")
            except GatePilotError as exc:
                invalidate("model", str(exc))

    overlay = stage2.get("constructive_seplogic_overlay")
    # Fail closed whenever constructive_logic is unavailable or antt_root is missing/None/symlinked!
    resolved_antt_root: Path | None = None
    if not HAS_CONSTRUCTIVE_LOGIC:
        invalidate("model", "cpp_contracts.executable.constructive_logic is unavailable; cannot verify constructive overlay")
    elif antt_root is None or Path(antt_root).is_symlink() or not Path(antt_root).is_dir():
        invalidate("model", f"pinned antt_root is missing, None, or symlinked: {antt_root!r}")
    elif pinned_antt is None or pinned_core is None:
        invalidate("model", "verifier-pinned antt/antt-core binaries unavailable for constructive overlay check")
    else:
        resolved_antt_root = Path(antt_root).resolve(strict=True)
        for err in _verify_overlay_record(
            overlay,
            antt_root=resolved_antt_root,
            antt_binary=pinned_antt,
            antt_core_binary=pinned_core,
        ):
            invalidate("model", err)

    antt_proof = stage3.get("antt_proof") or {}
    if isinstance(recorded_models, dict) and isinstance(overlay, dict) and isinstance(overlay.get("modules"), dict):
        try:
            recomputed_model_fp = _compute_model_hash(
                recorded_models,
                overlay["modules"],
                antt_proof.get("module_sha256", ""),
                antt_proof.get("project_sha256", ""),
            )
        except (KeyError, TypeError):
            invalidate("model", "malformed overlay modules while recomputing model fingerprint")
        else:
            if recomputed_model_fp != stage2.get("model_fingerprint") or recomputed_model_fp != input_hashes.get("model"):
                invalidate("model", "model_fingerprint disagrees with model artifacts and constructive overlay")

    # 8. Dual-kernel AnTT verification (axioms: none, 0 with holes, kernel: new + proved, passed)
    expected_tag = spec["profile_tag_nat"] if spec is not None else -1
    for err in _verify_antt_dual_kernel_artifacts(
        antt_proof,
        expected_profile_tag=expected_tag,
        overlay=overlay if isinstance(overlay, dict) else None,
        antt_root=resolved_antt_root,
        antt_binary=pinned_antt,
        antt_core_binary=pinned_core,
    ):
        if "profile_tag_nat" in err:
            invalidate("profile", err)
        elif "Lib.antt" in err or "antt-project.json" in err:
            invalidate("model", err)
        else:
            invalidate("dual_kernel_proof", err)

    # Honest Stage 3 Clang build & optional #16 codegen_bridge validation
    clang_build = stage3.get("clang_build")
    if (
        not isinstance(clang_build, dict)
        or clang_build.get("compiler_boundary") != CLANG_COMPILER_BOUNDARY_ID
        or clang_build.get("compiler_translation_proved") is not False
        or (spec is not None and clang_build.get("opt_flag") != spec["opt_flag"])
    ):
        invalidate("evidence_tampering", "stage3 clang_build missing explicit #219 compiler boundary honesty")
    elif pinned_clang_resolved is not None and (
        clang_build.get("compiler_binary_resolved") != str(pinned_clang_resolved)
        or clang_build.get("compiler_binary_sha256") != pinned_clang_sha
    ):
        invalidate("toolchain", "stage3 clang_build binary disagrees with verifier-pinned clang++")

    stage3_bridge = stage3.get("codegen_bridge")
    if stage3_bridge is not None:
        if stage3.get("rattle_verdict_bridge_present") is not True:
            invalidate("stage_continuity", "stage3 codegen_bridge present while rattle_verdict_bridge_present != True")
        for err in _validate_optional_codegen_bridge(stage3_bridge):
            invalidate("evidence_tampering", err)
    else:
        if (
            stage3.get("rattle_verdict_bridge_present") is not False
            or stage3.get("codegen_representation") != CODEGEN_REPRESENTATION
        ):
            invalidate("evidence_tampering", "stage3 codegen_representation inconsistent with absent RattleVerdict bridge")

    # 9. Axis 6: Toolchain (toolchain.lock.json + verifier-pinned clang++/antt/antt-core binaries)
    tc = stage4.get("toolchain")
    if not isinstance(tc, dict) or not isinstance(tc.get("binaries"), dict):
        invalidate("toolchain", "stage4 toolchain metadata missing or malformed")
    else:
        resolved_tk = Path(toolkit_root).resolve(strict=True) if toolkit_root is not None else _default_toolkit_root()
        live_lock = _toolchain_lock_path(resolved_tk)
        if live_lock is not None:
            if tc.get("lock_sha256") is None or _file_sha256(live_lock) != tc.get("lock_sha256"):
                invalidate("toolchain", "live toolchain.lock.json digest disagrees with recorded toolchain")
        elif toolkit_root is not None and tc.get("lock_sha256") is not None:
            invalidate("toolchain", "explicit toolkit_root is missing toolchain.lock.json")
        elif tc.get("lock_file") and Path(tc["lock_file"]).is_file():
            if _file_sha256(tc["lock_file"]) != tc.get("lock_sha256"):
                invalidate("toolchain", "recorded toolchain.lock.json changed on disk")

        pinned_bin_expectations = {
            "clang++": (pinned_clang_resolved, pinned_clang_sha),
            "antt": (pinned_antt, pinned_antt_sha),
            "antt-core": (pinned_core, pinned_core_sha),
        }
        for bname, (exp_path, exp_sha) in pinned_bin_expectations.items():
            binfo = tc["binaries"].get(bname)
            if not isinstance(binfo, dict) or not isinstance(binfo.get("file"), str) or not isinstance(binfo.get("sha256"), str):
                invalidate("toolchain", f"missing binary identity for {bname}")
                continue
            bpath = Path(binfo["file"])
            if bpath.is_symlink() or not bpath.is_file():
                invalidate("toolchain", f"recorded binary {bname} is missing or symlinked: {bpath}")
                continue
            live_bin_sha = _file_sha256(bpath)
            if live_bin_sha != binfo["sha256"]:
                invalidate("toolchain", f"live binary {bname} hash changed on disk")
            if exp_path is not None and (bpath.resolve(strict=True) != exp_path or binfo["sha256"] != exp_sha):
                invalidate("toolchain", f"recorded binary {bname} disagrees with verifier-pinned {exp_path}")
        try:
            recomputed_tc_fp = _compute_toolchain_hash(tc.get("lock_sha256"), tc.get("clang_version", ""), tc["binaries"])
        except (KeyError, TypeError):
            invalidate("toolchain", "malformed toolchain binary entries")
        else:
            if recomputed_tc_fp != stage4.get("toolchain_fingerprint") or recomputed_tc_fp != input_hashes.get("toolchain"):
                invalidate("toolchain", "toolchain_fingerprint disagrees with recorded toolchain metadata")

    # 10. Axis 7: Build inputs (required compiler flags, defines, harness, & exact runtime_hooks source)
    bi = stage3.get("build_inputs")
    if not isinstance(bi, dict):
        invalidate("build_inputs", "stage3 build_inputs missing or malformed")
    else:
        cflags = bi.get("compiler_flags")
        defines = bi.get("defines")
        include_dirs = bi.get("include_dirs")
        if not isinstance(cflags, list) or not all(isinstance(f, str) for f in cflags):
            invalidate("build_inputs", "stage3 build_inputs.compiler_flags must be a list of strings")
        else:
            required_flags = ["-std=c++23", "-fPIE", "-DSEASTAR_SCHEDULING_GROUPS_COUNT=16", "-I"]
            if spec is not None:
                required_flags.extend([spec["opt_flag"], *spec["extra_compile_flags"]])
            for req_flag in required_flags:
                if req_flag not in cflags:
                    invalidate("build_inputs", f"stage3 build_inputs.compiler_flags missing required flag {req_flag!r}")
        if not isinstance(defines, list) or "SEASTAR_SCHEDULING_GROUPS_COUNT=16" not in defines:
            invalidate("build_inputs", "stage3 build_inputs.defines missing SEASTAR_SCHEDULING_GROUPS_COUNT=16")
        if not isinstance(include_dirs, list) or not include_dirs:
            invalidate("build_inputs", "stage3 build_inputs.include_dirs missing or empty")
        comp_raw = bi.get("compiler")
        if not isinstance(comp_raw, str) or not Path(comp_raw).is_file():
            invalidate("build_inputs", "stage3 build_inputs.compiler missing on disk")
        elif pinned_clang_resolved is not None and Path(comp_raw).resolve(strict=True) != pinned_clang_resolved:
            invalidate("toolchain", "stage3 build_inputs.compiler differs from verifier-pinned clang++")
        if bi.get("harness_file") != GATE_HARNESS:
            invalidate("build_inputs", f"stage3 build_inputs.harness_file must be {GATE_HARNESS!r}")
        try:
            live_harness = _require_regular_file(repo / GATE_HARNESS, "gate-harness.cc", base=repo)
            if _file_sha256(live_harness) != bi.get("harness_sha256"):
                invalidate("build_inputs", "live gate-harness.cc changed on disk")
        except GatePilotError as exc:
            invalidate("build_inputs", str(exc))
        hooks_src_raw = bi.get("runtime_hooks_file")
        if not isinstance(hooks_src_raw, str) or Path(hooks_src_raw).is_symlink() or not Path(hooks_src_raw).is_file():
            invalidate("build_inputs", "gate-runtime-hooks.cc missing or symlinked on disk")
        else:
            hooks_path = Path(hooks_src_raw)
            if _file_sha256(hooks_path) != bi.get("runtime_hooks_sha256"):
                invalidate("build_inputs", "gate-runtime-hooks.cc hash changed on disk")
            elif hooks_path.read_text(encoding="utf-8") != _RUNTIME_HOOKS_SOURCE:
                invalidate("build_inputs", "gate-runtime-hooks.cc content disagrees with expected runtime hooks source")
        if isinstance(cflags, list) and isinstance(defines, list) and isinstance(include_dirs, list):
            recomputed_bi_fp = _compute_build_inputs_hash(
                cflags,
                defines,
                include_dirs,
                bi.get("harness_sha256", ""),
                bi.get("runtime_hooks_sha256", ""),
            )
            if recomputed_bi_fp != stage3.get("build_inputs_fingerprint") or recomputed_bi_fp != input_hashes.get("build_inputs"):
                invalidate("build_inputs", "build_inputs_fingerprint disagrees with compiler flags/defines/sources")

    # 11. Axis 8: Link inputs (hardening flags, PIE policy, ELF object magic, & Stage 4 ABI manifest agreement)
    abi_report = stage4.get("abi_boundary_report")
    for err in _validate_abi_boundary_report(abi_report):
        invalidate("evidence_tampering", err)

    li = stage4.get("link_inputs")
    if not isinstance(li, dict) or not isinstance(li.get("objects"), list) or len(li["objects"]) < 2:
        invalidate("link_inputs", "stage4 link_inputs missing or malformed")
    else:
        lflags = li.get("linker_flags")
        if not isinstance(lflags, list) or not all(isinstance(f, str) for f in lflags):
            invalidate("link_inputs", "stage4 link_inputs.linker_flags must be a list of strings")
        else:
            if any(f in FORBIDDEN_LINKER_FLAGS for f in lflags):
                invalidate("link_inputs", "stage4 link_inputs.linker_flags contains forbidden hardening-weakening flag")
            required_lflags = list(REQUIRED_LINKER_HARDENING_FLAGS)
            if spec is not None:
                required_lflags.append(spec["opt_flag"])
            for req_lf in required_lflags:
                if req_lf not in lflags:
                    invalidate("link_inputs", f"stage4 link_inputs.linker_flags missing required flag {req_lf!r}")
        if li.get("pie_policy") != REQUIRED_PIE_POLICY:
            invalidate("link_inputs", f"stage4 link_inputs.pie_policy must be {REQUIRED_PIE_POLICY!r}")
        linker_raw = li.get("linker")
        if not isinstance(linker_raw, str) or not Path(linker_raw).is_file():
            invalidate("link_inputs", "stage4 link_inputs.linker missing on disk")
        elif pinned_clang_resolved is not None and Path(linker_raw).resolve(strict=True) != pinned_clang_resolved:
            invalidate("toolchain", "stage4 link_inputs.linker differs from verifier-pinned clang++")

        obj_by_name: dict[str, str] = {}
        for obj in li["objects"]:
            opath_raw = obj.get("file") if isinstance(obj, dict) else None
            oname = obj.get("name") if isinstance(obj, dict) else None
            osha = obj.get("sha256") if isinstance(obj, dict) else None
            if (
                not isinstance(opath_raw, str)
                or not isinstance(oname, str)
                or not isinstance(osha, str)
                or Path(opath_raw).is_symlink()
                or not Path(opath_raw).is_file()
            ):
                invalidate("link_inputs", f"linked object missing or symlinked on disk: {opath_raw}")
                continue
            opath = Path(opath_raw)
            with opath.open("rb") as fobj:
                magic = fobj.read(4)
            if magic != b"\x7fELF":
                invalidate("link_inputs", f"linked object does not have ELF magic bytes: {oname}")
            if _file_sha256(opath) != osha:
                invalidate("link_inputs", f"linked object changed on disk: {oname}")
            obj_by_name[oname] = osha

        # Verify exact agreement with stage4["abi_boundary_report"]["manifest"] link_inputs & runtime_identities.
        if isinstance(abi_report, dict) and isinstance(abi_report.get("manifest"), dict):
            manifest = abi_report["manifest"]
            abi_link_inputs = manifest.get("link_inputs") or []
            abi_runtimes = manifest.get("runtime_identities") or []
            for item in abi_link_inputs:
                if isinstance(item, dict):
                    iname, isha = item.get("name"), item.get("sha256")
                    if iname not in obj_by_name or obj_by_name[iname] != isha:
                        invalidate("link_inputs", f"stage4 link_inputs disagrees with abi_boundary_report for {iname!r}")
            for rt in abi_runtimes:
                if isinstance(rt, dict) and rt.get("sha256") is not None:
                    if rt["sha256"] not in obj_by_name.values():
                        invalidate("link_inputs", "stage4 link_inputs disagrees with abi_boundary_report runtime object digest")

        try:
            recomputed_li_fp = _compute_link_inputs_hash(
                lflags if isinstance(lflags, list) else [],
                li["objects"],
                li.get("pie_policy", ""),
            )
        except (KeyError, TypeError):
            invalidate("link_inputs", "malformed link_inputs objects list")
        else:
            if recomputed_li_fp != stage4.get("link_inputs_fingerprint") or recomputed_li_fp != input_hashes.get("link_inputs"):
                invalidate("link_inputs", "link_inputs_fingerprint disagrees with linker flags/objects")

    # 12. Axes 9 & 10: ELF digest, Stage 3/4 ELF equality, process observation, & live ELF bytes
    s3_elf = stage3.get("elf") or {}
    s4_elf = stage4.get("elf") or {}
    obs = stage4.get("process_observation") or {}
    chain_elf = (chain.get("executable_artifact") if isinstance(chain, dict) else None) or {}

    recorded_elf_sha = s4_elf.get("sha256")
    recorded_elf_size = s4_elf.get("size")
    if (
        not isinstance(recorded_elf_sha, str)
        or not _is_strict_int(recorded_elf_size)
        or recorded_elf_size <= 0
        or not _is_strict_int(s3_elf.get("size"))
        or s3_elf.get("file") != s4_elf.get("file")
        or s3_elf.get("size") != recorded_elf_size
        or s3_elf.get("sha256") != recorded_elf_sha
        or not _is_strict_int(chain_elf.get("size"))
        or chain_elf.get("size") != recorded_elf_size
        or chain_elf.get("sha256") != recorded_elf_sha
        or input_hashes.get("elf_digest") != recorded_elf_sha
        or obs.get("elf_sha256_before") != recorded_elf_sha
        or obs.get("elf_sha256_after") != recorded_elf_sha
        or not _is_strict_int(obs.get("exit_code"))
        or obs.get("exit_code") != 0
    ):
        invalidate("elf_digest", "ELF metadata or process observation disagrees across stages 3, 4, and pilot_chain")

    if (
        not isinstance(obs.get("command"), list)
        or len(obs["command"]) != 1
        or obs["command"][0] != s4_elf.get("file")
        or not isinstance(obs.get("observed_checks"), list)
        or not obs["observed_checks"]
        or not all(isinstance(c, str) and c.strip() for c in obs["observed_checks"])
    ):
        invalidate("stage_continuity", "stage4 process_observation command or observed_checks is invalid")

    expected_elf_bytes_fp = digest({"sha256": recorded_elf_sha, "size": recorded_elf_size})
    if input_hashes.get("elf_bytes") != expected_elf_bytes_fp:
        invalidate("elf_bytes", "input_hashes['elf_bytes'] disagrees with recorded ELF digest/size")

    target_elf_path = Path(expected_elf_path) if expected_elf_path is not None else (
        Path(s4_elf["file"]) if isinstance(s4_elf.get("file"), str) else None
    )
    if target_elf_path is None or target_elf_path.is_symlink() or not target_elf_path.is_file():
        invalidate("elf_bytes", f"compiled ELF executable missing or symlinked on disk: {target_elf_path}")
    else:
        live_bytes = target_elf_path.read_bytes()
        if len(live_bytes) < 4 or live_bytes[:4] != b"\x7fELF":
            invalidate("elf_bytes", "live executable file does not begin with ELF magic bytes")
        live_elf_sha = hashlib.sha256(live_bytes).hexdigest()
        live_elf_size = len(live_bytes)
        if live_elf_sha != recorded_elf_sha or live_elf_size != recorded_elf_size:
            invalidate("elf_bytes", "live compiled ELF bytes on disk disagree with recorded SHA-256/size")
            if expected_elf_path is not None and Path(expected_elf_path).resolve() != Path(str(s4_elf.get("file", ""))).resolve():
                invalidate("elf_digest", "supplied expected_elf_path has different ELF SHA-256 than recorded evidence")
        else:
            try:
                live_elf_bounds = inspect_elf_boundaries(live_bytes)
                if live_elf_bounds != s4_elf.get("elf_boundaries"):
                    invalidate("elf_bytes", "live ELF header boundary inspection disagrees with stage4")
            except Exception as exc:
                invalidate("elf_bytes", f"live ELF header inspection failed: {exc}")

    # 13. #219 Boundary registry policy check
    try:
        policy_module = _load_boundaries_policy(repo)
        registry_path = _require_regular_file(repo / BOUNDARIES_REGISTRY_PATH, "impossible-and-trusted.json", base=repo)
        registry = policy_module.load_registry(registry_path, repo_root=repo)
        live_reg_digest = policy_module.registry_digest(registry)
        recorded_reg = stage4.get("boundary_registry") or {}
        if (
            recorded_reg.get("registry_digest") != live_reg_digest
            or recorded_reg.get("policy_status") != "passed"
            or not _is_strict_int(recorded_reg.get("checked_boundaries"))
            or recorded_reg.get("checked_boundaries") < 1
            or recorded_reg.get("checked_boundaries") != len(registry["entries"])
        ):
            invalidate("boundary_policy", "stage4 boundary_registry metadata disagrees with live #219 registry")
        bpr = evidence.get("boundary_policy_report")
        if not isinstance(bpr, dict) or bpr.get("overall_verdict") != "conditional":
            invalidate("boundary_policy", "boundary_policy_report overall_verdict must be 'conditional'")
        eval_res = policy_module.evaluate_report(
            registry,
            bpr,
            repo_root=repo,
            validate_registry_paths=True,
            fail_closed=False,
        )
        if eval_res.get("status") != "passed" or eval_res.get("violations"):
            invalidate(
                "boundary_policy",
                "boundary_policy_report failed #219 policy validation: "
                + "; ".join(v.get("message", str(v)) for v in eval_res.get("violations", [])[:5]),
            )
    except Exception as exc:
        invalidate("boundary_policy", f"#219 boundary policy check error: {exc}")

    # 14. Revalidate composed cpp_contracts.executable.pilot.evidence_chain & cross-check provenance
    method_name = evidence.get("method_name")
    if isinstance(chain, dict) and method_name in pilot.GATE_READY_METHODS and spec is not None:
        chain_stages = chain.get("stages") or {}
        if (chain_stages.get("preservation") or {}).get("summary_fingerprint") != (
            pres_sum.get("fingerprint") if isinstance(pres_sum, dict) else None
        ):
            invalidate("stage_continuity", "pilot_chain preservation summary_fingerprint disagrees with stage2")
        if stage3_bridge is None:
            if (chain_stages.get("codegen") or {}).get("present") is not False:
                invalidate("stage_continuity", "pilot_chain codegen stage claims present=True without RattleVerdict bridge")
        else:
            if (chain_stages.get("codegen") or {}).get("bridge_fingerprint") != stage3_bridge.get("bridge_fingerprint"):
                invalidate("stage_continuity", "pilot_chain codegen bridge_fingerprint disagrees with stage3")
        if (chain_stages.get("abi_linking") or {}).get("report_fingerprint") != (
            abi_report.get("report_fingerprint") if isinstance(abi_report, dict) else None
        ):
            invalidate("stage_continuity", "pilot_chain abi_linking report_fingerprint disagrees with stage4")

        # Cross-check ALL pilot_chain provenance fields against Stages 1-4.
        expected_prov = {
            "source_revision": stage1.get("source_revision"),
            "source_dirty": stage1.get("source_dirty"),
            "profile_id": spec["profile_id"],
            "source_fingerprint": stage1.get("gate_header_sha256"),
            "contract_fingerprint": stage1.get("gate_sidecar_sha256"),
            "dependency_fingerprint": stage2.get("dependency_fingerprint"),
            "ast_observations_fingerprint": stage2.get("ir_sha256"),
            "preservation_inputs_fingerprint": stage2.get("model_fingerprint"),
            "profile_input_fingerprint": input_hashes.get("profile"),
            "stages_present": {
                "source": True,
                "preservation": True,
                "codegen": stage3_bridge is not None,
                "abi_linking": True,
                "published_executable": True,
            },
        }
        for pkey, pval in expected_prov.items():
            if chain_prov.get(pkey) != pval:
                invalidate("stage_continuity", f"pilot_chain provenance[{pkey!r}] disagrees with stage metadata")

        try:
            chain_res = pilot.revalidate_gate_pilot_chain(
                chain,
                method_name,
                profile_id=spec["profile_id"],
                preservation_summary=pres_sum if isinstance(pres_sum, dict) else None,
                codegen_bridge=stage3_bridge if isinstance(stage3_bridge, dict) else None,
                boundary_report=abi_report if isinstance(abi_report, dict) else None,
                executable_path=target_elf_path if (target_elf_path and target_elf_path.is_file()) else None,
                selected_preset=profile,
                require_clean_revision=require_clean_revision,
            )
            if not chain_res.get("valid"):
                for c_axis in chain_res.get("invalidated_axes", ()):
                    mapped = {
                        "executable_bytes": "elf_bytes",
                        "chain_tampering": "evidence_tampering",
                    }.get(c_axis, c_axis)
                    invalidate(mapped, f"pilot_chain revalidation failed on {c_axis}: {chain_res.get('reasons')}")
        except Exception as exc:
            invalidate("evidence_tampering", f"pilot_chain revalidation raised error: {exc}")
    else:
        invalidate("evidence_tampering", "missing or malformed composed pilot_chain")

    return finish()


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True, help="Fresh output directory for pilot artifacts")
    parser.add_argument("--profile", choices=tuple(PROFILE_SPECS), default="dev", help="Compilation profile (dev or o3)")
    parser.add_argument("--method", choices=pilot.READY_METHOD_ORDER, default="try_enter", help="Selected ready gate method")
    parser.add_argument("--repo-root", type=Path, default=SOURCE_ROOT, help="Seastar repository root")
    parser.add_argument("--toolkit", type=Path, default=None, help="Path to cpp-contracts toolkit checkout")
    parser.add_argument("--jobs", type=int, default=4, help="Parallel jobs for AnTT")
    parser.add_argument("--require-clean-revision", action="store_true", help="Fail closed if source tree is dirty")
    args = parser.parse_args(argv)

    evidence = run_seastar_gate_pilot(
        args.output,
        profile=args.profile,
        method_name=args.method,
        repo_root=args.repo_root,
        toolkit_root=args.toolkit,
        jobs=args.jobs,
        require_clean_revision=args.require_clean_revision,
    )
    verdict = verify_seastar_gate_pilot_evidence(
        evidence,
        repo_root=args.repo_root,
        expected_elf_path=evidence["stages"]["stage4_abi_linking_runtime"]["elf"]["file"],
        expected_profile=args.profile,
        toolkit_root=args.toolkit,
        require_clean_revision=args.require_clean_revision,
        fail_closed=True,
    )
    print(
        json.dumps(
            {
                "profile": evidence["profile"],
                "profile_id": evidence["profile_id"],
                "outcome": evidence["outcome"],
                "unconditional_proved": evidence["unconditional_proved"],
                "codegen_representation": evidence["stages"]["stage3_codegen_dual_kernel"]["codegen_representation"],
                "rattle_verdict_bridge_present": evidence["stages"]["stage3_codegen_dual_kernel"]["rattle_verdict_bridge_present"],
                "progress_discharged_by_safety": evidence["progress"]["discharged_by_safety"],
                "dual_kernel_axioms_none": evidence["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["axioms_none"],
                "dual_kernel_holes_zero": evidence["stages"]["stage3_codegen_dual_kernel"]["antt_proof"]["holes_zero"],
                "elf_sha256": evidence["input_hashes"]["elf_digest"],
                "verification_status": verdict["status"],
                "evidence_fingerprint": evidence["evidence_fingerprint"],
            },
            indent=2,
            sort_keys=True,
        )
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
