// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const seastar::unix_domain_addr &
struct type_1847a0ab31185946;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: const unix_domain_addr &
struct type_e96395197d137629;
// symbolic C++ type: std::hash<seastar::unix_domain_addr>
struct type_fffb8b75852884bf;

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::unix_domain_addr &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::unix_domain_addr &)", "id": "clang:1a3aeb369e9f62eeeeb4e3baf1aefa9d31c3787e21802fd8ce3a5a7bfb87f998", "owner": {"column": 15, "file": "src/net/unix_address.cc", "line": 33, "offset": 1082}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "764754752adccf1a991f54466b75d0f2bf1bf82d1a962be21fb5af2434794c1f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5d95c78dc67e2826c0ec3acfeedc1cb8f9953d68e7305483ff888220c127d31c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unix_addr_stream_fmt_formatted(os, addr, result) -> bool
//@ requires true
//@ ensures unix_addr_stream_fmt_formatted(os, addr, result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_1a3aeb369e9f62eeeeb4(type_62ef9f4c47e26107 os, type_e96395197d137629 addr);

//@ target std::hash::operator()(const seastar::unix_domain_addr &) const
//@ bind {"canonical_signature": "unsigned long (const seastar::unix_domain_addr &) const", "id": "clang:fad489a73c5d7820c09ccaa467cb72791f42ff757ec7648cb1f4c5392e03e0f6", "owner": {"column": 46, "file": "src/net/unix_address.cc", "line": 53, "offset": 1587}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5e12bb309b4b1fbd236eedfda0e72ac7e9642b2f1abe3277a7c33fac999cad90", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "eec783e0b8e5872fd5001e3a5e2c18762277d230b296758381eceda6297078fb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_hash_fmt_invoke_observed(self, a, result) -> bool
//@ requires true
//@ ensures net_hash_fmt_invoke_observed(self, a, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_fad489a73c5d7820c09c(const type_fffb8b75852884bf& self, type_1847a0ab31185946 a);
}
