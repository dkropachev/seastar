// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;

//@ type {"cpp": "seastar::http::mime_types::mapping", "id": "fc743002f20a6adc641cac98978a58c783198cd7bd3764edaf877bb5da2ddd69", "location": {"column": 8, "file": "src/http/mime_types.cc", "line": 22, "offset": 415}}
//@ ghost owns(self)
struct record_fc743002f20a6adc641c;

//@ target seastar::http::mime_types::extension_to_type(std::basic_string_view<char>)
//@ bind {"canonical_signature": "const char *(std::basic_string_view<char>)", "id": "clang:c58a56515db0fdefc0cbb580d9532e686bc6025b3306f5afc60ac19d35781927", "owner": {"column": 13, "file": "src/http/mime_types.cc", "line": 42, "offset": 1078}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "63434846428d057cd9cb962439a3b3a01bd62a39f7ce1fe2798c03d9e4efa562", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7eae92e563d6cd6ec68cd1ce5eb2f8616980eb92495266212c8911cec0f58f81"}, "c++23-dev": {"dependency_fingerprint": "ba9d64df1516127b784e8de9f354fdb385060fdb082ac4c58bdd5b8f040bbb40", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7eae92e563d6cd6ec68cd1ce5eb2f8616980eb92495266212c8911cec0f58f81"}, "c++23-release": {"dependency_fingerprint": "2a7164cbd98f6cc3f8022e6d21f968c97b934de9cf87e9a0e0c5c3567e0f3a8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7eae92e563d6cd6ec68cd1ce5eb2f8616980eb92495266212c8911cec0f58f81"}, "c++26-debug": {"dependency_fingerprint": "ec411480e252070dd69a7a861a3abd1f9c6f78caa6d67637641e7f1d0c0ece9b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7eae92e563d6cd6ec68cd1ce5eb2f8616980eb92495266212c8911cec0f58f81"}, "c++26-dev": {"dependency_fingerprint": "72adfb973b56c50b1783d5831b3de0f122f2a618e3c18ced0cd92759f3676a26", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7eae92e563d6cd6ec68cd1ce5eb2f8616980eb92495266212c8911cec0f58f81"}, "c++26-release": {"dependency_fingerprint": "e2ef03c4e1ae80a36b6598e7abfdc0e59f28ad27cf2db367c0e6c6d36ff74e41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7eae92e563d6cd6ec68cd1ce5eb2f8616980eb92495266212c8911cec0f58f81"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc2045_mime_type_for_extension_or_plain(extension, result) -> bool
//@ requires true
//@ ensures rfc2045_mime_type_for_extension_or_plain(extension, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_387c7058f6e8c669 contract_c58a56515db0fdefc0cb(type_944a8c1d9b091ec2 extension);
}
