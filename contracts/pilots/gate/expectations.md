# Gate behavior for independent review

Use one live gate on its owner shard. Count distinct outstanding registrations, including manual entries. A holder owns at most one registration. An empty or moved-from holder owns none. A matching release returns a registration to the same gate. The pre-state is immediately before the named operation and the post-state is immediately after it. Readiness refers to the future returned by the first close.

The unit tests observe admission, rejection, registration counts, repeated release and future readiness. The holder lifetime test deliberately copies after close, moves the copy, and checks the count both immediately after the move and after releasing the moved-from object. This distinguishes a move that creates an extra registration from a move that duplicates ownership of a single registration. Copying a live holder creates a separate registration even after close. Each holder must release its own registration.

For copy and move, the peer is the source and the destination starts empty. For release, the destination is the releasing holder. The admission result records whether a new request entered via `try_enter`, `enter`, `hold` or `try_hold`. Copying an existing holder is a separate operation. Rejection can return false, return an empty optional or throw. Closing and attempting admission are separate events.

GATE-02 applies to close and every subsequent operation. Closing and rejected admission leave the count unchanged. A release, destruction or manual leave may reduce the count but cannot reopen the gate. After drain, the gate remains closed with zero registrations and the close future stays ready. The native tests retry admission after an empty close, final leave, explicit release, repeated release and holder destruction.

For drain, eventual readiness is a response over a trace. After the last additional copy, the finite number of outstanding registrations decreases on each matching release. Eventual release rules out waiting forever with a nonzero count. Dropping either premise allows an infinite execution without readiness. A finite safety run alone cannot establish this claim.

Review all nine properties, the scope of the excluded calls and these two fairness premises. Acceptance requires independent human approval of the reviewed revision and merge into the experiment branch.

## Validation

Build the native gate test with Clang and Ninja. Run the following from the Seastar root, with BUILD set to the configured directory.

```sh
ninja -C "$BUILD" gate_test
"$BUILD/tests/unit/gate_test" -- -c1 -m512M --overprovisioned
contracts --root "$PWD" expectations validate
contracts --root "$PWD" expectations mutate --all-profiles
```

The verifier discovers candidate edits from the live definitions selected by
the reviewed operations. Check every profile for skipped sites and unresolved
results. Only a checked violation of a proved expectation earns detection
credit. Pending transition proofs keep the command and release gate incomplete.

The finite response model follows a final outstanding registration through
the end of copying and matching release. The verifier omits each service in
turn and records the pending trace. These results apply to the finite model.
A proof for arbitrary counts still requires a decreasing registration count
after the final copy and an argument linking the model to the implementation.
