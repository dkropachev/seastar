// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::internal::uname_t
struct type_aee2f2ea838adc36;

//@ type {"cpp": "seastar::internal::uname_t", "id": "14ca984f9dd653cd00c5088bb5cdb3ec280f5187ab7935b5564bf583e789fd48", "location": {"column": 8, "file": "include/seastar/core/internal/uname.hh", "line": 35, "offset": 975}}
//@ antt kernel_uname_version_valid(self) -> bool
//@ invariant kernel_uname_version_valid(self)
//@ ghost owns(self)
struct record_14ca984f9dd653cd00c5;

//@ target seastar::internal::uname_t::same_as_or_descendant_of(const char *) const
//@ bind {"canonical_signature": "bool (const char *) const", "id": "clang:29b3584aa5a469f326b2de061c30970e05cbe1b4fcf11b221ea7e3ab32c7341d", "owner": {"column": 10, "file": "include/seastar/core/internal/uname.hh", "line": 44, "offset": 1356}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "ee1bedd8961ce13da2b47355d9f59db5aac2dbb0a5ff75742db9e3510a31969b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "006bbe7480ca488384483b751c82d970a4143887c063e429649d851b6c25e261"}, "c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "006bbe7480ca488384483b751c82d970a4143887c063e429649d851b6c25e261"}, "c++23-release": {"dependency_fingerprint": "efd68986c5e6b6b936270a3c366f028b0d78c629e05c2f81882489a94cd8d2dd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "006bbe7480ca488384483b751c82d970a4143887c063e429649d851b6c25e261"}, "c++26-debug": {"dependency_fingerprint": "2d5fe2e12d82add1bb0d7f972ed0cadb06600af7da59b2ba2b3cd011b52998be", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "006bbe7480ca488384483b751c82d970a4143887c063e429649d851b6c25e261"}, "c++26-dev": {"dependency_fingerprint": "5d12c3643f93d7ca53b140def906c97aec9b2eb138523714719389d57fd038e9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "006bbe7480ca488384483b751c82d970a4143887c063e429649d851b6c25e261"}, "c++26-release": {"dependency_fingerprint": "a2ba26186674537159a7783681a8d0d8290cdd6a6021bf3fc9d6d58286e89ad6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "006bbe7480ca488384483b751c82d970a4143887c063e429649d851b6c25e261"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(self, result) -> bool
//@ requires kernel_uname_version_valid(self)
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_version_valid(self) && kernel_uname_query_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && self == old(self)
bool contract_29b3584aa5a469f326b2(const type_aee2f2ea838adc36& self, type_387c7058f6e8c669 x);
}
