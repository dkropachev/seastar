# Stateful gate pilot obligations

The representative target is the **original** `gate::try_enter()` definition in
`include/seastar/core/gate.hh:112`, canonical target
`clang:989d9d58beefed38aa787af815a3dbcc04ce59db39ff482cc3f393deb434a788`.
The ready sidecar retains the owner and invariant declarations and adds
an open-entry capacity requirement. This is a preparation and obligation map, not a checked transition,
runtime, process or executable theorem.

| Actual source / contract | Relation still required |
| --- | --- |
| `gate.hh:75–77`, entire polymorphic gate object, `size_t _count`, `std::optional<promise<>> _stopped` | Root object identity, virtual layout, nested record/base/subobject representation, member lifetimes, initialized values and ownership. No two-scalar replacement for the gate. |
| `gate.hh:113`, `!_stopped` | Actual optional conversion and engagement representation, including inherited `_M_is_engaged` implementation and promise payload lifetime. Canonical optional conversion selected from actual native references is `clang:ad1d94222c1e49f6d7e82a810b92160f26008710c26dc488b3bca635d2cbeae7`. This is not a foreign trusted contract. |
| `gate.hh:114–117`, conditional `++_count` and returned `opened` | Source evaluation order, bool conversion, machine width, defined unsigned wrap and returned value; checked AST→V→MIR relation. |
| `requires on_owner_shard(self)` | A meaning and checked ownership/shard premise for the actual constructed object. The named AnTT marker is currently unproved. |
| `ensures result == !old(self.is_closed())` | Actual getter and optional conversion relate pre-state engagement to the returned bool for every admissible input. |
| `ensures self.is_closed() == old(self.is_closed())` | Engagement and full `_stopped` state/ownership are preserved, including closed objects. |
| Mathematical `ensures self.get_count() == old(self.get_count()) + (result ? 1 : 0)` | Actual getter and count representation. For open `SIZE_MAX`, unsigned increment wraps while mathematical addition does not. The new precondition requires spare capacity only when open. The configured model checks the bound. General callers must establish it at entry. |
| `throws false`, `modifies self._count` | Actual normal/noexcept outcomes, ownership, alive/initialized objects and full footprint, preserving every other observable member. |
| `gate.hh:89`, `104–107`, actual constructor/destructor | Default member initialization, optional construction/destruction, virtual destructor, assertion/debug helper and every invoked internal body. No unknown internal body may become an axiom. |
| `gate.hh:132–136`, `157–163`, `future` operations in harness | Actual `leave`, `close`, optional assignment/promise construction, `set_value`, `get_future`, `available`, `get`, destruction/cleanup and any reachable runtime operations. Future/scheduler/eventual-drain evidence remains separate. |

The universal operation domain must include open and closed gates at count 0,
1, `SIZE_MAX - 1` and `SIZE_MAX`, subject only to explicit proved admissibility
premises. These are theorem cases, not a request to fabricate private object
bytes or execute an enormous native loop. In particular, a closed nonzero count
must remain unchanged when entry is refused. No native invalid-object experiment
is part of this pilot.

`gate-harness.cc` includes the original header and calls the original public
methods. `observe` takes the complete gate by reference. The two constructed
scenarios cover open 0→1→0 and closed 0→0, consume an available close future,
and allow ordinary scope destruction. Its nonempty C++ main calls both wrappers
and requests exit 0 only when both observations hold. This file prepares actual
source calls and syntax checking; no ordinary C++ binary is built, executed or
used to bypass the selected closed-Rattle route. The scenario source, all
construction/destruction and observation operations still need extraction,
source proofs, actual generated Rattle entry invariants and process theorems.
Two scenarios do not establish the universal gate operation theorem.

Reuse the core-suite's configured include-only gate preparation without editing
its sidecars. With the bounded pinned container, run:

```sh
python3 contracts/core-suite/stateful_probe.py prepare --header gate --output /source/build/core-suite/gate-context-001
python3 contracts/executable-pilot/gate.py scope --output /source/build/executable-pilot/gate-scope-001
python3 contracts/executable-pilot/gate.py syntax --output /source/build/executable-pilot/gate-syntax-001
```

