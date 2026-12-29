# The message on a dropped RPC connection includes " stream" only for
# stream connections. The following formatting and logging remain open.
def kernel($claims):
  .verdict == "passed" and .dual_kernel.terminal_passed == true
  and .allow_axioms_used == false and .allow_holes_used == false
  and .dual_kernel.axioms_none_count == ($claims|length)
  and .dual_kernel.shown_theorems == $claims;
def pointer($opcode;$reg;$text):
  .text == $text and .register == $reg and .section == ".rodata.str1.1"
  and .file_offset > 0 and .address > 0 and .addend >= 0
  and (.move_code | test("^" + $opcode + "[0-9a-f]{8}$"))
  and .address == (.move_code[2:] |
       [scan("..") | explode | map(if . >= 97 then . - 87 else . - 48 end) | .[0]*16 + .[1]]
       | .[0] + 256*.[1] + 65536*.[2] + 16777216*.[3]);
def checked:
  .kind == "inline-string-choice" and .site_outcome == "conditional"
  and .symbol_outcome == "unproved" and .whole_project_complete == false
  and (.antt_receipt | kernel(["scalar.read"]))
  and (.bridge | kernel(["inline_bridge.load0","inline_bridge.choice_0_0","inline_bridge.choice_0_1",
    "inline_bridge.choice_1_0","inline_bridge.choice_1_1"]))
  and (.binding | $server[0].binding as $b |
    .specification == $rule[0]
    and .spec_sha256 == "50e66ff594a3862d4b2180318462c7fff99c0aa3df9e6fef0e41cab1b9dd6f7a"
    and .profile == $b.profile and .contract_sha256 == $b.contract_sha256
      and .compiler == $b.compiler and .database_sha256 == $b.database_sha256
      and .translation_unit_sha256 == $b.translation_unit_sha256
      and .source_sha256 == $b.source_sha256 and .sidecar_sha256 == $b.sidecar_sha256
      and (.backend |
        .read == $b.backend.read and .projection == $b.backend.projection
        and .access == $b.backend.access and .tools == $b.backend.tools
        and .llvm_sha256 == $b.backend.llvm_sha256 and .object_sha256 == $b.backend.object_sha256
        and .annotated_sha256 == $b.backend.annotated_sha256
        and .linked_image.sha256 == $b.backend.linked_image.sha256
        and (.linked_image.locations |
          length == 2 and map(.symbol) == $rule[0].inline_site.callers
          and map(.linked_caller_sha256) == ($b.backend.linked_image.locations|map(.linked_caller_sha256))
          and (map(.choice.addresses_for_zero_one)|unique|length == 1)
          and all(.[]; . as $loc | .receiver_register == 0 and .code == "80b8b801000000"
            and (.choice |
              .cmov_code == "480f45c1" and .result_register == 0 and .move_if_equal == false and .immediate == 0
              and .source.move_address + 5 == $loc.address and .initial.move_address == $loc.address + 7
              and .cmov_address == $loc.address + 12
              and (.source | pointer("b9";1;" stream")) and (.initial | pointer("b8";0;""))
              and .addresses_for_zero_one == [.initial.address,.source.address]
              and .initial.address != .source.address)))));
checked
and (.symbol_outcome = "conditional" | checked | not)
and (.binding.backend.linked_image.locations[0].choice.source.text = "stream" | checked | not)
and (.binding.backend.linked_image.locations[0].choice.initial.address += 1 | checked | not)
and (.binding.backend.linked_image.locations[1].choice.move_if_equal = true | checked | not)
and (.binding.backend.linked_image.locations[1].choice.addresses_for_zero_one |= reverse | checked | not)
and (.bridge.dual_kernel.shown_theorems |= reverse | checked | not)
