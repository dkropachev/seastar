# The two RPC loops and their resume functions share one handler in this
# image. A conditional call does not establish that the handler returns.
def kernel($claims):
  .verdict == "passed" and .dual_kernel.terminal_passed == true
  and .allow_axioms_used == false and .allow_holes_used == false
  and .dual_kernel.axioms_none_count == ($claims|length)
  and .dual_kernel.shown_theorems == $claims;
def displacement:
  # The last four bytes encode a signed little-endian rel32.
  .[-8:] | [scan("..") | explode | map(if . >= 97 then . - 87 else . - 48 end) | .[0]*16 + .[1]]
  | .[0] + 256*.[1] + 65536*.[2] + 16777216*.[3]
  | if . >= 2147483648 then . - 4294967296 else . end;
def location:
  . as $loc | .code == "80beb801000001" and .receiver_register == 6
  and .address > 0 and .file_offset > 0 and .caller_offset < .caller_size
  and (.branch |
    .immediate == 1 and .jump_if_equal == false and .calls_for_zero_one == [false,true]
    and .jump_address == $loc.address + 7 and .fallthrough == .jump_address + 6
    and (.jump_code | test("^0f85[0-9a-f]{8}$"))
    and .skip == .fallthrough + (.jump_code|displacement)
    and .skip >= .call_address + 5 and .skip < $loc.address - $loc.caller_offset + $loc.caller_size
    and .receiver_argument_register == 6
    and (.setup == ["4c89ff"] or .setup == ["4c89e7"] or .setup == ["4c89ef"] or .setup == ["4889ef"])
    and .call_address == .fallthrough + 3 and (.call_code | test("^e8[0-9a-f]{8}$"))
    and .callee == "_ZN7seastar3rpc10connection19handle_stream_frameEv"
    and .callee_address == .call_address + 5 + (.call_code|displacement));
def checked($rule;$digest):
  .kind == "inline-field-branch" and .site_outcome == "conditional"
  and .symbol_outcome == "unproved" and .whole_project_complete == false
  and (.antt_receipt | kernel(["scalar.read"]))
  and (.bridge | kernel(["inline_bridge.load6","inline_bridge.edge_0_0","inline_bridge.edge_0_1",
    "inline_bridge.edge_1_0","inline_bridge.edge_1_1"]))
  and (.binding |
    .specification == $rule and .spec_sha256 == $digest
    and .specification.inline_site.fallthrough_call.when == true
    and .profile == $read[0].binding.profile and .contract_sha256 == $read[0].binding.contract_sha256
    and .compiler == $read[0].binding.compiler and .database_sha256 == $read[0].binding.database_sha256
    and .translation_unit_sha256 == $read[0].binding.translation_unit_sha256
    and .source_sha256 == $read[0].binding.source_sha256 and .sidecar_sha256 == $read[0].binding.sidecar_sha256
    and (.backend |
      .projection == $read[0].binding.backend.projection and .read == $read[0].binding.backend.read
      and .access == $read[0].binding.backend.access and .tools == $read[0].binding.backend.tools
      and .llvm_sha256 == $read[0].binding.backend.llvm_sha256
      and .object_sha256 == $read[0].binding.backend.object_sha256
      and .annotated_sha256 == $read[0].binding.backend.annotated_sha256
      and .linked_image.sha256 == $read[0].binding.backend.linked_image.sha256
      and (.linked_image.locations | map(.symbol) == $rule.inline_site.callers and all(.[]; location))));
def both:
  length == 2
  and (.[0] | checked($client[0];"ca7df82657941c974b097b07f576bdc56fc98f8528bcfaa348ecb76afd381ecd"))
  and (.[1] | checked($server[0];"00ddee657254fc94e49457d2c8ed47caf057fa142f8fd057d71606f88461856f"))
  and ([.[].binding.backend.linked_image.locations[]] |
    (map(.address)|unique|length == 4) and (map(.branch.callee_address)|unique|length == 1));
both
and (.[0].symbol_outcome = "conditional" | both | not)
and (.[1].binding.backend.linked_image.locations |= .[:1] | both | not)
and (.[0].binding.backend.linked_image.locations[0].branch.jump_if_equal = true | both | not)
and (.[1].binding.backend.linked_image.locations[1].branch.receiver_argument_register = 7 | both | not)
and (.[0].binding.backend.linked_image.locations[1].branch.skip += 1 | both | not)
and (.[1].binding.backend.linked_image.locations[0].branch.callee_address += 1 | both | not)
and (.[0].bridge.dual_kernel.shown_theorems |= reverse | both | not)