Each output must be fresh. The source-scope API uses exact typed original
contracts, the actual configured profile and explicitly selected optional body.
Unsupported lowering and further unselected callees remain visible. Completed
preparation returns 1 because executable assurance is unproved; compiler/input
errors return failure and never a proof. The syntax command only checks the
harness against the original compilation context. Preserve generated reports
under `build/`; changing any relevant input requires a new run.

For bounded container runs, use Docker `--init`, a fresh CID file, unique name
and nonce label, and audited recovery that verifies the exact nonce/name/image/
command/owned mount before killing only that CID. Confirm absence within a
bounded recovery period. Recognize Docker's missing-object/container diagnostic
case-insensitively; daemon or permission errors remain cleanup failures.

The complete source map makes two original source-input passes. Each contains
four native-role transactions, each with three separately bounded native
subprocesses: dependency discovery, closed dependency replay and associated-role
query. A 120-second aggregate wrapper is insufficient for this call graph;
retain each native120/JSON60 limit, all eight transactions and final joins/
freshness, and account separately for identity probes and CAPI/Python work.
A deadline or interrupted manifest supplies no completed map. Never reuse its
output directory or promote partial results.

Actual source map003 completed under tooling6474ce8/fork30ef9836, with unchanged
original body/six clauses and metadata642 inheritance. Both source-input passes
and all41 source/typed-contract/IR joins completed in1238.536 seconds. Its source
producer and Run exited1, outcomeunproved, executable null, no checked theorem.
The actual gate remains unsupported at its destructor/representation boundary;
the selected actual optional conversion remains unsupported, with its actual
`_M_is_engaged` source reference unselected. The other five profiles remain
unexamined. No empty dependency list is treated as a closed gate proof.

The source-only run used a reviewed4800-second aggregate ceiling,2CPU4GiB
memory and total memory/swap, no network, --init, read-only inputs and an
observation-only entry/exit hook. All24 mandatory native120 runs and56 identity
probes returned0; no JSON capture was reached. Original scope002 timeout124 and
its failed TERM recovery remain historical failures, without relabeling.

The003 enclosing controller actually exited2: Docker had automatically removed
the exact container, but its parser rejected lowercase `no such object`.
Preserve that audit. A separate read-only receipt confirmed the exact registered
CID/name/controller/client/container PIDs absent, without signals or changing
any original exit. Future copies have the case-insensitive fix, covered by
three parser/error and four mocked identity/cleanup tests; no capture retry ran.
The completed unproved map is not a passing whole-tool invocation or theorem.
Full frozen inputs, artifact hashes, phase timing and receipt identities are
recorded in cpp-contracts `docs/executable/pilot/gate-source-scope-003.md`.
Generated003 evidence remains in `build/executable-pilot/gate-attempt-003/`.

Full acceptance still needs all universal stateful/source relations, actual MIR,
dev/O3 optimization and byte witnesses, ABI/link/runtime/loader composition,
exact artifact and launch assumptions, source-connected process observation and
semantic negative/mutation checks. Current public scalar composition components
are a different source target and cannot certify this gate by renaming a report.

## Count reachability in the Clang observation

The [trace proof](Observe.antt) checks that a predicate on the count
alone cannot exclude SIZE_MAX if it admits zero and every successful
open trace preserves it. The caller must reestablish the entry conditions
between calls and supply the last stored count. To transfer this result
to the original contract, establish those conditions for a constructed
live gate, including the owner shard, or identify a source restriction
that prevents the corresponding call. The [new precondition](gate-methods.md#interpretation-and-remaining-obligations)
excludes only the next open call at the maximum. It allows reaching the
maximum and closing there.

## Constructed caller follow-up

The [accounting evidence](gate-accounting.md) records the standalone
counterexample and the limits of the source translation. The closed
wrapper still needs the promise and future proof. The configured profile,
general lifetime verification and executable assurance remain open.
