// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::vector<sstring> &&
struct type_0734b260f16a4bbe;
// symbolic C++ type: seastar::net::dns_resolver
struct type_290a3d3f7cb200c6;
// symbolic C++ type: hostent &&
struct type_2e1314b2940dd714;
// symbolic C++ type: std::vector<inet_address> &&
struct type_75c039d21a92724c;
// symbolic C++ type: hostent &
struct type_9357dca4f882e368;
// symbolic C++ type: std::vector<address_entry> &&
struct type_b3fee983cac77c1e;
// symbolic C++ type: seastar::net::hostent
struct type_c19a7838071f94f9;
// symbolic C++ type: const hostent &
struct type_fa1444323ee940f9;

//@ type {"cpp": "seastar::net::dns_resolver::options", "id": "14a727551a73c0d9a983a63eb2f9f6037353b5dd014f739a7bb5eca2269553c8", "location": {"column": 12, "file": "include/seastar/net/dns.hh", "line": 105, "offset": 3268}}
struct record_14a727551a73c0d9a983;

//@ type {"cpp": "seastar::net::dns_resolver", "id": "3f93ef9ae02f98d19abea950b59ced5c1d17c13fb66f6424e0101bb487cec7dd", "location": {"column": 7, "file": "include/seastar/net/dns.hh", "line": 103, "offset": 3234}}
struct record_3f93ef9ae02f98d19abe;

//@ type {"cpp": "seastar::net::srv_record", "id": "7873c0ce060f2de0cd16fed34acdd21a4c1a8543686785f4fc5df5f0e96c2404", "location": {"column": 8, "file": "include/seastar/net/dns.hh", "line": 83, "offset": 2566}}
struct record_7873c0ce060f2de0cd16;

//@ type {"cpp": "seastar::net::hostent::address_entry", "id": "e3d7a741d27dfaa214a2d470ef2e9605abaf8a8a7284598175613d6874cdc738", "location": {"column": 12, "file": "include/seastar/net/dns.hh", "line": 54, "offset": 1419}}
struct record_e3d7a741d27dfaa214a2;

//@ type {"cpp": "seastar::net::hostent", "id": "022824f2dff79670dc2daa6568562dff309f5c17119884c30a2acc93e657dd91", "location": {"column": 8, "file": "include/seastar/net/dns.hh", "line": 49, "offset": 1199}}
struct record_022824f2dff79670dc2d;

//@ target seastar::net::hostent::~hostent()
//@ bind {"canonical_signature": "void ()", "id": "clang:1510dfcae114a0c741c377a0d1adb1d53fdba50a16bc11eed48163d32d2be572", "owner": {"column": 5, "file": "include/seastar/net/dns.hh", "line": 73, "offset": 2263}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cee8a33900b618933a9fb26f0f6d845a46520aca24dbad68184bd076f4b04b1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "48f7f2a9a89609ec5bba00bd5c2d87077ee7302b938c4a93b78f0e7a565cc6cd"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dns_record_handle_valid_for_teardown(self) -> bool
//@ antt dns_record_hostent_dtor_reclaimed(self) -> bool
//@ requires dns_record_handle_valid_for_teardown(self)
//@ ensures dns_record_hostent_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_1510dfcae114a0c741c3(type_c19a7838071f94f9& self);

//@ target seastar::net::hostent::operator=(seastar::net::hostent &&) noexcept
//@ bind {"canonical_signature": "seastar::net::hostent &(seastar::net::hostent &&) noexcept", "id": "clang:16bbd5eed63b83e53979f0464b3d976c94ad694bea8dd8aa233b3f2be3210690", "owner": {"column": 14, "file": "include/seastar/net/dns.hh", "line": 77, "offset": 2430}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cee8a33900b618933a9fb26f0f6d845a46520aca24dbad68184bd076f4b04b1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "48f7f2a9a89609ec5bba00bd5c2d87077ee7302b938c4a93b78f0e7a565cc6cd"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dns_record_assign_updated(self, arg0, result) -> bool
//@ requires true
//@ ensures dns_record_assign_updated(self, arg0, result)
//@ throws false
//@ modifies self
//@ modifies arg0
type_9357dca4f882e368 contract_16bbd5eed63b83e53979(type_c19a7838071f94f9& self, type_2e1314b2940dd714 arg0) noexcept;

//@ target seastar::net::hostent::operator=(const seastar::net::hostent &)
//@ bind {"canonical_signature": "seastar::net::hostent &(const seastar::net::hostent &)", "id": "clang:3754822db3d1f96962c8c74774400d72fba4a310bc8db5f05c2cca2d86136a2a", "owner": {"column": 14, "file": "include/seastar/net/dns.hh", "line": 75, "offset": 2337}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cee8a33900b618933a9fb26f0f6d845a46520aca24dbad68184bd076f4b04b1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "48f7f2a9a89609ec5bba00bd5c2d87077ee7302b938c4a93b78f0e7a565cc6cd"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dns_record_assign_updated(self, arg0, result) -> bool
//@ requires true
//@ ensures dns_record_assign_updated(self, arg0, result)
//@ throws true
//@ modifies self
type_9357dca4f882e368 contract_3754822db3d1f96962c8(type_c19a7838071f94f9& self, type_fa1444323ee940f9 arg0);

