// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: inet_address &
struct type_52ba361de13e9516;
// symbolic C++ type: seastar::net::inet_address
struct type_73d741def1bcbc36;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: inet_address &&
struct type_b7ab18a6ffb6b843;
// symbolic C++ type: family
struct type_d34a569ab7aaa54d;
// symbolic C++ type: const inet_address &
struct type_e69e4fea4acf818f;

//@ type {"cpp": "seastar::net::ipv6_address", "id": "b47151f57a3618ef64c020de5cf4041bb200990e4ebde338805ed5a4ac6e8de1", "location": {"column": 8, "file": "include/seastar/net/inet_address.hh", "line": 40, "offset": 1090}}
struct record_b47151f57a3618ef64c0;

//@ type {"cpp": "seastar::net::ipv4_address", "id": "6af427b8c1cedd0c45337ec7f1bfd3109cda60feb6aa2078ea9a19b688a9b584", "location": {"column": 8, "file": "include/seastar/net/inet_address.hh", "line": 39, "offset": 1069}}
struct record_6af427b8c1cedd0c4533;

//@ type {"cpp": "fmt::formatter<seastar::net::inet_address::family>", "id": "4d702ead941493a2500c45cacbcc3cc221a72302392fd405c568382d7d64e3c8", "location": {"column": 25, "file": "include/seastar/net/inet_address.hh", "line": 139, "offset": 3954}}
struct record_4d702ead941493a2500c;

//@ type {"cpp": "fmt::formatter<seastar::net::inet_address>", "id": "89822c8d643fcd8dee825b9dc71fffa49c5c10d585ede596c4bab5ab89fe414b", "location": {"column": 25, "file": "include/seastar/net/inet_address.hh", "line": 138, "offset": 3863}}
struct record_89822c8d643fcd8dee82;

//@ type {"cpp": "std::hash<seastar::net::inet_address>", "id": "6224d46074ed6441b62d20a684d26d379c28d871877ea7ae5b9180f720ded64f", "location": {"column": 8, "file": "include/seastar/net/inet_address.hh", "line": 133, "offset": 3734}}
struct record_6224d46074ed6441b62d;

//@ type {"cpp": "seastar::net::inet_address::(anonymous union at include/seastar/net/inet_address.hh:55:5)", "id": "7f378d37b4179a3866bc7a57df8bd934db68fa9b75604e8a469718489e798f65", "location": {"column": 5, "file": "include/seastar/net/inet_address.hh", "line": 55, "offset": 1367}}
struct record_7f378d37b4179a3866bc;

//@ type {"cpp": "seastar::net::unknown_host", "id": "e9e08b3e598e2157c4bd8a2d18183e7c2586a4332ab712c8bd19d2228904230a", "location": {"column": 7, "file": "include/seastar/net/inet_address.hh", "line": 42, "offset": 1111}}
struct record_e9e08b3e598e2157c4bd;

//@ target seastar::net::inet_address::in_family() const noexcept
//@ bind {"canonical_signature": "seastar::net::inet_address::family () const noexcept", "id": "clang:07c2ce21050ef60ae291d967e5d13ec7de79f326c74781b377134ce42ed56b14", "owner": {"column": 12, "file": "include/seastar/net/inet_address.hh", "line": 87, "offset": 2530}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf38e0c0c80a73ef3244a8f2d3e8d02e2479f521417f9b319613bdbc6db79890", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt inet_addr_in_family_observed(self, result) -> bool
//@ requires true
//@ ensures inet_addr_in_family_observed(self, result)
//@ throws false
//@ modifies nothing
type_d34a569ab7aaa54d contract_07c2ce21050ef60ae291(const type_73d741def1bcbc36& self) noexcept;

//@ target seastar::net::inet_address::inet_address(seastar::net::inet_address &&) noexcept
//@ bind {"canonical_signature": "void (seastar::net::inet_address &&) noexcept", "id": "clang:8d1aa96263c63a975c01fca44acbe65d0583e9ac08b306c429a45515138ce53d", "owner": {"column": 5, "file": "include/seastar/net/inet_address.hh", "line": 74, "offset": 2038}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf38e0c0c80a73ef3244a8f2d3e8d02e2479f521417f9b319613bdbc6db79890", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt inet_addr_inet_address_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures inet_addr_inet_address_ctor_established(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_8d1aa96263c63a975c01(type_73d741def1bcbc36& self, type_b7ab18a6ffb6b843 arg0) noexcept;

