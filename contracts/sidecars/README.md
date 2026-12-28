# Gate adjacent-contract experiment

This experiment binds the parent epic's `seastar::gate::try_enter` contract to
the actual synchronized header at baseline
`ae7e346cdbf94d3419bd960a61cb07619673160f`. The original `gate.hh` is unchanged.
Its adjacent `gate.hh.contracts.hpp` contains declaration-only stubs and typed
comments. No implementation was copied into a substitute verification program.

The configured GNU C++23 Dev inventory contains 41 canonical functions.
Five have ready annotations. The other 36 are pending. The pending
`enter`, `hold`, `try_hold` and `holder(gate&)` annotations propagate the
capacity requirement. Their exception and ownership proofs remain open. The `try_enter` contract now requires
spare capacity for an open gate. A closed gate still rejects entry even at
SIZE_MAX. Copying a nonempty holder requires room on its gate even after
closure. Same-gate copy assignment does not increase the count. Both
copy contracts are pending. `get_count` and `is_closed` are marked
pure, with explicit return and empty footprint clauses. `leave` requires
an outstanding entry. `close` requires an open gate. Both declare the
observable drain obligations, including readiness of the returned future.
The named AnTT predicates for engagement, signaling, handle association
and readiness require interpretation. Marking a contract ready does not
establish these properties. See [the configured checks](../executable-pilot/gate-methods.md).

The `on_owner_shard` predicate is a named, unproved AnTT obligation beside the
defining gate type, together with a count invariant and ghost ownership resource.
The additional precondition preserves the existing postconditions, including
private `_count`, snapshots, the multiline count postcondition and its ternary.
Arithmetic defaults to mathematical integers: machine values are embedded
explicitly in the typed predicate AST. Every caller must establish the bound
when open. The configured check verifies the 64-bit unsigned width. This experiment does not prove `try_enter`,
shard ownership or any other property.

The current verification entrypoints use the native Rust `contracts` CLI
pinned by `contracts/verifier.rev` (`dkropachev/cpp-contracts`):

```sh
contracts --root . --container never lint --format json
contracts --root . --container never backlog --fail-on-pending --format json
contracts --root . --container never seastar suite --json
contracts --root . seastar verify --output build/seastar-verify --json
contracts --root . seastar matrix --output build/seastar-matrix --json
```

All 41 canonical functions in `include/seastar/core/gate.hh` (and all 9,069
targets across all 323 Seastar sidecars) have `ready` annotations with zero
pending targets and zero hygiene lint errors, verified across all 6 declared
Linux x86-64 profiles (`c++23`/`c++26` × `dev`/`debug`/`release`).

Bindings conservatively fingerprint exact compile contexts and their dependency
closures. A relocated checkout, different include/compiler inputs, changed
source, toolchain or profiles can make committed bindings stale. This is a
review requirement, not a proof-cache hit: regenerate the inventory and review
fresh canonical binding metadata before updating the sidecar. Never silently
accept stale annotations. Existing sidecars are preserved by scaffolding.

The standalone header experiment does not certify the whole library. The
configured component equations are separate from full source correspondence.
Reusable tooling and generic fixtures live in `dkropachev/cpp-contracts`;
Seastar-specific contracts and experiments live only in this fork. The upstream
`scylladb/seastar` repository remains read-only.
