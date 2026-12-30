// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: E S::*
struct type_55407879147caa6b;
// symbolic C++ type: std::unique_ptr<S, free_deleter>
struct type_fe9a6adcd1c670a7;

//@ target seastar::make_struct_with_vla(type-parameter-0-1 type-parameter-0-0::*, unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<type-parameter-0-0, seastar::free_deleter> (type-parameter-0-1 type-parameter-0-0::*, unsigned long)", "id": "clang:db42aee3b08fcd1213447b7260570b988877a169b61cf10b2876e095d4df9bfe", "owner": {"column": 1, "file": "src/core/vla.hh", "line": 48, "offset": 1301}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2a62424d6bbec6dd1d6db701880ad33fc9bc38c82ec326b28f41bc8b50fc1a5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0dabbb635d2713c45f45b5da3d7a6262bcc6a3df8419a948c0b7678f103595a0"}, "c++23-dev": {"dependency_fingerprint": "4cd772090f8944278b6fb1be1d21bc044d9610e7ae8b84c50695ddaa586b0667", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0dabbb635d2713c45f45b5da3d7a6262bcc6a3df8419a948c0b7678f103595a0"}, "c++23-release": {"dependency_fingerprint": "9975254389a28df4629f4c890e1ed7f77ba1b01dafc3c868a2e63b7d3859ec01", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0dabbb635d2713c45f45b5da3d7a6262bcc6a3df8419a948c0b7678f103595a0"}, "c++26-debug": {"dependency_fingerprint": "f22b3ab3dabd1fe9ef367feaaad28520ee7e1b1c6e65341ff820c03608d0b6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0dabbb635d2713c45f45b5da3d7a6262bcc6a3df8419a948c0b7678f103595a0"}, "c++26-dev": {"dependency_fingerprint": "4ceb95c84e3ea2895e804c62cccc0506a2be9be18067bfe01bcbd36b4a0900b7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0dabbb635d2713c45f45b5da3d7a6262bcc6a3df8419a948c0b7678f103595a0"}, "c++26-release": {"dependency_fingerprint": "3f66457e7970baf6afa359471858b914ca5096909e1238d82e93af5a43722e28", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0dabbb635d2713c45f45b5da3d7a6262bcc6a3df8419a948c0b7678f103595a0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/vla.hh", "line": 45, "offset": 1240}, "end": {"column": 18, "file": "src/core/vla.hh", "line": 45, "offset": 1247}}, "kind": "TemplateTypeParameter", "name": "S"}, {"extent": {"begin": {"column": 20, "file": "src/core/vla.hh", "line": 45, "offset": 1249}, "end": {"column": 30, "file": "src/core/vla.hh", "line": 45, "offset": 1259}}, "kind": "TemplateTypeParameter", "name": "E"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt vla_buffer_consistent(last, result) -> bool
//@ requires true
//@ ensures vla_buffer_consistent(last, result)
//@ throws true
//@ modifies last
//@ ensures &result != nullptr
type_fe9a6adcd1c670a7 contract_db42aee3b08fcd121344(type_55407879147caa6b last, type_1ccd4ff48d738a8a nr);
}
