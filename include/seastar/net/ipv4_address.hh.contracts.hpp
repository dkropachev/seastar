// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::net::ipv4_address
struct type_46a68b531c0dc970;
// symbolic C++ type: const char *&
struct type_5f107698b4f108a9;
// symbolic C++ type: Adjuster
struct type_61af756b2b85ecf5;
// symbolic C++ type: char *&
struct type_667b016281d359fe;
// symbolic C++ type: ipv4_address
struct type_7779c3ff5f793192;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: std::hash<seastar::net::ipv4_address>
struct type_a8fbe33eb16f8bb1;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: ipv4_addr
struct type_cdbb4f159e1ff906;

//@ type {"cpp": "std::hash<seastar::net::ipv4_address>", "id": "05ce51cede724d8cb0c1bb96ff983328bed89e3fa47aeb78ed606f6bf3fdb0f2", "location": {"column": 8, "file": "include/seastar/net/ipv4_address.hh", "line": 87, "offset": 2250}}
struct record_05ce51cede724d8cb0c1;

//@ target seastar::net::ipv4_address::read(const char *) noexcept
//@ bind {"canonical_signature": "seastar::net::ipv4_address (const char *) noexcept", "id": "clang:001021509c597cfb6a5344af9021cbdcc1ac449448c82f8c1d4934b518c00538", "owner": {"column": 25, "file": "include/seastar/net/ipv4_address.hh", "line": 54, "offset": 1554}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt readable_ipv4_wire_bytes(p) -> bool
//@ antt ipv4_decoded_be32(p, result) -> bool
//@ requires readable_ipv4_wire_bytes(p)
//@ ensures ipv4_decoded_be32(p, result)
//@ throws false
//@ modifies nothing
type_7779c3ff5f793192 contract_001021509c597cfb6a53(type_387c7058f6e8c669 p) noexcept;

//@ target seastar::net::ipv4_address::write(char *) const noexcept
//@ bind {"canonical_signature": "void (char *) const noexcept", "id": "clang:315af1b1c3d884e997947a338e3aef08d8adffd8189af393454beee615fd5944", "owner": {"column": 10, "file": "include/seastar/net/ipv4_address.hh", "line": 64, "offset": 1809}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt writable_ipv4_wire_bytes(p) -> bool
//@ antt ipv4_encoded_be32(self, p) -> bool
//@ requires writable_ipv4_wire_bytes(p)
//@ ensures ipv4_encoded_be32(self, p)
//@ throws false
//@ modifies p
void contract_315af1b1c3d884e99794(const type_46a68b531c0dc970& self, type_95b6dac1fe486b61 p) noexcept;

//@ target seastar::net::ipv4_address::size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:33ddb1198c8aa0786c5fe80eda7a36848dd01033b717c79e25456b38a831c0bf", "owner": {"column": 29, "file": "include/seastar/net/ipv4_address.hh", "line": 70, "offset": 1997}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 4
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_33ddb1198c8aa0786c5f();

//@ target seastar::net::operator==(seastar::net::ipv4_address, seastar::net::ipv4_address) noexcept
//@ bind {"canonical_signature": "bool (seastar::net::ipv4_address, seastar::net::ipv4_address) noexcept", "id": "clang:412d705214ee5ffb317976f23a31d2d5d2989db7b5ff22a1d04e2e3d279fdb15", "owner": {"column": 17, "file": "include/seastar/net/ipv4_address.hh", "line": 47, "offset": 1335}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ip_addr_eq_cmp_relation(x, y, result) -> bool
//@ requires true
//@ ensures ip_addr_eq_cmp_relation(x, y, result)
//@ throws false
//@ modifies nothing
bool contract_412d705214ee5ffb3179(type_7779c3ff5f793192 x, type_7779c3ff5f793192 y) noexcept;

//@ target seastar::net::is_unspecified(seastar::net::ipv4_address) noexcept
//@ bind {"canonical_signature": "bool (seastar::net::ipv4_address) noexcept", "id": "clang:5e81be9a442030d75d0295d9d0e86bf10c7be1eab4c347ed71d3014b1291b78e", "owner": {"column": 13, "file": "include/seastar/net/ipv4_address.hh", "line": 75, "offset": 2070}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt ipv4_is_zero_addr(addr) -> bool
//@ requires true
//@ ensures result == ipv4_is_zero_addr(addr)
//@ throws false
//@ modifies nothing
bool contract_5e81be9a442030d75d02(type_7779c3ff5f793192 addr) noexcept;

//@ target seastar::net::ipv4_address::ipv4_address(unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int) noexcept", "id": "clang:6171af5e41bcfe0a32abba69a0e33593b37112943c8274fc66eeb82e81a53049", "owner": {"column": 14, "file": "include/seastar/net/ipv4_address.hh", "line": 35, "offset": 980}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_assigned_host_u32(self, ip) -> bool
//@ requires true
//@ ensures ipv4_assigned_host_u32(self, ip)
//@ throws false
//@ modifies self.ip
void contract_6171af5e41bcfe0a32ab(type_46a68b531c0dc970& self, type_b30614e938007035 ip) noexcept;

