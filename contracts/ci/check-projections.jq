def digest: type == "string" and test("^[a-f0-9]{64}$");
def projection:
  .kind == "nullable-field-projection" and .symbol_outcome == "conditional"
  and .whole_project_complete == false
  and (.binding |
    .specification == $rule[0]
    and .name == "seastar::experimental::websocket::websocket_parser::opcode"
    and .source == "src/websocket/parser.cc"
    and .source_sha256 == $source and .sidecar_sha256 == $sidecar
    and .compiler.binary_sha256 == "66ccf02b3e12df8800fde29bdc7990b898ac8279b29ad8c4b4da0d4477fd58a3"
    and .backend.access == {size:80,offset:24,shift:4,mask:15,absent:255}
    and (.backend.linked_image.locations | length == 1)
    and .backend.projection.symbol == .backend.linked_image.locations[0].symbol
    and .backend.linked_image.locations[0].size == 25
    and all(.database_sha256,.dependencies_sha256,.backend.llvm_sha256,.backend.layout_sha256,
            .backend.object_sha256,.backend.linked_image.sha256; digest))
  and (.antt_receipt | .verdict == "passed" and .allow_axioms_used == false
    and .allow_holes_used == false and .dual_kernel.terminal_passed == true
    and .dual_kernel.axioms_none_count == 1 and .dual_kernel.shown_theorems == ["nullable.read"]);
($rule | length == 1) and ($rule[0].absent == 255 and $rule[0].width == 4)
and (map(.binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
and all(.[]; projection)
and all(.[]; (.binding.backend.access.absent = 0 | projection | not)
             and (.antt_receipt.dual_kernel.terminal_passed = false | projection | not))
