// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: bpo::options_description
struct type_0f49b35a88dd2d63;
// symbolic C++ type: seastar::program_options::options_description_building_visitor
struct type_f10f139adb06ccb8;

//@ type {"cpp": "seastar::program_options::variables_map_extracting_visitor", "id": "ddf0959f680f8842c9721ecf5900d29d63765c62f25e74a04202123bab4be57f", "location": {"column": 7, "file": "src/core/program_options.hh", "line": 77, "offset": 2871}}
//@ antt program_options_visitor_valid(self) -> bool
//@ invariant program_options_visitor_valid(self)
//@ ghost owns(self)
struct record_ddf0959f680f8842c972;

//@ type {"cpp": "seastar::program_options::options_description_building_visitor::value_metadata", "id": "f34204425cb09a8bedbd1d067aa6c5fc5a815f6ecab054406451034520c74b28", "location": {"column": 12, "file": "src/core/program_options.hh", "line": 44, "offset": 1272}}
//@ antt program_options_visitor_valid(self) -> bool
//@ invariant program_options_visitor_valid(self)
//@ ghost owns(self)
struct record_f34204425cb09a8bedbd;

//@ type {"cpp": "seastar::program_options::options_description_building_visitor::group_metadata", "id": "2d71d7c4b4985e1ef5e86c03e43b1240ab1be7055584e89b3b179fda7ea82c5b", "location": {"column": 12, "file": "src/core/program_options.hh", "line": 38, "offset": 1112}}
//@ antt program_options_visitor_valid(self) -> bool
//@ invariant program_options_visitor_valid(self)
//@ ghost owns(self)
struct record_2d71d7c4b4985e1ef5e8;

//@ type {"cpp": "seastar::program_options::options_description_building_visitor", "id": "40b6b58572fbb55ceb4a00620a1f36851dc22b6542ea6baea17825ab85fe148c", "location": {"column": 7, "file": "src/core/program_options.hh", "line": 36, "offset": 1026}}
//@ antt program_options_visitor_valid(self) -> bool
//@ invariant program_options_visitor_valid(self)
//@ ghost owns(self)
struct record_40b6b58572fbb55ceb4a;

//@ target seastar::program_options::options_description_building_visitor::get_options_description() &&
//@ bind {"canonical_signature": "boost::program_options::options_description () &&", "id": "clang:f9566b58bac969ac55d5545253a1ae1d9b025fb01bc3e00cfd854c0545c5c24b", "owner": {"column": 30, "file": "src/core/program_options.hh", "line": 74, "offset": 2783}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e2c07f959c93eafb7db83d7d87f8014ec7bdd980be262c1f3a48841f6a9a6cc8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "&&", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
type_0f49b35a88dd2d63 contract_f9566b58bac969ac55d5(type_f10f139adb06ccb8& self);
}
