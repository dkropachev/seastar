// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: const seastar::socket_address &
struct type_5db6a8d822242201;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: seastar::socket_address
struct type_70a118d48fbcf4e8;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: std::hash<seastar::socket_address>
struct type_85959cb3f29379e2;
// symbolic C++ type: const socket_address &
struct type_861fdf1b8597568f;
// symbolic C++ type: const ipv6_addr &
struct type_88741dd30a482a5e;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: ipv4_addr
struct type_cdbb4f159e1ff906;
// symbolic C++ type: const unix_domain_addr &
struct type_e96395197d137629;
// symbolic C++ type: const net::inet_address &
struct type_ecf3d7e2197327ed;

//@ target seastar::socket_address::socket_address() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:075cbaf61d6e059f76fcf0709b351175d60bfa770c4097d7b03e06b80c5c4705", "owner": {"column": 17, "file": "src/net/socket_address.cc", "line": 51, "offset": 1647}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_zeroed_af_unspec(self) -> bool
//@ requires true
//@ ensures self.addr_length == 128
//@ ensures sockaddr_zeroed_af_unspec(self)
//@ throws false
//@ modifies self.addr_length
//@ modifies self.u
void contract_075cbaf61d6e059f76fc(type_70a118d48fbcf4e8& self) noexcept;

//@ target seastar::socket_address::socket_address(const seastar::ipv6_addr &) noexcept
//@ bind {"canonical_signature": "void (const seastar::ipv6_addr &) noexcept", "id": "clang:0a2bc42e5277857fec7b1a7cc910059ce0afd16ca66e3d1c6c05a4007b629744", "owner": {"column": 17, "file": "src/net/socket_address.cc", "line": 82, "offset": 2577}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_socket_address_ctor_established(self, addr) -> bool
//@ requires true
//@ ensures sockaddr_socket_address_ctor_established(self, addr)
//@ throws false
//@ modifies self
void contract_0a2bc42e5277857fec7b(type_70a118d48fbcf4e8& self, type_88741dd30a482a5e addr) noexcept;

//@ target seastar::adjusted_path_length(const seastar::socket_address &) noexcept
//@ bind {"canonical_signature": "int (const seastar::socket_address &) noexcept", "id": "clang:134f70578b20a8860fa68abba235fe742cd2826e68f47af6149cc2e63d06d1a3", "owner": {"column": 12, "file": "src/net/socket_address.cc", "line": 106, "offset": 3482}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0e782b2582a66b545f99fc5aa074b5a4c02fa9cbc90c45623d9ebc2871096439", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75be22d8e7cbee038d28a1fc7aeaca3b2675c8d9cdd837dd12a1c685c54be3db"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt unix_sun_path_trimmed_length(a, result) -> bool
//@ requires true
//@ ensures result >= 0
//@ ensures unix_sun_path_trimmed_length(a, result)
//@ throws false
//@ modifies nothing
int contract_134f70578b20a8860fa6(type_861fdf1b8597568f a) noexcept;

//@ target seastar::socket_address::is_unspecified() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:136231fa750e5f465b8a10d85719279849a21fb0563391dc9db9a6c6f92b163b", "owner": {"column": 22, "file": "src/net/socket_address.cc", "line": 102, "offset": 3394}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt sockaddr_is_unspecified_observed(self, result) -> bool
//@ requires true
//@ ensures sockaddr_is_unspecified_observed(self, result)
//@ throws false
//@ modifies nothing
bool contract_136231fa750e5f465b8a(const type_70a118d48fbcf4e8& self) noexcept;

//@ target seastar::socket_address::socket_address(const seastar::unix_domain_addr &) noexcept
//@ bind {"canonical_signature": "void (const seastar::unix_domain_addr &) noexcept", "id": "clang:1a42ce9f478b220b0caeb91c9036029f2506d287c17dc6ee8d62907cf3f968eb", "owner": {"column": 17, "file": "src/net/socket_address.cc", "line": 94, "offset": 3022}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_socket_address_ctor_established(self, s) -> bool
//@ requires true
//@ ensures sockaddr_socket_address_ctor_established(self, s)
//@ throws false
//@ modifies self
void contract_1a42ce9f478b220b0cae(type_70a118d48fbcf4e8& self, type_e96395197d137629 s) noexcept;

//@ target seastar::socket_address::operator==(const seastar::socket_address &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::socket_address &) const noexcept", "id": "clang:207045e58e6fe80935a4d634d58ca7695d05d2291d208e8d275b4a28b4ef3fd7", "owner": {"column": 22, "file": "src/net/socket_address.cc", "line": 115, "offset": 3821}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt sockaddr_eq_cmp_relation(self, a, result) -> bool
//@ requires true
//@ ensures sockaddr_eq_cmp_relation(self, a, result)
//@ throws false
//@ modifies nothing
bool contract_207045e58e6fe80935a4(const type_70a118d48fbcf4e8& self, type_861fdf1b8597568f a) noexcept;

//@ target seastar::socket_address::socket_address(unsigned short) noexcept
//@ bind {"canonical_signature": "void (unsigned short) noexcept", "id": "clang:2de9c0e29580396fa8b65fdd692cb1ec4acb096bc7718f597f78c82034c299e7", "owner": {"column": 17, "file": "src/net/socket_address.cc", "line": 60, "offset": 1938}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_socket_address_ctor_established(self, p) -> bool
//@ requires true
//@ ensures sockaddr_socket_address_ctor_established(self, p)
//@ throws false
//@ modifies self
void contract_2de9c0e29580396fa8b6(type_70a118d48fbcf4e8& self, type_44c2cb405a38bf24 p) noexcept;

