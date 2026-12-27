# Seastar `gate` Executable-Level Pilot (`dkropachev/cpp-contracts#18`)

## Axiom-clean 4-stage Seastar `gate` executable pilot (`gate_pilot.py`)

`gate_pilot.py` delivers the end-to-end 4-stage axiom-clean Seastar `gate`
executable pilot connecting the actual Seastar header
[`include/seastar/core/gate.hh`](../../include/seastar/core/gate.hh), its
adjacent contract sidecar
[`include/seastar/core/gate.hh.contracts.hpp`](../../include/seastar/core/gate.hh.contracts.hpp),
tracked Seastar `gate` AnTT/MIR models, and the `#219` boundary registry
[`contracts/boundaries/impossible-and-trusted.json`](../boundaries/impossible-and-trusted.json)
to `cpp_contracts.executable` (`constructive_logic`, `codegen`, `composition`,
and `pilot.evidence_chain`):

1. **Stage 1 (Source & contract):** Captures real SHA-256 digests of
   `include/seastar/core/gate.hh` and `include/seastar/core/gate.hh.contracts.hpp`,
   Seastar git `source_revision` and `source_dirty` state, verified `ready`
   contract anchors for `seastar::gate` (`get_count`, `is_closed`, `try_enter`,
   `leave`, `close`) and `seastar::gate::holder`, keeping annotation readiness
   strictly separate from proof verdicts and asserting
   `progress.discharged_by_safety == False`.
2. **Stage 2 (IR/MIR lowering & stateful gate model):** Emits real LLVM IR
   (`clang++ -S -emit-llvm`) and captures the real C++ header dependency
   closure (`-MD -MF`) for `gate-harness.cc` against real `gate.hh`, pins
   SHA-256 digests of all 12 tracked Seastar `gate` AnTT/MIR/harness artifacts
   (`GateMethods.antt`, `GateMachine.antt`, `GateDrain.rt`,
   `GateDrainMir.antt`, `GateDrain.antt`, `GateClose.antt`, `GateRelease.antt`,
   `GateCapacity.antt`, `GateIncrement.antt`, `Observe.antt`, `Accounting.antt`,
   `gate-harness.cc`), produces a real `#15` `preservation_summary`, and builds
   the axiom-clean constructive `seplogic` overlay (`seplogic.Ra.IProd`,
   `seplogic.Ra.Constructions.Opt`, `seplogic.Ra.Share.Defs.PosShare`) via
   `cpp_contracts.executable.constructive_logic`.
3. **Stage 3 (Checked `dev` & `o3` Clang build + dual-kernel AnTT):** Elaborates
   and dual-kernel checks the profile-bound `SeastarGatePilot` constructive
   AnTT proof closure using real `antt check` and `antt-core --kernel both`
   with **ZERO `--allow-axioms`** and **ZERO `--allow-holes`**, asserting
   `"kernel: new"`, `"kernel: proved"`, `"axioms: none"` on every root,
   `"0 with holes"`, and terminal `"passed"` (exit 0). Compiles and links real
   `gate-harness.cc` against `include/seastar/core/gate.hh` for both `dev`
   (`c++23-dev`, `-O0`) and `o3` (`c++23-o3`, `-O3`) profiles under the
   explicit `#219` `compiler/ordinary-clang-seastar-executable` boundary
   (`codegen_representation = "clang-cpp23-explicit-boundary"`,
   `rattle_verdict_bridge_present = False`, `codegen_bridge = None`) — never
   misrepresenting `clang++` as a Rattle `RattleVerdict` proved whole-program
   compiler.
4. **Stage 4 (ABI/linking/runtime composition & executable artifact):**
   Inspects the real compiled x86-64 ELF binary (`inspect_elf_boundaries`),
   runs a live process observation (`exit_code == 0`, ELF SHA-256 verified
   before and after execution), records exact `environment/toolchain.lock.json`,
   compiler/AnTT binary, build-input, and link-input digests, classifies the
   explicit out-of-header Seastar runtime hooks (`gate-runtime-hooks.o`) as
   `TrustedExternalDeclaration` in `#17` `assess_abi_linking_boundaries` (never
   as proved internal functions), validates `#219` boundary honesty via
   [`contracts/boundaries/policy.py`](../boundaries/policy.py), and composes
   the 4-stage `cpp_contracts.executable.pilot.evidence_chain`.

