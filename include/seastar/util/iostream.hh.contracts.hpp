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
//@ bind {"canonical_signature": "seastar::future<> (seastar::output_stream<char> &&, type-parameter-0-0)", "id": "clang:897e26af8b7167b8ff7118f3eaf5ea3a578ff059077983b3879a2f7818acb8fc", "owner": {"column": 10, "file": "include/seastar/util/iostream.hh", "line": 40, "offset": 1339}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2b371804c575715d1da5715f44e1a0d83432c799ab3da88fcd0ac59751b61bd9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6e7683ea32f61bab11ac6196c30b0646d602355ef0589ffd0e4a8419bf1fd471"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/iostream.hh", "line": 38, "offset": 1252}, "end": {"column": 21, "file": "include/seastar/util/iostream.hh", "line": 38, "offset": 1262}}, "kind": "TemplateTypeParameter", "name": "W"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(writer) -> bool
//@ antt stream_written_and_closed_future(out_, result) -> bool
//@ requires callback_contract_217(writer)
//@ ensures stream_written_and_closed_future(out_, result)
//@ throws true
//@ modifies out_
type_985ccee9f848aaa0 contract_897e26af8b7167b8ff71(type_cb7be0da9468a035 out_, type_fcb5f40df9be6bae writer);
}
