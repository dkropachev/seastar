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
//@ bind {"canonical_signature": "unsigned long (const type-parameter-0-0 &) const", "id": "clang:b073be74204fdb279d928fd5ec98010c076666df55917d8ffa9af97e7e003079", "owner": {"column": 17, "file": "include/seastar/core/enum.hh", "line": 40, "offset": 1176}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a1a717905d8e60c9445627ee6daf17c69c9d2da67d43a61f10aed91443fdfa60", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dbf91499e71349b783524e13c78f2b24082ff0b747e817c3ed400d8b648f49cf"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_enum_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "enum_hash<T>", "kind": "ClassTemplate", "name": "enum_hash", "usr": "c:@N@seastar@ST>1#T@enum_hash"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt enum_domain_valid(self) -> bool
//@ antt enum_hash_consistent(self, result) -> bool
//@ requires enum_domain_valid(self)
//@ ensures enum_domain_valid(self) && enum_hash_consistent(self, result)
//@ throws true
//@ modifies nothing
type_8744d54be68a82f1 contract_b073be74204fdb279d92(const type_8cb26e357c5e725d& self, type_1f48c1a6649c43dd e);
}