//@ target seastar::net::ipv4_address::produce(char *&) const noexcept
//@ bind {"canonical_signature": "void (char *&) const noexcept", "id": "clang:62faf8d97e4ba85f245297b6f83fd245add13962adb0756cc1318deb747c92a9", "owner": {"column": 10, "file": "include/seastar/net/ipv4_address.hh", "line": 67, "offset": 1891}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt writable_ipv4_wire_bytes(p) -> bool
//@ antt ipv4_encoded_and_cursor_advanced_4(self, p) -> bool
//@ requires writable_ipv4_wire_bytes(p)
//@ ensures ipv4_encoded_and_cursor_advanced_4(self, p)
//@ throws false
//@ modifies p
void contract_62faf8d97e4ba85f2452(const type_46a68b531c0dc970& self, type_667b016281d359fe p) noexcept;

//@ target seastar::net::operator!=(seastar::net::ipv4_address, seastar::net::ipv4_address) noexcept
//@ bind {"canonical_signature": "bool (seastar::net::ipv4_address, seastar::net::ipv4_address) noexcept", "id": "clang:791966f21cff4b5687b4df37e1ca5db263b5fee2334912f87ec148825506d927", "owner": {"column": 17, "file": "include/seastar/net/ipv4_address.hh", "line": 50, "offset": 1440}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ip_addr_ne_cmp_relation(x, y, result) -> bool
//@ requires true
//@ ensures ip_addr_ne_cmp_relation(x, y, result)
//@ throws false
//@ modifies nothing
bool contract_791966f21cff4b5687b4(type_7779c3ff5f793192 x, type_7779c3ff5f793192 y) noexcept;

//@ target seastar::net::ipv4_address::consume(const char *&) noexcept
//@ bind {"canonical_signature": "seastar::net::ipv4_address (const char *&) noexcept", "id": "clang:99ed8c64cad8c0960d0c10bd5cc8ba55bcd8461949153dd7072a1128d99d866d", "owner": {"column": 25, "file": "include/seastar/net/ipv4_address.hh", "line": 59, "offset": 1697}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt readable_ipv4_wire_bytes(p) -> bool
//@ antt ipv4_decoded_and_cursor_advanced_4(p, result) -> bool
//@ requires readable_ipv4_wire_bytes(p)
//@ ensures ipv4_decoded_and_cursor_advanced_4(p, result)
//@ throws false
//@ modifies p
type_7779c3ff5f793192 contract_99ed8c64cad8c0960d0c(type_5f107698b4f108a9 p) noexcept;

//@ target seastar::net::ipv4_address::adjust_endianness(type-parameter-0-0)
//@ bind {"canonical_signature": "auto (type-parameter-0-0)", "id": "clang:aa064fe4bfef078939fd48d38d75a1662a5a7960b25d72c2e4c7f63d9d262945", "owner": {"column": 10, "file": "include/seastar/net/ipv4_address.hh", "line": 45, "offset": 1270}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/net/ipv4_address.hh", "line": 44, "offset": 1242}, "end": {"column": 32, "file": "include/seastar/net/ipv4_address.hh", "line": 44, "offset": 1259}}, "kind": "TemplateTypeParameter", "name": "Adjuster"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(a) -> bool
//@ antt ip_addr_adjust_endianness_updated(self, a, result) -> bool
//@ requires callback_contract_217(a)
//@ ensures ip_addr_adjust_endianness_updated(self, a, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_aa064fe4bfef078939fd(type_46a68b531c0dc970& self, type_61af756b2b85ecf5 a);

//@ target std::hash::operator()(seastar::net::ipv4_address) const
//@ bind {"canonical_signature": "unsigned long (seastar::net::ipv4_address) const", "id": "clang:c3aa2e76ff8f2ad7c4597a4d710ab0607af801d850f3a2fa1391ab05b1d95a1c", "owner": {"column": 12, "file": "include/seastar/net/ipv4_address.hh", "line": 88, "offset": 2296}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt net_hash_fmt_invoke_observed(self, a, result) -> bool
//@ requires true
//@ ensures net_hash_fmt_invoke_observed(self, a, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_c3aa2e76ff8f2ad7c459(const type_a8fbe33eb16f8bb1& self, type_46a68b531c0dc970 a);

//@ target seastar::net::ipv4_address::ipv4_address(seastar::ipv4_addr) noexcept
//@ bind {"canonical_signature": "void (seastar::ipv4_addr) noexcept", "id": "clang:c89ec4b6d95b0311357eb8042c3692ac160e76b095cb1356487d7b8b937724ac", "owner": {"column": 5, "file": "include/seastar/net/ipv4_address.hh", "line": 38, "offset": 1133}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_copied_from_addr(self, addr) -> bool
//@ requires true
//@ ensures ipv4_copied_from_addr(self, addr)
//@ throws false
//@ modifies self.ip
void contract_c89ec4b6d95b0311357e(type_46a68b531c0dc970& self, type_cdbb4f159e1ff906 addr) noexcept;

//@ target seastar::net::ipv4_address::ipv4_address() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cf689d1cb119fd46e737e01a3651787d0aa04044672e01f6e4ac343f4129f437", "owner": {"column": 5, "file": "include/seastar/net/ipv4_address.hh", "line": 34, "offset": 932}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "85a3a9371acafaba4af1107be48a51fbac2f77a9b4886bb53e6f4c5e7631a0e3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_zero_initialized(self) -> bool
//@ requires true
//@ ensures ipv4_zero_initialized(self)
//@ throws false
//@ modifies self.ip
void contract_cf689d1cb119fd46e737(type_46a68b531c0dc970& self) noexcept;
}
