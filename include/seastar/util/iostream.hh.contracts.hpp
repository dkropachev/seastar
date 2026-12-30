// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: output_stream<char> &&
struct type_cb7be0da9468a035;
// symbolic C++ type: W
struct type_fcb5f40df9be6bae;

//@ target seastar::util::write_to_stream_and_close(seastar::output_stream<char> &&, type-parameter-0-0)
//@ bind {"canonical_signature": "seastar::future<> (seastar::output_stream<char> &&, type-parameter-0-0)", "id": "clang:897e26af8b7167b8ff7118f3eaf5ea3a578ff059077983b3879a2f7818acb8fc", "owner": {"column": 10, "file": "include/seastar/util/iostream.hh", "line": 40, "offset": 1339}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "959f5f62ce72559563d47d30c2476e31f06919aad9aededef9f4f8ad08967a58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6e7683ea32f61bab11ac6196c30b0646d602355ef0589ffd0e4a8419bf1fd471"}, "c++23-dev": {"dependency_fingerprint": "4ac4859adf991dd6d6303578f2cffd4c42d36acf21920a3d12152c1dbe13efb5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6e7683ea32f61bab11ac6196c30b0646d602355ef0589ffd0e4a8419bf1fd471"}, "c++23-release": {"dependency_fingerprint": "0db6bab2758c7c32f8f8eed6c96278fbbbcd5523e9898744a3b6bb44f9c827e7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6e7683ea32f61bab11ac6196c30b0646d602355ef0589ffd0e4a8419bf1fd471"}, "c++26-debug": {"dependency_fingerprint": "2e5d34778a7cf7151f7242cf69c40933bf5aff6f8862bf6b1b4ec4d1543dedaf", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6e7683ea32f61bab11ac6196c30b0646d602355ef0589ffd0e4a8419bf1fd471"}, "c++26-dev": {"dependency_fingerprint": "347fc82f8484cd76f04c5a790fefe0e532d11e54053fd865a70d26a3b2ee613e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6e7683ea32f61bab11ac6196c30b0646d602355ef0589ffd0e4a8419bf1fd471"}, "c++26-release": {"dependency_fingerprint": "f91b0a5c867de8b1d864c658292e431c6f66e86efd686ad19c8fe2d10c48ebce", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6e7683ea32f61bab11ac6196c30b0646d602355ef0589ffd0e4a8419bf1fd471"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/iostream.hh", "line": 38, "offset": 1252}, "end": {"column": 21, "file": "include/seastar/util/iostream.hh", "line": 38, "offset": 1262}}, "kind": "TemplateTypeParameter", "name": "W"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(writer) -> bool
//@ antt stream_written_and_closed_future(out_, result) -> bool
//@ requires callback_contract_217(writer)
//@ ensures stream_written_and_closed_future(out_, result)
//@ throws true
//@ modifies out_
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_897e26af8b7167b8ff71(type_cb7be0da9468a035 out_, type_fcb5f40df9be6bae writer);
}