The resulting verdict is explicitly **`conditional`** (`unconditional_proved = False`,
`progress.outcome = "unproved"`, `progress.discharged_by_safety = False`),
never unconditional `proved`.

### Running the pilot and full test suite inside pinned `7702c5d1fda9`

Run the live 4-stage pilot for both `dev` and `o3` profiles offline inside the
pinned container image `7702c5d1fda9`:

```sh
podman run --rm --network none --userns=keep-id \
  -e PYTHONPATH=/toolkit -e CPP_CONTRACTS_TOOLKIT=/toolkit -e PYTHONDONTWRITEBYTECODE=1 \
  -v /extra/dkropachev/cpp-contracts:/toolkit:ro \
  -v "$(pwd):/source:rw" -w /source 7702c5d1fda9 \
  python3 -B contracts/executable-pilot/gate_pilot.py --output /tmp/gate-pilot-dev --profile dev

podman run --rm --network none --userns=keep-id \
  -e PYTHONPATH=/toolkit -e CPP_CONTRACTS_TOOLKIT=/toolkit -e PYTHONDONTWRITEBYTECODE=1 \
  -v /extra/dkropachev/cpp-contracts:/toolkit:ro \
  -v "$(pwd):/source:rw" -w /source 7702c5d1fda9 \
  python3 -B contracts/executable-pilot/gate_pilot.py --output /tmp/gate-pilot-o3 --profile o3
```

Run the full `contracts/executable-pilot` test suite (including live `dev` and
`o3` dual-kernel verification, all 10 invalidation axes, and all negative
controls, with **0 skips**):

```sh
podman run --rm --network none --userns=keep-id \
  -e PYTHONPATH=/toolkit -e CPP_CONTRACTS_TOOLKIT=/toolkit -e PYTHONDONTWRITEBYTECODE=1 \
  -v /extra/dkropachev/cpp-contracts:/toolkit:ro \
  -v "$(pwd):/source:rw" -w /source 7702c5d1fda9 \
  python3 -B -m unittest discover -s contracts/executable-pilot -p 'test_*.py' -v
```

### 10-axis fail-closed invalidation matrix

`verify_seastar_gate_pilot_evidence(evidence, *, repo_root, expected_elf_path=...)`
fails closed and deterministically attributes invalidation across all 10 axes
(verified live in `test_gate_pilot_complete.py`):

| # | Axis | Checked artifact / binding |
|---|---|---|
| 1 | `source` | Live SHA-256 of `include/seastar/core/gate.hh` and Stage 1 source binding |
| 2 | `contract` | Live SHA-256 of `include/seastar/core/gate.hh.contracts.hpp` and sidecar target anchors |
| 3 | `dependency` | Live SHA-256 closure of all headers emitted by `clang++ -MD -MF` (`gate.hh`, `future.hh`, Boost, libstdc++) |
| 4 | `profile` | Profile consistency (`dev` <-> `o3`, `-O0` <-> `-O3`, `BackendConfig`, and dual-kernel `SeastarGatePilot.profile_tag_matches` theorem) |
| 5 | `model` | Live SHA-256 of all 12 tracked `SEASTAR_GATE_MODEL_FILES`, generated `SeastarGatePilot/src/Lib.antt`, and constructive `seplogic` overlay `.oantt` artifacts |
| 6 | `toolchain` | Live SHA-256 of `environment/toolchain.lock.json` and pinned `clang++`, `antt`, and `antt-core` binaries |
| 7 | `build_inputs` | Exact compiler flags, defines, include directories, `gate-harness.cc`, and `gate-runtime-hooks.cc` digests |
| 8 | `link_inputs` | Exact linker flags, PIE/noexecstack/RELRO/NOW policy, and live linked `.o` object digests |
| 9 | `elf_digest` | Cross-stage ELF SHA-256 consistency (Stage 3, Stage 4, process observation, `pilot_chain`, and replaced ELF detection) |
| 10 | `elf_bytes` | Live on-disk ELF magic, header boundaries (`inspect_elf_boundaries`), byte size, and SHA-256 (detects any single-bit/single-byte flip on disk) |

