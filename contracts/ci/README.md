# PR annotation policy

This workflow checks current source annotations against a reviewed backlog in
the PR base. Activation requires a complete inventory and context audit for the
declared examined profiles, compatible tooling, and measured runtime capacity.
Those prerequisites are incomplete; full-profile CI has not been validated.

The workflow targets PRs into `experiments/cpp-contracts` in this fork only.
It does not run on `scylladb/seastar`, dispatch a workflow, bootstrap a backlog,
change package visibility or modify token scopes. Permissions are contents-read;
checkout credentials are not persisted. No host Docker socket or home directory
is mounted inside the container. Original source is writable for generated
build inputs; the independently pinned tooling checkout is read-only.

## Prerequisites that remain unresolved

The trusted PR base must already contain both:

- `contracts/coverage/initial-backlog.json`: a reviewed schema-1
  `annotation-baseline`, from a complete accepted selected-profile inventory.
- `contracts/ci/contexts.json`: the reviewed context/header audit described below,
  bound to that exact baseline and compatible tooling implementation.

Fork revision `da72266558b02952529d5996e34ad81669b76a6c` contains neither file. Missing
records fail before image pull or configuration, with a tool/input error. The
complete 272-context inventory and its context audit remain prerequisites.
The public recipe reference is fork commit
`c8600236fe3e62fadd5b87c47b3183c3ff99f82f`; its configuration/header/selection
files must be present and identified in the eventual trusted base.

The executable tooling pin is currently
`dkropachev/cpp-contracts@5fae426e6cd99eaaf0675e95bcbc85e2654e5d20`.
This revision integrates the 3.5x faster single-pass annotation guard session
(`cpp_contracts.annotation_session` using `annotation-source-currentness-v1`
guarded native transactions without caching annotation decisions) and enforces
explicit `declared_profiles`, `examined_profiles`, and `unexamined_profiles`
coverage policy accounting (`cpp_contracts.coverage.policy`). Coverage snapshot
`511160a21aaf656c0b5cf6e000c251452fce4c26` is a historical reference
implementation and is not overlaid into that checkout. Before activation,
rebind the baseline, context audit and sidecars to the exact pinned input
identities. A fingerprint identifies bytes; it does not authenticate who
reviewed them or establish completeness. Normal repository review protects the
baseline.

The public immutable image is
`ghcr.io/dkropachev/cpp-contracts-toolchain@sha256:837b23221169fbffd84c8c29adf4ec374090e17b3dd61e51107cfe8e29ff8c9e`.
The pulled and terminal container config must match accepted local image
`sha256:7702c5d1fda92a5c02e6f19d70c5f1f631a4b0a5e52f6f3b3fbdd5c6d4d0b04d`.
Its installed lock must equal the tooling lock. Public pulls need no login.

## Trust and current-input checking

`prepare` accepts the GitHub PR event and requires an actual merge checkout with
exact parents `pull_request.base.sha` and `pull_request.head.sha`. Full Git history
is fetched. The baseline and context audit are read as regular Git blobs from
that immutable base; proposed branch copies cannot reset either policy.
The unified CLI independently verifies commit ancestry, baseline schema,
fingerprint and source/synchronization provenance. There is no PR-selected base
argument or reduced-profile option in this recipe.

Every declared profile remains represented. Every previously `inventoried`
profile is configured and checked; other declared profiles remain explicitly
`unexamined`. Six complete inventories are not required when only DEV was
reviewed. A later baseline that examines more profiles cannot be narrowed here.

The recipe follows the public coverage configuration: cook the revision's c-ares,
configure actual CMake library targets, generate parser/protobuf dependencies,
and use the reviewed base header hook for genuine `checkheaders-seastar`
contexts. Include-only wrappers retain original header locations. The original
compilation databases remain intact; `selection.json` records every included and
excluded target context. Only `seastar.dir` and `checkheaders-seastar.dir` are
selected; testing-support exclusions match the baseline scope.

Logical context identity is original file, working directory and object output,
normalized to `/source`. All previously examined identities and original headers
must remain present. Full argv and header hashes are compared and retained.
Argument/header changes are reported and passed through fresh inventory, lint
and completion checking; they are not automatically declared unsupported or
accepted as unchanged. Current CMake configuration-file changes are separately
recorded. A context deletion or scope reduction requires explicit policy review;
it cannot be excused by an automatic rebootstrap.

## Context audit schema

`contexts.json` has exactly these fields; this description is not a baseline:

| Field | Meaning |
| --- | --- |
| `schema_version`, `kind` | `1`, `annotation-ci-contexts` |
| `baseline_fingerprint` | Exact reviewed baseline fingerprint |
| `source_revision` | Same original source revision as that baseline |
| `toolkit_revision` | Exact reviewed tooling commit used by the workflow |
| `toolchain_lock_sha256` | Raw bytes of its installed matching lock |
| `profile_definitions_fingerprint` | Canonical JSON digest of complete baseline profile definitions |
| `recipe_files` | Path-to-SHA256 map for all three public coverage recipe files |
| `configuration_files` | Reviewed path-to-SHA256 map, including root CMake/configure/cooking and `cmake/CheckHeaders.cmake` inputs |
| `profiles` | Every examined profile ID, each with complete `selected_contexts` and `headers` |

