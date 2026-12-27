// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::unix_domain_addr
struct type_64af36e4afe9b338;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;
// symbolic C++ type: const unix_domain_addr &
struct type_e96395197d137629;

//@ type {"cpp": "seastar::unix_domain_addr", "id": "f10f27f27225437780738350fd85d17a847f613a27ad071d24d0f62f3ec8ba81", "location": {"column": 8, "file": "include/seastar/net/unix_address.hh", "line": 37, "offset": 1352}}
struct record_f10f27f2722543778073;

//@ target seastar::unix_domain_addr::unix_domain_addr(const char *)
//@ bind {"canonical_signature": "void (const char *)", "id": "clang:0b66603068bebdfb41c19b492481bea3da79d9c617dd1e6680777503dc2ea7e8", "owner": {"column": 14, "file": "include/seastar/net/unix_address.hh", "line": 43, "offset": 1613}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "764754752adccf1a991f54466b75d0f2bf1bf82d1a962be21fb5af2434794c1f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e89ea51f0c78e3bdb965e683ebd54596320d2dbd16abe2b450d143c369b66948"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unix_addr_valid_input_ptr(fn) -> bool
//@ antt unix_addr_unix_domain_addr_ctor_established(self, fn) -> bool
//@ requires unix_addr_valid_input_ptr(fn)
//@ ensures unix_addr_unix_domain_addr_ctor_established(self, fn)
//@ throws true
//@ modifies self
void contract_0b66603068bebdfb41c1(type_64af36e4afe9b338& self, type_387c7058f6e8c669 fn);

//@ target seastar::unix_domain_addr::operator!=(const seastar::unix_domain_addr &) const
//@ bind {"canonical_signature": "bool (const seastar::unix_domain_addr &) const", "id": "clang:17f23c54983d294e4860984010ab19d50b53e5be0814394adf3855ed61556a8f", "owner": {"column": 10, "file": "include/seastar/net/unix_address.hh", "line": 65, "offset": 2413}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "764754752adccf1a991f54466b75d0f2bf1bf82d1a962be21fb5af2434794c1f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e89ea51f0c78e3bdb965e683ebd54596320d2dbd16abe2b450d143c369b66948"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt unix_addr_ne_cmp_relation(self, a, result) -> bool
//@ requires true
//@ ensures unix_addr_ne_cmp_relation(self, a, result)
//@ throws false
//@ modifies nothing
bool contract_17f23c54983d294e4860(const type_64af36e4afe9b338& self, type_e96395197d137629 a);

//@ target seastar::unix_domain_addr::path_length_aux() const
//@ bind {"canonical_signature": "int () const", "id": "clang:587c583be28045e76d81d38056ec7567da72554add5a6fd322ff0b9afc43db92", "owner": {"column": 9, "file": "include/seastar/net/unix_address.hh", "line": 51, "offset": 2038}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "764754752adccf1a991f54466b75d0f2bf1bf82d1a962be21fb5af2434794c1f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e89ea51f0c78e3bdb965e683ebd54596320d2dbd16abe2b450d143c369b66948"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt unix_path_count_with_fs_nul(self, result) -> bool
//@ requires true
//@ ensures result >= 0
//@ ensures unix_path_count_with_fs_nul(self, result)
//@ throws false
//@ modifies nothing
int contract_587c583be28045e76d81(const type_64af36e4afe9b338& self);

//@ target seastar::unix_domain_addr::unix_domain_addr(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:5c9b54813c9337fcc0856bc64b7ad152129073637828a467e66199bb47d7baa4", "owner": {"column": 14, "file": "include/seastar/net/unix_address.hh", "line": 41, "offset": 1514}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "764754752adccf1a991f54466b75d0f2bf1bf82d1a962be21fb5af2434794c1f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e89ea51f0c78e3bdb965e683ebd54596320d2dbd16abe2b450d143c369b66948"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unix_addr_unix_domain_addr_ctor_established(self, fn) -> bool
//@ requires true
//@ ensures unix_addr_unix_domain_addr_ctor_established(self, fn)
//@ throws true
//@ modifies self
void contract_5c9b54813c9337fcc085(type_64af36e4afe9b338& self, type_ddaeb94057014449 fn);

//@ target seastar::unix_domain_addr::path_bytes() const
//@ bind {"canonical_signature": "const char *() const", "id": "clang:6664b685f7aa7ed3277c77dc20011e3b0dcdf714568dee876836393f2921d12a", "owner": {"column": 17, "file": "include/seastar/net/unix_address.hh", "line": 60, "offset": 2267}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "764754752adccf1a991f54466b75d0f2bf1bf82d1a962be21fb5af2434794c1f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e89ea51f0c78e3bdb965e683ebd54596320d2dbd16abe2b450d143c369b66948"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt unix_addr_path_bytes_observed(self, result) -> bool
//@ requires true
//@ ensures unix_addr_path_bytes_observed(self, result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_6664b685f7aa7ed3277c(const type_64af36e4afe9b338& self);

//@ target seastar::unix_domain_addr::operator==(const seastar::unix_domain_addr &) const
//@ bind {"canonical_signature": "bool (const seastar::unix_domain_addr &) const", "id": "clang:994c6e05026211e08ca197ff781b83769197fd8d96908f0a824dc72f55fbab29", "owner": {"column": 10, "file": "include/seastar/net/unix_address.hh", "line": 62, "offset": 2321}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "764754752adccf1a991f54466b75d0f2bf1bf82d1a962be21fb5af2434794c1f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e89ea51f0c78e3bdb965e683ebd54596320d2dbd16abe2b450d143c369b66948"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt unix_addr_eq_cmp_relation(self, a, result) -> bool
//@ requires true
//@ ensures unix_addr_eq_cmp_relation(self, a, result)
//@ throws false
//@ modifies nothing
bool contract_994c6e05026211e08ca1(const type_64af36e4afe9b338& self, type_e96395197d137629 a);

//@ target seastar::unix_domain_addr::path_length() const
//@ bind {"canonical_signature": "int () const", "id": "clang:fd1b5c380675dacaed246a2b1d354fef04381a4b18675c1d483f2f8da9bbdeb9", "owner": {"column": 9, "file": "include/seastar/net/unix_address.hh", "line": 45, "offset": 1700}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "764754752adccf1a991f54466b75d0f2bf1bf82d1a962be21fb5af2434794c1f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e89ea51f0c78e3bdb965e683ebd54596320d2dbd16abe2b450d143c369b66948"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.path_count
//@ throws false
//@ modifies nothing
int contract_fd1b5c380675dacaed24(const type_64af36e4afe9b338& self);
}