//@ target seastar::net::dns_resolver::~dns_resolver()
//@ bind {"canonical_signature": "void ()", "id": "clang:5b4546e39d33a616b2c0ba8989fbfc3821d1e21a11b90c8102aeec7101be9801", "owner": {"column": 5, "file": "include/seastar/net/dns.hh", "line": 127, "offset": 3885}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "b9c82ab0fc19c51f08a63f5acf712444030ff9b58f545d394bd6479124239113", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "48f7f2a9a89609ec5bba00bd5c2d87077ee7302b938c4a93b78f0e7a565cc6cd"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt c_ares_dns_ffi_219(self) -> bool
//@ antt dns_ares_dns_resolver_dtor_reclaimed(self) -> bool
//@ requires c_ares_dns_ffi_219(self)
//@ ensures dns_ares_dns_resolver_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_5b4546e39d33a616b2c0(type_290a3d3f7cb200c6& self);

//@ target seastar::net::hostent::hostent(const seastar::net::hostent &)
//@ bind {"canonical_signature": "void (const seastar::net::hostent &)", "id": "clang:953acb55694c040027994df1695dc0beacdeb5e52bf25db736aefa07f28405f4", "owner": {"column": 5, "file": "include/seastar/net/dns.hh", "line": 74, "offset": 2289}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cee8a33900b618933a9fb26f0f6d845a46520aca24dbad68184bd076f4b04b1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "48f7f2a9a89609ec5bba00bd5c2d87077ee7302b938c4a93b78f0e7a565cc6cd"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dns_record_hostent_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures dns_record_hostent_ctor_established(self, arg0)
//@ throws true
//@ modifies self
void contract_953acb55694c04002799(type_c19a7838071f94f9& self, type_fa1444323ee940f9 arg0);

//@ target seastar::net::hostent::hostent()
//@ bind {"canonical_signature": "void ()", "id": "clang:c7364d4626809238f7b80dd77926da3ae9c4535b37215ed587ff379b6c68ce84", "owner": {"column": 5, "file": "include/seastar/net/dns.hh", "line": 67, "offset": 1976}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cee8a33900b618933a9fb26f0f6d845a46520aca24dbad68184bd076f4b04b1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "48f7f2a9a89609ec5bba00bd5c2d87077ee7302b938c4a93b78f0e7a565cc6cd"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dns_record_hostent_ctor_established(self) -> bool
//@ requires true
//@ ensures dns_record_hostent_ctor_established(self)
//@ throws true
//@ modifies self
void contract_c7364d4626809238f7b8(type_c19a7838071f94f9& self);

//@ target seastar::net::hostent::hostent(std::vector<seastar::basic_sstring<char, unsigned int, 15>> &&, std::vector<seastar::net::inet_address> &&, std::vector<seastar::net::hostent::address_entry> &&)
//@ bind {"canonical_signature": "void (std::vector<seastar::basic_sstring<char, unsigned int, 15>> &&, std::vector<seastar::net::inet_address> &&, std::vector<seastar::net::hostent::address_entry> &&)", "id": "clang:cf87389f6e165933c0e6fd8486d0723325e62c4e6d758fe59b2fc327bea32276", "owner": {"column": 5, "file": "include/seastar/net/dns.hh", "line": 68, "offset": 2001}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cee8a33900b618933a9fb26f0f6d845a46520aca24dbad68184bd076f4b04b1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "48f7f2a9a89609ec5bba00bd5c2d87077ee7302b938c4a93b78f0e7a565cc6cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dns_record_hostent_ctor_established(self, _names, _addr_list) -> bool
//@ requires true
//@ ensures dns_record_hostent_ctor_established(self, _names, _addr_list)
//@ throws true
//@ modifies self
//@ modifies _names
//@ modifies _addr_list
//@ modifies _addr_entries
void contract_cf87389f6e165933c0e6(type_c19a7838071f94f9& self, type_0734b260f16a4bbe _names, type_75c039d21a92724c _addr_list, type_b3fee983cac77c1e _addr_entries);

//@ target seastar::net::hostent::hostent(seastar::net::hostent &&) noexcept
//@ bind {"canonical_signature": "void (seastar::net::hostent &&) noexcept", "id": "clang:f6198e85f2c733bc977403c74e80c2a6a259b7bec53400ec8fdf2fb93e02c431", "owner": {"column": 5, "file": "include/seastar/net/dns.hh", "line": 76, "offset": 2378}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cee8a33900b618933a9fb26f0f6d845a46520aca24dbad68184bd076f4b04b1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "48f7f2a9a89609ec5bba00bd5c2d87077ee7302b938c4a93b78f0e7a565cc6cd"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dns_record_hostent_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures dns_record_hostent_ctor_established(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_f6198e85f2c733bc9774(type_c19a7838071f94f9& self, type_2e1314b2940dd714 arg0) noexcept;
}
