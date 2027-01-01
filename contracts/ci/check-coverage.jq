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
def probe_inputs:
  [.probe_sha256, .preprocessed_sha256, .dependencies_sha256]
  | all(.[]; type == "string" and test("^[0-9a-f]{64}$"));
# Keep every reviewed equation and its full-clause coverage.
def reviewed:
  {
    "clang:029e712e1c1f42d98d37e682ab77313ccdb2335d741113a8ef22158ee2644053": true,
    "clang:04629c81b65b8008196b0cfe9e77b251e0bf22ac99226f83372691c5fe8daac8": false,
    "clang:0ad89d5910e5b64685bcffc3f9a5806dc0ed298ce66d394aff88c0153e28f7d7": false,
    "clang:0c4e2f4f7dfed39296e58c401f5e6c7738021feb64d41af81ffbbc082577878a": true,
    "clang:13a7c21f37bf95039ccfb7f3c9cf1a7230a34c9abd45640ebb6e0c15447e98ec": true,
    "clang:1884ddd5c5be92f6d337a77d5044929d002e54e9fd51ab88f0e2e0ccacabe4f2": true,
    "clang:2598d60a4bea0529f95a916097493232cb4185ebffcbf13b4a619a984fb0eff0": true,
    "clang:2bffd85f1b1e0c85bc5013bb1cdce72bd98a9a3e0d811c9cfbf5a2b0af603e11": true,
    "clang:2ecc670c7f098fbd2a5d7a5b836f074dfcaabc7a92a67f702cdb2c5b9e701055": false,
    "clang:2f2fd358ebbcb1e1054048a6554b0b9afdd9268f0883a2b42387a5e8c5ab2a70": false,
    "clang:37b7f83abfefedabb1cce30cc0aeac240a31e625ecefca89ec4baa9dd6d34d30": false,
    "clang:3253d3cad01a995bbd90b0a270e5bb8672c8ec0f036e457bc6870d0afe4ffc52": false,
    "clang:33eb8eefb79ef89f9cff52ac348581ce2e0bea9a352777f1e9cd8a566a6f2bc4": true,
    "clang:c48e755def70c0c2d17f7ec1133405520f3a58e6c6bf2aa6ba36a03e7657c03d": true,
    "clang:200f16ce9d0ffe43a2a49e136770fe64afb7e8d33c51d29220549b7289b52655": true,
    "clang:2ee4f18d0e715763c9cee32ff14020147ef8d793f9d5e4e27ed687732464a281": true,
    "clang:573ac238d681df3b2bbbac82aedfb95dc908561ff5162e81a2c3082f834fd032": true,
    "clang:592bb2774583f22e6f948f7fd48dc5218b25659ef985973c44c3d789dcabad28": true,
    "clang:ccc181c9aa1315e1de38c47c320d2741e1116c0bce53a79103f78f9c884e927f": true,
    "clang:6b9fd1efe4b37c2cef3d1bef8108560b07a4ba5710c77394e36d43a28dd0cb44": true,
    "clang:6cf21ebec94f4b2ed5e080679bcd184b5ce43312072f8bbe96db87d61b7eb7cf": true,
    "clang:6eb74a11856e133a19487e8f7daff78f9e8c0c951587726b742d0a73f0418fdd": false,
    "clang:a1d96cb659578bb01bcc7bfda8a1af19abc12a7c110483ebf6a6e16193841d17": true,
    "clang:7236b724700f136e5702280bc5e5522f56e520065c6c839517d67c22464991c1": false,
    "clang:8cbfe7eee33e5fc0746383d8b28759e5ab42f98a375b569ddc22d4a906068a17": true,
    "clang:8cccba8cf009342cb048d356f2c1fb697fc35e5ef4f8099248851018bea4b084": true,
    "clang:17e779286b87b62e3575999a8d9fc4d699feca1e56f3610bcb32fad479ada600": true,
    "clang:90b1fbad00ab2d9f546cbe4e1cf283d0cd77f782e81250257b57ac4f0cb5c200": false,
    "clang:9520735b1ff5bdbd37e723cf6c92d20506f6cc088c80d5bbb75e13710fa9fc32": true,
    "clang:9b102ca3d9e6da8a4274fcadd00da2d352bc3fa6a0d6e6c04d5c52042b9b3465": true,
    "clang:b3f7f6b34a16a5c23d77606f1c8cef2f8f6c00f7fd8ab9c412eb127211833795": true,
    "clang:c29cdd726b308d32ee3baca2c067c4a3a8b121306c274797347359f499bab87f": true,
    "clang:c658989b1b63bafe339bec840b1f0bce4fe3b8db1e560d6f3028320ac483bb07": true,
    "clang:c9a5d9bf72af65848465213b8a34c7c18fad7ed88f34df80d1b4793caa354458": false,
    "clang:d25989d1cb964b2f06280528d42865f6a6a69fbd89583a184eca060a818c88e9": false,
    "clang:ffa6738f60ec8029710bef417aa342a71cf6031a7f0bcf533da05030b5e47a69": true,
    "clang:f8cd77c31845afc7b9e48f9fb4cbae0cf54d918d8728c4ecb1bc5c97ad4ae950": false,
    "clang:fd1b5c380675dacaed246a2b1d354fef04381a4b18675c1d483f2f8da9bbdeb9": true
  };
def minimum($floor):
  . as $actual | all($floor | to_entries[]; ($actual[.key] | type) == "number" and $actual[.key] >= .value);
def decision_id: "clang:d3e71008dd7cf0a4872bc814db08aa8f76cf7ab69a6e785ad2cab494d53d8443";
def is_valid_id: "clang:a1af67566d95149c1bd5bb53edf2d563256fda7ca3668364cef2c8c2d5069aac";
def eof_id: "clang:abda3fe40a490d04fe867757b1da12ef4804ee13aa792fc85a2524d790ae4801";
def is_multi_part_id: "clang:a8d29d087259a5c0c52082f404e873f0d920acb99891068d330ea0f56c99af77";
def is_form_post_id: "clang:5d7089a36304da50f3d8d98d00ea8dda41095dc49e192de1c8c15acc8277c585";
def io_is_read_id: "clang:8b35fbdf388ca352a8e6c88add94f5b149a55d62bb404086d9bc53aaaab88f07";
def io_is_write_id: "clang:5d9123d17bbe330e0972a9a75d38787f5c5fe48207df1515a9ded2c742b5d1f2";
def check_decision($profile; $id; $field; $bits; $accepted; $cases):
  .binding.profile == $profile and .binding.target_id == $id
  and (.binding.probe_inputs | probe_inputs)
  and .status == "conditional" and .executable_outcome == "unproved"
  and .check.rule.target_id == $id and .check.rule.bits == $bits
  and .check.rule.field == $field and .check.rule.accepted == $accepted
  and .check.cases == $cases and .check.counterexamples == []
  and (.antt_receipt | kernel and .dual_kernel.axioms_none_count == ($cases * 4)
    and (.dual_kernel.shown_theorems | unique | length == ($cases * 4)));
def decisions:
  keys == profiles and all(to_entries[];
    .key as $profile | .value |
    .profile == $profile and .whole_project_complete == false
    and .rules_sha256 == "2afc22b47f593c60f7bee68dfc4d6aca6a4f74b00f047ab35513184683f79131"
    and (.checks | length == 7)
    and (.checks[decision_id] | check_decision($profile; decision_id; "opcode"; 4; [0,1,2,8,9,10]; 16))
    and (.checks[is_valid_id] | check_decision($profile; is_valid_id; "_cstate"; 8; [0]; 256))
    and (.checks[eof_id] | check_decision($profile; eof_id; "_cstate"; 8; [1]; 256))
    and (.checks[is_multi_part_id] | check_decision($profile; is_multi_part_id; "content_type_class"; 8; [1]; 256))
    and (.checks[is_form_post_id] | check_decision($profile; is_form_post_id; "content_type_class"; 8; [2]; 256))
    and (.checks[io_is_read_id] | check_decision($profile; io_is_read_id; "_read.op"; 8; [0,1,5,6]; 256))
    and (.checks[io_is_write_id] | check_decision($profile; io_is_write_id; "_read.op"; 8; [2,3,7,8]; 256)));
def count: type == "number" and . >= 0 and . == floor;
def verdicts($total):
  (keys - ["conditional","proved","unproved","unsupported","non-callable","interface-contract","assumed-boundary"]) == []
  and all(.[]; count) and (add == $total);
def size:
  if endswith("-debug") then 8888 elif endswith("-dev") then 9046 else 9042 end;
# The verifier now distinguishes untranslated clauses from other unproved
# obligations. Both remain blockers. Freeze the maximum losses by profile.
def limits:
  if endswith("-debug") then {unsupported:1622,missing:8066}
  elif endswith("-dev") then {unsupported:1632,missing:8218}
  else {unsupported:1630,missing:8214} end;
