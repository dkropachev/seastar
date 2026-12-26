# Five gate methods on the GNU C++23 Dev build

Run the [original CMake Dev inspection](../core-suite/README.md#original-cmake-dev-command)
in a disposable checkout of the fork at `/source`. Supply the current
cpp-contracts toolkit at `/environment` on `PYTHONPATH`, the pinned
Rattle tree at `/rattle`, and `antt` and `antt-core` in `/tools`.
Use the toolchain and c-ares versions in [the build recipe](../coverage/README.md).
Only the Dev configuration is exercised here. Keep the include-only probes
intact. The native test links the static library and runs one reactor shard.

```sh
ninja -C build/coverage/c++23-dev -j2 seastar
python3 contracts/executable-pilot/gate_methods.py \
    build/core-suite/dev-inspection build/gate-methods
python3 contracts/executable-pilot/gate_methods_negative.py \
    build/gate-methods build/gate-negative
```

### Running all five components together

After building the Dev library and preparing the configured inspection,
use the proof image and environment below for the whole command. Use a
fresh output directory. The full run builds three independent Bazel
projects sequentially. Allow registry access and space for three cold
builds. The command rechecks the native fixture, altered programs, both
proof kernels, generated programs and retained artifacts.

```sh
cd /source
export PYTHONPATH=/environment LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so
export RATTLE_ROOT=/opt/rattle TOOLS_ROOT=/usr/local/bin
export PYTHONDONTWRITEBYTECODE=1
python3 contracts/executable-pilot/test_gate_revision.py
python3 contracts/executable-pilot/test_gate_suite.py
python3 contracts/executable-pilot/gate_suite.py \
    build/core-suite/dev-inspection build/gate-suite
```

The summary in `build/gate-suite/suite.json` records the current stage,
completed components, receipt hashes, method locations, pending target
count and unexamined profiles. A successful exit indicates the requested
component checks passed. The aggregate outcome stays `unproved`.
Interrupted or failed directories cannot be resumed as successful runs.
Use `--lifetime-context build/core-suite/cmake-dev` with the toolkit that
supports borrowed release, close branches, local stack replay and
[constructor order](https://github.com/dkropachev/cpp-contracts/pull/104)
to include the three extracted methods
in the same run. The runner repeats extraction against the original
compilation database and checks the proof files, annotation bindings,
negative cases and entry obligations before and after the MIR stages.
The `lifetime` section records those three results separately. The
`fulfillment` section follows the final release through the task-free
promise call. The `schedule` section checks a selected continuation on
the owner shard. The `close` section joins the two extracted reads to the
promise and continuation checks. The `owner` and `storage` sections follow
the local caller through the frontend and optimized LLVM modules.
The `order` section checks the state member conversions and the pointer
stores in this caller. The MIR verdicts apply only to the five gate components.

Use `--components-only` to omit all MIR builds. The separate negative MIR
experiments below each need their own fresh directory.

### Native and annotation checks for all six builds

Use a separate clean disposable checkout at `/source` with the same pinned
base image, environment and cooked c-ares dependency. Use the toolkit with
[configured Debug and RelWithDebInfo support](https://github.com/dkropachev/cpp-contracts/pull/95).
Keep the checkout and build inputs exclusive to this run. Skip the Dev
binding refresh in this checkout. Run the following in the container.

```sh
set -eu
python3 contracts/coverage/configure.py
for standard in 23 26; do
    for mode in dev debug release; do
        ninja -C "build/coverage/c++$standard-$mode" -j2 seastar
    done
done
python3 contracts/executable-pilot/test_gate_matrix.py
python3 -u contracts/executable-pilot/gate_matrix.py build/gate-matrix
```

The matrix uses the six original CMake header commands. Debug uses
address, undefined-behavior and vptr sanitizers with implicit optimization.
The release profile uses RelWithDebInfo. For each build the checker matches
the same five canonical methods, checks the typed capacity guard and
runs 612 lifecycle cases, eight wrapper observations, 306 future move
cases, 272 pending handle drops, 16 asynchronous cases, 544 scheduled
callbacks and 32 owner checks against that build's static library. The
owner fixture creates a separate local gate on each of two shards.
The programs abort on a mismatch even with `NDEBUG` defined.

Lint reads an adjacent sidecar. The matrix temporarily installs the
profile-specific bindings and restores the committed file after each
lint. Four pending holder-tracking helpers have different definitions in
Debug. Only their reviewed source locations may change. A forced stop
can leave generated bindings behind. Discard an interrupted checkout.

Inspect `build/gate-matrix/matrix.json` and the per-profile receipts.
The checks compare the selected identities, commands, dependencies and
artifacts. They leave all proof obligations open outside the Dev proof
run. These finite executions give no source or executable proof.

### Connecting the generic lifetime getter to the gate component

Use the original GNU C++23 Dev checkout with the configured inspection,
[cpp-contracts #91](https://github.com/dkropachev/cpp-contracts/pull/91)
and [#96](https://github.com/dkropachev/cpp-contracts/pull/96).
Run in the base image with the same AnTT tools and library.

```sh
python3 contracts/executable-pilot/gate_borrowed.py \
    build/core-suite/dev-inspection build/core-suite/cmake-dev build/gate-borrowed
```

The command re-extracts the header with the original CMake command and
requires the saved lifetime IR to match. It compares the canonical method,
field, layout and Clang observation with the call inside `fresh_count`.
The generic lifetime model uses a block of four cells
for the receiver and another for the selected field. The field value at
cell 12 corresponds to the gate component's value at cell 16.

Five AnTT roots check the full imported store after cleanup, agreement
of both reads, five invalid metadata cases, the initialized automatic
caller on its shard and refusal after destruction. The negative tests
change the shard, the imported value and the field initialization bit.
Each must fail at its designated theorem. The last test of the ended
lifetime evaluates the model only. No C++ method runs on an expired object.

`borrowed.json` retains the proof scope, source locations, unresolved
entry obligations and kernel checks. The automatic caller assumes valid
storage, the selected optional lifetime paths and synchronous execution.
The proof leaves general caller aliasing, provenance, lifetime phase and
the meaning of the owner predicate open. The additional `getter.rt` file
records the generic Rattle translation. Its MIR remains unexamined.
The separate direct getter MIR proof uses the gate component.

### Connecting the generic Boolean conversion to the drain sequence

With [cpp-contracts #97](https://github.com/dkropachev/cpp-contracts/pull/97),
repeat the original Dev inspection using the same toolkit for extraction
and checking. Both `get_count` and `is_closed` should have extracted
closures. Use a fresh output directory.

```sh
python3 contracts/executable-pilot/gate_conversion.py \
    build/core-suite/dev-inspection build/core-suite/cmake-dev build/gate-conversion
```

The command repeats the component and count getter checks. It matches
the three Boolean definitions, six subobject steps, terminal field and
offsets to the configured observation. It imports a distinct logical
block for each record on this path, including zero-offset bases.
`conversion_frame` checks the whole imported store after the read.
`conversion_caller` relates that read to the modeled promise lifetime
before close, after close and after every matching release. It carries
the two cleanup results at zero. The checks include 45 invalid metadata
cases and three altered programs.

This comparison instantiates the numeric path with complete, initialized,
live objects. The underlying C++ path, placement and owner assumptions
remain open. `conversion.json` records the two translations and their
scope. The separate lifetime translation in `conversion.rt` has no MIR
verdict. The Dev entry MIR project covers the gate component.

### Checking the extracted conditional increment

Use the toolkit with the borrowed release prefix rule and repeat
the original inspection. Check that `get_count`, `is_closed` and
`try_enter` have extracted closures. In the same configured checkout run

```sh
python3 contracts/executable-pilot/gate_increment.py \
    build/core-suite/dev-inspection build/core-suite/cmake-dev build/gate-increment
```

The checker reruns both getter checks. It uses the typed capacity guard
to select the count and closure getters in the update's lifetime store.
The imported count is at cell 12 and the engagement field at cell 36.
Both translations must use those addresses before and after the call.

Eight roots check both branches, the two complete stores after cleanup,
the exact capacity condition, closed rejection, the word boundary and
invalid inputs. Four negative tests remove the increment, bypass a base
lifetime check or redirect one of the two observations. The full open
case executes only in the model. `increment.json` records these results
and the caller obligations. The emitted `increment.rt` has no MIR verdict.
General source assurance still requires a live caller and a proof of the
relation between C++ storage and the imported objects.

### Checking the release before promise fulfillment

The same command also checks a prefix of `leave()`. The toolkit reads
the actual decrement and short-circuit branch from the lifecycle caller's
translation unit. It checks the companion increment and both getter
bindings. The driver matches the selected definition and typed body
against the separate include-only projection. It also checks the entire
direct program, including the selected call, field, conversion and offsets.
The borrowed program imports the same receiver layout as `try_enter`
and reuses the getter guards to read the count and, only at zero, the
optional engagement.
The numeric metadata describes an ordinary live receiver. It still
requires independent evidence of the actual caller's storage and lifetime.

`GateRelease.antt` checks twelve claims. A partial release returns after
the decrement even if the unexamined optional metadata is invalid. A
final release on an open gate also returns. On a closed gate the prefix
stops with status 7 before the unresolved optional dereference and
`set_value()`. `release_caller` follows every matching release from a
constructed gate with a positive count. It compares both future move
orders and uses the separate task-free model for the signal and cleanup.
The underflow case checks the need for a positive count in the model.

Four altered programs bypass a base lifetime guard, lose the decrement,
ignore the tag or claim success at the cutoff. The suite records the
results under `lifetime.try_enter.release_prefix` separately from the
eight entry claims. This prefix has no separate MIR result and does not
count as a fourth extracted lifetime method.

### Following the final release through the promise

With `--lifetime-context`, the suite also writes
`fulfillment/fulfillment-source.json` and `fulfillment/fulfillment.json`.
The first records the configured calls from both `close()` and `leave()`.
The second binds those calls to the release prefix, the generated program
and both proof checks. The suite regenerates the program and checks the
receipts again after the MIR builds.

The Dev projection follows `operator->` through `__addressof` and both
`_M_get` calls to the same union member used for placement construction.
The promise occupies 32 bytes at offset 16 in this layout. Installation
uses the literal assigned to `_M_engaged` after placement. Access checks
engagement, storage lifetime, the active alternative and the promise base
separately. The void setter initializes the payload in place and then sets
the result tag in the promise, original future or moved future. A null `_state`
leaves the store unchanged. When a task may own the destination, the
model stops with status 7 before dereferencing it.

`GateFulfillment.antt` checks 25 claims. `slot_caller` resumes the final
release and checks both move and cleanup orders. `drop_caller` destroys
an original or moved pending handle after any prefix leaving at least one
entry. It checks that both links detach and the remaining releases drain
the gate before destruction. Eleven mutations test the guards, result
writes and detachment. These claims assume valid optional storage,
a live gate on its owning shard and exclusive access. Task scheduling,
general C++ caller lifetimes and translation to machine code remain
unproved. This stage has no separate MIR verdict.

### Following a pending future into the reactor

The `schedule` stage reuses the task cutoff from the preceding check.
The driver parses [the scheduling fixture](../core-suite/fixtures/gate-schedule.cc)
with the Dev header flags and parses `src/core/reactor.cc` with its own
original CMake command. It records both sets of dependencies and the
selected definitions in `schedule/schedule-source.json`. The receipt in
`schedule/schedule.json` binds those sources to the fulfillment proof,
the generated program and both kernel checks.

The fixture calls `then()` on the original or moved handle. After the
remaining releases, it destroys the gate before yielding. A callback
checks that it runs once on the original shard after destruction. The
fixture also checks propagation of a callback exception. The six native
builds cover every attachment point with one to sixteen initial entries
and at least one outstanding entry.

For the pending path, `future_base::schedule` detaches the handle, redirects
the promise state to the continuation and installs its task. The last
release writes the result and calls `make_ready<urgent::no>`. The checker
follows the exchange of the task pointer with null, the normal scheduling
call, queue insertion and the selected iteration of `run_tasks()`. It
checks that the Dev shuffle and shard assertion bodies are empty.

`GateSchedule.antt` checks nine claims. `task_caller` allows any prefix of
matching releases before attachment and either handle. Every intermediate
release preserves a pending state with no queued task. The final release
queues one ready continuation. If the reactor selects it, the model checks
removal, one wrapper invocation, disposal and rejection of another dispatch.
Gate destruction may precede or follow dispatch. Thirteen altered programs
exercise these checks. Cells 91 through 97 represent the task lifetime,
state tag, tracked queue membership, current task, invocation count,
temporary pointer and owner premise.

The model assumes successful allocation of a fresh pending continuation,
valid placement, an exclusive owner shard and a correct scheduling group.
It tracks one task and assumes the queue operations work, unrelated tasks
do not interfere, virtual dispatch reaches the selected final type and the
wrapper returns. It does not establish scheduler progress, arbitrary callback
behavior, exception propagation or the behavior of the linked executable.
This stage has no separate MIR verdict.

### Checking both branches of close

The [borrowed close rule](https://github.com/dkropachev/cpp-contracts/pull/100)
checks the assertion before installation and the count test after it.
The two fragments import different receiver states. Each stops at status
7 with a selector for the next operation. The driver compares the full
definition against the header projection and checks the assertion,
assignment, notification and return statement digests. Both getters
must refer to the same receiver as entry and release. The suite writes
`close/close-source.json` and `close/close.json`.

`GateClose.antt` composes those fragments with the reviewed placement
program. It supplies the resulting count and engagement to the second
read. A zero count selects the signal before handle construction.
A positive count returns the pending handle. Repeated closure reaches
the modeled assertion failure. Twelve claims compare the complete
resulting stores on constructed gates and carry the result into
consumption, pending destruction and conditional dispatch. Seven
mutations test missing guards, wrong branch destinations, lost storage
checks and a missing engagement write.

The two imports assume valid receiver metadata. This check does not
establish the placement and aliasing premises, the assertion handler's
runtime behavior, arbitrary C++ caller lifetimes or scheduler progress.
The ordinary lifetime extractor still reports three complete methods.
The close composition has no separate MIR verdict.

### A synchronous caller on the owner shard

With `--lifetime-context`, the suite checks `gate-owner.cc` against the
[automatic receiver capture](https://github.com/dkropachev/cpp-contracts/pull/101).
Clang resolves all nine uses of the local gate to the five reviewed methods.
The checker compares the constructor and destructor with the original
automatic getter, then checks the ownership resource and each method's
`on_owner_shard(self)` precondition. In the configured static build, both
the reader and the assignment in `smp::allocate_reactor` refer to the same
thread-local variable. The suite saves both captures, frontend LLVM,
compiler dependencies and the check receipt under `owner/`.

The pinned frontend module uses one gate allocation throughout. The
normal path moves the ready future, consumes it and destroys the two
handles before the gate. Nine claims in `GateOwner.antt` check the owner
condition, the observations and cleanup in that order. The borrowed
getter rejects the ended lifetime. Ten mutations change the shard read,
remove parts of the guard or skip operations in the caller.

This model assumes the thread has run reactor initialization, the shard
slot stays stable, callees do not leak aliases, placement succeeds and
control returns normally. The owner check is a logical precondition.
Seastar performs no new runtime check. The compiler comparison covers
one caller before optimization. General exclusivity, scheduler progress
and executable correspondence remain open.

### Local storage in optimized code

The [stack replay](https://github.com/dkropachev/cpp-contracts/pull/102)
runs on two pinned GNU C++23 Dev LLVM modules. The first comes from
`gate-owner.cc` with the original header flags. The second uses the
`future.cc` command from the promise move capture. The reached path
contains six call frames including two invocations of the out-of-line
move constructor. Both temporary objects die before `close()` returns.
The promise initially points to the original future, then the destination
future. Consumption clears the links before either handle dies.

`storage/stack.json` contains the reached blocks, arguments, allocations
and 119 events. The suite reconstructs these events and the proof module
from the compiler output at the final join. The Python replay rejects
unresolved calls, external writes, dead or out-of-bounds accesses,
uninitialized loads and live pointers into ended allocations. The shard
slot supplies the only external read. The vtable address remains opaque.

`GateStorage.antt` checks ten claims over eight consecutive parts of the
trace. It compares read values, count, engagement, state tags, owner ID
and handle links with the expected states and the synchronous model.
Each local allocation occupies a separate range of logical addresses.
The generated checks require live destinations and prohibit remaining
links from other live objects at each lifetime end. Nine program
mutations change the count, state rebasing, engagement, attachment,
notification, movement, detachment or final lifetime markers.

These checks assume the reviewed record layout, the selected definitions
at link time, a stable thread and the restricted LLVM interpretation.
The kernels check the translated events. They do not validate compiler
optimizations or prove that arbitrary C++ callers have exclusive access.
The aggregate verdict remains `unproved`.

### State construction and binding order

The fork changes `future.hh`. The promise constructor and the two future
constructors used here bind the state pointer in the constructor body.
A promise move assigns the live local state before saving its base address.
Fulfillment constructs the payload in the existing state. If construction
throws, the setter records the exception. The gate's runtime count and
open-entry capacity contract stay unchanged.

`gate_order.py` captures the instantiated Clang JSON AST for the Dev owner
fixture. It checks the four definitions against the header digest and byte
ranges selected by the transfer and installation checks. The constructor
checks use Clang's semantic initialization order. The move check tracks
whether the saved pointer still names the current base subobject.

`GateOrder.antt` checks those four obligations and the tags at all seven
stores of state pointers on the optimized path. These include two temporary
links to the source of a promise move. Five negative checks remove a
construction step, replace a saved base or drop a tag initialization.
The AST checks and optimized replay each depend on the selected definitions
and translation. They leave general lifetime and source correspondence
unproved.

### Individual components

Both output directories must be fresh. The positive command rechecks the
configured probe, getter paths, inventory and sidecar. It uses the original
Clang declarations under the effective Dev flags. The reviewed projection
binds all five bodies, field references, operator identities, layout and
virtual destructor identity. The shared borrowed member lowerer generates
the five programs in `src/Lib.antt` from those trees. The proof file uses
the same lifetime algebra as cpp-contracts. `methods.json` records the source
locations, input hashes, programs, per-call assumptions, kernel receipts
and native observations. Review `projection.json` alongside the programs.

| Method | Checked component property |
| --- | --- |
| `get_count` | Return the current count without changing any receiver or frame cell. |
| `is_closed` | Return the engagement tag without changing the receiver or frame. |
| `try_enter` | An open gate with capacity accepts and increments once. A closed gate rejects without changing the count. |
| `leave` | A positive count decreases by one. Only the last release of a closed gate signals the promise. |
| `close` | Install a fresh promise and transfer one handle. Signal immediately only when empty. Repeated closure reaches the modeled assertion failure. |

The `drain_all` induction starts from the generated close operation for
each count representable by the configured unsigned word. It passes the
actual output store to each matching leave, resetting the private return
status. At zero, the handle is ready and the gate is still closed. This
is a safety result for a supplied sequence of calls. It does not guarantee
that users release entries or that scheduled work makes progress.

## Interpretation and remaining obligations

The gate occupies 56 bytes. In the logical store the receiver starts at
cell 8. The count at byte offset 8 is cell 16, and the optional engagement
tag at byte offset 48 is cell 56. Cells 64 and 65 track fulfillment and
handle transfer. They are logical events outside the object, not ABI
offsets of the promise or future. The other receiver cells, including the
virtual dispatch state, are opaque. The model assumes an initialized live
gate, exclusive access, the owner shard and no interfering callbacks. For
`is_closed`, `try_enter` and `leave`, the checker follows the actual
optional conversion and inherited `_M_is_engaged` helper through their
single returns. The individual field and base offsets in `inline_reads`
sum to 48. A changed helper body is a negative regression. These reads
require a live, initialized chain of subobjects. Assertion expansion,
promise installation, fulfillment and future transfer still use explicit
summaries. Their C++ implementations need independent correspondence. The abstract state has one handle
per close and no detached or canceled waiter.

The sidecar requires the owner shard and one additional condition.

```cpp
//@ requires self.is_closed() || self.get_count() < 18446744073709551615
```

The literal denotes SIZE_MAX in the configured 64-bit profile. The driver
checks the unsigned getter width and the exact mathematical comparison in
the typed contract. An open gate can reach SIZE_MAX. The next open entry
is outside the contract until a release restores capacity. A closed gate
can still reject a call at SIZE_MAX. The precondition adds no runtime
check. Callers, including `gate::enter`, must establish it independently.
The [standalone experiment](gate-accounting.md) explains the old discrepancy.
The ordinary whole-record lifetime extractor still refuses the virtual
destructor. No model premise serves as an internal callee proof, and the
source verdict stays unproved until caller, callee and MIR obligations close.

## Capacity at the public entry wrappers

The pending annotations for `enter`, `hold`, `try_hold`, `holder(gate& g)`,
`with_gate` and `try_with_gate` require both the owner shard and the same
capacity test as `try_enter`. The last three take the gate as argument
`g`. The configured matrix resolves the capacity getters and checks the
template references to `hold`. The Dev negative tests change the owner
or weaken the comparison for each caller. Each change must fail. The
owner predicates still require a proof.

The `gate-async.cc` matrix fixture attaches a real continuation to
`close()`. It combines ordinary and named gates, both function wrappers,
successful and exceptional completion and both final release orders.
Each case checks that the callback enters once, that the closed wrappers
leave it uncalled, and that the drain continuation runs once on the
owner shard. It also checks copying after closure, assignment across
gates, assignment within a gate and release of a moved holder. All
counts in the fixture have spare capacity. These finite executions
do not establish scheduling progress or the general holder-copy bound.

The Dev checker inspects the holder's initialization of `_g` and the gate
argument at both factory calls. It follows `enter` through its direct
`try_enter` call. Cell 91 retains the Boolean result. On the open path
`wrapper_open` proves that a permitted call increments the count once
and preserves storage and owner. On the closed path `wrapper_closed`
checks the unchanged count at entry to `throw_closed_exception`. The
model stops with incomplete status 4 at that call. The choice of a virtual
exception factory, exception allocation, optional forwarding and the
holder's full lifetime still need proofs. Copying an existing holder bypasses
`try_enter` and has a separate capacity requirement.

### Copies of an existing holder

Both copy annotations require the owner shard of each nonempty holder.
`empty_holder(x)` means that `x._g` is null. Otherwise the copy
constructor requires `x._g->get_count() < 18446744073709551615`, even on
a closed gate. Copy assignment first exempts equal gate pointers, including
self-assignment. The capacity check concerns the incoming gate. A release
on a different outgoing gate cannot supply space on the incoming one.
The annotations stay pending. The two named predicates and the validity
of each dereferenced pointer remain caller obligations.

The Dev projection checks the original constructor and assignment bodies,
including the selected unsigned postfix increments. Cells 92 and 93 are
the logical identities of the source and previous destination gates.
`copy_live` and `copy_different` check the effect on the incoming count.
`copy_same` and `copy_empty` cover the no-increment cases. `copy_capacity`
checks both directions of the arithmetic bound. `copy_limit` demonstrates
why closed entry's exemption cannot be used when copying a live holder.
`copy_drain` checks that adding one reference to a pending gate with the
original future attached allows one more matching release before readiness.

This projection assumes stable holder identities, valid live storage and
no interference. It excludes effects on a distinct outgoing gate, debug
bookkeeping, the lifetime of the holder itself and arbitrary callbacks.
The matrix checks the typed guards in all six builds. Negative cases
change the owner, receiver, empty predicate, comparison or alias guard.

The separate `gate-entry.cc` fixture runs on a single reactor shard. It
checks ordinary and named gates through counts three to zero. It checks
the thrown exception type on `enter` and `hold`, the empty result from
`try_hold`, movement and repeated release of a holder, and readiness and
consumption of the drain future. These eight observations supplement the
612 lifecycle scenarios.

## Regression checks

The native fixture checks all pairs of initial entries and pre-close
releases from zero through sixteen. It checks both a complete gate and
a derived object deleted through a base pointer with a virtual destructor, with
future consumption before and after gate destruction. Each case verifies the
owner shard, both getters, every return from entry, readiness after each
release and successful consumption of the moved future. These 612 finite
cases supplement the equations. They do not prove the destructor or the
runtime. The negative runner changes each captured body and each generated
program independently. It requires a projection refusal and a type mismatch
at the selected theorem for each method.

## A direct call on an automatic gate

The native fixture first runs `fresh_count()` on the reactor shard. This
function default-constructs a complete local gate and returns its count.
The checker parses the fixture under the same Dev arguments and requires
the getter and layout to match the independently parsed header. It retains
the selected constructor, initializer, local, sole use, destructor and
typed cleanup body in `caller.json`. A changed caller or cleanup requires
review. The checker uses the automatic receiver support from
[cpp-contracts PR 89](https://github.com/dkropachev/cpp-contracts/pull/89).

The four additional equations quantify over the executing shard and an
arbitrary initial store. `local_entry` checks construction of the complete
receiver with initialized count zero and a disengaged optional. The owner
cell in this constructed store must equal the executing shard in
`local_owner`. The synchronous model uses the same shard throughout the
call. `local_read` checks the original getter program on that store.
`local_return` checks the composed scope, including the saved return value,
ended lifetime and released storage. The negative runner also changes the
owner, initialization flag, storage release and captured destructor.

The [guarded cleanup rule](https://github.com/dkropachev/cpp-contracts/pull/91)
checks the destructor of this complete automatic object. It follows
the count guard and requires the selected nonvirtual helper to be
empty. The `busy_cleanup` theorem checks both destructor paths on a
nonzero count. They stop with incomplete status before any optional
cleanup. The checker assigns no effect to the assertion failure handler.

### Default construction and reset of the optional

The compile-only `gate-optional.cc` selects the libstdc++ specializations
used in this Dev profile. The checker connects the default constructors,
the initialized empty union member and the engagement flag to the same
base and field identities as the getter. It follows the selected payload
destructor into `_M_reset`. The empty branch assigns false. The engaged
branch clears the flag before destroying the stored promise. The
constant-evaluation-only branch does not apply to these runtime calls.
The selected union destructor has an empty body.

The two field summaries use those definitions and retain the reviewed
interpretation of implicit subobject ordering, valid placement storage
and the absence of callbacks, escapes and shard changes. Logical cell 90
tracks whether the union storage is live. Construction starts its
lifetime, entries and releases preserve it, and both reset orders end
it. The checker records the selected definitions in `optional.json` and
checks the getter against that same projection. This rule covers a
complete automatic gate. Dynamic deletion through a base pointer and
general C++ lifetime correspondence remain open.

## Checking the count getter against generated MIR

Use the pinned cpp-contracts proof image with the configured checkout at
`/source`, cpp-contracts at `/environment` and the checker versions from
[the getter change](https://github.com/dkropachev/cpp-contracts/pull/90).
Bazel needs registry access on a cold build. Keep the inspection directory
and the generated output on the same checkout throughout.

```sh
cd /source
export PYTHONPATH=/environment LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so
export RATTLE_ROOT=/opt/rattle TOOLS_ROOT=/usr/local/bin
python3 contracts/executable-pilot/gate_getter_mir.py \
    build/core-suite/dev-inspection build/gate-getter-mir
```

The source program comes from the configured header projection. A second
Clang pass follows the fixture's direct call to its actual getter and
selects the field for the Rattle program. The two source equations check
the entire store and the representation of a selected frame cell. Rattle
checks the generated function for all unsigned 64-bit values, frame values
and selectors. The driver retains the component checks and the source
verdict separately in `getter.json`. It rechecks the inputs after the
build. The component does not include caller construction, general access
rights, or the compiler and runtime of the native Seastar binary.

## The mathematical count at the boundary

The checker compares the seven entry clauses, the getter contracts
and the type annotations with their reviewed source bindings. The additional
induction uses the actual generated programs for construction, entry, both
getters and cleanup. Between calls it restores the caller's phase in cell 4
after the method's local Boolean goes out of scope. It passes the resulting
store to the next entry.

For every initial frame and shard in the model, the prefix of any length
below the word modulus preserves the open tag, live phase, initialized field,
shard and storage. At the maximum count, another entry returns true. The
getter then returns zero while the original postcondition requires
18446744073709551616. The zero count also permits the modeled empty cleanup.
The negative tests replace the mathematical postcondition with a modular one
and leave the destructor in the wrong phase. Both changes must be rejected.

This is a conditional accounting result. The construction and destruction
premises for the automatic gate still apply, and the induction models a
synchronous sequence of calls. It does not prove general C++ admissibility,
caller progress or a native loop execution. The final open call fails the
new capacity precondition. Its machine result remains a regression case.

## Consuming a successful drain future

The same check also captures the instantiated `future<>::get()` called by
the native fixture. `gate-consume.cc` includes the fixture and names the
matching state destructor in a compile-only function. That function is
never linked or called. The capture checks the destructor owner against
the specialization selected by `take()`. It retains 17 definitions,
typed bodies and Clang enum values in `consumer.json`. A changed body,
state tag or detachment path needs fresh review.

The restricted translation in `gate_consume.py` covers a successful void
result with one attached future, live storage, and no scheduled task. It
uses logical cells 66 through 68 for the links from the future to the
promise and from the promise to the future and its state. Cell 69 tracks
the task, 70 the state tag, and 71 through 73 the promise, future and
monostate lifetimes. The translation follows the availability check,
conditional detachment, the two null assignments and exchange, the state
transition from result to result-unavailable, and the selected cleanup
branches. Pending, failed and repeated reads stop at the model's incomplete
status. This says nothing about the C++ outcomes for these cases.

`consume_drained` takes the store from the close and release induction.
The representation assumes the fulfillment and transfer events establish
the corresponding ready tag and links. Both destruction orders end with
the three links cleared and the three lifetimes ended. The fork tests
mutate the tag assignment, a link reset, both cleanup programs and the
captured detachment body. Each must fail its own check.

This event-based representation assumes the link and tag values. The
direct drain proof below carries these fields through the calls instead. The
translation treats the supported uses of exchange, move, access to the
monostate and its destruction as reviewed operations. It assumes no
interference. No result here covers a pending waiter, exceptional delivery,
scheduling, the complete destructor chain or progress.

## Promise transfer and the moved handle

`transfer.json` retains the selected constructor, binding, move and
fulfillment definitions from the Dev fixture. The additional checker
follows each call to the selected specialization. It retains the guard in
`make_ready` and requires no waiting task. The scheduling branch has no
translation here. The state constants come from the actual enum declarations.

The checked programs distinguish a promise-local state, the first returned
future and the destination of the move. Cell 68 selects the active state.
Cell 74 stores the local tag. Cells 75 through 77 retain the original
handle link, tag and lifetime. That moved-from handle is still in scope,
with its link and tag cleared. The check follows both orders of fulfillment
and transfer. The pending case must remain unavailable after the move.
The final release must fulfill whichever handle is still linked. A second
signal or a stale back pointer fails the modeled state check.

`transferred_drain` checks that the drain supplies a fulfillment event and
a transfer event. It selects the corresponding operation order from the
initial count, runs the selected programs and checks the links, tags and
both cleanup orders. This replay is conditional on a fresh installed
promise, the modeled events and no intervening effects. It leaves open
the actual optional emplacement, representation and lifetime of the
underlying storage and the complete runtime call chain. The direct
check below also models both moves and the moved-from handle cleanup. No native
memory, exception or progress guarantee follows.

## Installing the promise in an empty optional

The transfer program begins with a separate check for the local promise,
the optional temporary and the destination. The checker follows
`make_optional`, the selected assignment chain, the placement construction
and the promise move constructor. It parses `src/core/future.cc` with the
matching CMake Dev command to inspect the out-of-line base move. It retains
the source and include hashes, command, selected bodies and implicit targets
in `install.json`, and checks the out-of-line inputs again after the run.

Each modeled base move copies the three pointer fields in source order and
clears the source task and state. The selected path requires a null future and
a pointer to the source's local state. The typed move assigns the local state
before rebinding the pointer to its base subobject. Logical cells 78 through 82 describe the first
temporary, 83 through 87 describe the second and 88 and 89 represent optional
engagement during installation. `installed_promise` checks the destination
and both detached source states after reverse cleanup. Mutations exercise
incorrect rebasing, missed lifetime end and a changed out-of-line body.

The compiler does not expose all the synthesized assignment operands or the
inherited constructor steps through this capture. Their routing and valid
placement storage remain premises. This check covers
only a fresh promise without a task or attached future. It leaves temporary
cleanup effects outside that path and general C++ lifetime correspondence
unproved.

## Checking engagement against the placed promise

The default constructor selects the empty union member. Its model starts
cell 89 at zero. The entry and open release proofs preserve that value.
At close the installer checks the destination before placement. An
occupied destination with a stale false tag fails the check. The negative
runner replaces that check with an unconditional reset and requires the
`occupied_destination` theorem to fail. The close MIR relation starts
with an empty destination. The separate `occupied` source obligation
checks refusal outside that domain.

`constructed_getters` follows the generated `is_closed` read through the
optional conversion and inherited helper. For any representable number
of successful entries it checks the entire returned store against the
modeled destination lifetime, including the owner and storage cells.
It covers the open gate, every pending count after close, and readiness
at zero. Both cleanup orders end the destination lifetime without a
getter call on the ended object.

The typed predicate check retains both model correspondence obligations
as unproved. This interpretation of `stopped_engaged` depends on the
selected placement and task-free transfer paths. It gives no general
C++ lifetime or shard ownership verdict.

## Carrying the same future through close and every release

`direct_drain` checks a second translation of the two methods. At each
selected call site the translation executes installation, fulfillment or
attachment in the same store as the count and the engagement tag. It
checks the identity returned by close before moving the future. This
translation has no dependence on the two event cells used by the first
proof. The negative runner changes the return identity, signals too early
or leaves the moved destination pending on the last release.

The induction carries the live links and pending tag through each partial
release. At count one, `view_equal` uses function extensionality to show
that exposing the known cells leaves the entire store unchanged. The
last release runs the same generated leave program on this store. Its
result is passed directly to consumption and both cleanup orders.
`constructed_drain` starts one step earlier, with an automatic gate and
any representable number of successful entries. It passes the resulting
store to close after resetting the method return status.

`returned_caller` keeps the original handle through the final release
and then moves the ready future. `returned_split` covers moving after
any prefix of releases with at least one release remaining. The
`Attached` predicate records both links, the live handle, the count,
the pending or ready tag and the caller state. Moving a pending handle
establishes `Suspended`, so the same release proof covers the suffix.
The negative runner also drops the original handle's signal and removes
the check for a stale link.

The native `gate-async.cc` fixture tries each move position for zero
through sixteen entries, checking the count and readiness at every
release and immediately after the move. It consumes the ready future
both before and after gate destruction in separate runs.

This result still assumes the reviewed translation of the individual
C++ operations, valid storage, a single caller move, a synchronous
sequence on one shard and no waiting task. It does not establish
correspondence of implicit constructors or destructors, arbitrary
concurrent clients, scheduler progress or native code generation.

### Owner and cleanup of a closed gate

`SameCaller` records preservation of the phase, initialization bit, owner
and storage throughout close and each release. `drained_owner` starts with
the automatic receiver. It checks that the same owner is present while
the gate is still live at count zero, then checks both orders used by
the fixture. One resets the gate before consuming the successful result.
The other consumes it before resetting the gate. Both destroy the moved
destination before the moved-from source. The earlier `BothOrders` also
checks an alternative order where the future dies before the promise.

The cleanup translation checks the zero-count destructor guard, clears
the engaged flag, and follows the invalid local state and the promise
base. It checks the detached source's tag, link and lifetime. The
selected state destructors inspect `has_result` and `check_failure`.
A pending, still linked or failed moved-from handle is outside the
supported path. The two cleanup results have ended the modeled gate
storage, promise, both handles and result payload. The tests independently
change the owner, gate storage release, moved-from cleanup and failure
guard. These checks do not model allocation, deallocation, virtual
dispatch, hardware thread identity or a migration between shards.

## Checking the source revision

Run both component and MIR checks in a disposable clone. Each checks the
commit before and after the run. The only permitted checkout change is
the unstaged gate sidecar refresh. The checker reconstructs its expected
bytes from the committed file and the configured inventory. Every target
must appear exactly once with the same canonical identity and toolchain.
The receipt records both file hashes. Rebuild the static library after
any build input changes. The native fixture refuses a pending Ninja build.

Run the checkout regression tests with the toolkit on `PYTHONPATH`.

```sh
python3 contracts/executable-pilot/test_gate_revision.py
```

## Engagement and entry against generated MIR

Use the same pinned proof image and environment as for the count getter.
The three runs use separate fresh output directories. Each may need
registry access on a cold build.

```sh
python3 contracts/executable-pilot/gate_entry_mir.py \
    build/core-suite/dev-inspection build/gate-entry-mir
python3 contracts/executable-pilot/gate_entry_mir.py \
    build/core-suite/dev-inspection build/wrong-tag --mutation wrong-tag
python3 contracts/executable-pilot/gate_entry_mir.py \
    build/core-suite/dev-inspection build/lost-increment --mutation lost-increment
```

The source program comes from the configured gate methods. The observation
harness independently selects the count and engagement paths, verifies
the conversion chain, and checks the local Boolean, guarded prefix increment
and return. The Rattle program uses the harness offsets. It exposes the
post-call value at a caller-selected cell, including status, return, scratch,
the two receiver fields and arbitrary frame cells. The source equations
relate this projection to the complete input store for each valid tag.
Rattle checks both the getter and the unsigned machine update. The
`boundary` equation records an accepted entry with zero stored at the
maximum count outside the precondition. The `spare` theorem checks exact
addition below the maximum. The `closed_limit` theorem checks rejection
with the maximum count unchanged.

`entry.json` retains the positive component result with a separate
unproved source verdict. The two negative runs change only the Rattle
implementation. They require the original source checks to pass and
the named return goal to fail without a verdict. A failed proof is
not by itself a checked counterexample. This comparison covers generated
MIR and logical stores. It leaves the C++ receiver premises, native
binary and unexamined configurations open.

## Close and release against generated MIR

In the same configured proof image, use a fresh directory for each run.

```sh
python3 contracts/executable-pilot/gate_entry_mir.py \
    build/core-suite/dev-inspection build/gate-drain-mir --drain
for case in miss-empty miss-final miss-original miss-release; do
    python3 contracts/executable-pilot/gate_entry_mir.py \
        build/core-suite/dev-inspection "build/$case" --drain --mutation "$case" || exit 1
done
```

The source specification embeds the generated direct programs for both
methods. The independent Rattle implementation in `GateDrain.rt` projects
one post-call cell selected by the caller. It covers closure on an open
gate and release on open and closed gates. For closed gates the caller
can still hold the original future or have moved it. The `live_returned`
and `live_frame` theorems use the same `Attached` and `Suspended`
predicates as the release inductions. They connect the entire store
to each projection.
The arithmetic in the generated code is unsigned. A valid release still
requires a positive incoming count.

`drain.json` records the component separately from the overall source
verdict. The negative runs omit the signal on empty close, omit the last
signal to either handle, or replace the open release count with zero. The proof checks
logical cells, including the original returned handle before the caller
moves it. Caller movement, actual placement storage, runtime progress,
cleanup and the native C++ executable have no MIR verdict here.

## Configured compiler observation at maximum count

Use the same Dev inspection and library. This separate command builds
the component module again and retains a comparison with the original
C++ caller in `gate-rollover.cc`.

```sh
python3 contracts/executable-pilot/gate_dev_caller.py \
    build/core-suite/dev-inspection build/gate-dev-caller
```

Never execute the rollover loop. The checker emits pre-pass and optimized
LLVM IR with the configured compiler, including the Dev definitions,
GNU C++23, x86-64-v3 and `-O2`. It verifies the source calls, constructor
and destructor paths, thread-local owner checks, field offsets, width
and original clauses. Each compilation must reproduce the reviewed
module and both must use the same dependency contents. The compiler
observation is specific to this exact toolchain and build.

The optimized return stores encode a successful entry, a false closed
flag before and after it, an unsigned count of 18446744073709551615
before entry and zero afterward. The signed spelling `-1` in the
64-bit store denotes that maximum unsigned value. The checker reads all
five stores and sends them to `configured_observation`, which compares
them with the constructed prefix, both getters, entry result, owner and
cleanup. Changing each observed value must independently fail the
comparison. The source postcondition still uses mathematical addition.

This is conditional counterevidence. Reading constant stores from a pinned
compiler output is not a proof of Clang's optimization, the general C++
object model, or execution of the loop. The Dev object is never linked
or executed by this comparison. The separate finite native fixture runs
as part of the component check.

The same module characterizes when the original mathematical clause
holds. For a live open receiver at count `n`, `open_capacity` proves both
directions. The clause holds exactly when `n + 1 < 2^64`. For an already
closed receiver, `closed_accounting` checks rejection and unchanged count
without a capacity premise. The shared `GateCapacity.antt` module uses
both generated getters to evaluate the guard. The `guarded_prefix`
induction proves that each entry in a representable prefix satisfies
the guard and mathematical count equality. The `allowed_closed` proof
also applies at SIZE_MAX. Mutations admit open rollover or incorrectly
exclude a full closed gate. Both must fail at `capacity_limits`.

## The configured observer and a complete drain sequence

Use the same C++23 Dev environment and a fresh output directory. This
command includes the configured compiler observation above.

```sh
python3 contracts/executable-pilot/gate_dev_machine.py \
    build/core-suite/dev-inspection build/gate-dev-machine
```

The checker also compiles the caller to a relocatable object. It never
links the object or executes the rollover loop. It compares the compiler
inputs with both IR passes and checks the location, size and contents of
the observer against the instruction trace in `Observe.antt`. The earlier
standalone caller has different code. Only the observer's 50 bytes are
shared. The two kernels check the instruction trace and the generated
gate operations in one project.

For each representable count and either engagement tag, `Matches` ties
the modeled loads, result and four snapshots to the getters and the entry
program on the same logical store. The instruction trace also fixes the
write to the count on the open path. `machine_boundary` uses the automatic
receiver from the configured compiler comparison.

For any `n + k` representable entries, `constructed_rejection` releases
`k` entries before close. It then moves the returned handle and checks the
rejection of another entry at every count from `n` down to zero. Each
positive step passes the store after rejection to the release operation.
The handle stays linked and pending until the last release. At zero the
last rejection preserves the ready state and both cleanup orders. This
covers immediate closure when `n` is zero. The proof assumes the caller
supplies each release.

The summary in `machine.json` records eleven checked roots and the
negative checks. They exercise the observer byte comparison, the return
cell and a future link. The machine trace uses the Intel model with fixed
address mappings, a disjoint return buffer and stack, specified memory
responses and a fresh invocation for each observation. The instruction
proof covers only the observer. Construction, release, close, move and
cleanup use the conditional source models. No linking, scheduler,
compiler preservation or process guarantee follows.
