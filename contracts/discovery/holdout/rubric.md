Use the parent of each selected change as the sole checkout for that case.
Never mount the change, the label table, commit messages, Git metadata,
the proposed gate inventory, new sidecars or the scoring rubric in the
discovery process. No declared mutation operators or expected outcomes
are supplied. Discard any checkout containing the fixed revision.
Record the source tree, the verifier revision, the start time and the hash
of the complete candidate output for every case before reading any diff.
A discovery failure is missing evidence, never a miss or a true negative.

Inspect each change after the outputs are frozen. A defect must correct
observable contract behavior in the selected API. Record misclassified
subjects and exclude them with an explanation. A control must preserve
observable behavior. Count one hit per confirmed defect only if at least
one independent pre-change lead states the affected operation, triggering
condition and required behavior. Matching a symbol, file or topic does not
suffice. Count an unmatched confirmed defect as a miss. Count a predicted
behavioral defect on a confirmed control as a false positive. Record
unrelated leads separately. Do not award any source verification credit.
Report both denominators, ambiguous cases, exclusions and data limits.