//@ target seastar::net::inet_address::is_ipv6() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:98d92f78f3b4e6339fb855bec0a5976337439fa37d9b377abb01344d3efb6e63", "owner": {"column": 10, "file": "include/seastar/net/inet_address.hh", "line": 91, "offset": 2602}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf38e0c0c80a73ef3244a8f2d3e8d02e2479f521417f9b319613bdbc6db79890", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt inet_addr_is_ipv6_observed(self, result) -> bool
//@ requires true
//@ ensures inet_addr_is_ipv6_observed(self, result)
//@ throws false
//@ modifies nothing
bool contract_98d92f78f3b4e6339fb8(const type_73d741def1bcbc36& self) noexcept;

//@ target seastar::net::inet_address::is_ipv4() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:c625dddf75059932e8d8dfe5463c9c6a02a794ca269eaa4a7cca0ae4e99254bd", "owner": {"column": 10, "file": "include/seastar/net/inet_address.hh", "line": 94, "offset": 2688}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf38e0c0c80a73ef3244a8f2d3e8d02e2479f521417f9b319613bdbc6db79890", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt inet_addr_is_ipv4_observed(self, result) -> bool
//@ requires true
//@ ensures inet_addr_is_ipv4_observed(self, result)
//@ throws false
//@ modifies nothing
bool contract_c625dddf75059932e8d8(const type_73d741def1bcbc36& self) noexcept;

//@ target seastar::net::inet_address::scope() const noexcept
//@ bind {"canonical_signature": "unsigned int () const noexcept", "id": "clang:c80b9b92a37e28517cf4cc0fc576cf9eb6439e84dcb79a6077059a3893227957", "owner": {"column": 14, "file": "include/seastar/net/inet_address.hh", "line": 101, "offset": 2853}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf38e0c0c80a73ef3244a8f2d3e8d02e2479f521417f9b319613bdbc6db79890", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt inet_addr_scope_observed(self, result) -> bool
//@ requires true
//@ ensures inet_addr_scope_observed(self, result)
//@ throws false
//@ modifies nothing
type_b30614e938007035 contract_c80b9b92a37e28517cf4(const type_73d741def1bcbc36& self) noexcept;

//@ target seastar::net::inet_address::inet_address(const seastar::net::inet_address &) noexcept
//@ bind {"canonical_signature": "void (const seastar::net::inet_address &) noexcept", "id": "clang:e50e6b96d769763c89aad85fa4c95d2295660a06e1122e208e378b04918bdeb6", "owner": {"column": 5, "file": "include/seastar/net/inet_address.hh", "line": 75, "offset": 2091}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf38e0c0c80a73ef3244a8f2d3e8d02e2479f521417f9b319613bdbc6db79890", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt inet_addr_inet_address_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures inet_addr_inet_address_ctor_established(self, arg0)
//@ throws false
//@ modifies self
void contract_e50e6b96d769763c89aa(type_73d741def1bcbc36& self, type_e69e4fea4acf818f arg0) noexcept;

//@ target seastar::net::inet_address::operator=(const seastar::net::inet_address &) noexcept
//@ bind {"canonical_signature": "seastar::net::inet_address &(const seastar::net::inet_address &) noexcept", "id": "clang:edd3c1ae3f897ed5f22e3af2fa05bef90bf76a5e5aa5deaa42a41d34e56f9cbd", "owner": {"column": 19, "file": "include/seastar/net/inet_address.hh", "line": 84, "offset": 2410}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf38e0c0c80a73ef3244a8f2d3e8d02e2479f521417f9b319613bdbc6db79890", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt inet_addr_assign_updated(self, arg0, result) -> bool
//@ requires true
//@ ensures inet_addr_assign_updated(self, arg0, result)
//@ throws false
//@ modifies self
type_52ba361de13e9516 contract_edd3c1ae3f897ed5f22e(type_73d741def1bcbc36& self, type_e69e4fea4acf818f arg0) noexcept;
}