Each selected context records `file`, `directory`, `output` and the complete
`arguments` array. Normalize only the source-root prefix to `/source`, preserving
all flags and target boundaries. The `headers` object maps each original
first-party header path to its reviewed source-byte SHA256. These hashes are
checked against the trusted base, and current values enter the retained context
assessment. The audit must be produced from accepted complete
selection/configuration/header receipts, not from a partial scan or the PR head.

## Runtime and output limits

The proposed job has a finite 330-minute outer bound, 1200-second image pull and
18,000-second container envelope. Cooking is limited to 1,800 seconds; each CMake and
generated-dependency command to 180 seconds; fresh CLI checking to 15,000 seconds.
It uses 2 CPUs, 12 GiB, no additional swap and two CMake build jobs. Host and
container resource preflights reuse the pinned tooling checks. The host's 50 GiB
storage guard is a lower bound, not a measured full 272-context capacity claim.
The image alone is about 13.94 GB before compressed/extraction overhead.

**Full-profile memory and total runtime are not validated by these static tests.**
The current single-JSON CLI/API and accepted-image environment may not fit the
whole profile within 12 GiB or this job deadline. Durable full-profile consumption
is not integrated into this recipe. After the complete selected
profile/audit is accepted, measure actual compatible consumer memory, retained
report size and whole-profile cost. Review any required consumer or resource-limit change
before activation. More examined profiles may require a different bounded plan;
never omit their contexts or replace a failed run with partial green output.

Container creation has a 90-second Docker call deadline inside a 150-second
coordinator deadline. Before any start, the returned full CID is inspected and
must match the prepared nonce/name, accepted image, host UID:GID, `/source`
working directory, exactly 2 CPUs, 12 GiB memory and swap limit, and 1,024 PIDs.
The only mounts are the exact original source checkout read-write and the exact
tooling checkout read-only. Privileged mode, added capabilities and devices are
rejected. These same properties must match at terminal validation; declarations
in a launch command alone do not establish the actual resource limits.
Full raw and parsed created, terminal and recovery inspections are retained.

A watcher reuses the pinned five-second exact-container memory sampler, recording
observed current/peak memory and OOM counters. Positive CI also requires its
successful termination and a completed accepted container inspection. Observed
zero OOM kills is not a future capacity guarantee. Cleanup resolves only this
run's random nonce plus exact container name and retains terminal identity and
resource limits. Its individual Docker calls are bounded to 20 seconds within
the 120-second recovery step. A timed-out/failed create with no subsequently
observed owned container remains unresolved, because an empty listing cannot
rule out late creation. Daemon errors or ambiguous/foreign resources do not count
as successful absence. Outputs and ordinary CLI `check/run.json` are fresh; failures
and interruptions retain non-success state. Artifacts are kept 14 days including
failures, with no successful-result cache and no baseline/proof reuse.

## Required fork validation matrix

After the baseline and context audit are reviewed and tooling pins are coherent,
validate these cases in separate fork branches and PRs. Retain actual target IDs,
event base/blob hashes, profile/context ledgers, diagnostics, CI conclusions and
cleanup records.

| Actual case | Required observation |
| --- | --- |
| Unchanged declared backlog | Exit0 with visible pending backlog, proof status unproved |
| Remove one actual sidecar/block | Exit1 and missing-binding lint diagnostics |
| Change original function source without rebinding | Exit1 with stale binding |
| Change an observed original header | Context assessment records changed header; exit1 for stale dependent binding |
| Add actual function with pending annotation | Fresh canonical declaration/binding; exit1 completion-required |
| Change a pending function and refresh only its binding | Clauses remain pending; exit1 completion-required |
| Change valid model/proof bytes or profile/tool identity | Current input invalidation; no reuse of old completion/proof status |
| Narrow an old profile/header/TU context | Visible context/policy failure, not successful omission |
| Change CMake arguments compatibly | Fresh full-context/argv assessment and annotation invalidation; no blanket unsupported shortcut |
| Replace/delete PR-head baseline or context audit | Trusted base blobs still govern; no policy reset |
| Interrupt/fail configuration or checking | No current successful run; exact owned cleanup and incomplete/error records |

Choose negative targets from the eventual actual inventory and preserve existing
reviewed gate clauses. Do not invent canonical IDs or use malformed model data as
cache-invalidation evidence. Negative fixture branches must not be merged. A
passing tooling fixture or source-only result cannot replace these actual fork
checks or the separate library proof regressions.

## Static checks

Validation is limited to 18 passing static tests. Full-profile inventory,
annotation-policy CI and its positive/negative cases remain unvalidated.

Use the existing `unittest` convention, with the pinned tooling available:

```sh
CPP_CONTRACTS_TOOLKIT=/path/to/cpp-contracts \
PYTHONPATH=/path/to/cpp-contracts PYTHONDONTWRITEBYTECODE=1 \
python3 -m unittest discover -s contracts/ci -p test_check.py -v
```

These tests use synthetic temporary Git histories and mocked Docker responses.
They validate base-vs-head policy selection, exact merge parents, missing policy,
no output reuse, context/header preservation, compatible argument changes,
include-only original header selection, exclusions, identity mismatches, cleanup
ownership/daemon failures, timed-out ambiguous creation, pre-start and terminal
resource/user/mount drift, streaming file hashing, monitor refusal, pinned workflow
fields and actual `bash -n` parsing. They perform no Clang inventory, CMake, compiler, Bazel,
Rattle/kernel, image publication, container start or GitHub workflow run.
