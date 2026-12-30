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
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (fmt::fstring<type-parameter-0-0...>::t, type-parameter-0-0 &&...)", "id": "clang:c9f067ab021f5942356af939925bcc1dcb855045d8368787d02f69d74155b26d", "owner": {"column": 1, "file": "include/seastar/core/format.hh", "line": 40, "offset": 1230}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9922194c24c026fc3e5a20aa709486617c0aabd70ae99da67ac2c3331588528b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f3934863c010a7143d7cea4f4093aa76a0d0713bb5f5971050b6972e203021ed"}, "c++23-dev": {"dependency_fingerprint": "82964f7f76ad7c27b66fcda215de995e3f677a261f6e253863bd3240be64ea69", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f3934863c010a7143d7cea4f4093aa76a0d0713bb5f5971050b6972e203021ed"}, "c++23-release": {"dependency_fingerprint": "39c300327e4795bee27b0cb393a57d6efb5d799e2f2f68abcbe20d08cd04627e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f3934863c010a7143d7cea4f4093aa76a0d0713bb5f5971050b6972e203021ed"}, "c++26-debug": {"dependency_fingerprint": "2bf2e88452662bc777a5d6a7bb39bdf5c315707929c91c92d95a53dab2cbb075", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f3934863c010a7143d7cea4f4093aa76a0d0713bb5f5971050b6972e203021ed"}, "c++26-dev": {"dependency_fingerprint": "6e12a102b338a60493c01703ce2231987a60144580edcdf3cba9b9fea63ea890", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f3934863c010a7143d7cea4f4093aa76a0d0713bb5f5971050b6972e203021ed"}, "c++26-release": {"dependency_fingerprint": "89f68cc9b0b889c8f1f91ba2bfeb5def5bfa42ef5532ce6b4c0b766ee124da61", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f3934863c010a7143d7cea4f4093aa76a0d0713bb5f5971050b6972e203021ed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/format.hh", "line": 38, "offset": 1207}, "end": {"column": 24, "file": "include/seastar/core/format.hh", "line": 38, "offset": 1220}}, "kind": "TemplateTypeParameter", "name": "A"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt format_output_consistent(fmt, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures format_output_consistent(fmt, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_c9f067ab021f5942356a(type_8ae071ad7c8bc243 fmt, type_162f3ecd93d9336a a);
}
