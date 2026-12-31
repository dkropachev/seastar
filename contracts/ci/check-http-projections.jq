def sha: type == "string" and test("^[0-9a-f]{64}$");
def batch:
  .kind == "scalar-projections" and .whole_project_complete == false
  and (.projections |
    map(.binding.specification) == $rule[0].methods
    and (map(.binding.profile) | unique | length == 1)
    and (map(.binding.backend.access.offset) == [112,288,144,296,136,304,128,152,336,120,288,296,304])
    and (map(.binding.backend.projection.boolean) ==
        [false,false,false,false,false,true,false,false,true,false,false,false,true])
    and (map(.binding.backend.projection.write) == [range(13) | . >= 10])
    and (map(.binding.backend.access.bits) == [64,64,64,64,64,8,64,64,8,64,64,64,8])
    and (map(.binding.backend.projection.symbol) as $symbols |
      ($symbols | unique | length == 13)
      and all(.[];
        (if .binding.backend.projection.write then "scalar.store" else "scalar.read" end) as $claim |
        .kind == "scalar-field-projection" and .symbol_outcome == "conditional"
        and .whole_project_complete == false
        and (.binding |
          .source == "src/http/httpd.cc" and .source_sha256 == $source and .sidecar_sha256 == $sidecar
          and .compiler.binary_sha256 == "66ccf02b3e12df8800fde29bdc7990b898ac8279b29ad8c4b4da0d4477fd58a3"
          and .backend.projection.receiver == "seastar::httpd::http_server"
          and .backend.projection.name == .specification.field
          and .backend.access.size == 1512
          and (.backend.linked_image.locations | map(.symbol) == $symbols)
          and all(.database_sha256,.dependencies_sha256,.backend.llvm_sha256,.backend.layout_sha256,
                  .backend.object_sha256,.backend.linked_image.sha256; sha))
        and (.antt_receipt | .verdict == "passed" and .allow_axioms_used == false
          and .allow_holes_used == false and .dual_kernel.terminal_passed == true
          and .dual_kernel.axioms_none_count == 1 and .dual_kernel.shown_theorems == [$claim]))));
($rule | length == 1)
and (map(.projections[0].binding.profile) | sort == ["c++23-dev","c++23-release","c++26-dev","c++26-release"])
and all(.[]; batch and (.projections[0].binding.backend.access.offset += 8 | batch | not)
    and (.projections[10].binding.backend.projection.write = false | batch | not)
    and (.projections[11].antt_receipt.dual_kernel.shown_theorems = ["scalar.read"] | batch | not)
    and (.projections[12].binding.backend.access.bits = 64 | batch | not)
    and (.projections[5].binding.backend.projection.boolean = false | batch | not))
