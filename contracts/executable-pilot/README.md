# Executable pilot development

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
