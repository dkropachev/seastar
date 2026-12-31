# Each site is partial evidence. Never count either as a retained getter.
def sha: type == "string" and test("^[0-9a-f]{64}$");
def kernel($theorems):
  .verdict == "passed" and .dual_kernel.terminal_passed == true
  and .allow_axioms_used == false and .allow_holes_used == false
  and .dual_kernel.axioms_none_count == ($theorems|length)
  and .dual_kernel.shown_theorems == $theorems;
def checked:
  .kind == "inline-field-read" and .site_outcome == "conditional"
  and .symbol_outcome == "unproved" and .whole_project_complete == false
  and (.antt_receipt | kernel(["scalar.read"]))
  and (.bridge | kernel(["inline_bridge.load3","inline_bridge.load14"]))
  and (.binding |
    .specification == $rule[0]
    and .spec_sha256 == "4b94f6b5463a274e4c4827da0a8bb3b3f79e1223b02cbc25e114d513d450683b"
    and .profile == $profile and .profile == $rpc[0].binding.profile
    and .name == "seastar::rpc::connection::is_stream"
    and .source == "include/seastar/rpc/rpc.hh"
    and .source_sha256 == $source and .sidecar_sha256 == $sidecar
    and .translation_unit == "src/rpc/rpc.cc"
    and .translation_unit_sha256 == $rpc[0].binding.translation_unit_sha256
    and .database_sha256 == $rpc[0].binding.database_sha256
    and .compiler == $rpc[0].binding.compiler
    and (.backend |
      .projection.symbol == "_ZNK7seastar3rpc10connection9is_streamEv"
      and .projection.name == "_is_stream" and .projection.write == false and .projection.boolean == true
      and .access.offset == 440 and .access.bits == 8
      and .read == {source:"/source/include/seastar/rpc/rpc.hh",unit:"/source/src/rpc/rpc.cc",method:"is_stream",line:317,column:16}
      and .object_sha256 == $rpc[0].binding.backend.object_sha256
      and .linked_image.sha256 == $rpc[0].binding.backend.linked_image.sha256
      and all(.object_sha256,.linked_image.sha256,.annotated_sha256,.llvm_sha256,.layout_sha256; sha)
      and (.tools | map(.name) == ["llvm-objdump","llvm-symbolizer"] and all(.[]; .binary_sha256 | sha))
      and (.linked_image.locations |
        map(.symbol) == $rule[0].inline_site.callers
        and map(.code) == ["0fb683b8010000","410fb686b8010000"]
        and map(.receiver_register) == [3,14]
        and (map(.address)|unique|length == 2)
        and all(.[]; .destination == "eax" and .address > 0 and .file_offset > 0
          and .caller_offset + (.code|length)/2 <= .caller_size
          and all(.object_caller_sha256,.linked_caller_sha256; sha)))));
($rpc|length == 1) and ($rule|length == 1) and checked
and (.symbol_outcome = "conditional" | checked | not)
and (.binding.backend.linked_image.locations |= .[:1] | checked | not)
and (.binding.backend.linked_image.locations[1].receiver_register = 3 | checked | not)
and (.binding.backend.linked_image.locations[0].code = "0fb683b0010000" | checked | not)
and (.binding.backend.access.offset += 8 | checked | not)
and (.bridge.dual_kernel.shown_theorems |= reverse | checked | not)
