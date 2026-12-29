# Check the two paths into the abort block and both paths around it.
def kernel($claims):
  .verdict == "passed" and .dual_kernel.terminal_passed == true
  and .allow_axioms_used == false and .allow_holes_used == false
  and .dual_kernel.axioms_none_count == ($claims|length)
  and .dual_kernel.shown_theorems == $claims;
def inputs:
  # The order of unrelated records in the layout dump can vary.
  # The selected record and its field offsets must agree.
  del(.specification,.spec_sha256,.premises,.backend.layout_sha256,.backend.linked_image.locations);
def displacement:
  [scan("..") | explode | map(if . >= 97 then . - 87 else . - 48 end) | .[0]*16 + .[1]]
  | if length == 1 then .[0] else .[0] + 256*.[1] + 65536*.[2] + 16777216*.[3] end;
def site($line):
  .address as $pc | ($pc - .caller_offset + .caller_size) as $end |
  .receiver_register == 0 and .code == "80b8b801000001"
  and (.guard |
    .pointer_register == 1 and .other_offset == 8
    and .locations == [[$line,21],[$line,21],[$line,25],[$line,28],[$line,28],[$line,28],
      [$line+3,12],[$line+3,12],[$line+1,53]]
    and (.code | test("^80b8b8010000010f85[0-9a-f]{8}4885c9(75[0-9a-f]{2}|0f85[0-9a-f]{8})80780800(75[0-9a-f]{2}|0f85[0-9a-f]{8})$"))
    and ((.code | capture("^.{18}(?<left>.{8})4885c9(?<ptr>75..|0f85.{8})80780800(?<alt>75..|0f85.{8})$")) as $j |
      .when_false_left == $pc + 13 + ($j.left|displacement)
      and .when_false_right == $pc + (.code|length)/2
      and .when_true == $pc + 16 + ($j.ptr|length)/2 + ($j.ptr|if length==4 then .[2:] else .[4:] end|displacement)
      and .when_true == .when_false_right + ($j.alt|if length==4 then .[2:] else .[4:] end|displacement))
    and .when_false_right < .when_true and .when_true < .when_false_left and .when_false_left < $end
    and (.true_anchor == .when_true or .true_anchor == .when_true + 7) and .true_anchor < $end);
def checked:
  .kind == "inline-pointer-guard" and .site_outcome == "conditional"
  and .symbol_outcome == "unproved" and .whole_project_complete == false
  and (.antt_receipt | kernel(["scalar.read"]))
  and (.bridge | kernel(["inline_bridge.load0","inline_bridge.other_0_8"] +
    [range(2) as $a | range(2) as $b | range(2) as $c | "inline_bridge.guard_\($a)_\($b)_\($c)"]))
  and (.binding | $branch[0].binding as $b |
    .specification == $rule[0] and (inputs == ($b|inputs))
    and .spec_sha256 == (if $side == "client" then "6bc25a541e40c5c8e05595940c985b3fccd774d6beb3aba066f0d70ffde59592"
      else "c9a6ffc97f1a53207a82b8feabe6283e94ae0688142aa8df8311a067b93c3d77" end)
    and (.backend.linked_image.locations |
      length == 2 and map(.symbol) == $rule[0].inline_site.callers
      and map(.linked_caller_sha256) == ($b.backend.linked_image.locations|map(.linked_caller_sha256))
      and all(.[]; site($rule[0].inline_site.line))));
checked
and (.symbol_outcome = "conditional" | checked | not)
and (.binding.backend.linked_image.locations[0].guard.pointer_register = 0 | checked | not)
and (.binding.backend.linked_image.locations[0].guard.other_offset = 9 | checked | not)
and (.binding.backend.linked_image.locations[1].guard.when_true += 1 | checked | not)
and (.binding.backend.linked_image.locations[0].guard.when_false_left += 1 | checked | not)
and (.binding.backend.linked_image.locations[0].guard.when_false_right += 1 | checked | not)
and (.binding.backend.linked_image.locations[1].guard.locations[8][1] = 0 | checked | not)
and (.bridge.dual_kernel.shown_theorems |= reverse | checked | not)