In addition, `verify_seastar_gate_pilot_evidence` rejects forged fingerprints,
broken 4-stage cryptographic continuity, `outcome="proved"` /
`unconditional_proved=True`, `progress.discharged_by_safety=True`, non-zero
holes, single-kernel replay, forbidden `--allow-axioms`/`--allow-holes` flags,
cross-profile receipt replay, and dropped or promoted `#219` boundary
assumptions.

### Explicit `#219` / `#216` / `#218` trust boundaries and progress separation

- **`#219` (Impossible and trusted boundaries):** Every cataloged entry in
  [`contracts/boundaries/impossible-and-trusted.json`](../boundaries/impossible-and-trusted.json)
  is checked by `contracts/boundaries/policy.py`. `compiler/ordinary-clang-seastar-executable`
  remains explicitly `unsupported`, `unexamined/optional-build-modes-and-features`
  remains `unexamined`, and external FFI/runtime/kernel boundaries (`glibc`/`libstdc++`,
  Linux x86-64 syscalls/loader, unwinder hooks, and the 7 out-of-header Seastar
  runtime hooks in `gate-runtime-hooks.o`) remain explicitly `conditional` with
  required assumptions — never silently promoted to unconditional `proved`.
- **`#216` (Optimization & codegen):** Checked `dev` (`-O0`) and `o3` (`-O3`)
  builds bind distinct ELF binaries with `fallback=False`; full Clang backend
  translation correctness for ordinary C++ Seastar executables stays an explicit
  compiler-translation assumption.
- **`#218` (Progress & liveness separation):** Safety proofs never discharge
  progress (`progress.outcome == "unproved"`, `progress.discharged_by_safety == False`).
  `seastar::gate::close()` drain completion depends on separate caller,
  scheduler fairness, wakeup delivery, and non-starvation premises.

---

## Component & configured-method experiments

