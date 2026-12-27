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
//@ bind {"canonical_signature": "bool (const char *) const", "id": "clang:29b3584aa5a469f326b2de061c30970e05cbe1b4fcf11b221ea7e3ab32c7341d", "owner": {"column": 10, "file": "include/seastar/core/internal/uname.hh", "line": 44, "offset": 1356}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "006bbe7480ca488384483b751c82d970a4143887c063e429649d851b6c25e261"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(self, result) -> bool
//@ requires kernel_uname_version_valid(self)
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_version_valid(self) && kernel_uname_query_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_29b3584aa5a469f326b2(const type_aee2f2ea838adc36& self, type_387c7058f6e8c669 x);
}
