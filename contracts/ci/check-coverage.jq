# Regression assertions for the current incomplete run. This filter cannot
# authorize a whole-project verdict. Review changes to the baseline explicitly.
def profiles:
  ["c++23-debug","c++23-dev","c++23-release","c++26-debug","c++26-dev","c++26-release"];
def common:
  .unconditional_proved == false
  and .progress.discharged_by_safety == false;
def kernel:
  .verdict == "passed" and .dual_kernel.terminal_passed == true
  and .allow_axioms_used == false and .allow_holes_used == false;
def source:
  common and .schema_version == 4 and .kind == "seastar-full-verification-report"
  and .source_revision == $revision and .source_dirty == false
  and .overall_verdict == "unproved" and .whole_project_complete == false
  and .lint_files_checked == 323 and .lint_targets_checked == 9069 and .lint_error_count == 0
  and .core_suite_report.passed == true and (.core_suite_report.cases | length == 14)
  and (.domain_controls | (map(.domain) | unique | length == 8)
       and all(.dual_kernel_passed == true and .allow_axioms_used == false and .allow_holes_used == false))
  and (.gate_method_reports | keys == profiles and all(to_entries[];
       .key == .value.evidence.profile and (.value | .status == "conditional"
       and .executable_outcome == "unproved" and .whole_project_complete == false
       and (.evidence.targets | map(.target_id) | unique | length == 5)
       and (.evidence.ownership | map(.target_id) | unique | length == 14)
       and .evidence.conditional_drain.report.passed == true
       and .evidence.finalizer.report.passed == true
       and (.evidence.finalizer.targets | map(.target_id) | unique | length == 7)
       and (.antt_receipt | kernel and .dual_kernel.axioms_none_count == 31))))
  and (.member_reports | keys == profiles and all(to_entries[];
       .key == .value.evidence.profile and .value.status == "conditional"
       and (.value.antt_receipt | kernel and .dual_kernel.axioms_none_count == 29)
       and (.value.antt_receipt.dual_kernel.shown_theorems == [.value.evidence.targets[].theorem])
       and (.value.evidence.targets | (map(.target_id) | unique | length == 29)
            and (map(.member.Cleanup.callee // empty) | sort == ["clear","close"])
       )))
  and (.scoped_obligations == {
       checked_targets:342, reused_targets:342, missing_targets:53394,
       by_kind:{declaration:12, exit:42, "member-equation":174, ownership:84,
         progress:24, "source-safety":30}})
  and (.deleted_overload_checks | keys == profiles and all(to_entries[];
       .key == .value.profile and .value.positive_control == "accepted"
       and .value.deleted_call == "rejected" and .value.executable_outcome == "unproved"))
  and (.subsystem_coverage | keys == profiles and all(.[];
       keys == ["core","coroutine","http","json","net","rpc","util","websocket"]
       and .core.gate_method_checks == 5 and .coroutine.deleted_call_checks == 1
       and all(.[]; .targets > 0 and .verdict_counts == {unproved: .targets})))
  and (.subsystem_coverage as $coverage | all(.gate_report.profiles[];
       .ready_targets == ([$coverage[.profile_id][].targets] | add)))
  and .clean_cache_misses == 53736 and .warm_cache_hits == 0 and .warm_cache_misses == 53736
  and .equivalence.equivalent == true and .equivalence.mismatches == []
  and (.gate_report | .exit_code == 1 and .status == "failed"
       and .overall_verdict == "unproved" and .whole_project_complete == false
       and .unexamined_profiles == [] and (.profiles | map(.profile_id) | sort == profiles)
       and all(.profiles[]; .unobserved_source_files == [] and .missing_live_targets == 0
           and .pending_targets == 0 and .checked_targets == 0
           and .live_expected_targets == .ready_targets and .verdict_counts == {unproved: .ready_targets})
       and ([.profiles[].ready_targets] | add == 53736)
       and .boundary_audit.entry_count == 27 and .boundary_audit.violation_count == 10942
       and all(.boundary_audit.violations[]; .code == "disallowed_verdict"
           and (.message | contains("has verdict \"unproved\"")))
       and .budget.passed == false and .budget.summary.warm_cache_hit_rate == 0
       and ([.budget.checks[] | select(.passed != true) | [.phase,.metric,.limit]]
            == [["warm","cache_hit_rate","0.850000"]])
       and (.blockers | group_by(.code) | map({key: .[0].code, value: length}) | from_entries
            == {"boundary/disallowed_verdict":10942,"proof-not-passing":53736,"budget-violation":1}));
def alignment:
  . as $cell | .align_return_bits |
  .return_bits == "conditional" and .executable_outcome == "unproved"
  and .whole_project_complete == false and .evidence.profile == $cell.profile_id
  and .evidence.pilot_receipt_sha256 == $cell.receipt_sha256
  and ((.evidence.linked_image.sha256 // "") | test("^[0-9a-f]{64}$"))
  and .evidence.linked_image.sha256 == .pilot_receipt.stage3_x86_64.executable_inspection.sha256
  and (.evidence.linked_image.locations | map(.symbol)) == (.evidence.functions | map(.symbol))
  and (.evidence.functions | length == 2) and (.antt_receipt | kernel);
def observation:
  . as $cell | .gate_observation |
  .outcome == "conditional" and .executable_outcome == "unproved"
  and (.proof.antt_receipt | kernel and .dual_kernel.axioms_none_count == 33
       and (.dual_kernel.shown_theorems | contains(["gate_methods.observe_open","gate_methods.observe_closed"])))
  and (.proof.evidence.observer | .profile == $cell.profile_id
       and .pilot_receipt_sha256 == $cell.receipt_sha256
       and ((.linked_image.sha256 // "") | test("^[0-9a-f]{64}$"))
       and (.linked_image.locations | map(.symbol)) == (.functions | map(.symbol))
       and (.functions | length == (if ($cell.profile_id | endswith("-release")) then 1 else 6 end)));
def matrix:
  common and .schema_version == 3 and .kind == "seastar-executable-matrix-report" and .overall_verdict == "incomplete"
  and (.declared_profiles | sort == profiles) and (.pilot_runs | length == 12)
  and (.pilot_runs as $runs | all("gate","align"; . as $pilot |
       ([$runs[] | select(.pilot == $pilot) | .profile_id] | sort == profiles)))
  and all(.pilot_runs[]; .is_pie == true and .dual_kernel_passed == true
       and .ten_axis_reverify_valid == true and .executable_outcome == "unproved"
       and .unconditional_proved == false
       and (if .pilot == "align" then alignment and (has("gate_observation") | not)
            else observation and (has("align_return_bits") | not) end))
  and (.replayed_receipts | unique | length == 12)
  and ((.replayed_receipts | sort) == (.pilot_runs | map(.receipt_sha256) | sort))
  and (.matrix_report | .overall_verdict == "incomplete" and .clean_equals_incremental == true
       and .incremental_semantic_digest == .clean_semantic_digest
       and (.clean_semantic_digest | test("^[0-9a-f]{64}$"))
       and .unobserved_profiles == [] and .missing_root_profile_pairs == []
       and .violations == [] and (.evaluated_cells | length == 12));
if ($verify | length != 1) or ($verify[0] | source | not) then error("unexpected source coverage report")
elif ($matrix | length != 1) or ($matrix[0] | matrix | not) then error("unexpected executable matrix")
else true end