[Five configured gate methods](gate-methods.md) have conditional component
equations, negative tests, native lifecycle coverage and checks against
generated Rattle MIR. The [combined command](gate-methods.md#running-all-five-components-together)
checks that all five use the same checkout, program inputs and toolchain.

`components.py` reuses the core-suite's tracked preparation recipe and original
adjacent scheduling contract. It invokes shared fresh source-contract and
independent AST-model-to-IR checks through `cpp_contracts.executable.pilot`.
The original included header and actual configured compilation flags are used;
no handwritten C++ or Rattle replacement body supplies source evidence.

Use the core-suite README's pinned container and read-only configured inputs,
with the current pilot tooling worktree mounted at `/workspace`. Mount this
experiment at `/source`, configured issue-7 build at `/configured:ro`, its source
at `/configured-source:ro`, environment at `/environment:ro`, pinned Rattle
source at `/rattle:ro`, and actual development checker binaries at `/tools:ro`.
Retain read-only Git common-directory and alternate object-store mounts from
the core-suite recipe, so the actual source revision and dirty state are known.
Set `PYTHONPATH=/workspace` and
`LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so`.

Run inside that container:

```sh
python3 contracts/executable-pilot/components.py prepare
python3 contracts/executable-pilot/components.py annotate
python3 contracts/executable-pilot/components.py assess --output /source/build/executable-pilot/components-001
```

The final command intentionally returns **1** while executable assurance is
unproved, even when both component proofs check. Its output directory preserves
all generated models/theorems, both-kernel receipts, exact source/contract/IR
joins, five unexamined profiles, pending obligations and a shared run manifest.
Freshness checks do not authenticate proofs or establish missing semantics.
Generated evidence belongs under `build/`, not in tracked source.

Remaining acceptance includes the actual stateful gate representation/contract,
IR/MIR preservation, checked dev/O3 whole-program code generation, ABI/link and
runtime composition, and a nonempty checked main/process observation invoking
the generated operation. Source, contract, dependencies, models, toolchain,
build/link inputs and final executable-byte mutation checks must gate the final
claim. Native observations supplement these proofs. Progress assumptions,
unsupported boundaries and the machine/environment trusted base remain explicit.

The existing gate clauses/models and original C++ sources remain unchanged.
Reusable tooling is in `dkropachev/cpp-contracts`; upstream is read-only.

The [stateful gate obligation map](gate-obligations.md) records the actual
selected definition, optional/promise and virtual-object boundaries, complete
existing clauses, machine-count boundary, and constructed source harness.
`gate.py` prepares a fresh public source-scope assessment or syntax-checks that
harness in the configured gate context. Both remain unproved preparation.

## Clang observation experiment

[Observe.antt](Observe.antt) checks all 50 bytes of the Clang O3 function
`executable_pilot::observe` in the existing harness, from its first move
through the stack return. The object at Seastar revision `66f5039` has SHA-256
`b923171f870a823903972bcb9ccb03dde7ee60f0776a741acc37e2fccfe14ee3`.
This separate experiment compiles a relocatable object only. It neither
links nor executes the C++ harness.

* For each count below 2⁶⁴, `open_gate` returns true and writes the successor
  modulo 2⁶⁴ to the count field. `closed_gate` returns false and preserves the
  count without writing the gate. Both check the three Boolean and two count
  stores to the output, RAX, the restored stack pointer and the return PC.
* `wrap` checks that the open case at SIZE_MAX writes zero, which differs
  from the mathematical successor in the original sidecar. Whether such a
  live gate meets the ownership premise remains an open source obligation.

* `prefix` constructs a history for any number of open calls below 2⁶⁴
  starting at zero. Each call reads the count the previous call stored.
  `rollover` appends the last call and shows that 2⁶⁴ calls leave zero.
  The proof uses induction without iterating through 2⁶⁴ concrete states.
* `preserved` carries a predicate on the count through a history.
  `admits_maximum` shows that any such predicate true at zero and
  preserved by every successful open trace must include SIZE_MAX.

The caller supplies a fresh entry setup and an open engagement byte at
each step. Only the count passes between traces. The history does not
establish that one live C++ object can take every step on its owner
shard.

These are paths in the Intel x86 model for explicit load, translation, flag
and stack replies. They assume the engagement byte at offset 48 is 0 or 1,
the count is at offset 8, and the gate, output and stack are disjoint.
Instruction fetch, interference, construction, destruction, ownership,
compiler correctness, the Rattle build and the process stay outside the
claim. The source check follows five calls on one parameter into the two
getters, entry method, optional conversion and engagement helper. It checks
their identities without proving the semantics of their bodies.

Use the pinned core-suite toolchain, libclang and Python settings above,
with cpp-contracts `e6d441f` at `/workspace`. Mount the source and tools
read-only. The checker expects AnTT binaries `antt` and
`antt-core` under `/tools`, and the matching `antt/lib` and `x86-model`
trees under `/rattle`. Set `TOOLS_ROOT` and `RATTLE_ROOT` to override these
two directories. Use an empty writable `/out` under a fresh build directory
for **each** command. Keep the bounded offline environment and the input
mounts immutable for the duration of each run.

```sh
python3 /source/contracts/executable-pilot/check_observe.py
python3 /source/contracts/executable-pilot/observe_negatives.py
```

The first command checks the compiler inputs, object, literal bytes, parsed
call targets, models and proof before recording both kernel results. It
requires an axiom-free census for each root. The native natural-number
extension, tools, input capture and machine model remain trusted. A successful
trace check leaves `trace.json` with outcome `unproved` and no executable.
The second command requires elaboration to reject a reversed branch, changed
result address, altered return address, nonwrapping successor and zeroing of
the closed count. It also rejects changes to the prefix count, number
of calls, final word and invariant conclusion. Its scratch cache supplies
no proof evidence.

## Constructed gate accounting

The [accounting check](gate-accounting.md) extends the trace experiment with
the actual getter paths, a shard-local caller, a restricted source model and
the bytes Clang emits for the optimized caller. It finds a counterexample
to the earlier unguarded count postcondition under the stated assumptions. Use
the separate tooling revision and fresh output directories listed there.
The [current sidecar](gate-methods.md#interpretation-and-remaining-obligations)
requires spare capacity for open entry. The seven trace statements still
describe the same C++ behavior.
