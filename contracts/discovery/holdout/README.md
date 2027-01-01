# Historical discovery sample

The inventory scanner returned no leads for four confirmed defects and
three unaffected controls. This gives **0 hits, 4 misses and 0 false
positives**. One documentation edit was excluded. The sample contains no
confirmed gate defect, so it gives no estimate of gate defect recall.

All eight parent snapshots predate the reviewed sidecars. The scanner
looks for independently attributed postconditions in those sidecars.
There were none to extract. A separate control at `b84a215e` had 323
sidecars and produced 25 leads without an expectation inventory. The
historical result measures what the scanner can find on unannotated
checkouts. It gives no evidence of high specificity or of the quality of
leads on annotated projects.

## Adjudication

| Selected change | Decision | Evidence in the change |
| --- | --- | --- |
| `035bba44` | Excluded | Repaired a reference to the close promise in a comment. The implementation did not change. |
| `db3c05d7` | Control | Corrected the documented name of the holder factory. |
| `f38aa93c` | Miss | Breaking a semaphore must work with an exception factory that omits the optional broken hook. The change selects the fallback and adds regression coverage. |
| `d4fcfc44` | Miss | A throwing exception factory could prevent immediate notification of waiters promised by the existing API comment. The change catches the failure and delivers a fallback exception. |
| `5ae5c50b` | Control | Clarified the parameter and throwing condition in the documentation for splitting semaphore units. |
| `045c822f` | Miss | A timed condition wait must cancel its timer when signaled or completed exceptionally, before the task resumes. |
| `df837478` | Miss | Signaling a condition must schedule a waiting coroutine without switching the signaling fiber immediately. |
| `65ab57f4` | Control | Removed an empty documentation tag. |

## Reproduction and limits

1. Verify `freeze.sha256` with `sha256sum -c freeze.sha256`. The cohort and
   rubric were committed before the observations. The initial check found
   a control whose parent matched another selected change. The next
   control in path history replaced it before scanning. The exclusion is
   recorded in `cohort.json`.
2. Materialize the Git tree of each recorded parent in a separate clean
   directory. Check the tree ID in `observations.json`. Exclude Git metadata.
   Mount only that parent and the verifier binary in the pinned image.
   Use `scan.toml` as the only added file, named `contracts.toml`. Leave
   the target read-only, disable networking and provide a writable
   temporary directory. Keep the rubric, revision list, labels and
   later changes outside this environment.
3. Build the locked `contracts-cli` package at the recorded verifier
   revision. Run the command below with the target mounted at `/source`.
   Save stdout without reformatting. Repeat for the positive control
   using just the `include`, `src` and `tests` trees of the recorded commit.
   The inventory command completes discovery before reporting a missing
   manifest. All nine runs returned exit 1 with that single gap. An
   integrity error, another gap or a missing discovery array invalidates
   the observation.
4. Check each report digest and candidate count before inspecting the
   changes. After recording the outputs, verify each change's parent,
   inspect the diffs against `rubric.md` and record exclusions. Each case
   uses its own parent. Different snapshots share upstream history and
   cannot be treated as statistically independent.

```sh
contracts --root /source --container never expectations inventory > inventory.json
```

These observations carry no approval, mutation detection or source
verification credit. A future evaluation of test intent or historical
documentation needs a new, unseen sample.
