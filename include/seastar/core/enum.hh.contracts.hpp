// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: std::size_t
struct type_8744d54be68a82f1;
// symbolic C++ type: seastar::enum_hash<T>
struct type_8cb26e357c5e725d;

//@ target seastar::enum_hash::operator()(const type-parameter-0-0 &) const
//@ bind {"canonical_signature": "unsigned long (const type-parameter-0-0 &) const", "id": "clang:b073be74204fdb279d928fd5ec98010c076666df55917d8ffa9af97e7e003079", "owner": {"column": 17, "file": "include/seastar/core/enum.hh", "line": 40, "offset": 1176}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db84e4e1e3b288bec996d0b7492ef5301a679212c9300d14fe533c4653b05162", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "dbf91499e71349b783524e13c78f2b24082ff0b747e817c3ed400d8b648f49cf"}, "c++23-dev": {"dependency_fingerprint": "ef2605360381187184536d804096fb5496646fc18e2008b7e9559f8785e7acd5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "dbf91499e71349b783524e13c78f2b24082ff0b747e817c3ed400d8b648f49cf"}, "c++23-release": {"dependency_fingerprint": "7701b13f42ef39df5ca28924c5ff1c1abee158012b8d6c85ca9b5b3ee62f544c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "dbf91499e71349b783524e13c78f2b24082ff0b747e817c3ed400d8b648f49cf"}, "c++26-debug": {"dependency_fingerprint": "be7a7fc341e16f4a4f900e8fba81bbeebaa091d42f869f7b6862d90b53df32bd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "dbf91499e71349b783524e13c78f2b24082ff0b747e817c3ed400d8b648f49cf"}, "c++26-dev": {"dependency_fingerprint": "c2d4407817ed4101c5b240a9cf8df009990833043f7a271262481f9b47cc35bc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "dbf91499e71349b783524e13c78f2b24082ff0b747e817c3ed400d8b648f49cf"}, "c++26-release": {"dependency_fingerprint": "f29e3d95fabeb70264c061d1369d92644d00708fbf98074c92ab01a0dcd2305c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "dbf91499e71349b783524e13c78f2b24082ff0b747e817c3ed400d8b648f49cf"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_enum_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "enum_hash<T>", "kind": "ClassTemplate", "name": "enum_hash", "usr": "c:@N@seastar@ST>1#T@enum_hash"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt enum_domain_valid(self) -> bool
//@ antt enum_hash_consistent(self, result) -> bool
//@ requires enum_domain_valid(self)
//@ ensures enum_domain_valid(self) && enum_hash_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_8744d54be68a82f1 contract_b073be74204fdb279d92(const type_8cb26e357c5e725d& self, type_1f48c1a6649c43dd e);
}
