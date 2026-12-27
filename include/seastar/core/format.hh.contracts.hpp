// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: A &&...
struct type_162f3ecd93d9336a;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: fmt::format_string<A...>
struct type_8ae071ad7c8bc243;

//@ target seastar::format(fmt::fstring<type-parameter-0-0...>::t, type-parameter-0-0 &&...)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (fmt::fstring<type-parameter-0-0...>::t, type-parameter-0-0 &&...)", "id": "clang:c9f067ab021f5942356af939925bcc1dcb855045d8368787d02f69d74155b26d", "owner": {"column": 1, "file": "include/seastar/core/format.hh", "line": 40, "offset": 1230}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082ff41a1097d62e20aa1cb7db87af9bc22a6612e750559d4329f3c365a64ae6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f3934863c010a7143d7cea4f4093aa76a0d0713bb5f5971050b6972e203021ed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/format.hh", "line": 38, "offset": 1207}, "end": {"column": 24, "file": "include/seastar/core/format.hh", "line": 38, "offset": 1220}}, "kind": "TemplateTypeParameter", "name": "A"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt format_output_consistent(fmt, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures format_output_consistent(fmt, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_c9f067ab021f5942356a(type_8ae071ad7c8bc243 fmt, type_162f3ecd93d9336a a);
}