//@ target seastar::socket_address::socket_address(unsigned int, unsigned short) noexcept
//@ bind {"canonical_signature": "void (unsigned int, unsigned short) noexcept", "id": "clang:3a8aaee69c3667afc8d65d767e0012a3526425585cab56a4dd74e4f22f4f114b", "owner": {"column": 17, "file": "src/net/socket_address.cc", "line": 86, "offset": 2705}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_socket_address_ctor_established(self, ipv4, p) -> bool
//@ requires true
//@ ensures sockaddr_socket_address_ctor_established(self, ipv4, p)
//@ throws false
//@ modifies self
void contract_3a8aaee69c3667afc8d6(type_70a118d48fbcf4e8& self, type_b30614e938007035 ipv4, type_44c2cb405a38bf24 p) noexcept;

//@ target seastar::socket_address::socket_address(const seastar::net::inet_address &, unsigned short) noexcept
//@ bind {"canonical_signature": "void (const seastar::net::inet_address &, unsigned short) noexcept", "id": "clang:4df29697ba772aac4a55ca805f5075cebf166e7001984a68c5c7c1abfda7b73c", "owner": {"column": 17, "file": "src/net/socket_address.cc", "line": 90, "offset": 2825}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_socket_address_ctor_established(self, a, p) -> bool
//@ requires true
//@ ensures sockaddr_socket_address_ctor_established(self, a, p)
//@ throws false
//@ modifies self
void contract_4df29697ba772aac4a55(type_70a118d48fbcf4e8& self, type_ecf3d7e2197327ed a, type_44c2cb405a38bf24 p) noexcept;

//@ target std::hash::operator()(const seastar::socket_address &) const
//@ bind {"canonical_signature": "unsigned long (const seastar::socket_address &) const", "id": "clang:64d720e48d3e52cdb7dea18b29b940530be19ec36c6f0b0aed320fcbe54f975f", "owner": {"column": 44, "file": "src/net/socket_address.cc", "line": 39, "offset": 1202}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_hash_fmt_invoke_observed(self, a, result) -> bool
//@ requires true
//@ ensures net_hash_fmt_invoke_observed(self, a, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_64d720e48d3e52cdb7de(const type_85959cb3f29379e2& self, type_5db6a8d822242201 a);

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::socket_address &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::socket_address &)", "id": "clang:a214f8f4ed83526413271e510b82f98f8a010c55c2ca0911cbeb7de13118a5cc", "owner": {"column": 15, "file": "src/net/socket_address.cc", "line": 172, "offset": 5481}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_stream_fmt_formatted(os, a, result) -> bool
//@ requires true
//@ ensures sockaddr_stream_fmt_formatted(os, a, result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_a214f8f4ed8352641327(type_62ef9f4c47e26107 os, type_861fdf1b8597568f a);

//@ target seastar::socket_address::socket_address(seastar::ipv4_addr) noexcept
//@ bind {"canonical_signature": "void (seastar::ipv4_addr) noexcept", "id": "clang:b42581e5e2f565eb21279553d7b12d7ab163d258c98513f658b0133c444d95da", "owner": {"column": 17, "file": "src/net/socket_address.cc", "line": 64, "offset": 2029}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_af_inet_encoded(self, addr) -> bool
//@ requires true
//@ ensures self.addr_length == 16
//@ ensures sockaddr_af_inet_encoded(self, addr)
//@ throws false
//@ modifies self.addr_length
//@ modifies self.u
void contract_b42581e5e2f565eb2127(type_70a118d48fbcf4e8& self, type_cdbb4f159e1ff906 addr) noexcept;

//@ target seastar::unix_domain_addr_text(const seastar::socket_address &)
//@ bind {"canonical_signature": "std::basic_string<char> (const seastar::socket_address &)", "id": "clang:cbcb0f19447fb804332c18888e29fe9b84a44c3962421c33313556c3244107a8", "owner": {"column": 13, "file": "src/net/socket_address.cc", "line": 150, "offset": 4841}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0e782b2582a66b545f99fc5aa074b5a4c02fa9cbc90c45623d9ebc2871096439", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75be22d8e7cbee038d28a1fc7aeaca3b2675c8d9cdd837dd12a1c685c54be3db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_unix_domain_addr_text_observed(sa, result) -> bool
//@ requires true
//@ ensures sockaddr_unix_domain_addr_text_observed(sa, result)
//@ throws true
//@ modifies nothing
type_71fc1fac5cd5e6f9 contract_cbcb0f19447fb804332c(type_861fdf1b8597568f sa);

//@ target seastar::socket_address::socket_address(const seastar::ipv6_addr &, unsigned int) noexcept
//@ bind {"canonical_signature": "void (const seastar::ipv6_addr &, unsigned int) noexcept", "id": "clang:e433ec016a120d2ffbdd9f707977a2a07888a63facdc2848b2db1ff0c3bd3ddf", "owner": {"column": 17, "file": "src/net/socket_address.cc", "line": 72, "offset": 2243}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6ae49d5d3b2d5d239b1d855045436af6da304ed3c0c1ac4afbd91abb9cfc5784"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sockaddr_af_inet6_encoded(self, addr, scope) -> bool
//@ requires true
//@ ensures self.addr_length == 28
//@ ensures sockaddr_af_inet6_encoded(self, addr, scope)
//@ throws false
//@ modifies self.addr_length
//@ modifies self.u
void contract_e433ec016a120d2ffbdd(type_70a118d48fbcf4e8& self, type_88741dd30a482a5e addr, type_b30614e938007035 scope) noexcept;
}
