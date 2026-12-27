// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: Adjuster
struct type_61af756b2b85ecf5;
// symbolic C++ type: seastar::net::ipv6_address
struct type_8caf66f1cad92171;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: const ipv6_bytes &
struct type_c195d94c6997fcee;
// symbolic C++ type: const ipv6_address &
struct type_e080d1d62f1110ef;

//@ type {"cpp": "std::hash<seastar::net::ipv6_address>", "id": "e202696550bcb91eab3bec9c7835c8261c0d6761ff69a61d74925bdae7a75120", "location": {"column": 8, "file": "include/seastar/net/ipv6_address.hh", "line": 86, "offset": 2400}}
struct record_e202696550bcb91eab3b;

//@ target seastar::net::ipv6_address::adjust_endianness(type-parameter-0-0)
//@ bind {"canonical_signature": "auto (type-parameter-0-0)", "id": "clang:1ca687bfc00c5bae45b71f12662129d189ecdb4014f82268f8a448417b8a781f", "owner": {"column": 10, "file": "include/seastar/net/ipv6_address.hh", "line": 53, "offset": 1631}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5151ef7452ad5235346f98030f03a00a8948de0df329adc6a6488c35fea97842"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/net/ipv6_address.hh", "line": 52, "offset": 1603}, "end": {"column": 32, "file": "include/seastar/net/ipv6_address.hh", "line": 52, "offset": 1620}}, "kind": "TemplateTypeParameter", "name": "Adjuster"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(a) -> bool
//@ antt ip_addr_adjust_endianness_updated(self, a, result) -> bool
//@ requires callback_contract_217(a)
//@ ensures ip_addr_adjust_endianness_updated(self, a, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_1ca687bfc00c5bae45b7(type_8caf66f1cad92171& self, type_61af756b2b85ecf5 a);

//@ target seastar::net::ipv6_address::bytes() const noexcept
//@ bind {"canonical_signature": "const std::array<unsigned char, 16> &() const noexcept", "id": "clang:48f829a5beb062771482813cdbaa74a308e8f9052c77718874c14294fffeeabe", "owner": {"column": 23, "file": "include/seastar/net/ipv6_address.hh", "line": 62, "offset": 1902}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5151ef7452ad5235346f98030f03a00a8948de0df329adc6a6488c35fea97842"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt same_ipv6_octet_array(self, result) -> bool
//@ requires true
//@ ensures same_ipv6_octet_array(self, result)
//@ throws false
//@ modifies nothing
type_c195d94c6997fcee contract_48f829a5beb062771482(const type_8caf66f1cad92171& self) noexcept;

//@ target seastar::net::ipv6_address::operator!=(const seastar::net::ipv6_address &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::net::ipv6_address &) const noexcept", "id": "clang:587d35cbd3cd440e0ca63f0c7f977a1d45d47d598c70d3c7a053c52fe3021308", "owner": {"column": 10, "file": "include/seastar/net/ipv6_address.hh", "line": 58, "offset": 1792}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5151ef7452ad5235346f98030f03a00a8948de0df329adc6a6488c35fea97842"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt ip_addr_ne_cmp_relation(self, y, result) -> bool
//@ requires true
//@ ensures ip_addr_ne_cmp_relation(self, y, result)
//@ throws false
//@ modifies nothing
bool contract_587d35cbd3cd440e0ca6(const type_8caf66f1cad92171& self, type_e080d1d62f1110ef y) noexcept;

//@ target seastar::net::ipv6_address::operator==(const seastar::net::ipv6_address &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::net::ipv6_address &) const noexcept", "id": "clang:6512491b30ddde84b2b0befb79db4bfc6625e25af1a40f5b118fe785aa1034f5", "owner": {"column": 10, "file": "include/seastar/net/ipv6_address.hh", "line": 55, "offset": 1689}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5151ef7452ad5235346f98030f03a00a8948de0df329adc6a6488c35fea97842"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt ip_addr_eq_cmp_relation(self, y, result) -> bool
//@ requires true
//@ ensures ip_addr_eq_cmp_relation(self, y, result)
//@ throws false
//@ modifies nothing
bool contract_6512491b30ddde84b2b0(const type_8caf66f1cad92171& self, type_e080d1d62f1110ef y) noexcept;

//@ target seastar::net::ipv6_address::size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:7a1a49c18116a57afc5ce0b5f26fcd9136a480cb26b65f8138d854a02260cf16", "owner": {"column": 29, "file": "include/seastar/net/ipv6_address.hh", "line": 72, "offset": 2217}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5151ef7452ad5235346f98030f03a00a8948de0df329adc6a6488c35fea97842"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 16
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_7a1a49c18116a57afc5c();
}
