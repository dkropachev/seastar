// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::indirect_less<Pointer, Less>
struct type_005cad1198b9a89f;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: Equal
struct type_374c25297421fa0e;
// symbolic C++ type: const Pointer &
struct type_431ae13d1f8f76a5;
// symbolic C++ type: Hash
struct type_a91069147f9bd924;
// symbolic C++ type: Less
struct type_ae5239ec63f28cd4;
// symbolic C++ type: seastar::indirect_equal_to<Pointer, Equal>
struct type_b0352b3be3d7033d;
// symbolic C++ type: seastar::indirect_hash<Pointer, Hash>
struct type_c0209296fed1c800;

//@ target seastar::indirect_less::operator()(const type-parameter-0-0 &, const type-parameter-0-0 &) const
//@ bind {"canonical_signature": "bool (const type-parameter-0-0 &, const type-parameter-0-0 &) const", "id": "clang:2917b47bf02be5460603d0cf9037a270d842ac8b54232c21ff6ee9f4972a7e48", "owner": {"column": 10, "file": "include/seastar/util/indirect.hh", "line": 54, "offset": 1829}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4f3ccd7ae757a3a4f6ebf9e26758bc2cd2d29e6c07534573f39a01c8f8c9f2c5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9cf5782926b0676ad4133fb992d7c437d437cd0b05616928dede3f34f91ef402"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "indirect_less<Pointer, Less>", "kind": "ClassTemplate", "name": "indirect_less", "usr": "c:@N@seastar@ST>2#T#T@indirect_less"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt dereferenced_values_ordered(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures dereferenced_values_ordered(self, result)
//@ throws true
//@ modifies nothing
bool contract_2917b47bf02be5460603(const type_005cad1198b9a89f& self, type_431ae13d1f8f76a5 i1, type_431ae13d1f8f76a5 i2);

//@ target seastar::indirect_less::indirect_less<Pointer, Less>(type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-1)", "id": "clang:2ebc4b297546d6e716c38e3ae2a3226c319a0ab4a5116cb69dd3054dc4c6ea98", "owner": {"column": 5, "file": "include/seastar/util/indirect.hh", "line": 53, "offset": 1761}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4f3ccd7ae757a3a4f6ebf9e26758bc2cd2d29e6c07534573f39a01c8f8c9f2c5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9cf5782926b0676ad4133fb992d7c437d437cd0b05616928dede3f34f91ef402"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "indirect_less<Pointer, Less>", "kind": "ClassTemplate", "name": "indirect_less", "usr": "c:@N@seastar@ST>2#T#T@indirect_less"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(cmp) -> bool
//@ antt indirect_functor_initialized(self) -> bool
//@ requires callback_contract_217(cmp)
//@ ensures indirect_functor_initialized(self)
//@ throws true
//@ modifies self
void contract_2ebc4b297546d6e716c3(type_005cad1198b9a89f& self, type_ae5239ec63f28cd4 cmp);

//@ target seastar::indirect_equal_to::operator()(const type-parameter-0-0 &, const type-parameter-0-0 &) const
//@ bind {"canonical_signature": "bool (const type-parameter-0-0 &, const type-parameter-0-0 &) const", "id": "clang:345b347a64ada3677076e023ff03738bb12f6fa02c079284931980e43ee693b6", "owner": {"column": 10, "file": "include/seastar/util/indirect.hh", "line": 42, "offset": 1437}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4f3ccd7ae757a3a4f6ebf9e26758bc2cd2d29e6c07534573f39a01c8f8c9f2c5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9cf5782926b0676ad4133fb992d7c437d437cd0b05616928dede3f34f91ef402"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "indirect_equal_to<Pointer, Equal>", "kind": "ClassTemplate", "name": "indirect_equal_to", "usr": "c:@N@seastar@ST>2#T#T@indirect_equal_to"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt dereferenced_values_equal(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures dereferenced_values_equal(self, result)
//@ throws true
//@ modifies nothing
bool contract_345b347a64ada3677076(const type_b0352b3be3d7033d& self, type_431ae13d1f8f76a5 i1, type_431ae13d1f8f76a5 i2);

//@ target seastar::indirect_equal_to::indirect_equal_to<Pointer, Equal>(type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-1)", "id": "clang:7ffdb5855d53e1c40792166b3cd39f2e82e71cf37fa2188ce1bca1f770dbc3ed", "owner": {"column": 5, "file": "include/seastar/util/indirect.hh", "line": 41, "offset": 1366}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4f3ccd7ae757a3a4f6ebf9e26758bc2cd2d29e6c07534573f39a01c8f8c9f2c5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9cf5782926b0676ad4133fb992d7c437d437cd0b05616928dede3f34f91ef402"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "indirect_equal_to<Pointer, Equal>", "kind": "ClassTemplate", "name": "indirect_equal_to", "usr": "c:@N@seastar@ST>2#T#T@indirect_equal_to"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(eq) -> bool
//@ antt indirect_functor_initialized(self) -> bool
//@ requires callback_contract_217(eq)
//@ ensures indirect_functor_initialized(self)
//@ throws true
//@ modifies self
void contract_7ffdb5855d53e1c40792(type_b0352b3be3d7033d& self, type_374c25297421fa0e eq);

//@ target seastar::indirect_hash::operator()(const type-parameter-0-0 &) const
//@ bind {"canonical_signature": "unsigned long (const type-parameter-0-0 &) const", "id": "clang:ab01a2ed1ef07498eaaea79732c8912710b301e7bb45eb469ab9bdd6d292a63a", "owner": {"column": 12, "file": "include/seastar/util/indirect.hh", "line": 66, "offset": 2202}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4f3ccd7ae757a3a4f6ebf9e26758bc2cd2d29e6c07534573f39a01c8f8c9f2c5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9cf5782926b0676ad4133fb992d7c437d437cd0b05616928dede3f34f91ef402"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "indirect_hash<Pointer, Hash>", "kind": "ClassTemplate", "name": "indirect_hash", "usr": "c:@N@seastar@ST>2#T#T@indirect_hash"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt dereferenced_value_hashed(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures dereferenced_value_hashed(self, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_ab01a2ed1ef07498eaae(const type_c0209296fed1c800& self, type_431ae13d1f8f76a5 p);

//@ target seastar::indirect_hash::indirect_hash<Pointer, Hash>(type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-1)", "id": "clang:e440fa43052e7d2169025db2076020e97e1311d96aff53b2ca47444d22fd49d3", "owner": {"column": 5, "file": "include/seastar/util/indirect.hh", "line": 65, "offset": 2138}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4f3ccd7ae757a3a4f6ebf9e26758bc2cd2d29e6c07534573f39a01c8f8c9f2c5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9cf5782926b0676ad4133fb992d7c437d437cd0b05616928dede3f34f91ef402"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "indirect_hash<Pointer, Hash>", "kind": "ClassTemplate", "name": "indirect_hash", "usr": "c:@N@seastar@ST>2#T#T@indirect_hash"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(h) -> bool
//@ antt indirect_functor_initialized(self) -> bool
//@ requires callback_contract_217(h)
//@ ensures indirect_functor_initialized(self)
//@ throws true
//@ modifies self
void contract_e440fa43052e7d216902(type_c0209296fed1c800& self, type_a91069147f9bd924 h);
}
