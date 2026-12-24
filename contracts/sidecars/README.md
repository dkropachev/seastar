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

The original standalone acceptance command predates the configured binding migration.
For the current configured replay use the linked instructions above. The historical command was

```sh
LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so \
  python3 contracts/sidecars/check.py --toolkit /path/to/cpp-contracts
```

`--environment /path/to/environment` can select the exact same pinned lock and
profile files from a separate checkout. The script reads the baseline header
through Git, inventories real Clang ASTs, reparses dependency bytes, lints all
adjacent comments, checks every parent requires/ensures/throws/modifies clause
and the typed mathematical arithmetic/ternary
and compiles the declaration-only sidecar. Reports and compile commands are
generated under `build/contracts-sidecars/`; none are committed. Once arguments
are parsed, each check removes previous success evidence before resolving or
importing toolkit/environment inputs. A failed or interrupted check supplies
no current successful acceptance report. Exit 1 reports contract/compiler
failure and exit 2 reports an input/tool error.

Run the startup-failure and exact parent-clause regressions with the toolkit on
the Python import path:

```sh
PYTHONPATH=/path/to/cpp-contracts \
  python3 -m unittest discover -s contracts/sidecars -p test_check.py -v
```

The negative cases preserve real annotations while changing each boundary
clause independently, including reversed count-ternary branches. They also
exercise missing toolkit/environment paths and missing modules in a temporary
copy of the driver, checking exit 2, absence of a traceback and removal of all
previous success reports. They do not replace the real six-profile AST check.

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
