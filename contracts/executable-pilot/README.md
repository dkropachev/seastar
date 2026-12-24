# Executable pilot development

[Five configured gate methods](gate-methods.md) have conditional component
equations, negative tests, native lifecycle coverage and checks against
generated Rattle MIR. The [combined command](gate-methods.md#running-all-five-components-together)
checks that all five use the same checkout, program inputs and toolchain.

This experiment remains **unproved**. The current scheduling integration probe
is a prerequisite, not the representative stateful gate pilot required by issue
18. No executable has a checked source-to-process assurance chain yet.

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
