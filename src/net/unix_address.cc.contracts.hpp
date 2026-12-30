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
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::unix_domain_addr &)", "id": "clang:1a3aeb369e9f62eeeeb4e3baf1aefa9d31c3787e21802fd8ce3a5a7bfb87f998", "owner": {"column": 15, "file": "src/net/unix_address.cc", "line": 33, "offset": 1082}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a288a9979d7ed75d9a9c4a0919a5b2c733e1ba00c0e517c354f3bdebfc673c5b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5d95c78dc67e2826c0ec3acfeedc1cb8f9953d68e7305483ff888220c127d31c"}, "c++23-dev": {"dependency_fingerprint": "1e67dd1448e8997c222e744c6f0038eadaf24d3c5da36e4fc5b942ecf8a8c3ff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5d95c78dc67e2826c0ec3acfeedc1cb8f9953d68e7305483ff888220c127d31c"}, "c++23-release": {"dependency_fingerprint": "9aa705cb8f0d601e6d21cadd6d376c10b733b3b66631897d70a345d6f2ad1117", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5d95c78dc67e2826c0ec3acfeedc1cb8f9953d68e7305483ff888220c127d31c"}, "c++26-debug": {"dependency_fingerprint": "d678f39724180194b765a2ba840f90942193e24b78851bc058466c344b0fad23", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5d95c78dc67e2826c0ec3acfeedc1cb8f9953d68e7305483ff888220c127d31c"}, "c++26-dev": {"dependency_fingerprint": "f30c3437dea2e185b075481e2be88c9e19a1aeffd8f609fbd265bd802b5350b4", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5d95c78dc67e2826c0ec3acfeedc1cb8f9953d68e7305483ff888220c127d31c"}, "c++26-release": {"dependency_fingerprint": "95810d8a5c15e5c6ded46f5ad098953dd4cbe0ced52cd2fb6685980fc0b01692", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5d95c78dc67e2826c0ec3acfeedc1cb8f9953d68e7305483ff888220c127d31c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_formatted_to_stream(result) -> bool
//@ requires true
//@ ensures net_formatted_to_stream(result)
//@ throws true
//@ modifies os
//@ ensures &result != nullptr
type_62ef9f4c47e26107 contract_1a3aeb369e9f62eeeeb4(type_62ef9f4c47e26107 os, type_e96395197d137629 addr);

//@ target std::hash::operator()(const seastar::unix_domain_addr &) const
//@ bind {"canonical_signature": "unsigned long (const seastar::unix_domain_addr &) const", "id": "clang:fad489a73c5d7820c09ccaa467cb72791f42ff757ec7648cb1f4c5392e03e0f6", "owner": {"column": 46, "file": "src/net/unix_address.cc", "line": 53, "offset": 1587}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "50aab30836f8260e6e53ee5777888f255fa4ed184b61324e36b5460921df3e0a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eec783e0b8e5872fd5001e3a5e2c18762277d230b296758381eceda6297078fb"}, "c++23-dev": {"dependency_fingerprint": "7ba30c1a5668fed3eaf0b0c355e0657855810a3977f743f8d3a04ee36cfee815", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eec783e0b8e5872fd5001e3a5e2c18762277d230b296758381eceda6297078fb"}, "c++23-release": {"dependency_fingerprint": "cc017b0f7a12b72a69aacf8278aefaa4712e12439a1310dc8703e59433e452c4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eec783e0b8e5872fd5001e3a5e2c18762277d230b296758381eceda6297078fb"}, "c++26-debug": {"dependency_fingerprint": "c6c21118cf6aaac26cfae663f5e6cdf063b6e2f8649daae470f9b1d4f4c339e8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eec783e0b8e5872fd5001e3a5e2c18762277d230b296758381eceda6297078fb"}, "c++26-dev": {"dependency_fingerprint": "f08cbbfac2acbd1cd631f7dc87b15b351bae470db32164cf5178c73cdf99233f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eec783e0b8e5872fd5001e3a5e2c18762277d230b296758381eceda6297078fb"}, "c++26-release": {"dependency_fingerprint": "9e7e334cad7b76d63f054c2563ca01fdb167793cd4d58d497e975b33dbebe78c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eec783e0b8e5872fd5001e3a5e2c18762277d230b296758381eceda6297078fb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_hash_digest_deterministic(self, result) -> bool
//@ requires true
//@ ensures net_hash_digest_deterministic(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_fad489a73c5d7820c09c(const type_fffb8b75852884bf& self, type_1847a0ab31185946 a);
}