def missing: (.verdict_counts.unproved // 0) + (.verdict_counts.unsupported // 0);
# Every profile target has one evidence category, independent of its verdict.
def partition($total; $facts):
  keys == ["declaration_only","no_scoped_evidence","partial","preservation_only","source_and_preservation","source_only"]
  and all(.[]; count) and (add == $total)
  and .declaration_only == ($facts.declaration // 0)
  and .source_only + .source_and_preservation == ($facts["source-contract"] // 0)
  and .preservation_only + .source_and_preservation == ($facts.preservation // 0);
def scoped_totals:
  .scoped_obligations as $s |
  ($s.evidence_coverage |
    partition($s.checked_targets + $s.missing_targets; $s.by_kind)
    and .no_scoped_evidence == $s.missing_targets)
  and all(.subsystem_coverage[][];
    . as $area | .evidence_coverage | partition($area.targets; $area.scoped_checks))
  and ([.subsystem_coverage[][].evidence_coverage | to_entries[]] |
    group_by(.key) | map({key: .[0].key, value: (map(.value) | add)}) | from_entries) == $s.evidence_coverage;
def coverage:
  .subsystem_coverage as $coverage |
  ($coverage | keys == profiles and all(.[];
    keys == ["core","coroutine","http","json","net","rpc","util","websocket"]
    and (map_values(.scoped_checks["member-equation"]) |
         minimum({core:431,coroutine:25,http:58,json:5,net:216,rpc:39,util:53,websocket:13}))
    and (map_values(.scoped_checks["source-contract"]) |
         minimum({core:128,coroutine:14,http:37,json:1,net:55,rpc:25,util:18,websocket:13}))
    and .core.scoped_checks["finite-decision"] >= 2
    and .http.scoped_checks["finite-decision"] >= 2
    and .websocket.scoped_checks["finite-decision"] >= 3
    and .core.gate_method_checks >= 5 and .coroutine.deleted_call_checks >= 1
    and all(.[]; .targets as $n | ($n | count and . > 0) and (.verdict_counts | verdicts($n)))))
  and (.gate_report.profiles | map(.profile_id) | sort == profiles)
  and all(.gate_report.profiles[];
    . as $cell | $coverage[.profile_id] as $parts |
    .status == "checked" and .unobserved_source_files == [] and .missing_live_targets == 0
    and .pending_targets == 0 and .live_expected_targets == .ready_targets
    and .ready_targets == (.profile_id | size)
    and (.verdict_counts | verdicts($cell.ready_targets))
    and .checked_targets == .ready_targets - missing
    and missing <= (.profile_id | limits.missing)
    and (.verdict_counts.unsupported // 0) <= (.profile_id | limits.unsupported)
    and all("unproved","unsupported","conditional","proved","non-callable","interface-contract","assumed-boundary"; . as $v |
      ($cell.verdict_counts[$v] // 0) == ([$parts[].verdict_counts[$v] // 0] | add)));
def reuse:
  .warm_cache_hits as $hits | (($hits / 53952 * 1000000 | round) / 1000000) as $rate |
  .clean_cache_misses == 53952 and ($hits | count)
  and $hits <= ([.gate_report.profiles[].checked_targets] | add)
  and .warm_cache_misses == 53952 - $hits
  and (.gate_report.budget |
    .thresholds.min_warm_cache_hit_rate == 0.85 and .thresholds.max_warm_elapsed_ms == 60000
    and .thresholds.max_peak_memory_kib == 9437184 and .thresholds.max_cold_elapsed_ms == 600000
    and .summary.warm_cache_hit_rate == $rate and .passed == ($rate >= 0.85)
    and ([.checks[] | [.phase,.metric,.limit]] == [
      ["cold","elapsed_ms","600000.000"],["cold","peak_memory_kib","9437184"],
      ["cold","baseline_exercised","misses>=1,hits==0"],
      ["warm","elapsed_ms","60000.000"],["warm","peak_memory_kib","9437184"],
      ["warm","cache_hit_rate","0.850000"]])
    and all(.checks[]; if .metric == "cache_hit_rate" then
        .passed == ($rate >= 0.85) and (.observed | tonumber) == $rate
      elif .metric == "baseline_exercised" then .passed == true and .observed == "misses=53952,hits=0"
      else .passed == true and (.observed | tonumber) >= 0 and (.observed | tonumber) <= (.limit | tonumber) end));
# Regression checks for the pending inventory. Only the verifier derives
# edits, runs changed programs and classifies the results.
def checked_theorems($count):
  kernel and .elaboration.declarations_with_holes == 0
  and .elaboration.declarations_rejected == 0
  and .dual_kernel.axioms_none_count == $count
  and (.dual_kernel.shown_theorems | length) == $count;
def checked_conditions:
  (.conditions | length) as $count |
  $count > 0 and (.kernel |
    (.indices | length) == $count and (.batches | length) > 0
    and all(.batches[]; .count as $n | $n > 0 and (.receipt | checked_theorems($n)))
    and (([.batches[].count] | add) as $total |
      (.indices | unique) == [range(0; $total)]));
def checked_campaign:
  .mutation_proof as $pool |
  ($pool | checked_conditions)
  and ($pool.observations_sha256 | test("^[0-9a-f]{64}$"))
  and (.mutations | length) > 0
  and all(.mutations[];
    (.id | test("^[0-9a-f]{64}$")) and
    (if .outcome == "invalid" then .evidence.compiled == false
     elif .outcome == "unsupported" or .outcome == "inconclusive" then
       (.reason | length) > 0
     elif .outcome == "detected" or .outcome == "survived" or .outcome == "equivalent" then
       .outcome as $outcome |
       .evidence.compiled == true and (.evidence.result |
         (.conditions_sha256 | test("^[0-9a-f]{64}$"))
         and (.kernel_conditions | length) > 0
         and (.paths | length) == (.kernel_conditions | length)
         and all(.kernel_conditions[]; . >= 0 and . < ($pool.conditions | length))
         and (if $outcome == "detected" then
           .refutation.outcome.status == "refuted"
           and .violation == 0 and (.steps[0].prefix.trace | length) > 0
           and (.kernel_conditions[-1] as $last |
             ($pool.conditions[$last].vc.description | endswith(" violated")))
         else .violation == null and (.deferred | length) == 0 end))
     else false end));
def pending_expectations:
  [range(1; 10) | "GATE-0\(.)"] as $ids |
  (["missing trusted integration baseline"]
   + [$ids[] | . + " lacks current independent approval", . + " has outstanding behavioral mutations"]
   | sort) as $gaps |
  (.expectations |
    .conditional == true and (.gaps | sort) == $gaps
    and (.results | map(.expectation.id) | sort) == $ids
    and all(.results[]; .approved == false and (.expectation.profiles | sort) == profiles)
    and all(.results[];
      . as $row | ($row.expectation.binding.operations | sort) as $operations |
      all(profiles[];
        $row.profiles[.] |
        (.methods // {} | keys) == $operations
        and (.safety | .passed == true and .conditional == true and checked_conditions)
        and checked_campaign
        and (if $row.expectation.id == "GATE-09" then
          (.progress.kernel | checked_theorems(3))
          and (.progress.steps | keys) == $operations
          and any(.mutations[]; .outcome == "detected")
          and all(.mutations[] | select(.outcome == "detected");
            .evidence.result.progress_counterexample |
              .cycle == "idle" and (.kernel | checked_theorems(1))
              and .kernel.dual_kernel.shown_theorems == ["progress.stalled"])
          and ([$row.profiles.protocols[].omissions[] |
            select(.outcome == "model-counterexample" and (.finding.traces[0] | length) > 0)
            | .omitted_service] | sort) == ($row.expectation.binding.fairness | sort)
        else .progress == null end)))
    and (.adequacy.unsupported == ([.results[] | select(any(.profiles[]; ((.skipped // []) | length) > 0))] | length))
    and (([.results[].profiles | .[] | .mutations[]? | {id,outcome}]) as $sites |
    (($sites | length) == ($sites | unique_by(.id) | length)
    and (.adequacy | .candidates == 9 and .non_vacuous == 9 and .satisfiable == 9
         and .implication_proved == 9 and .source_proved == 9 and .executable_proved == 0
         and .accepted == 0 and .approvals == 0 and .conflicts == 0
         and .required_mutations == ($sites | map(select(.outcome != "equivalent")) | length)
         and .detected_mutations == ($sites | map(select(.outcome == "detected")) | length)
         and .detected_mutations > 0 and .detected_mutations < .required_mutations))))
  and ([.blockers[] | select(.code == "expectation-unsatisfied")] |
       all(.[]; .severity == "incomplete" and .exit_class == 1)
       and (map(.message) | sort) == $gaps);
def blockers:
  . as $gate |
  pending_expectations
  and (.boundary_audit | .entry_count == 25 and .unverified_tcb_boundaries == 20
    and .specification_premises == 5 and .passed == true
    and .violation_count == 0 and .violations == [])
  and ([.blockers[] | select(.code == "proof-not-passing")] |
    (map([.profile_id,.target_id]) | unique | length) == length
    and all(.[]; .severity == "error" and .exit_class == 1
      and (.target_id | test("^clang:[0-9a-f]{64}$"))
      and (. as $b | .message | contains("(" + $b.target_id + ") in profile `" + $b.profile_id + "`"))
      and (.message | endswith("proof_status `unsupported`") or endswith("proof_status `unproved`")))
    and ((group_by(.profile_id) | map({key: .[0].profile_id, value:{
      unproved:map(select(.message | endswith("proof_status `unproved`"))) | length,
      unsupported:map(select(.message | endswith("proof_status `unsupported`"))) | length
    }}) | from_entries) as $missing |
    all($gate.profiles[]; . as $p | all("unproved","unsupported"; . as $v |
      ($missing[$p.profile_id][$v] // 0) == ($p.verdict_counts[$v] // 0)))))
  and (.blockers | group_by(.code) | map({key: .[0].code, value:length}) | from_entries
    == ({"proof-not-passing":([$gate.profiles[] | missing] | add),
         "expectation-unsatisfied":19,
         "budget-violation":(if $gate.budget.passed then 0 else 1 end)} | with_entries(select(.value > 0))));
def no_calls:
  . as $run |
  all(profiles[]; . as $p |
    [$run.deleted_overload_checks[$p],
     $run.gate_method_reports[$p].evidence.deleted_copy,
     $run.deleted_declaration_reports[$p].evidence.targets[],
     $run.source_tu_reports[$p].evidence.deleted_targets[]] |
    length >= 176 and length == (map(.target_id) | unique | length)
    and all(.[]; .contract_excludes_call == true)
    and (map(select(.owner.file == "src/core/file-impl.hh")) | length == 2)
    and (map(select(.name | startswith("seastar::prometheus::(anonymous)::fmt_buf::"))) | length == 4));
def deleted:
  keys == profiles and all(to_entries[];
    .key == .value.evidence.profile and (.value |
      .status == "checked" and .whole_project_complete == false and .executable_outcome == "unproved"
      and (.evidence.probe_inputs | probe_inputs)
      and (.evidence.targets |
        length >= 151 and length == (map(.target_id) | unique | length)
        and all(.[]; .owner.file == .declaration.owner_file
          and .owner.line == .declaration.line and .owner.column == .declaration.column
          and .owner.offset == .declaration.offset))));
def getters:
  keys == profiles and all(to_entries[];
    .key as $profile | .value |
    .profile == $profile and .status == "conditional" and .whole_project_complete == false
    and .executable_outcome == "unproved"
    and (.batch | (.linked_image.sha256 | test("^[0-9a-f]{64}$"))
      and (.projections | map([.field,.offset,.width]) == [
        ["fin",0,1],["rsv1",1,1],["rsv2",2,1],["rsv3",3,1],
        ["opcode",4,4],["masked",8,1],["length",9,7]])
      and all(.projections[]; .inputs == 65536 and .symbol == ("read_" + .field)
        and .method == ("seastar::experimental::websocket::frame_header::get_" + .field))
      and ((.linked_image.locations | map(.symbol)) == [.projections[] | .symbol, (.callee // empty)])
      and (if ($profile | endswith("-debug")) then
        (.linked_image.locations | length == 14)
        and .sanitizers == {shadow_reads:2, checked_offsets:8, shadow_values:256,
            callbacks:["__ubsan_handle_type_mismatch_v1","__asan_report_load_n"]}
        and (.flags | contains(["-fsanitize=address","-fsanitize=undefined","-fsanitize=vptr"]))
      else (.linked_image.locations | length == 7) end)));
def sha: type == "string" and test("^[0-9a-f]{64}$");
def http_production:
  . as $run |
  [.production_projections[] | select(.source.binding.spec_sha256 ==
      "2cd72d45654a60747f998b3592c7efb227a3cc62155946eee33ed52edaad1cc8")] |
  group_by(.source.binding.profile) |
  map(.[0].source.binding.profile) == ["c++23-dev","c++23-release","c++26-dev","c++26-release"]
  and all(.[];
    .[0].source.binding.profile as $p |
    ($run.subsystem_coverage[$p].http |
      .verdict_counts.conditional >= 13 and .scoped_checks.preservation >= 13)
    and (map(.scalar_index) == [range(13)])
    and (map(.source.binding.specification.target_id) | unique | length == 13)
    and (map(.source.binding.backend.access.offset) == [112,288,144,296,136,304,128,152,336,120,288,296,304])
    and (map(.source.binding.backend.projection.write) == [range(13) | . >= 10])
    and (map(.source.binding.backend.access.bits) == [64,64,64,64,64,8,64,64,8,64,64,64,8])
    and (map(.backend.evidence_sha256) | unique | length == 1)
    and (map(.scalar_bindings) | unique | length == 1 and (.[0] | unique | length == 13 and all(.[]; sha)))
    and all(.[];
      (if .scalar_index >= 10 then "store" else "read" end) as $claim |
      .source.kind == "scalar-field-projection" and .source.symbol_outcome == "conditional"
      and (.source.binding | .source == "src/http/httpd.cc"
        and .specification.field == .backend.projection.name
        and all(.backend.linked_image.sha256,.backend.object_sha256,.backend.llvm_sha256,.preprocessed_sha256; sha))
      and (.source.antt_receipt | kernel and .dual_kernel.shown_theorems == [("scalar." + $claim)]
        and .dual_kernel.axioms_none_count == 1)
      and (.bridge | kernel and .dual_kernel.shown_theorems == [("scalar_bridge." + $claim)]
        and .dual_kernel.axioms_none_count == 1)
      and (.backend | .scope == "generated-scalar-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));
def interface_sha: "c99d9dfd0cd393af4e7641150b82977a347555dd086107a3cfada3de5191144b";
def interface_production:
  . as $run |
  ["clang:e03164e0637bc2f4b385437c897071c4f29dbf849e3b3bc71111909ade5bf9c7",
   "clang:066433000fdf6e70a1ef8cafa6140c5ddc58f45e7fb84a360e138eca247cb403",
   "clang:14f2dc261a347079dc6815366d589ad98ddc15b49f03454542f8409ee9b87a1c",
   "clang:22a2e361edc502aeb478e83c5bbf57546783efa3306c630e56ec73d8b6de8f58",
   "clang:26222919addc7d538f97c07f042e4693e113960399c064979bf8025abb6fc480"] as $ids |
  ["index","is_loopback","is_up","is_virtual","mtu"] as $methods |
  ["_index","_loopback","_up","_virtual","_mtu"] as $fields |
  [.production_projections[] | select(.source.binding.spec_sha256 == interface_sha)] |
  group_by(.source.binding.profile) |
  map(.[0].source.binding.profile) == ["c++23-dev","c++23-release","c++26-dev","c++26-release"]
  and all(.[];
    .[0].source.binding.profile as $p |
    ($run.subsystem_coverage[$p].net | .verdict_counts.conditional >= 5 and .scoped_checks.preservation >= 5)
    and map(.scalar_index) == [range(5)]
    and map(.source.binding.specification.target_id) == $ids
    and map(.source.binding.backend.access.offset) == [8,96,98,97,12]
    and map(.source.binding.backend.access.bits) == [32,8,8,8,32]
    and map(.source.binding.backend.body.code) == ["8b4708c3","0fb64760c3","0fb64762c3","0fb64761c3","8b470cc3"]
    and (map(.backend.evidence_sha256) | unique | length == 1)
    and (map(.scalar_bindings) | unique | length == 1 and (.[0] | unique | length == 5 and all(.[]; sha)))
    and all(.[];
      .scalar_index as $i | $methods[$i] as $method |
      ("_ZZN7seastar3net19posix_network_stack18network_interfacesEvENK28posix_network_interface_impl"
         + ($method|length|tostring) + $method + "Ev") as $symbol |
      .source.kind == "scalar-field-projection" and .source.symbol_outcome == "conditional"
      and (.source.binding |
        .source == "src/net/posix-stack.cc" and .translation_unit == .source
        and .name == ("seastar::net::posix_network_stack::network_interfaces::posix_network_interface_impl::" + $method)
        and .specification.guard == "posix_socket_syscall_219" and .specification.field == $fields[$i]
        and any(.premises[]; startswith("The caller must establish posix_socket_syscall_219(self)."))
        and (.backend | .projection.receiver == "posix_network_interface_impl" and .projection.symbol == $symbol
          and .projection.name == $fields[$i] and .projection.local_file == "posix-stack.cc"
          and .projection.write == false and .body.symbol == $symbol
          and (.linked_image.locations | length == 5
            and (map(select(.symbol == $symbol)) | length == 1 and .[0].local_file == "posix-stack.cc"))
          and all(.linked_image.sha256,.object_sha256,.llvm_sha256; sha)))
      and (.source.antt_receipt | kernel and .dual_kernel.shown_theorems == ["scalar.read"] and .dual_kernel.axioms_none_count == 1)
      and (.bridge | kernel and .dual_kernel.shown_theorems == ["scalar_bridge.read"] and .dual_kernel.axioms_none_count == 1)
      and (.backend | .scope == "generated-scalar-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));
# These overloads have identical instructions. Bind each reference to
# its parameter type, target ID and full symbol in the HTTP executable.
def query_references:
  . as $run |
  [
    {id:"clang:a40f9f81711116ee37b685efabf57876f58bcb47d7fe727a2ff8ac77e1b65ca8",
     sha:"9caa5925adf9cdab9a570e99d4b1e888a2f8d79505c762700d43349a1fde352a",
     arg:"const seastar::http::request &",
     symbol:"_ZN7seastar4http8internal27deprecated_query_parametersERKNS0_7requestE"},
    {id:"clang:535bfa3d88ee7cdd664a9d8e0beeaa99d8a5a5b6e5c8f9deea47c29c6e1a478a",
     sha:"2ba2859e3de6046c174e7011debd498582827275d28fd868656daca4cc34aa68",
     arg:"seastar::http::request &",
     symbol:"_ZN7seastar4http8internal27deprecated_query_parametersERNS0_7requestE"}
  ] | all(.[];
    . as $rule |
    [$run.production_projections[] | select(.source.binding.specification.target_id == $rule.id)] |
    (map(.source.binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
    and all(.[];
      .source.binding as $b | $b.backend as $e |
      ($run.subsystem_coverage[$b.profile].http |
        .verdict_counts.conditional >= 15 and .scoped_checks.preservation >= 15)
      and .source.kind == "reference-projection" and .source.symbol_outcome == "conditional"
      and .source.whole_project_complete == false
      and $b.name == "seastar::http::internal::deprecated_query_parameters"
      and $b.source == "src/http/request.cc" and $b.translation_unit == $b.source
      and $b.spec_sha256 == $rule.sha
      and $b.specification == {target_id:$rule.id, reference:"query_parameters", parameter:"r"}
      and $e.projection.parameter == {name:"r",ty:$rule.arg}
      and $e.projection.receiver == "seastar::http::request" and $e.projection.name == "query_parameters"
      and $e.projection.symbol == $rule.symbol and $e.projection.inline == false
      and $e.address == {offset:400,size:56,align:8}
      and $e.body == {symbol:$rule.symbol, code:"488d8790010000c3",calls:{}}
      and ($e.linked_image.locations | length == 1 and .[0].symbol == $rule.symbol and .[0].size == 8)
      and all($e.linked_image.sha256,$e.object_sha256,$e.llvm_sha256,$b.preprocessed_sha256; sha)
      and any($run.production_projections[]; .source.binding.profile == $b.profile
        and .source.binding.source == "src/http/httpd.cc"
        and .source.binding.backend.linked_image.sha256 == $e.linked_image.sha256)
      and any($b.premises[]; contains("reference identity"))
      and all(.source.antt_receipt,.bridge; kernel and .dual_kernel.axioms_none_count == 1)
      and .source.antt_receipt.dual_kernel.shown_theorems == ["reference_source.field"]
      and .bridge.dual_kernel.shown_theorems == ["reference_bridge.address"]
      and (.backend | .scope == "generated-reference-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));

def interface_references:
  . as $run |
  [{"method": "name", "offset": 16, "size": 16, "code": "488d4710c3", "id": "clang:454ad14d992a6bb20822b82a1c0791123100cf0e8e109e2e3c5ca3dfecbfb2de", "sha": "b5c674bf4665a96ca87a4da4485a5ef95754eb5366e9a0c3d06e8a5abee5386c"},
   {"method": "addresses", "offset": 48, "size": 24, "code": "488d4730c3", "id": "clang:388685030c54e8ea3f1b431932242ef4fbd1d4e9001644395eb24a7f2146cede", "sha": "144a51d6f7ddbfa3104583474c97ce497b1b018e4a7c23373f62e4c548d0f62c"}] | all(.[];
    . as $r |
    ("_ZZN7seastar3net19posix_network_stack18network_interfacesEvENK28posix_network_interface_impl"
       + ($r.method|length|tostring) + $r.method + "Ev") as $symbol |
    [$run.production_projections[] | select(.source.binding.specification.target_id == $r.id)] |
    (map(.source.binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
    and all(.[];
      .source.binding as $b | $b.backend as $e |
      .source.kind == "reference-projection" and .source.symbol_outcome == "conditional"
      and .source.whole_project_complete == false
      and $b.name == ("seastar::net::posix_network_stack::network_interfaces::posix_network_interface_impl::" + $r.method)
      and $b.source == "src/net/posix-stack.cc" and $b.translation_unit == $b.source
      and $b.spec_sha256 == $r.sha
      and $b.specification == {target_id:$r.id,reference:("_" + $r.method),function_local:true,guard:"posix_socket_syscall_219"}
      and $e.projection.receiver == "posix_network_interface_impl" and $e.projection.name == $b.specification.reference
      and $e.projection.symbol == $symbol and $e.projection.inline == true and $e.projection.local_file == "posix-stack.cc"
      and $e.address == {offset:$r.offset,size:$r.size,align:8}
      and $e.body == {symbol:$symbol, code:$r.code,calls:{}}
      and ($e.linked_image.locations | length == 1 and .[0].symbol == $symbol
        and .[0].local_file == "posix-stack.cc" and .[0].size == 5)
      and all($e.linked_image.sha256,$e.object_sha256,$e.llvm_sha256,$b.preprocessed_sha256; sha)
      and any($run.production_projections[]; .source.binding.profile == $b.profile
        and .source.binding.spec_sha256 == interface_sha
        and .source.binding.backend.linked_image.sha256 == $e.linked_image.sha256)
      and any($b.premises[]; startswith("The caller must establish posix_socket_syscall_219(self)."))
      and any($b.premises[]; contains("reference identity"))
      and all(.source.antt_receipt,.bridge; kernel and .dual_kernel.axioms_none_count == 1)
      and .source.antt_receipt.dual_kernel.shown_theorems == ["reference_source.field"]
      and .bridge.dual_kernel.shown_theorems == ["reference_bridge.address"]
      and (.backend | .scope == "generated-reference-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));

def counter_id: "clang:c1cb90cc920cbe5d91338f6e55c9a30fc94c842fb3a87048086b927769637097";
def util_size_id: "clang:aeb1caa2cc52ca6749dae3f0f0faaf6b31dd2c4d4afcbafd6f17edec35942f31";
def single_read($id; $area):
  . as $run |
  [.production_projections[] | select(.source.binding.specification.target_id == $id)] |
  (map(.source.binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
  and all(.[];
    .source.binding.profile as $p |
    ($run.subsystem_coverage[$p][$area] |
      .verdict_counts.conditional >= 1 and .scoped_checks.preservation >= 1)
    and .scalar_index == 0 and (.scalar_bindings | length == 1 and all(.[]; sha))
    and .source.kind == "scalar-field-projection" and .source.symbol_outcome == "conditional"
    and (.source.binding |
      (if $id == util_size_id then
        .source == "src/util/process.cc" and .translation_unit == .source
        and .name == "seastar::(anonymous)::pipe_data_sink_impl::buffer_size"
        and .spec_sha256 == "ff3cb34ebbcae0bf7adfa0597085779dbfa384fcf1a0398b6b0abdd18315a663"
        and .specification.field == "_buffer_size"
        and .backend.projection.receiver == "seastar::(anonymous namespace)::pipe_data_sink_impl"
        and .backend.projection.local_file == "process.cc"
        and .backend.access.offset == 24
        and .backend.body.code == "488b4718c3"
        and .backend.body.symbol == "_ZNK7seastar12_GLOBAL__N_119pipe_data_sink_impl11buffer_sizeEv"
        and (.backend | (.linked_image.locations | length) == 1
          and .linked_image.locations[0].symbol == .body.symbol
          and .linked_image.locations[0].local_file == .projection.local_file)
      else
        .source == "src/core/reactor.cc" and .name == "seastar::reactor::tasks_processed"
        and .spec_sha256 == "15b9d6214fa3de5db20d2ce755740341c70abc11b45471d3b666081dec66f729"
        and .specification.guard == "on_owner_shard"
        and .specification.field == "_global_tasks_processed"
        and any(.premises[]; startswith("The caller must establish on_owner_shard(self)."))
        and .backend.projection.receiver == "seastar::reactor"
        and .backend.access.offset == 704
        and .backend.body.code == "488b87c0020000c3"
        and .backend.body.symbol == "_ZNK7seastar7reactor15tasks_processedEv"
      end)
      and .backend.projection.name == .specification.field
      and .backend.projection.write == false and .backend.projection.signed == false
      and .backend.access.bits == 64
      and (.backend.linked_image.sha256 as $image |
        ($image | sha) and any($run.production_projections[];
          .source.binding.profile == $p and .source.binding.source == "src/http/httpd.cc"
          and .source.binding.backend.linked_image.sha256 == $image)))
    and (.source.antt_receipt | kernel and .dual_kernel.shown_theorems == ["scalar.read"]
      and .dual_kernel.axioms_none_count == 1)
    and (.bridge | kernel and .dual_kernel.shown_theorems == ["scalar_bridge.read"]
      and .dual_kernel.axioms_none_count == 1)
    and (.backend | .scope == "generated-scalar-projection" and .whole_project_complete == false
      and (.evidence_sha256 | sha) and (.evidence |
        .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
        and .artifacts.checked == .artifacts["checked.verdict"]
        and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha))));
# A result covers the selected implementation when execution enters it.
# The dynamic dispatch target is a separate caller obligation.
def bool_rules:
  [
    {id:"clang:57ab8557424c7001bc488a9120f8a2bfabc3892c9651dccbe78e07d2b1512c61",
     symbol:"_ZNK7seastar13network_stack13supports_ipv6Ev",
     name:"seastar::network_stack::supports_ipv6", code:"31c0c3", value:false,
     guard:"on_reactor_shard", sha:"b94831e140dec4c2427c3e7c20154827a3bb3779368d2312edc437d0ad90decf",
     file:"include/seastar/net/api.hh", unit:"src/net/stack.cc"},
    {id:"clang:ba90fbd542d20da5f1205d109c72e8536ae8f8b0e824a1a7382a265e7f46fda4",
     symbol:"_ZNK7seastar3tls25tls_connected_socket_impl9sink_impl17can_batch_flushesEv",
     name:"seastar::tls::tls_connected_socket_impl::sink_impl::can_batch_flushes", code:"b001c3", value:true,
     guard:"on_reactor_shard", sha:"a37620b6a40ae1498f9fc13da90b4a9010a4d5962764575ae1c64f55bc02d320",
     file:"src/net/tls-impl.hh", unit:"src/net/tls-impl.cc"},
    {id:"clang:ecbd292c78f3e6592eb856f62f25217b2aecb5936c11e8001375be0c8ca7fe44",
     symbol:"_ZNK7seastar8io_queue13dispatch_root15is_dispatchableEv",
     name:"seastar::io_queue::dispatch_root::is_dispatchable", code:"31c0c3", value:false,
     file:"src/core/io_queue.cc", unit:"src/core/io_queue.cc"},
    {id:"clang:64eb431197a44e57282d9d73b07b19bfe4ba6ff1062328e344347d640f4e4438",
     symbol:"_ZNK7seastar3net20posix_data_sink_impl17can_batch_flushesEv",
     name:"seastar::net::posix_data_sink_impl::can_batch_flushes", code:"b001c3", value:true,
     file:"include/seastar/net/posix-stack.hh", unit:"src/net/posix-stack.cc"},
    {id:"clang:780b6be7d92c23819b988653b71da6ffbde33375680dd804418c3050059f2b88",
     symbol:"_ZN7seastar3net19posix_network_stack22has_per_core_namespaceEv",
     name:"seastar::net::posix_network_stack::has_per_core_namespace", code:"0fb64708c3",
     file:"include/seastar/net/posix-stack.hh", unit:"src/net/posix-stack.cc"}
  ];
def bool_implementations:
  . as $run | bool_rules |
  all(.[];
    . as $rule |
    ($rule | has("value")) as $literal |
    [$run.production_projections[] | select(.source.binding.specification.target_id == $rule.id)] |
    (map(.source.binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
    and all(.[];
      .source.binding as $b |
      $b.profile as $p |
      ($run.subsystem_coverage[$p] |
        .core.verdict_counts.conditional >= 2 and .core.scoped_checks.preservation >= 2
        and .net.verdict_counts.conditional >= 2 and .net.scoped_checks.preservation >= 2)
      and .source.symbol_outcome == "conditional" and .source.whole_project_complete == false
      and $b.name == $rule.name and $b.source == $rule.file and $b.translation_unit == $rule.unit
      and ([$b.source_sha256, $b.translation_unit_sha256, $b.sidecar_sha256, $b.dependencies_sha256,
            $b.backend.llvm_sha256, $b.backend.object_sha256, $b.backend.linked_image.sha256] | all(.[]; sha))
      and ($b.premises | any(.[]; contains("dispatch target")))
      and $b.backend.body == {symbol:$rule.symbol, code:$rule.code, calls:{}}
      and $b.backend.projection.symbol == $rule.symbol
      and ($b.backend.linked_image.locations | map(.symbol) == [$rule.symbol])
      and ($b.specification.guards // []) == (if $rule.guard then [$rule.guard] else [] end)
      and (if $rule.guard then
        $b.spec_sha256 == $rule.sha
        and any($b.premises[]; startswith("The caller must establish on_reactor_shard(self)."))
        and any($run.production_projections[]; .source.binding.profile == $p
          and .source.kind == "empty-function-projection"
          and .source.binding.backend.linked_image.sha256 == $b.backend.linked_image.sha256)
      else
        any($run.production_projections[]; .source.binding.profile == $p
          and .source.binding.source == "src/http/httpd.cc"
          and .source.binding.backend.linked_image.sha256 == $b.backend.linked_image.sha256)
      end)
      and (if $literal then
        .source.kind == "constant-return-projection" and $b.specification.constant == $rule.value
        and $b.backend.projection.value == $rule.value and .backend.scope == "generated-constant-projection"
        and .source.antt_receipt.dual_kernel.shown_theorems == ["constant_return.literal_result"]
        and .bridge.dual_kernel.shown_theorems == ["constant_bridge.literal_result"]
      else
        .source.kind == "scalar-field-projection" and .backend.scope == "generated-scalar-projection"
        and $b.specification.field == "_reuseport" and $b.backend.projection.name == "_reuseport"
        and $b.backend.projection.spelling == "const bool" and $b.backend.projection.write == false
        and $b.backend.access.offset == 8 and $b.backend.access.bits == 8
        and .source.antt_receipt.dual_kernel.shown_theorems == ["scalar.read"]
        and .bridge.dual_kernel.shown_theorems == ["scalar_bridge.read"]
      end)
      and all(.source.antt_receipt,.bridge; kernel and .dual_kernel.axioms_none_count == 1)
      and (.backend | .whole_project_complete == false and (.evidence_sha256 | sha)
        and (.evidence | .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));

def json_id: "clang:04629c81b65b8008196b0cfe9e77b251e0bf22ac99226f83372691c5fe8daac8";
def json_production:
  . as $run |
  [true,true,false,true] as $table |
  "_ZN7seastar4json17json_base_element9is_verifyEv" as $symbol |
  [.production_projections[] | select(.source.binding.specification.target_id == json_id)] |
  (map(.source.binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
  and all(.[];
    .source.binding as $b | $b.profile as $p |
    ($run.subsystem_coverage[$p].json |
       .verdict_counts.conditional >= 1 and .scoped_checks.preservation >= 1)
    and .source.kind == "boolean-pair-projection" and .source.symbol_outcome == "conditional"
    and .source.whole_project_complete == false
    and $b.name == "seastar::json::json_base_element::is_verify"
    and $b.source == "include/seastar/json/json_elements.hh"
    and $b.translation_unit == "src/http/routes.cc"
    and ($b.premises | any(.[]; contains("even on a short-circuited path")))
    and $b.specification.fields == ["_mandatory","_set"]
    and $b.backend.projection.fields == $b.specification.fields
    and $b.backend.clause == "result == !(self._mandatory && !self._set)"
    and all($b.specification.truth_table, $b.backend.projection.table,
            $b.backend.llvm_table, $b.backend.machine_table; . == $table)
    and ($b.backend.access | map(.offset) == [40,41] and all(.[]; .bits == 8))
    and $b.backend.body == {symbol:$symbol,code:"0fb64728f6d00a47292401c3",calls:{}}
    and $b.backend.projection.symbol == $symbol
    and ($b.backend.linked_image.locations | map(.symbol) == [$symbol])
    and ([$b.source_sha256, $b.translation_unit_sha256, $b.sidecar_sha256, $b.dependencies_sha256,
          $b.backend.llvm_sha256, $b.backend.object_sha256, $b.backend.linked_image.sha256] | all(.[]; sha))
    and any($run.production_projections[]; .source.binding.profile == $p
          and .source.binding.source == "src/http/httpd.cc"
          and .source.binding.backend.linked_image.sha256 == $b.backend.linked_image.sha256)
    and (.source.antt_receipt | kernel and .dual_kernel.axioms_none_count == 1
          and .dual_kernel.shown_theorems == ["boolean_source.member_0"])
    and (.bridge | kernel and .dual_kernel.axioms_none_count == 4
          and .dual_kernel.shown_theorems == ["boolean_bridge.inputs_0_0","boolean_bridge.inputs_0_1",
                                            "boolean_bridge.inputs_1_0","boolean_bridge.inputs_1_1"])
    and (.backend | .scope == "generated-boolean-pair" and .whole_project_complete == false
      and (.evidence_sha256 | sha) and (.evidence |
        .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
        and .artifacts.checked == .artifacts["checked.verdict"]
        and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha))));

def queue_count_id: "clang:13a7c21f37bf95039ccfb7f3c9cf1a7230a34c9abd45640ebb6e0c15447e98ec";
def dispose_id: "clang:e28bd5e5533f84559e3e152af7967f343617e5902b74c4f48a08f7095d6431b3";
def features_id: "clang:5c399e9acf209ca9769670d182a07b47aa53b3cd02a4f021926e2bb040dfe67e";
def rpc_production:
  . as $run |
  [.production_projections[] | select(.source.binding.specification.target_id as $id |
    $id == queue_count_id or $id == dispose_id or $id == features_id)] | group_by(.source.binding.profile) |
  map(.[0].source.binding.profile) == ["c++23-dev","c++23-release","c++26-dev","c++26-release"]
  and all(.[];
    .[0].source.binding.profile as $p |
    (map(.source.binding.specification.target_id) | sort == ([queue_count_id,dispose_id,features_id] | sort))
    and (map(.source.binding.backend.linked_image.sha256) | unique | length == 1)
    and (map(.source.binding.backend.object_sha256) | unique | length == 1)
    and (map(.source.binding.translation_unit_sha256) | unique | length == 1)
    and all(.[];
      .source.binding as $b |
      ($b.specification.target_id == queue_count_id) as $queue |
      ($b.specification.target_id == features_id) as $reference |
      ($run.subsystem_coverage[$p] |
        .rpc.verdict_counts.conditional >= 2 and .rpc.scoped_checks.preservation >= 2
        and .coroutine.verdict_counts.conditional >= 1 and .coroutine.scoped_checks.preservation >= 1)
      and .source.symbol_outcome == "conditional" and .source.whole_project_complete == false
      and $b.translation_unit == "src/rpc/rpc.cc"
      and all($b.source_sha256, $b.translation_unit_sha256, $b.sidecar_sha256, $b.dependencies_sha256,
              $b.backend.llvm_sha256, $b.backend.object_sha256, $b.backend.linked_image.sha256; sha)
      and ($b.backend.linked_image.locations | map(.symbol) == [$b.backend.body.symbol])
      and $b.backend.projection.symbol == $b.backend.body.symbol
      and (if $queue then
        .source.kind == "scalar-field-projection"
        and $b.source == "include/seastar/rpc/rpc.hh" and $b.name == "seastar::rpc::connection::outgoing_queue_length"
        and $b.backend.body == {code:"488b87a0010000c3",symbol:"_ZNK7seastar3rpc10connection21outgoing_queue_lengthEv",calls:{}}
        and $b.specification.field == "_outgoing_queue_size" and $b.backend.projection.name == $b.specification.field
        and $b.backend.projection.write == false and $b.backend.projection.signed == false
        and $b.backend.access.offset == 416 and $b.backend.access.bits == 64
        and .source.antt_receipt.dual_kernel.shown_theorems == ["scalar.read"]
        and .bridge.dual_kernel.shown_theorems == ["scalar_bridge.read"]
      elif $reference then
        .source.kind == "reference-projection"
        and $b.source == "include/seastar/rpc/multi_algo_compressor_factory.hh"
        and $b.name == "seastar::rpc::multi_algo_compressor_factory::supported"
        and $b.specification.reference == "_features"
        and $b.backend.projection.name == $b.specification.reference
        and $b.backend.projection.referent == "seastar::basic_sstring<char, unsigned int, 15>"
        and $b.backend.address == {offset:32, size:16, align:8}
        and $b.backend.body == {code:"488d4720c3",symbol:"_ZNK7seastar3rpc29multi_algo_compressor_factory9supportedEv",calls:{}}
        and .source.antt_receipt.dual_kernel.shown_theorems == ["reference_source.field"]
        and .bridge.dual_kernel.shown_theorems == ["reference_bridge.address"]
        and ($b.premises | any(.[]; contains("reference identity")))
      else
        .source.kind == "empty-method-projection"
        and $b.source == "include/seastar/coroutine/switch_to.hh" and $b.name == "seastar::coroutine::switch_to::run_and_dispose"
        and $b.backend.body == {code:"c3",symbol:"_ZN7seastar9coroutine9switch_to15run_and_disposeEv",calls:{}}
        and $b.specification.preserves == ["_task","_prev_sg"]
        and $b.backend.projection.preserves == $b.specification.preserves
        and ($b.premises | any(.[]; contains("dispatch target")))
        and .source.antt_receipt.dual_kernel.shown_theorems == ["empty_method.preserve"]
        and .bridge.dual_kernel.shown_theorems == ["empty_bridge.slot"]
      end)
      and all(.source.antt_receipt,.bridge; kernel and .dual_kernel.axioms_none_count == 1)
      and (.backend | .scope == (if $reference then "generated-reference-projection" else "generated-scalar-projection" end)
        and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));

# Each target has an independent object and image check. The same
# literal can have different addresses in different profiles.
def pointer_rules:
  [
    {id:"clang:5e5b2adae8f4ea5f18ff01c2fa8bdd21bb363e27617c26a88d67c6de7a195cce",
     sha:"d10487bf78a2535e23962480e7412e45e67362a1b95cd1f776b9d9c2b075688f",
     name:"seastar::abort_requested_exception::what", symbol:"_ZNK7seastar25abort_requested_exception4whatEv",
     file:"include/seastar/core/abort_source.hh", unit:"src/rpc/rpc.cc", value:{"literal": "abort requested"}},
    {id:"clang:5111f29b8e48fdec62ddc63054114421456565ec381d669801f2f4ada78e8628",
     sha:"3931ceb0102d3b2b83bea22afaf205417519f58444dfe1fce380ea424f7396c0",
     name:"seastar::broken_condition_variable::what", symbol:"_ZNK7seastar25broken_condition_variable4whatEv",
     file:"src/core/condition-variable.cc", unit:"src/core/condition-variable.cc", value:{"literal": "Condition variable is broken"}},
    {id:"clang:411c68195f4e33ef37e004c16071f2071ace719c3f431bd43efd49fea0632eb4",
     sha:"6965cbe1406674fa0a54c9e7feecb445df49a7db161de374f3c598202a17182e",
     name:"seastar::broken_semaphore::what", symbol:"_ZNK7seastar16broken_semaphore4whatEv",
     file:"src/core/semaphore.cc", unit:"src/core/semaphore.cc", value:{"literal": "Semaphore broken"}},
    {id:"clang:76af85c89f6423a2204a2f3bf5c290ad757b1e4382afdfcdaf7d337478ad8fb0",
     sha:"13c8d16277a4e698fff2bb612c8a76ed446af969fd98c17e8eb9d269d810d947",
     name:"seastar::condition_variable_timed_out::what", symbol:"_ZNK7seastar28condition_variable_timed_out4whatEv",
     file:"src/core/condition-variable.cc", unit:"src/core/condition-variable.cc", value:{"literal": "Condition variable timed out"}},
    {id:"clang:eb83726e9ea738939594ce1aad38a2531fc3173544f803e98a47a06502b71ae8",
     sha:"6613f3c6af2ea8c5dca1e9f284e3366695e1f89fef1535a7dd3e160d58aaa08d",
     name:"seastar::internal::poller::deregistration_task::waiting_task", symbol:"_ZN7seastar8internal6poller19deregistration_task12waiting_taskEv",
     file:"src/core/reactor.cc", unit:"src/core/reactor.cc", value:"null"},
    {id:"clang:051609199ec7393cb540745fd2256a57e46d6609fc021467bd3b1c11c5ac4901",
     sha:"4d1abbea94d3996623153276cc4d5aadb9ad801f3e572f7b51f23ea6544471c4",
     name:"seastar::nested_exception::what", symbol:"_ZNK7seastar16nested_exception4whatEv",
     file:"src/core/future.cc", unit:"src/core/future.cc", value:{"literal": "seastar::nested_exception"}},
    {id:"clang:27c7d429308fdb1923c75e5a2803471c2505092e8682534ffa9bd0724176bd2a",
     sha:"1bfb5342e825aea34ea702e1645f4ad9488ec4cef6937a3c88c462618930a203",
     name:"seastar::reactor_backend::aio_thread_pool", symbol:"_ZN7seastar15reactor_backend15aio_thread_poolEv",
     file:"src/core/reactor_backend.hh", unit:"src/core/reactor_backend.cc", value:"null"},
    {id:"clang:dd4906e6273a64d81a091654ab3a08b1a370db9fbd1ff8f60d54f7692c70bd52",
     sha:"9ec556fb17d38b06ed5995951082e075bacb5b201b9a3f1fa6a9093501831ab2",
     name:"seastar::internal::poller::registration_task::waiting_task", symbol:"_ZN7seastar8internal6poller17registration_task12waiting_taskEv",
     file:"src/core/reactor.cc", unit:"src/core/reactor.cc", value:"null"},
    {id:"clang:0cbc3fce84c8c050a58391a73e8aeedb1dcec2010a6fc2d22bc0feadda2cba13",
     sha:"8b8c6b57c658ffa1ebcaa960602abe907f756d9d281c628a288e64360aafbd90",
     name:"seastar::semaphore_aborted::what", symbol:"_ZNK7seastar17semaphore_aborted4whatEv",
     file:"src/core/semaphore.cc", unit:"src/core/semaphore.cc", value:{"literal": "Semaphore aborted"}},
    {id:"clang:3c268933e61860d1112949528628544282bffa7b69a9ecc595a2e80d0e7e34d1",
     sha:"a151be4cb3c3b5079ddf4f7c21e4ec2b7ae2d0339feedbb455b98db12414524a",
     name:"seastar::semaphore_timed_out::what", symbol:"_ZNK7seastar19semaphore_timed_out4whatEv",
     file:"src/core/semaphore.cc", unit:"src/core/semaphore.cc", value:{"literal": "Semaphore timedout"}},
    {id:"clang:ca572c70433083d5b316891b95d9b2d0f7c8a9d0351a27f0d2a247104e44b543",
     sha:"cf60306e3e4dc1088301b818f0ed5005dc5352ea292033ea5cedca9f66e3b853",
     name:"seastar::sleep_aborted::what", symbol:"_ZNK7seastar13sleep_aborted4whatEv",
     file:"include/seastar/core/sleep.hh", unit:"src/core/future-util.cc", value:{"literal": "Sleep is aborted"}},
    {id:"clang:e53e2a125357a918f7c74a4e874f1441370bd3f13073bf937855437a246078f5",
     sha:"bd0d3c90e04e0ec42bbafc895f8263494154329a3ce32916051b87116d1bfb2c",
     name:"seastar::timed_out_error::what", symbol:"_ZNK7seastar15timed_out_error4whatEv",
     file:"include/seastar/core/timed_out_error.hh", unit:"src/rpc/rpc.cc", value:{"literal": "timedout"}}
  ];
def pointer_result($rule):
  .backend as $e |
  .name == $rule.name and .specification.pointer_return == $rule.value
  and .translation_unit == $rule.unit and .source == $rule.file
  and .spec_sha256 == $rule.sha
  and all(.source_sha256,.translation_unit_sha256,.contract_sha256,.sidecar_sha256,
    .dependencies_sha256,$e.object_sha256,$e.llvm_sha256,$e.linked_image.sha256; sha)
  and $e.projection.symbol == $rule.symbol and $e.body.symbol == $rule.symbol
  and $e.body.calls == {} and $e.projection.value == $rule.value
  and ($e.linked_image.locations | length == 1 and .[0].symbol == $rule.symbol
       and .[0].size == ($e.body.code|length)/2 and .[0].calls == {})
  and (if $rule.value == "null" then
    $e.returned_address == 0 and $e.literal == null and $e.body.code == "31c0c3"
  else
    $e.literal.text == $rule.value.literal and $e.literal.address == $e.returned_address
    and $e.returned_address > 0 and $e.literal.file_offset > 0
    and $e.literal.section == ".rodata.str1.1"
    and ($e.body.code | test("^b8[0-9a-f]{8}c3$"))
    and ($e.body.code[2:10] |
      [scan("..") | explode | map(if . >= 97 then . - 87 else . - 48 end) | .[0]*16 + .[1]]
      | .[0] + 256*.[1] + 65536*.[2] + 16777216*.[3]) == $e.returned_address
  end);
def pointer_production:
  . as $run |
  pointer_rules | all(.[];
    . as $rule |
    [$run.production_projections[] | select(.source.binding.specification.target_id == $rule.id)] |
    (map(.source.binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
    and all(.[];
      .source.binding as $b |
      .source.kind == "pointer-return-projection" and .source.symbol_outcome == "conditional"
      and .source.whole_project_complete == false and ($b | pointer_result($rule))
      and any($run.production_projections[]; .source.binding.profile == $b.profile
        and .source.binding.specification.target_id == queue_count_id
        and .source.binding.backend.linked_image.sha256 == $b.backend.linked_image.sha256)
      and (.source.antt_receipt | kernel and .dual_kernel.axioms_none_count == 1
        and .dual_kernel.shown_theorems == ["pointer_source.present"])
      and (.bridge | kernel and .dual_kernel.axioms_none_count == 2
        and (.dual_kernel.shown_theorems | sort) == ["pointer_bridge.address","pointer_bridge.present"])
      and (.backend | .scope == "generated-pointer-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));

def argument_rules:
  [
    {id:"clang:15309fbdc23871c9decdcc7510105f74806cc1c04d3dd24e9dedca9a171f5632",
     sha:"9ccfa6ff175539fac907621ade27608ce5c7e83d38b1a440f6ff05e84da80a16",
     name:"seastar::internal::noncopyable_function_base::empty_destroy",
     symbol:"_ZN7seastar8internal25noncopyable_function_base13empty_destroyEPS1_", static_method:true, args:["arg0"]},
    {id:"clang:6b941db18b1c3868e0715ead929372ed12ccd0cb03edd134a2e1d1259c3d2320",
     sha:"0caface22786ce3c748c8f0cf08e54fd1101bb2cb97e794443875b4b87373c38",
     name:"seastar::internal::noncopyable_function_base::empty_move",
     symbol:"_ZN7seastar8internal25noncopyable_function_base10empty_moveEPS1_S2_", static_method:true, args:["arg0", "arg1"]},
    {id:"clang:faa3f87cd7119fdd86c159d74b61f6395937bdbaa63b637f17bc66578827a3a9",
     sha:"d35551972ba4a10ed990bb98b471d7af8fdf4532991bfcc48465f2fa1ff46216",
     name:"seastar::internal::task_histogram_add_task",
     symbol:"_ZN7seastar8internal23task_histogram_add_taskERKNS_4taskE", static_method:false, args:["t"]},
    {id:"clang:63aa9cee9d4c2eebf74b307e0d9a97be6fd11017d23197a1e9e697f279f18e6c",
     sha:"bde00e4c0633a3ab042e162ca0d4f695e070933b94ac40d6da046d65810e6cdf",
     name:"seastar::internal::noncopyable_function_base::trivial_direct_destroy",
     symbol:"_ZN7seastar8internal25noncopyable_function_base22trivial_direct_destroyEPS1_", static_method:true, args:["arg0"]}
  ];
def argument_binding($rule):
  .backend as $e | $rule.static_method as $static |
  .name == $rule.name and .spec_sha256 == $rule.sha
  and .specification.preserves_arguments == $rule.args
  and (if $static then
    .source == "include/seastar/util/noncopyable_function.hh"
    and .translation_unit == "tests/unit/abort_source_test.cc"
    and .specification.translation_unit == .translation_unit
  else .source == "src/core/reactor.cc" and .translation_unit == .source end)
  and all(.source_sha256,.translation_unit_sha256,.contract_sha256,.sidecar_sha256,
    .dependencies_sha256,$e.object_sha256,$e.llvm_sha256,$e.linked_image.sha256; sha)
  and $e.projection.static_method == $static and $e.projection.symbol == $rule.symbol
  and $e.projection.parameters == ($rule.args | map({name:.,ty:(if $static then
    "seastar::internal::noncopyable_function_base *" else "const seastar::task &" end)}))
  and (if (.profile | endswith("-debug")) then
    ($rule.args | length == 2) as $two |
    $e.spill_frame == {argument_offsets:(if $two then [-16,-24] else [-16] end),
      saved_rbp:-8,return_address:0,return_rsp:8}
    and $e.body.code == (if $two then "554889e548897df8488975f05dc3" else "554889e548897df85dc3" end)
    and (.arguments | map(select(startswith("-fsanitize="))) ==
      ["-fsanitize=address","-fsanitize=undefined","-fsanitize=vptr"])
    and (.premises | any(.[]; contains("writable private stack space")))
  else $e.body.code == "c3" and ($e | has("spill_frame") | not) end)
  and $e.body.symbol == $rule.symbol and $e.body.calls == {}
  and ($e.linked_image.locations | length == 1 and .[0].symbol == $rule.symbol
       and .[0].size == ($e.body.code | length / 2) and .[0].calls == {});
def argument_production:
  [.production_projections[] | select(.source.kind == "empty-function-projection")] as $all |
  ($all | length == 24 and (group_by(.source.binding.profile) |
    all(.[]; (map(.source.binding.backend.linked_image.sha256) | unique | length == 1))))
  and (argument_rules | all(.[];
    . as $rule |
    [$all[] | select(.source.binding.specification.target_id == $rule.id)] |
    (map(.source.binding.profile) | sort == profiles)
    and all(.[];
      .source.symbol_outcome == "conditional" and .source.whole_project_complete == false
      and (.source.binding | argument_binding($rule))
      and (.source.antt_receipt | kernel and .dual_kernel.axioms_none_count == 1)
      and .source.antt_receipt.dual_kernel.shown_theorems == ["empty_function.preserve"]
      and (if (.source.binding.profile | endswith("-debug")) then
        (.bridge | kernel and .dual_kernel.axioms_none_count == 3 and
          .dual_kernel.shown_theorems == ["empty_bridge.slot","empty_bridge.restore_base","empty_bridge.return_address"])
      else (.bridge | kernel and .dual_kernel.axioms_none_count == 1 and
          .dual_kernel.shown_theorems == ["empty_bridge.slot"]) end)
      and (.backend | .scope == "generated-scalar-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha))))));

def address_sha: "c7a6a3725dc20b42aec047264b42f1826e5d913dd532692292a7bce3e3902c9a";
def address_production:
  . as $run |
  [
    "clang:a8280ee8a407d6787fd14f12982b19351ad93f73485f6144767d60442630b13c",
    "clang:1bd78c5f1d9e41f94568b3e757a0a01ccd62a4b8c35c0ca0747b31621e2d55fb",
    "clang:f528799f19125cde087bbddec32c236d2a9cbedfc8a173cae90d3051afdf3597",
    "clang:a8caf968aa42ce6d5b0991f9bc983eac4baecf160d30c991b31804b96b269b8e"
  ] as $ids |
  [.production_projections[] | select(.source.binding.spec_sha256 == address_sha)] |
  group_by(.source.binding.profile) |
  map(.[0].source.binding.profile) == ["c++23-dev","c++23-release","c++26-dev","c++26-release"]
  and all(.[];
    .[0].source.binding.profile as $p |
    ($run.subsystem_coverage[$p].net |
      .verdict_counts.conditional >= 7 and .scoped_checks.preservation >= 7)
    and (map(.source.binding.specification.target_id) == $ids)
    and (map(.scalar_index) == [0,1,2,3])
    and (map(.scalar_bindings) | unique | length == 1 and (.[0] | unique | length == 4 and all(.[]; sha)))
    and (map(.backend.evidence_sha256) | unique | length == 1)
    and (map(.source.binding.backend.access.offset) == [280,284,288,2600])
    and (map(.source.binding.backend.body.code) == ["8b8718010000c3","8b871c010000c3","8b8720010000c3","488b87280a0000c3"])
    and (map(.source.binding.specification.field) == ["_host_address","_gw_address","_netmask","_packet_filter"])
    and (map(.source.binding.name) == (["host_address","gw_address","netmask_address","packet_filter"] | map("seastar::net::ipv4::" + .)))
    and (map(.source.binding.backend.body.symbol) as $symbols |
      all(.[]; (.source.binding.backend.linked_image.locations | map(.symbol)) == $symbols))
    and all(.[];
      .source.binding as $b | $b.backend as $e | (.scalar_index == 3) as $pointer |
      .source.kind == "scalar-field-projection" and .source.symbol_outcome == "conditional"
      and .source.whole_project_complete == false and $b.source == "src/net/ip.cc" and $b.translation_unit == $b.source
      and $b.specification.guard == "on_reactor_shard"
      and any($b.premises[]; startswith("The caller must establish on_reactor_shard(self)."))
      and $b.specification.value_type == (if $pointer then "seastar::net::ip_packet_filter *" else "seastar::net::ipv4_address" end)
      and $e.projection.value_type == $b.specification.value_type and $e.projection.name == $b.specification.field
      and $e.projection.receiver == "seastar::net::ipv4" and $e.projection.write == false
      and $e.projection.symbol == $e.body.symbol and $e.body.calls == {}
      and $e.projection.bits == $e.access.bits and $e.access.bits == (if $pointer then 64 else 32 end)
      and all($e.linked_image.sha256,$e.object_sha256,$e.llvm_sha256,$b.preprocessed_sha256; sha)
      and any($run.production_projections[]; .source.binding.profile == $p and .source.kind == "empty-function-projection"
          and .source.binding.backend.linked_image.sha256 == $e.linked_image.sha256)
      and all(.source.antt_receipt,.bridge; kernel and .dual_kernel.axioms_none_count == 1)
      and .source.antt_receipt.dual_kernel.shown_theorems == ["scalar.read"]
      and .bridge.dual_kernel.shown_theorems == ["scalar_bridge.read"]
      and (.backend | .scope == "generated-scalar-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));

def invariant_methods:
  [
    {id:"clang:3f4bfdc86cc9f342224e4fe09f5bde6e347f018f62ee9454277d0d3d396d9d80",
     receiver:"seastar::io_queue::dispatch_root",method:"plug",field:"_last_poll",
     symbol:"_ZN7seastar8io_queue13dispatch_root4plugEv"},
    {id:"clang:6f4d3997f622d0e698d3b99be1f4defc240f969d7352fbb1cfcfa22e852f6d51",
     receiver:"seastar::io_queue::dispatch_root",method:"unplug",field:"_last_poll",
     symbol:"_ZN7seastar8io_queue13dispatch_root6unplugEv"},
    {id:"clang:542e7dfafcefe2948edad7506682589ac9c4cad5ece025618c122389ee860973",
     receiver:"seastar::io_queue",method:"complete_cancelled_request",field:"_queued_requests",
     parameter:{name:"req",ty:"seastar::queued_io_request &"},
     symbol:"_ZN7seastar8io_queue26complete_cancelled_requestERNS_17queued_io_requestE"},
    {id:"clang:71778dc65e6199452dddad6bfe6cea1e84c05a62ec3a34aae88b08b8c9cb2912",
     receiver:"seastar::program_options::variables_map_extracting_visitor",method:"visit_group_end",
     field:"_current_name",symbol:"_ZN7seastar15program_options32variables_map_extracting_visitor15visit_group_endEv"}
  ] | map(. + (if .method == "visit_group_end" then
    {file:"src/core/program_options.cc", guards:["program_options_visitor_valid(self)","boost_program_options_ffi_219()"]}
  else {file:"src/core/io_queue.cc", guards:["io_queue_budget_valid(self)"]} end));
def invariant_equation($name;$field;$guards):
  .name == $name and .member == "NoOp" and .pure_source_contract == true
  and .caller_precondition == ($guards | join(" && "))
  and .equation.fields == [$field] and .equation.code == "skip" and .equation.result == "m"
  and .equation.clause == ("self." + $field + " == old(self." + $field + ")");
def invariant_binding($rule):
  .name == ($rule.receiver + "::" + $rule.method)
  and .source == $rule.file and .translation_unit == .source
  and .specification == {target_id:$rule.id,preserves:[$rule.field],entry_conditions:$rule.guards}
  and (.premises | index("The caller must establish " + ($rule.guards | join(" && ")) + " at entry.") != null)
  and all(.spec_sha256,.contract_sha256,.source_sha256,.sidecar_sha256,
      .backend.llvm_sha256,.backend.object_sha256,.backend.linked_image.sha256; sha)
  and .backend.projection == {receiver:$rule.receiver,symbol:$rule.symbol,parameter:$rule.parameter,
    inline:($rule.field == "_last_poll"),preserves:[$rule.field],entry_conditions:$rule.guards}
  and .backend.body == {code:"c3",calls:{},symbol:$rule.symbol}
  and (.backend.linked_image.locations | length == 1 and .[0].size == 1
       and .[0].calls == {} and .[0].symbol == $rule.symbol);
def invariant_production:
  . as $report |
  all(profiles[]; . as $p |
    any($report.member_reports[$p].evidence.targets[];
      invariant_equation("seastar::posix_thread::attr::set";"_stack_size";
        ["posix_fd_lifecycle_valid(self)","os_posix_syscall_219()"]))
    and all(invariant_methods[]; . as $rule |
      [$report.source_tu_reports[$p].evidence.member_targets[] | select(.target_id == $rule.id)] as $rows |
      ($rows | length == 1 and (.[0] | invariant_equation(($rule.receiver + "::" + $rule.method);$rule.field;$rule.guards)))
      and ([$report.production_projections[] | select(.source.binding.profile == $p
            and .source.binding.specification.target_id == $rule.id)] |
        if ($p | endswith("-debug")) then length == 0 else
          length == 1 and (.[0] |
            .source.kind == "empty-method-projection" and .source.symbol_outcome == "conditional"
            and .source.whole_project_complete == false
            and (.source.binding | invariant_binding($rule)
              and .contract_sha256 == $rows[0].contract_sha256 and .sidecar_sha256 == $rows[0].sidecar_sha256
              and .source_sha256 == $rows[0].source_sha256)
            and all(.source.antt_receipt,.bridge; kernel and .dual_kernel.axioms_none_count == 2)
            and .source.antt_receipt.dual_kernel.shown_theorems == ["empty_method.preserve","empty_method.invariant"]
            and .bridge.dual_kernel.shown_theorems == ["empty_bridge.slot","empty_bridge.invariant"]
            and (.backend | .scope == "generated-scalar-projection" and .whole_project_complete == false
              and (.evidence_sha256 | sha) and (.evidence |
                .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
                and .artifacts.checked == .artifacts["checked.verdict"]
                and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha))))
        end)));

def unsigned_rules:
  [
    {id:"clang:db4d77ba7c7803869c22e10d9496bef57c3c81a6985be4e3997b984ecaac4580",
      name:"seastar::net::arp::arp_hdr::size",symbol:"_ZN7seastar3net3arp7arp_hdr4sizeEv",
      source:"include/seastar/net/arp.hh",unit:"src/net/arp.cc",value:4,code:"554889e5b8040000005dc3"},
    {id:"clang:33ddb1198c8aa0786c5fe80eda7a36848dd01033b717c79e25456b38a831c0bf",
      name:"seastar::net::ipv4_address::size",symbol:"_ZN7seastar3net12ipv4_address4sizeEv",
      source:"include/seastar/net/ipv4_address.hh",unit:"src/net/ip.cc",value:4,code:"554889e5b8040000005dc3"},
    {id:"clang:689e35862cb6fa054d4ce3c3c98f8231cfe5f3196b066ec1fdd0c1406ec08f5d",
      name:"seastar::net::ethernet_address::size",symbol:"_ZN7seastar3net16ethernet_address4sizeEv",
      source:"include/seastar/net/ethernet.hh",unit:"src/net/ip.cc",value:6,code:"554889e5b8060000005dc3"},
    {id:"clang:43bb56a4a6c2de250fe2f6186c1a66165dd2b01c1c478f87864ee5dc270e9ec4",
      name:"seastar::net::ethernet::arp_hardware_type",symbol:"_ZN7seastar3net8ethernet17arp_hardware_typeEv",
      source:"include/seastar/net/ethernet.hh",unit:"src/net/ip.cc",value:1,code:"554889e566b801005dc3"},
    {id:"clang:fd065148960de07535386b2acb04c9b5fc3c700bbc7a88a45155c1abf4d5d8d5",
      name:"seastar::max_scheduling_groups",symbol:"_ZN7seastar21max_scheduling_groupsEv",
      source:"include/seastar/core/scheduling.hh",unit:"src/core/reactor.cc",value:16,
      entry:"inline-debug",result:"unsigned int",code:"554889e5b8100000005dc3"},
    {id:"clang:f0bc99c2eb22877a3bb807af4943c8d7723120c9b87ab3573471403035e7dfbc",
      name:"seastar::memory::get_heap_profiling_sample_rate",symbol:"_ZN7seastar6memory30get_heap_profiling_sample_rateEv",
      source:"src/core/memory.cc",unit:"src/core/memory.cc",value:0,
      entry:"function-debug",code:"554889e531c05dc3",optimized:"31c0c3"}
  ];
def unsigned_binding($r):
  (if $r.optimized and (.profile | endswith("-debug") | not)
   then $r + {entry:"function-optimized",code:$r.optimized} else $r end) as $rule |
  .name == $rule.name and .source == $rule.source and .translation_unit == $rule.unit
  and .specification == {target_id:$rule.id,translation_unit:.translation_unit,unsigned_constant:$rule.value}
  and .backend.projection == {entry:($rule.entry // "static-debug"),symbol:$rule.symbol,value:$rule.value,
      result:($rule.result // (if $rule.value == 1 then "unsigned short" else "unsigned long" end))}
  and .backend.body == {symbol:$rule.symbol,calls:{},code:$rule.code}
  and (.backend.linked_image.locations | length == 1 and .[0].symbol == $rule.symbol
       and .[0].calls == {} and .[0].size == ($rule.code | length / 2))
  and all(.spec_sha256,.contract_sha256,.source_sha256,.sidecar_sha256,.translation_unit_sha256,
      .backend.llvm_sha256,.backend.object_sha256,.backend.linked_image.sha256; sha)
  and .premises == [if $rule.entry == "function-optimized"
    then "A valid System V call supplies a stable return address."
    else "A valid System V call supplies a stable return address and eight bytes of private writable stack immediately below the entry stack pointer." end];
def unsigned_production:
  . as $report |
  [.production_projections[] | select(.source.kind == "unsigned-constant-projection")] as $items |
  ($items | length == 16) and all(unsigned_rules[]; . as $rule |
    [$items[] | select(.source.binding.specification.target_id == $rule.id)] |
    (map(.source.binding.profile) | sort == (if $rule.optimized then profiles else ["c++23-debug","c++26-debug"] end))
    and all(.[]; .source.binding as $b |
      ($b | unsigned_binding($rule))
      and .source.symbol_outcome == "conditional" and .source.whole_project_complete == false
      and any((if ($rule.source | startswith("src/")) then $report.source_tu_reports[$b.profile].evidence.member_targets
           else $report.member_reports[$b.profile].evidence.targets end)[];
        .target_id == $rule.id and .pure_source_contract == true
        and .contract_sha256 == $b.contract_sha256 and (.header_sha256 // .source_sha256) == $b.source_sha256
        and .sidecar_sha256 == $b.sidecar_sha256
        and .member.Getter.Constant == {is_bool:false,value:$rule.value})
      and (.source.antt_receipt | kernel and .dual_kernel.axioms_none_count == 1
        and .dual_kernel.shown_theorems == ["unsigned_return.literal_result"])
      and (.bridge | kernel and .dual_kernel.axioms_none_count == (.dual_kernel.shown_theorems | length)
        and .dual_kernel.shown_theorems == (["unsigned_bridge.literal_result"] +
          (if $b.backend.projection.entry == "function-optimized" then []
           else ["unsigned_bridge.restore_base","unsigned_bridge.return_address"] end)))
      and (.backend | .scope == "generated-constant-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));

# Decode both relocation fields independently from the linked function.
def little_endian:
  "0123456789abcdef" as $hex |
  [scan("..") | . as $byte |
    ($hex | index($byte[0:1])) * 16 + ($hex | index($byte[1:2]))]
  | reverse | reduce .[] as $b (0; . * 256 + $b);
def debug_literal($code):
  .returned_address as $addr |
  ($code | test("^48b8[0-9a-f]{8}000000004883c4105dc3$"))
  and ($addr | count and . > 0 and . % 32 == 0)
  and ($code[4:12] | little_endian) == $addr
  and .literal.address == $addr and .literal.text == .projection.value.literal
  and (.literal.text | type == "string" and utf8bytelength <= 31)
  and .literal.addend == 0 and all(.literal.segment,.literal.file_offset; count)
  and (.literal.section | test("^[.]rodata[.][.]str([.][0-9]+)?$"));
def receiver_code:
  .receiver_guard as $g | .linked_image.locations[0] as $loc |
  (.projection.parameter != null) as $ref |
  (if $ref then 54 else 50 end) as $data |
  {($data + 9 | tostring):"__ubsan_handle_type_mismatch_v1"} as $calls |
  .body.code as $code |
  ($code[2*$data:2*$data+16] | little_endian) as $descriptor |
  ($code[2*$data+18:2*$data+26] | little_endian) as $disp |
  ($loc.address + $data + 13 + $disp - (if $disp >= 2147483648 then 4294967296 else 0 end)) as $handler |
  .record.record_align == 8 and (.linked_image.locations | length == 1)
  and $loc.symbol == .projection.symbol and $loc.calls == $calls and $loc.size == ($code | length / 2)
  and .body.symbol == .projection.symbol and .body.calls == $calls
  and ($descriptor > 0 and $handler > 0)
  and $g == {data_offset:$data,call_offset:($data+9),continuation:($data+13),
    stack_bytes:(if $ref then 40 else 24 end),descriptor:$descriptor,handler:$handler}
  and ($code | test("^[a-f0-9]+$"))
  and $code[:2*$data] == (
    (if $ref then "554889e54883ec2048897df8488975f0488b4df848894de8"
     else "554889e54883ec1048897df8488b4df848894df0" end)
    + "4883f9000f95c04883e1074883f9000f94c120c8a8017513488b75"
    + (if $ref then "e8" else "f0" end) + "48bf")
  and $code[2*$data+16:2*$data+18] == "e8"
  and (if (.projection.value | type) == "object" then debug_literal($code[2*$data+26:])
       else
         $code[2*$data+26:] == (
           (if .projection.value == true then "b0012401"
            elif .projection.value == false then "31c02401"
            elif .projection.value == "null" then "31c0"
            else "" end) + (if $ref then "4883c4205dc3" else "4883c4105dc3" end))
       end);
def receiver_contract:
  {name,source,translation_unit,specification,spec_sha256,source_sha256,translation_unit_sha256,
   sidecar_sha256,contract_sha256,projection:.backend.projection,
   pointer:(if (.backend.projection.value | type) == "object" then .backend.literal.text
            else [.backend.returned_address,.backend.literal] end)};
def receiver_production:
  . as $run |
  [invariant_methods[].id,pointer_rules[].id,
    (bool_rules[] | select(has("value")).id)] as $ids |
  [.production_projections[] | select(.source.binding.backend.receiver_guard != null)] as $items |
  ($items | length == 40)
  and all(["c++23-debug","c++26-debug"][]; . as $p |
    [$items[] | select(.source.binding.profile == $p)] |
    (map(.source.binding.specification.target_id) | sort) == ($ids | sort)
    and (map(.source.binding.backend.receiver_guard.handler) | unique | length == 1)
    and all(.[]; .source.binding as $b |
      [$run.production_projections[] | select(.source.binding.profile == ($p | sub("debug$";"dev"))
        and .source.binding.specification.target_id == $b.specification.target_id)] as $dev |
      $dev[0] as $d |
      ($d.bridge.dual_kernel.shown_theorems[0] | split(".")[0]) as $module |
      ($dev | length == 1) and .source.kind == $d.source.kind
      and .source.symbol_outcome == "conditional" and .source.whole_project_complete == false
      and ($b | receiver_contract) == ($d.source.binding | receiver_contract)
      and ($b.premises | sort) == (($d.source.binding.premises + [
        "The selected Debug symbol receives a live non-null receiver aligned to eight bytes. The System V return address is valid and the 40 bytes below it are private writable stack storage. Invalid receivers and sanitizer runtime behavior are outside the proof."
      ]) | sort)
      and ($b.arguments | index("-fsanitize=undefined") != null)
      and ($b.backend | receiver_code and all(.llvm_sha256,.object_sha256,.linked_image.sha256; sha))
      and any($run.production_projections[]; .source.binding.profile == $p
        and .source.kind == "unsigned-constant-projection"
        and .source.binding.backend.linked_image.sha256 == $b.backend.linked_image.sha256)
      and all(.source.antt_receipt,.bridge; kernel and
        .dual_kernel.axioms_none_count == (.dual_kernel.shown_theorems | length))
      and .source.antt_receipt.dual_kernel.shown_theorems == $d.source.antt_receipt.dual_kernel.shown_theorems
      and .bridge.dual_kernel.shown_theorems == ($d.bridge.dual_kernel.shown_theorems +
        (["receiver_guard","restore_base","return_address"] | map($module + "." + .)))
      and (.backend | .scope == $d.backend.scope and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))));

def production:
  . as $run |
  (.projection_snapshot_sha256 | sha)
  and (.projection_preparation_ms | count)
  and (.restored_projections == 0 or .restored_projections == (.production_projections | length))
  and .warm_cache_hits >= 296 and .scoped_obligations.by_kind.preservation >= 296
  and http_production and interface_production and interface_references and query_references and single_read(counter_id; "core") and single_read(util_size_id; "util")
  and receiver_production
  and ((.production_projections |= map(select(.source.binding.backend.receiver_guard == null)))
    | bool_implementations and pointer_production and invariant_production)
  and json_production and rpc_production and argument_production and address_production and unsigned_production
  and (.production_projections | map(select(.source.binding.specification.target_id ==
      "clang:dbafe49072f7f8365e25a6ed9ae31ffef4137d7a4b19322c25a3a2e62b996562")) |
    (map(.source.binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
    and all(.[];
      .source.binding.profile as $p |
      .source.symbol_outcome == "conditional"
      and .source.binding.specification.absent == 255 and .source.binding.specification.width == 4
      and .source.binding.backend.access == {size:80,offset:24,shift:4,mask:15,absent:255}
      and (.source.binding.preprocessed_sha256 | sha)
      and (.source.binding.backend.layout_sha256 | sha)
      and (.source.binding.backend.linked_image.sha256 | sha)
      and (.source.antt_receipt | kernel and .dual_kernel.shown_theorems == ["nullable.read"])
      and (.bridge | kernel and .dual_kernel.axioms_none_count == 2
          and .dual_kernel.shown_theorems == ["projection_bridge.branch_0","projection_bridge.branch_1"])
      and (.assumptions | length > 0)
      and (.backend | .scope == "generated-nullable-projection" and .whole_project_complete == false
        and (.evidence_sha256 | sha) and (.evidence |
          .action.mnemonic == "RattleVerdict" and .action.target == "//:checked"
          and .artifacts.checked == .artifacts["checked.verdict"]
          and all(.projection_binding,.artifacts.checked,.artifacts["checked.theorem"],.actions_sha256; sha)))
      and ($run.subsystem_coverage[$p].websocket |
           .verdict_counts.conditional >= 1 and .scoped_checks.preservation >= 1)
      and (.source.binding.specification.target_id as $id |
           all($run.gate_report.blockers[]; .profile_id != $p or .target_id != $id))));
def callbacks:
  keys == profiles and all(to_entries[];
    .key as $p | .value |
    .scope == "dispatch-and-loop-iteration" and .status == "conditional"
    and .whole_project_complete == false and .progress_proved == false
    and .executable_outcome == "unproved"
    and (.binding |
      .profile == $p and (.probe_inputs | probe_inputs)
      and .rules_sha256 == "bccb3c06dbb3e5c282f31094183c2a88e01bbcc04329cb1e9ba8433b01429821"
      and .rule.guard == "_aborted" and .rule.callback == "_target" and .rule.detach == "unlink"
      and .target_id == "clang:d9af9b536989c5b6a27b2aa7af1d45e2640a0affe8e09ed7f0fdcfb660e29421"
      and .caller.target_id == "clang:afdbb1d10c60d28ec7a7b35ef65cdf240331f4093e29d79114c297038baa8cbd"
      and .rule.callee == .target_id and .rule.caller == .caller.target_id
      and (.premises | length > 0))
    and (.antt_receipt | kernel and .dual_kernel.axioms_none_count == 5
      and .dual_kernel.shown_theorems == ["callback.step_0","callback.iteration_0",
        "callback.step_1","callback.iteration_1","callback.reenter"]));
def direct_read($name;$pre;$clause):
  any(.[]; .name == $name and .pure_source_contract == true
      and .caller_precondition == $pre and .equation.clause == $clause
      and .pure_projection == false);
def direct_write($name;$field;$pre;$rhs):
  any(.[]; .name == $name and .pure_source_contract == true
      and .caller_precondition == $pre and .pure_projection == false
      and .equation.clause == ("self." + $field + " == " + $rhs)
      and .equation.fields == [$field] and (.member.Setter.assignments | keys) == [$field]);
# These equations supplement the existing domain contracts.
def partial_read($name; $file; $read; $rhs):
  any(.[]; .name == $name and .owner.file == $file and .pure_source_contract == false
      and .member == {Getter:$read} and .equation.clause == ("result == " + $rhs));
def ring_reads:
  "include/seastar/core/circular_buffer.hh" as $file |
  partial_read("seastar::circular_buffer::capacity"; $file; {Field:"_impl.capacity"}; "self._impl.capacity")
  and partial_read("seastar::circular_buffer::empty"; $file;
      {CompareFields:{left:"_impl.begin",op:"==",right:"_impl.end"}}; "(self._impl.begin == self._impl.end)");
def native_read($name; $value):
  partial_read(("seastar::net::" + $name); "src/net/native-stack-impl.hh";
    {Constant:{is_bool:true,value:(if $value then 1 else 0 end)}}; ($value|tostring));
def metadata_read($class; $field):
  partial_read(("seastar::prometheus::" + $class + "::metadata"); "src/core/prometheus.cc";
    {DerefField:$field}; ("*self." + $field));
# Keep primary-template evidence distinct from executable projection support.
def primary_read($class; $method; $field; $ft; $op; $guard):
  ("seastar::" + $class) as $receiver |
  (if $op then {CompareZero:{field:$field,op:$op}} else {Field:$field} end) as $getter |
  (if $op then "(self." + $field + " " + $op + " 0)" else "self." + $field end) as $rhs |
  any(.[]; .name == ($receiver + "::" + $method)
    and (.primary_read | del(.template_constraints)) == {receiver:$receiver,target_id:.target_id,block_sha256:.contract_sha256,
      field:$field,field_type:$ft,result_type:(if $op then "bool" else $ft end),comparison:$op}
    and (.primary_read.template_constraints == null
      or ((.primary_read.template_constraints | type == "array") and (.primary_read.template_constraints | length > 0)))
    and .member == {Getter:$getter} and .equation.fields == [$field]
    and .equation.clause == ("result == " + $rhs) and .caller_precondition == $guard
    and .pure_source_contract == true and .pure_projection == false);
def waiting_task($owner;$field_type;$result;$guard;$constraints):
  any(.[]; .name == ($owner + "::waiting_task")
    and .member == {Getter:{Field:"_waiting_task"}}
    and .pure_source_contract == true and .pure_projection == false
    and .equation.fields == ["_waiting_task"] and .equation.clause == "result == self._waiting_task"
    and .caller_precondition == $guard
    and .primary_read.target_id == .target_id and .primary_read.block_sha256 == .contract_sha256
    and (.primary_read | .receiver == $owner and .comparison == null
      and .field == "_waiting_task" and .field_type == $field_type and .result_type == "seastar::task *"
      and (.template_constraints // []) == $constraints
      and .canonicalization.spelling == ($result + "() noexcept")
      and (.canonicalization.usr | startswith("c:@N@seastar@") and endswith("@F@waiting_task#"))
      and .canonicalization.libclang_sha256 == "845410055bd559e18edf124165f60ca70c9a8d5bd33563ced2f26b4d3a9a7829"));
def primary_reads:
  map(select(.primary_read)) | . as $reads |
  all("fragmented_memory_input_stream","fragmented_memory_output_stream","slab_class",
      "temporary_buffer","internal::abortable_fifo","expiring_fifo";
      . as $class | $reads | primary_read($class;"size";"_size";"unsigned long";null;null))
  and all("internal::abortable_fifo","expiring_fifo";
      . as $class | $reads | primary_read($class;"empty";"_size";"unsigned long";"==";null))
  and waiting_task("seastar::coroutine::parallel_for_each";"task *";"task *";"on_owner_shard(self)";[])
  and waiting_task("seastar::internal::try_future_awaiter";"seastar::task *";"task *";"on_owner_shard(self)";[])
  and ("seastar::coroutine::experimental::internal::" as $base |
    waiting_task(($base + "unbuffered::generator_promise_base");"task *";"seastar::task *";null;[])
    and waiting_task(($base + "buffered::generator_promise_base");"task *";"seastar::task *";null;[
      {kind:"type-constraint",tokens:["bounded_container"],
       concepts:["c:@N@seastar@N@coroutine@N@experimental@N@internal@N@buffered@CT@bounded_container"]}]))
  and primary_read("queue";"max_size";"_max";"unsigned long";null;null)
  and primary_read("basic_semaphore";"available_units";"_count";"long";null;"on_owner_shard(self)")
  and primary_read("semaphore_units";"count";"_n";"unsigned long";null;null)
  and primary_read("semaphore_units";"operator bool";"_n";"unsigned long";"!=";null)
  and primary_read("input_stream";"eof";"_eof";"bool";null;null)
  and primary_read("foreign_ptr";"get_owner_shard";"_cpu";"unsigned int";null;null)
  and primary_read("chunked_fifo";"nfree_chunks";"_nfree_chunks";"unsigned long";null;null)
  and primary_read("bool_class";"operator bool";"_value";"bool";null;null);
# A bodyless interface method leaves all implementations unproved.
def dispatch_rows:
  type == "array" and length > 0 and length == (map(.target_id) | unique | length)
  and all(.[];
    .scope == "pure-virtual-declaration" and .requires_dispatch_proof == true
    and .executable_outcome == "unproved"
    and (.target_id | test("^clang:[0-9a-f]{64}$"))
    and all(.contract_sha256,.source_sha256,.sidecar_sha256; sha)
    and .owner.file == .declaration.owner_file and .owner.line == .declaration.line
    and .owner.column == .declaration.column and .owner.offset == .declaration.offset
    and .name == (.declaration.receiver + "::" + .declaration.method)
    and (.declaration as $d | $d.canonicalization == null or
      ($d.canonicalization | .libclang_sha256 == "845410055bd559e18edf124165f60ca70c9a8d5bd33563ced2f26b4d3a9a7829"
        and (.usr | startswith("c:@N@seastar@") and contains("@F@" + $d.method + "#"))
        and (.spelling | type == "string" and length > 0 and ($d.primary != null or . != $d.signature))))
    and (.declaration.signature | type == "string" and length > 0)
    and (if .declaration.primary != null then
      .declaration.symbol == null and .declaration.canonicalization != null
      and (.declaration.primary | .kind == "ClassTemplate"
        and (.name | type == "string" and length > 0)
        and (.usr | startswith("c:@N@seastar@")))
    else
      (.name | split("::") | map(if . == "operator()" then "cl" else (length | tostring) + . end) | join("")) as $path
      | (.declaration.symbol | type == "string" and test("^_ZN[KRO]*" + $path + "(B[0-9]+[A-Za-z0-9_]+)?E"))
    end));
def dispatch:
  . as $run |
  all(profiles[]; . as $p |
    $run.member_reports[$p].evidence as $header |
    $run.source_tu_reports[$p].evidence as $src |
    $header.pure_virtual_declarations as $h |
    $src.pure_virtual_declarations as $s |
    ($h | dispatch_rows and length >= 168
      and (map(select(.name | startswith("seastar::net::datagram_impl::"))) | map(.declaration.method)
        | sort == ["get_buffers","get_dst","get_dst_port","get_src"])
      and (map(select(.declaration.canonicalization)) | length >= 118)
      and any(.[]; .name == "seastar::file_impl::size"
        and .declaration.canonicalization.spelling == "future<uint64_t> ()"
        and .declaration.signature == "seastar::future<unsigned long> ()")
      and any(.[]; .name == "seastar::net::connected_socket_impl::get_nodelay"
        and .declaration.signature == "bool () const"))
    and ($s | dispatch_rows and length >= 91
      and (map(select(.name | startswith("seastar::posix_file_impl::"))) | map(.declaration.method)
        | sort == ["dup","read_dma","read_dma","write_dma","write_dma"])
      and (map(select(.declaration.canonicalization)) | length >= 69)
      and any(.[]; .name == "seastar::reactor_backend::request_preemption")
      and any(.[]; .name == "seastar::tls::session_impl::close"))
    and all($h[]; .owner.file | startswith("include/"))
    and all($s[]; .owner.file | startswith("src/"))
    and ([$h[], $s[], $header.targets[], $src.member_targets[], $src.deleted_targets[],
      $run.deleted_declaration_reports[$p].evidence.targets[],
      $run.deleted_overload_checks[$p], $run.gate_method_reports[$p].evidence.deleted_copy]
      | length == (map(.target_id) | unique | length))
    and ([$h[], $s[], $src.deleted_targets[],
      $run.deleted_declaration_reports[$p].evidence.targets[],
      $run.deleted_overload_checks[$p], $run.gate_method_reports[$p].evidence.deleted_copy] | length)
      + $run.exit_reports[$p].evidence.declaration_only_count
      == ([$run.subsystem_coverage[$p][].scoped_checks.declaration // 0] | add));
def empty_primary:
  . as $t |
  .primary_empty.target_id == .target_id and .primary_empty.block_sha256 == .contract_sha256
  and .primary_empty.receiver == (.name | split("::") | .[:-1] | join("::"))
  and .member == "NoOp" and .pure_source_contract == true and .pure_projection == false
  and .equation.code == "skip" and .equation.result == "m"
  and all(.equation.fields[]; . as $field | ($t.primary_empty.fields | index($field)) != null)
  and .equation.clause == (if .equation.fields == [] then "self == old(self)"
    else (.equation.fields | map("self." + . + " == old(self." + . + ")") | join(" && ")) end);
def empty_method($owner; $method; $fields; $guard):
  any(.[]; .name == ($owner + "::" + $method)
    and .equation.fields == $fields and .caller_precondition == $guard and empty_primary);
def primary_empty_methods:
  map(select(.primary_empty)) |
  empty_method("seastar::basic_semaphore::used_flag";"use";[];null)
  and empty_method("seastar::ragel_parser_base";"postpop";["_fsm_cs","_fsm_top"];"ragel_fsm_state_valid(self)")
  and ("seastar::coroutine::experimental::internal::" as $base |
    ($base + "unbuffered::generator_promise_base") as $u |
    ($base + "buffered::generator_promise_base") as $b |
    empty_method($u;"return_void";["_value","_exception"];null)
    and empty_method($b;"return_void";["_finished","_exception"];null)
    and empty_method($u;"yield_awaiter::await_resume";["_consumer"];null)
    and empty_method($u;"copy_awaiter::await_resume";["_consumer"];null)
    and empty_method($b;"yield_awaiter::await_resume";["_consumer","_should_suspend"];null));

def complete_constructors:
  map(select(.complete_constructor)) |
  length >= 10 and all(.[]; .complete_constructor as $c |
    .pure_source_contract == true and .target_id == $c.target_id
    and .contract_sha256 == $c.block_sha256
    and .name == ($c.receiver + "::" + ($c.receiver | split("::") | last))
    and (.member.Constructor.fields | keys) == ($c.fields | keys)
    and ($c.fields | length > 0 and all(.[]; type == "string" and length > 0)))
  and any(.[]; .name == "seastar::httpd::listener::listener"
    and .complete_constructor.fields == {"_entry":"listener_entry *","_server":"http_server *"});
def header_contracts:
  complete_constructors and
  ring_reads
  and direct_read("seastar::rpc::connection::get_stats_internal";"on_owner_shard(self)";"result == self._stats")
  and direct_read("seastar::rpc::server::connection::info";"server_conn_on_owner_shard(self)";"result == self._info")
  and direct_read("seastar::rpc::server::connection::get_server";null;"result == self._info.server")
  and direct_read("seastar::coroutine::switch_to::waiting_task";null;"result == self._task")
  and direct_read("seastar::coroutine::switch_to::await_resume";"on_owner_shard(self)";"result == self._prev_sg")
  and direct_read("seastar::network_stack::supports_ipv6";"on_reactor_shard(self)";"result == false")
  and direct_read("seastar::max_scheduling_groups";null;"result == 16")
  and direct_read("seastar::net::interface::hw_address";"on_reactor_shard(self)";"result == self._hw_address")
  and direct_write("seastar::net::ipv4_udp::set_queue_size";"_queue_size";"on_reactor_shard(self)";"size")
  and direct_write("seastar::rpc::logger::set";"_seastar_logger";null;"logger")
  and direct_write("seastar::http::reply::skip_body";"_skip_body";null;"true");
def implementation_contracts:
  . as $rows |
  all("index","mtu","name","addresses","is_loopback","is_virtual","is_up";
    . as $method | $rows |
    direct_read(("seastar::net::posix_network_stack::network_interfaces::posix_network_interface_impl::" + $method);
      "posix_socket_syscall_219(self)"; ("result == self._" + ($method|ltrimstr("is_")))))
  and direct_read("seastar::memory::get_heap_profiling_sample_rate";null;"result == 0")
  and metadata_read("metric_family"; "_family_info")
  and metadata_read("metric_family_iterator"; "_info._family_info")
  and native_read("native_socket_impl::get_reuseaddr"; false)
  and native_read("native_connected_socket_impl::get_keepalive"; false)
  and native_read("native_connected_socket_impl::get_nodelay"; true)
  and native_read("native_connected_socket_impl::native_data_sink_impl::can_batch_flushes"; true)
  and direct_read("seastar::reactor::tasks_processed";"on_owner_shard(self)";"result == self._global_tasks_processed")
  and direct_write("seastar::httpd::http_server::set_content_streaming";"_content_streaming";null;"b")
  and direct_write("seastar::httpd::http_server::set_request_size_limit";"_request_size_limit";null;"limit")
  and direct_write("seastar::httpd::http_server::set_content_length_limit";"_content_length_limit";null;"limit");
def implementations:
  keys == profiles and all(to_entries[];
    .key as $p | .value |
    .status == "conditional" and .executable_outcome == "unproved"
    and .whole_project_complete == false
    and (.antt_receipt | kernel)
    and .antt_receipt.dual_kernel.shown_theorems == [.evidence.member_targets[].theorem]
    and (.evidence |
      .profile == $p and (.probes as $probes |
        ($probes | has("src/core/prometheus.cc") and has("src/http/httpd.cc"))
        and $probes["src/net/native-stack-impl.hh"].probe == "#include \"src/net/native-stack.cc\"\n"
        and all($probes[]; (.probe_inputs | probe_inputs) and (.source_sha256 | sha))
        and all(.deleted_targets[],.member_targets[],.pure_virtual_declarations[];
          .source_sha256 == $probes[.owner.file].source_sha256 and (.contract_sha256 | sha)))
      and (.deleted_targets | length >= 23 and all(.[];
          .owner.file == .declaration.owner_file and .owner.line == .declaration.line
          and .owner.offset == .declaration.offset))
      and (.member_targets | implementation_contracts and length >= 289
          and (map(select(.pure_source_contract)) | length >= 69)
          and any(.[]; .target_id == counter_id and .name == "seastar::reactor::tasks_processed"
              and .member.Getter.Field == "_global_tasks_processed"
              and .equation.clause == "result == self._global_tasks_processed")
          and any(.[]; .name == "seastar::tls::session::eof"
              and .equation.clause == "result == self._eof" and .pure_source_contract == false)
          and any(.[]; .name == "seastar::net::ipv4_udp_impl::native_channel::is_closed"
              and .equation.clause == "result == self._closed" and .pure_source_contract == false)
          and any(.[]; .name == "seastar::rpc::stream_frame::header_size"
              and .equation.clause == "result == 4" and .pure_source_contract == true))));
def lock_id: "clang:0232fb240cce6767a9856f89ef9272c555a2440b8995a31af1e605ba9ce98b30";
def conversion_id: "clang:23947f1ecc7c4e9db900b4aa958b2d6ac7b9b9bb423819faf9c26c74d62b6d23";
def lock_and_conversion:
  any(.[]; .target_id == lock_id and .pure_source_contract == true
      and .member.ConditionalSet == {zero_field:"_readers",bool_field:"_writer"}
      and .equation.clause == "result == (old(self._readers) == 0 && !old(self._writer))")
  and any(.[]; .target_id == conversion_id and .pure_source_contract == true
      and .member.Getter.Field == "_value" and .equation.clause == "result == self._value");
# Count only bound semantic theorems. The verifier replays the corresponding
# modules and checks the obligations in both kernels before issuing this report.
def semantic_rows($n):
  map(select(.theorem_strength == "semantic-vc-proved")) |
  length == $n and (map(.target_id) | unique | length) == $n
  and all(.[]; all(.functional_sha256,.ast_body_sha256,.contract_sha256; sha));
def semantic_coverage:
  (.generated_reports | keys == profiles and all(to_entries[]; .key as $p |
    .value | .profile == $p and .status == "conditional"
    and (.evidence | .counterexamples == {} and .functional_refuted_count == 0
      and .functional_semantic_vc_proved_count >= 3
      and (.functional_semantic_vc_proved_count as $n | .targets | semantic_rows($n)))))
  and (.semantic_vc_proved_count ==
    (([.exit_reports[].evidence.functional_summary.semantic_vc_proved_count] | add)
      + ([.generated_reports[].evidence.functional_semantic_vc_proved_count] | add)))
  and .semantic_vc_proved_count >= 22
  and .unlowered_clause_count <= 161584;
def exits_layer:
  keys == profiles and all(to_entries[];
    .key as $p | .value |
    .status == "conditional" and .executable_outcome == "unproved"
    and .whole_project_complete == false
    and .evidence.profile == $p
    and (.evidence.include_tree_sha256 | sha)
    and (.evidence.header_probe_inputs | probe_inputs)
    and (.evidence.functional_summary |
      .refuted_count == 0 and .counterexamples == {}
      and .semantic_vc_proved_count >= (if ($p | endswith("-debug")) then 2 else 0 end)
      and (.semantic_vc_proved_count as $n | .targets | semantic_rows($n)))
    and (.evidence.verified_count | count and . >= 7000)
    and (.evidence.class_counts |
      (.["noexcept-acyclic"] >= 1800) and (.["unwind-raii-cleanup"] >= 3300)
      and (.["coroutine-frame-cleanup"] >= 70) and (.["external-boundary"] >= 1600))
    and (.evidence.closure_summary | .closed_acyclic_count >= 1300)
    and (.evidence.m2_summary | .compiled_units > 0 and .verified_targets >= 331)
    and (.evidence.declaration_only_count == (if ($p | endswith("-debug")) then 56 else 61 end))
    and (.evidence.progress_summary |
      .discharged_by_safety == false and .tier0_count >= 3500 and .tier1_count >= 70
      and .tier2_count == 17 and .unproved_progress_count <= 1
      and .total_progress_checked == (.tier0_count + .tier1_count + .tier2_count))
    and .evidence.verified_count == (.evidence.progress_summary |
      .total_progress_checked + .unproved_progress_count)
    and (.progress_antt_receipt | kernel and .dual_kernel.axioms_none_count == 9)
    and ((.antt_chunk_receipts | length) >= 20)
    and all(.antt_chunk_receipts[]; kernel));
def protocol_progress_layer:
  .schema_version == 1 and .kind == "cpp-tier2-protocol-progress-report"
  and .status == "conditional" and .unconditional_proved == false
  and .progress_discharged_by_safety == false
  and .protocol_count == 17 and .omission_counterexample_total == 31
  and ([.protocols[].omission_counterexample_count] | add) == .omission_counterexample_total
  and (.fingerprint | sha)
  and (.protocols | length == 17 and (map(.protocol_id) | unique | length == 17)
       and all(.[]; .status == "conditional" and .discharged_by_safety == false
               and (.header_sha256 | sha) and (.sidecar_sha256 | sha)
               and (.omission_counterexample_count >= 1)
               and ((.omission_counterexamples | length) == .omission_counterexample_count)))
  and (.antt_receipt | kernel and .dual_kernel.axioms_none_count == 34);
def bitops_byteorder:
  keys == profiles and all(to_entries[];
    .key as $p | .value |
    .profile == $p and .status == "conditional" and .executable_outcome == "unproved"
    and .whole_project_complete == false
    and (.header_sha256s | keys == ["include/seastar/core/bitops.hh","include/seastar/net/byteorder.hh"]
      and all(.[]; sha))
    and (.object_sha256 | sha) and .symbol_count == 11
    and ((.symbols | length) == 11)
    and (.linked_envelope | .entry_in_executable_segment == true
         and .has_gnu_stack == true and .executable_stack == false and .has_eh_frame == true));
def source:
  common and .schema_version == 10 and .kind == "cpp-full-verification-report"
  and .source_revision == $revision and .source_dirty == false
  and .overall_verdict == "unsupported" and .whole_project_complete == false
  and .lint_files_checked == 323 and .lint_targets_checked == 9105 and .lint_error_count == 0
  and .core_suite_report.passed == true and (.core_suite_report.cases | length == 14)
  and (.domain_controls | (map(.domain) | unique | length == 8)
       and all(.dual_kernel_passed == true and .allow_axioms_used == false and .allow_holes_used == false))
  and (.gate_method_reports | keys == profiles and all(to_entries[];
       .key == .value.evidence.profile and (.value | .status == "conditional"
       and .executable_outcome == "unproved" and .whole_project_complete == false
       and (.evidence.probe_inputs | probe_inputs)
       and (.evidence.targets | map(.target_id) | unique | length == 5)
       and (.evidence.ownership | map(.target_id) | unique | length == 14)
       and .evidence.conditional_drain.report.passed == true
       and .evidence.finalizer.report.passed == true
       and (.evidence.finalizer.targets | map(.target_id) | unique | length == 7)
       and (.antt_receipt | kernel and .dual_kernel.axioms_none_count == 31))))
  and (.member_reports | keys == profiles and all(to_entries[];
       .key == .value.evidence.profile and .value.status == "conditional"
       and (.value.evidence.probe_inputs | probe_inputs)
       and (.value.antt_receipt | kernel and .dual_kernel.axioms_none_count == (.dual_kernel.shown_theorems | length))
       and (.value.antt_receipt.dual_kernel.shown_theorems == [.value.evidence.targets[].theorem])
       and (.key as $p | .value.evidence.targets | header_contracts and length >= (if ($p | endswith("-release")) then 558 elif ($p|endswith("-dev")) then 557 else 550 end)
            and (map(select(.pure_source_contract)) | length >= 215))
       and (.value.evidence.targets | (length == (map(.target_id) | unique | length))
            and lock_and_conversion and primary_reads and primary_empty_methods
            and all(.[]; (.target_id | type == "string" and test("^clang:[0-9a-f]{64}$"))
                 and all(.header_sha256,.sidecar_sha256,.contract_sha256; sha))
            and (map({key:.target_id,value:.pure_projection}) | from_entries as $seen |
                 all(reviewed | to_entries[]; .key as $id | ($seen | has($id)) and (.value == false or $seen[.key] == true)))
            and (map(select(.pure_projection == true)) | length >= 59
                 and all(.[]; (.member.Getter.Field | type) == "string"
                     and .equation.clause == ("result == self." + .member.Getter.Field)))
            and (map(select(.member|type=="object") | .member.Cleanup.callee // empty) | sort | contains(["clear","close"]))
       )))
  and dispatch and no_calls and (.decision_reports | decisions) and (.deleted_declaration_reports | deleted)
  and (.scoped_snapshot_sha256 | test("^[0-9a-f]{64}$"))
  and production and (.callback_reports | callbacks) and (.source_tu_reports | implementations)
  and (.exit_reports | exits_layer) and semantic_coverage
  and (.protocol_progress | protocol_progress_layer)
  and (.restored_scoped_targets == 0 or .restored_scoped_targets + (.production_projections | length) == .scoped_obligations.checked_targets)
  and (.scoped_preparation_ms | count)
  and ([.subsystem_coverage[][].scoped_checks | to_entries[]] |
       group_by(.key) | map({key: .[0].key, value: (map(.value) | add)}) | from_entries)
      == .scoped_obligations.by_kind
  and (.scoped_obligations |
       (.checked_targets == 53952) and .checked_targets == .reused_targets
       and .missing_targets == 53952 - .checked_targets
       and (.by_kind | minimum({declaration:2610, exit:42000, "member-equation":5094, ownership:84,
         progress:21000, "source-safety":42, "source-contract":1990, preservation:1990,"finite-decision":42})))
  and (.deleted_overload_checks | keys == profiles and all(to_entries[];
       .key == .value.profile and .value.positive_control == "accepted"
       and (.value.positive_inputs | probe_inputs) and (.value.negative_inputs | probe_inputs)
       and .value.positive_inputs.probe_sha256 != .value.negative_inputs.probe_sha256
       and .value.deleted_call == "rejected" and .value.executable_outcome == "unproved"))
  and coverage and scoped_totals and reuse
  and .equivalence.equivalent == true and .equivalence.mismatches == []
  and (.gate_report | .exit_code == 1 and .status == "failed"
       and .overall_verdict == "unsupported" and .whole_project_complete == false
       and .unexamined_profiles == [] and blockers);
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
def record_methods:
  keys == profiles
  and all(to_entries[];
      .key as $p | .value |
      .profile == $p and .status == "conditional" and .executable_outcome == "unproved"
      and .whole_project_complete == false and (.header_sha256 | sha)
      and (.batch |
        .record == "seastar::experimental::websocket::frame_header"
        and .header == "seastar/websocket/parser.hh"
        and all(.llvm_ir_sha256,.object_sha256,.linked_image.sha256,.layout_sha256; sha)
        and (.methods | map(.symbol) == ["check_predicate","check_length"])
        and (.linked_image.locations | map(.symbol)) == (if ($p|endswith("-debug")) then
          ["check_predicate","_ZN7seastar12experimental9websocket12frame_header15is_opcode_knownEv",
           "check_length","_ZN7seastar12experimental9websocket12frame_header25get_rest_of_header_lengthEv"]
        else (.methods | map(.symbol)) end)
        and all(.methods[]; .inputs == 65536)
        and (.methods[0] |
          .fields == [{field:"opcode",offset:4,width:4}]
          and .decision.accepted == [0,1,2,8,9,10]
          and .decision.llvm == (if ($p|endswith("-debug")) then
            {hi1:2,hi2:10,lo2:8,mask1:15,mask2:15,mask3:15,shift1:4,shift2:4,shift3:4}
          else {mask:112,limit:48,equal:false} end)
          and .decision.machine == .decision.llvm)
        and (.methods[1] |
          .fields == [{field:"masked",offset:8,width:1},{field:"length",offset:9,width:7}]
          and .length == {flag_cost:4,additions:[[126,2],[127,8]]})));
def matrix:
  common and .schema_version == 6 and .kind == "cpp-executable-matrix-report" and .overall_verdict == "incomplete"
  and (.bitfield_getter_checks | getters)
  and (.frame_header_method_checks | record_methods)
  and (.bitops_and_byteorder_checks | bitops_byteorder)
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
# Exercise the assertions against altered copies of the actual reports.
# Each change must independently turn a passing regression check into a failure.
def altered_source:
  (.semantic_vc_proved_count += 1),
  (.exit_reports["c++26-debug"].executable_outcome = "conditional"),
  (.exit_reports["c++23-debug"].evidence.functional_summary.semantic_vc_proved_count = 0),
  ((.generated_reports["c++26-release"].evidence.targets[] |
     select(.theorem_strength == "semantic-vc-proved")).theorem_strength = "structural-ast-audit"),
  (.gate_report.boundary_audit.unverified_tcb_boundaries = 19),
  (first(.gate_report.blockers[] | select(.message | endswith("proof_status `unsupported`"))).message |= sub("unsupported`$"; "unproved`")),
  (.gate_report.profiles[0].verdict_counts.unsupported += 1),
  del(.gate_report.expectations.results[0].profiles["c++23-dev"].mutations[0]),
  del(.gate_report.expectations.results[0].profiles["c++23-dev"].methods),
  del(.gate_report.expectations.results[0].profiles["c++23-dev"].mutation_proof),
  del(.gate_report.expectations.results[0].profiles["c++23-dev"].safety.kernel.indices[0]),
  (.gate_report.expectations.results[0].profiles["c++23-dev"].safety.kernel.batches[0].receipt.allow_axioms_used = true),
  del(.gate_report.expectations.results[-1].profiles["c++26-release"].progress),
  del(.gate_report.expectations.results[-1].profiles["c++26-release"].mutations[].evidence.result.progress_counterexample),
  (.gate_report.expectations.adequacy.detected_mutations += 1),
  del(.gate_report.expectations.results[0]),
  (.gate_report.expectations.results[0].approved = true),
  (.gate_report.expectations.adequacy.candidates = 8),
  del(.gate_report.blockers[] | select(.code == "expectation-unsatisfied")),
  ((.gate_report.blockers[] | select(.code == "expectation-unsatisfied")).message = "other"),
  ((.member_reports["c++23-dev"].evidence.targets[] | select(.primary_read.template_constraints != null))
    .primary_read.template_constraints[0].tokens = ["other"]),
  ((.member_reports["c++26-debug"].evidence.targets[] | select(.primary_read.canonicalization != null))
    .primary_read.canonicalization.libclang_sha256 = "wrong"),
  ((.production_projections[] | select(.source.binding.name == "seastar::network_stack::supports_ipv6"))
    .source.binding.specification.guards = null),
  ((.production_projections[] | select(.source.binding.name == "seastar::network_stack::supports_ipv6"))
    .source.binding.backend.projection.value = true),
  ((.member_reports["c++23-dev"].evidence.targets[] | select(.complete_constructor))
    .complete_constructor.block_sha256 = "wrong"),
  ((.member_reports["c++26-debug"].evidence.targets[] | select(.name == "seastar::httpd::listener::listener" and .complete_constructor))
    .complete_constructor.fields._entry = "bool"),
  ((.member_reports["c++23-dev"].evidence.pure_virtual_declarations[] | select(.declaration.canonicalization))
    .declaration.canonicalization.libclang_sha256 = "wrong"),
  ((.source_tu_reports["c++26-release"].evidence.pure_virtual_declarations[] | select(.declaration.canonicalization))
    .declaration.canonicalization.usr = "wrong"),
  ((.production_projections[] | select(.source.binding.backend.projection.entry == "function-optimized"))
    .source.binding.backend.body.code = "31c9c3"),
  ((.production_projections[] | select(.source.binding.backend.projection.entry == "inline-debug"))
    .source.binding.backend.projection.entry = "static-debug"),
  ((.production_projections[] | select(.source.binding.backend.projection.entry == "function-debug"))
    .bridge.dual_kernel.shown_theorems |= .[:1]),
  ((.source_tu_reports["c++26-dev"].evidence.member_targets[] |
    select(.name | endswith("::posix_network_interface_impl::name"))).caller_precondition = null),
  ((.member_reports["c++23-debug"].evidence.targets[] |
    select(.name == "seastar::rpc::connection::get_stats_internal")).pure_source_contract = false),
  ((.production_projections[] | select(.source.kind == "reference-projection" and .source.binding.specification.function_local == true))
    .source.binding.backend.address.offset += 8),
  ((.production_projections[] | select(.source.binding.spec_sha256 == interface_sha))
    .source.binding.backend.linked_image.locations[].local_file = "other.cc"),
  ((.production_projections[] | select(.source.binding.spec_sha256 == interface_sha))
    .source.binding.backend.body.symbol = "other"),
  ((.production_projections[] | select(.source.binding.spec_sha256 == interface_sha))
    .source.binding.specification.guard = "other"),
  (.member_reports["c++23-debug"].evidence.pure_virtual_declarations[0].executable_outcome = "conditional"),
  (.member_reports["c++26-dev"].evidence.pure_virtual_declarations[0].declaration.symbol = "wrong"),
  (.source_tu_reports["c++26-release"].evidence.pure_virtual_declarations[0].requires_dispatch_proof = false),
  (.source_tu_reports["c++23-release"].evidence.pure_virtual_declarations[0].declaration.offset += 1),
  del(.source_tu_reports["c++23-debug"].evidence.pure_virtual_declarations[0]),
  ((.member_reports["c++23-dev"].evidence.targets[] | select(.name ==
    "seastar::basic_semaphore::used_flag::use")).primary_empty.block_sha256 = "wrong"),
  ((.member_reports["c++26-debug"].evidence.targets[] | select(.name ==
    "seastar::coroutine::experimental::internal::unbuffered::generator_promise_base::yield_awaiter::await_resume"))
    .primary_empty.fields = []),
  ((.production_projections[] | select(.source.binding.profile == "c++23-debug"
    and .source.binding.backend.literal.text != null)).source.binding.backend.returned_address += 32),
  ((.production_projections[] | select(.source.binding.profile == "c++26-debug"
    and .source.binding.backend.literal.text != null)).source.binding.backend.literal.text = "changed"),
  ((.production_projections[] | select(.source.binding.profile == "c++26-debug"
    and .source.binding.backend.literal.text != null)).source.binding.backend.body.code |= (.[:138] + "01000000" + .[146:])),
  ((.production_projections[] | select(.source.binding.backend.receiver_guard != null))
    .source.binding.backend.receiver_guard.handler += 1),
  ((.production_projections[] | select(.source.binding.backend.receiver_guard != null))
    .source.binding.backend.body.code |= sub("4883e107";"4883e103")),
  ((.production_projections[] | select(.source.binding.backend.receiver_guard != null))
    .source.binding.premises |= map(select(contains("non-null receiver") | not))),
  ((.production_projections[] | select(.source.binding.backend.receiver_guard != null))
    .bridge.dual_kernel.shown_theorems |= .[:2]),
  ((.production_projections[] | select(.source.binding.name == "seastar::net::arp::arp_hdr::size"))
    .source.binding.backend.projection.value = 5),
  ((.production_projections[] | select(.source.binding.name == "seastar::net::ethernet::arp_hardware_type"))
    .source.binding.backend.projection.result = "unsigned long"),
  ((.production_projections[] | select(.source.binding.name == "seastar::net::ethernet_address::size"))
    .source.binding.backend.body.code = "554889e5b8060001005dc3"),
  ((.production_projections[] | select(.source.binding.profile == "c++23-debug" and
    .source.kind == "empty-function-projection")).source.binding.backend.spill_frame.saved_rbp = 0),
  ((.production_projections[] | select(.source.binding.profile == "c++26-debug" and
    .source.kind == "empty-function-projection")).bridge.dual_kernel.shown_theorems |= .[:1]),
  ((.source_tu_reports["c++26-debug"].evidence.member_targets[] |
      select(.name == "seastar::io_queue::dispatch_root::plug")).caller_precondition = null),
  ((.member_reports["c++23-dev"].evidence.targets[] |
      select(.name == "seastar::posix_thread::attr::set")).caller_precondition = "posix_fd_lifecycle_valid(self)"),
  ((.production_projections[] | select(.source.binding.name ==
    "seastar::program_options::variables_map_extracting_visitor::visit_group_end"))
    .source.binding.specification.entry_conditions |= .[:1]),
  ((.production_projections[] | select(.source.binding.name ==
    "seastar::io_queue::complete_cancelled_request")).source.binding.backend.projection.parameter.ty = "other &"),
  ((.production_projections[] | select(.source.binding.name ==
    "seastar::io_queue::dispatch_root::unplug")).bridge.dual_kernel.shown_theorems |= .[:1]),
  ((.member_reports["c++23-debug"].evidence.targets[] |
      select(.name == "seastar::basic_semaphore::available_units")).caller_precondition = null),
  ((.member_reports["c++26-release"].evidence.targets[] |
      select(.name == "seastar::queue::max_size")).primary_read.field_type = "int"),
  ((.member_reports["c++26-debug"].evidence.targets[] |
      select(.name == "seastar::expiring_fifo::empty")).primary_read.comparison = "!="),
  ((.member_reports["c++23-release"].evidence.targets[] |
      select(.name == "seastar::input_stream::eof")).primary_read.target_id = "other"),
  del(.member_reports["c++23-dev"].evidence.targets[] |
      select(.name == "seastar::foreign_ptr::get_owner_shard").primary_read),
  ((.production_projections[] | select(.source.binding.specification.reference == "query_parameters")
    | .source.binding.backend.projection.parameter.ty) = "seastar::http::request &"),
  ((.production_projections[] | select(.source.binding.specification.reference == "query_parameters")
    | .source.binding.backend.address.offset) += 8),
  ((.production_projections[] | select(.source.binding.specification.reference == "query_parameters")
    | .source.binding.backend.body.symbol) = "_ZN7seastar4http8internal27deprecated_query_parametersERKNS0_7requestE"),
  ((.production_projections[] | select(.source.binding.spec_sha256 == address_sha)
    | .source.binding.backend.projection.value_type) = "other::ipv4_address"),
  ((.production_projections[] | select(.source.binding.specification.field == "_packet_filter")
    | .source.binding.backend.access.offset) += 8),
  ((.production_projections[] | select(.source.binding.source == "src/net/tls-impl.hh")
    | .source.binding.specification.guards) = null),
  ((.production_projections[] | select(.source.kind == "empty-function-projection")
    | .source.binding.backend.projection.parameters[0].name) = "other"),
  ((.production_projections[] | select(.source.kind == "empty-function-projection")
    | .source.binding.backend.body.code) = "90"),
  ((.production_projections[] | select(.source.kind == "empty-function-projection")
    | .bridge.dual_kernel.shown_theorems) = []),
  (.source_tu_reports["c++23-debug"].evidence.probes["src/net/native-stack-impl.hh"].probe = "#include \"src/net/tcp.cc\"\n"),
  ((.source_tu_reports["c++26-dev"].evidence.member_targets[] |
      select(.name == "seastar::prometheus::metric_family::metadata")).member.Getter.DerefField = "_name"),
  ((.member_reports["c++23-release"].evidence.targets[] |
      select(.name == "seastar::circular_buffer::empty")).member.Getter.CompareFields.op = "!="),
  ((.production_projections[] | select(.source.kind == "pointer-return-projection")
    | .source.binding.backend.returned_address) += 1),
  ((.production_projections[] | select(.source.kind == "pointer-return-projection" and
      .source.binding.backend.literal != null) | .source.binding.backend.literal.text) = "other"),
  ((.production_projections[] | select(.source.kind == "pointer-return-projection")
    | .bridge.dual_kernel.shown_theorems) = ["pointer_bridge.present"]),
  ((.production_projections[] | select(.source.binding.specification.target_id == util_size_id))
      .source.binding.backend.linked_image.locations[0].local_file = "other.cc"),
  ((.production_projections[] | select(.source.binding.specification.target_id == util_size_id))
      .source.binding.backend.access.offset += 8),
  ((.production_projections[] | select(.source.binding.specification.target_id == features_id))
      .source.binding.backend.body.code = "488b4720c3"),
  ((.production_projections[] | select(.source.binding.specification.target_id == features_id))
      .source.binding.backend.address.offset += 8),
  ((.production_projections[] | select(.source.binding.specification.target_id == features_id))
      .source.binding.specification.reference = "_factories"),
  ((.production_projections[] | select(.source.binding.specification.target_id == features_id))
      .backend.scope = "generated-scalar-projection"),
  ((.production_projections[] | select(.source.binding.specification.target_id == dispose_id))
      .source.binding.backend.body.code = "90c3"),
  ((.production_projections[] | select(.source.binding.specification.target_id == dispose_id))
      .source.binding.specification.preserves = ["_task"]),
  ((.production_projections[] | select(.source.binding.specification.target_id == queue_count_id))
      .source.binding.backend.access.offset += 8),
  ((.production_projections[] | select(.source.binding.specification.target_id == queue_count_id))
      .source.binding.backend.linked_image.sha256 = ("0" * 64)),
  ((.production_projections[] | select(.source.binding.specification.target_id == json_id))
      .source.binding.backend.machine_table[2] = true),
  ((.production_projections[] | select(.source.binding.specification.target_id == json_id))
      .source.binding.premises = []),
  ((.production_projections[] | select(.source.binding.specification.target_id == json_id))
      .source.binding.backend.access[1].offset = 40),
  ((.production_projections[] | select(.source.binding.specification.target_id == json_id))
      .bridge.dual_kernel.shown_theorems |= .[1:]),
  ((.production_projections[] | select(.source.kind == "constant-return-projection"))
      .source.binding.specification.constant |= not),
  ((.production_projections[] | select(.source.kind == "constant-return-projection"))
      .source.binding.backend.body.code = "c3"),
  ((.production_projections[] | select(.source.binding.specification.field == "_reuseport"))
      .source.binding.translation_unit = "src/core/io_queue.cc"),
  ((.production_projections[] | select(.source.binding.specification.field == "_reuseport"))
      .source.binding.backend.access.offset += 1),
  ((.source_tu_reports["c++23-debug"].evidence.member_targets[] | select(.target_id == counter_id))
      .equation.clause = "result == 0"),
  ((.production_projections[] | select(.source.binding.specification.target_id == counter_id))
     .source.binding.premises = []),
  ((.production_projections[] | select(.source.binding.specification.target_id == counter_id))
     .source.binding.specification.guard = "different"),
  ((.production_projections[] | select(.source.binding.specification.target_id == counter_id))
     .source.binding.backend.access.offset += 8),
  (.scoped_obligations.evidence_coverage.declaration_only -= 1 |
   .scoped_obligations.evidence_coverage.source_and_preservation += 1),
  (.subsystem_coverage["c++23-dev"].http.evidence_coverage.source_only -= 1 |
   .subsystem_coverage["c++23-dev"].http.evidence_coverage.partial += 1),
  (.subsystem_coverage["c++26-release"].net.evidence_coverage.no_scoped_evidence += 1),
  del(.scoped_obligations.evidence_coverage.preservation_only),
  ((.member_reports["c++23-dev"].evidence.targets[] | select(.target_id == lock_id))
      .member.ConditionalSet.bool_field = "_readers"),
  ((.member_reports["c++26-debug"].evidence.targets[] | select(.target_id == conversion_id))
      .equation.clause = "result == !self._value"),
  (.callback_reports["c++23-dev"].binding.rule.guard = "different"),
  (.callback_reports["c++26-dev"].progress_proved = true),
  del(.callback_reports["c++26-debug"].antt_receipt.dual_kernel.shown_theorems[0]),
  ((.source_tu_reports["c++23-debug"].evidence.member_targets[] | select(.name == "seastar::tls::session::eof"))
      .equation.clause = "result == false"),
  del(.source_tu_reports["c++23-release"].evidence.probes["src/rpc/rpc.cc"]),
  (.source_tu_reports["c++26-dev"].evidence.deleted_targets[0].owner.line += 1),
  (.production_projections[14].source.binding.backend.projection.write = false),
  (.production_projections[15].bridge.dual_kernel.shown_theorems = ["scalar_bridge.read"]),
  (.production_projections[16].source.binding.backend.access.bits = 64),
  del(.production_projections[4]),
  (.production_projections[5].scalar_index = 0),
  (.production_projections[6].source.binding.backend.access.offset += 8),
  (.production_projections[7].bridge.dual_kernel.terminal_passed = false),
  (.production_projections[8].backend.evidence.artifacts.checked = "unbound"),
  del(.production_projections[0]),
  (.production_projections[1].bridge.dual_kernel.axioms_none_count = 1),
  (.production_projections[2].backend.evidence.artifacts.checked = "unbound"),
  (.production_projections[3].source.binding.specification.absent = 0),
  (.gate_report.budget.summary.warm_cache_hit_rate += 0.000001),
  (.deleted_declaration_reports["c++23-debug"].evidence.targets[0].contract_excludes_call = false),
  (.source_tu_reports["c++26-dev"].evidence.deleted_targets[0].contract_excludes_call = false),
  (.gate_method_reports["c++26-release"].evidence.deleted_copy.contract_excludes_call = false),
  (.deleted_overload_checks["c++23-dev"].contract_excludes_call = false),
  del(.deleted_declaration_reports["c++26-release"].evidence.probe_inputs),
  (.deleted_declaration_reports["c++23-debug"].evidence.targets[0].owner.line += 1),
  (.restored_scoped_targets = -1),
  del(.decision_reports["c++26-dev"]),
  (.decision_reports["c++23-dev"].checks[decision_id].check.rule.accepted |= .[:-1]),
  (.decision_reports["c++23-dev"].checks[is_valid_id].check.rule.accepted = [1]),
  (.decision_reports["c++23-dev"].checks[is_multi_part_id].check.rule.accepted = [2]),
  (.decision_reports["c++23-dev"].checks[is_form_post_id].check.rule.accepted = [1]),
  (.decision_reports["c++23-dev"].checks[io_is_read_id].check.rule.accepted = [0,1,5]),
  (.decision_reports["c++23-dev"].checks[io_is_write_id].check.rule.accepted = [2,3,7]),
  (.decision_reports["c++23-debug"].checks[decision_id].check.counterexamples = [{input:10}]),
  (.decision_reports["c++26-debug"].checks[decision_id].antt_receipt.dual_kernel.terminal_passed = false),
  (.gate_report.profiles[1].checked_targets += 1),
  (.gate_report.budget.thresholds.min_warm_cache_hit_rate = 0),
  (.warm_cache_hits += 1),
  (.subsystem_coverage["c++26-debug"].net.verdict_counts.violated = 1),
  (.member_reports["c++23-dev"].evidence.targets[1].target_id = "unknown"),
  ((.member_reports["c++23-dev"].evidence.targets[] |
      select(.name == "seastar::memory::statistics::frees")).target_id = ("clang:" + ("0"*64))),
  del(.gate_method_reports["c++23-debug"].evidence.probe_inputs),
  (.member_reports["c++23-dev"].evidence.probe_inputs.dependencies_sha256 = "missing"),
  del(.deleted_overload_checks["c++26-debug"].negative_inputs),
  ((.member_reports["c++23-debug"].evidence.targets[] | select(.pure_projection)).pure_projection = false),
  (.subsystem_coverage["c++26-dev"].websocket.scoped_checks["source-contract"] = 0),
  ((.member_reports["c++23-debug"].evidence.targets[] |
      select(.name == "seastar::net::ipv4_udp::set_queue_size")).caller_precondition = null),
  ((.source_tu_reports["c++26-release"].evidence.member_targets[] |
      select(.target_id == counter_id)).caller_precondition = "true"),
  ((.member_reports["c++26-dev"].evidence.targets[] |
      select(.name == "seastar::http::reply::skip_body")).equation.fields = ["other"]),
  (.scoped_obligations.by_kind["source-contract"] = 0),
  (.subsystem_coverage["c++23-dev"].json.scoped_checks["member-equation"] = 0),
  (.member_reports["c++23-debug"].evidence.targets[0].theorem = "other"),
  (.scoped_obligations.reused_targets = 0),
  (.gate_method_reports["c++26-release"].evidence.finalizer.report.passed = false),
  (.exit_reports["c++23-dev"].evidence.progress_summary.discharged_by_safety = true),
  (.exit_reports["c++26-dev"].progress_antt_receipt.dual_kernel.axioms_none_count = 2),
  (.protocol_progress.progress_discharged_by_safety = true),
  (.protocol_progress.omission_counterexample_total = 8),
  (.protocol_progress.antt_receipt.dual_kernel.axioms_none_count = 9);
def altered_matrix:
  del(.bitops_and_byteorder_checks["c++23-dev"].header_sha256s["include/seastar/core/bitops.hh"]),
  (.frame_header_method_checks["c++26-debug"].batch.methods[0].decision.llvm.hi2 = 9),
  (.bitops_and_byteorder_checks["c++23-dev"].linked_envelope.executable_stack = true),
  (.bitops_and_byteorder_checks["c++26-release"].symbol_count = 10),
  (.frame_header_method_checks["c++26-release"].batch.methods[0].decision.accepted |= .[:-1]),
  (.frame_header_method_checks["c++23-dev"].batch.methods[1].length.flag_cost = 3),
  del(.frame_header_method_checks["c++26-dev"].batch.linked_image),
  (.bitfield_getter_checks["c++23-debug"].batch.sanitizers.shadow_reads = 1),
  del(.bitfield_getter_checks["c++26-dev"].batch.projections[0]),
  (.bitfield_getter_checks["c++26-release"].batch.projections[0].inputs = 65535),
  (.replayed_receipts[4] = "bad"),
  (.matrix_report.incremental_semantic_digest = "bad"),
  del(.pilot_runs[].gate_observation);
# Exercise the accounting on an in-memory copy. Remove one matching
# unproved blocker and move that single target to conditional in both
# summaries. The actual verifier exit codes and reports remain unchanged.
def improvement:
  first(.gate_report.profiles[] | select(.verdict_counts.unproved > 0)) as $cell |
  $cell.profile_id as $p |
  first(.subsystem_coverage[$p] | to_entries[] | select(.value.verdict_counts.unproved > 0) | .key) as $s |
  first(.gate_report.blockers | to_entries[] |
    select(.value.profile_id == $p and .value.code == "proof-not-passing" and (.value.message | endswith("proof_status `unproved`"))) | .key) as $index |
  del(.gate_report.blockers[$index]) |
  (.gate_report.profiles[] | select(.profile_id == $p)).checked_targets += 1 |
  ((.gate_report.profiles[] | select(.profile_id == $p)), .subsystem_coverage[$p][$s]) |=
    (.verdict_counts.unproved -= 1 | .verdict_counts.conditional += 1);
if ($verify | length != 1) or ($verify[0] | source | not) then error("unexpected source coverage report")
elif ($matrix | length != 1) or ($matrix[0] | matrix | not) then error("unexpected executable matrix")
elif ($verify[0] | any(.gate_report.profiles[]; .verdict_counts.unproved > 1)) and
     ([$verify[0] | improvement | source] != [true]) then error("rejected consistent progress")
elif any($verify[0] | altered_source; source) then error("accepted altered source evidence")
elif any($matrix[0] | altered_matrix; matrix) then error("accepted altered executable evidence")
else true end
