// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: log_level
struct type_05dceb512be29311;
//@ target seastar::memory::internal::log_memory_diagnostics_report(seastar::log_level)
//@ bind {"canonical_signature": "void (seastar::log_level)", "id": "clang:a8aafca5790eb39c2db1a29f464f9d5e1ca4a247df3691c4045f11292f2d1f4c", "owner": {"column": 6, "file": "include/seastar/util/memory_diagnostics.hh", "line": 97, "offset": 3711}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "b71973f0a2cd9a88f0d8522a80a5e95383b2de6d53b5cf8e06c58b5e83343cd9", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6579b43d44adf949d37934c46789f861e8639ded37394e33e5e4d38f63b3a230"}, "c++26-debug": {"dependency_fingerprint": "8a3707e3f0f02adb29c607477c8127e02b68f3825bac371e0f84b404ff9becf2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6579b43d44adf949d37934c46789f861e8639ded37394e33e5e4d38f63b3a230"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt cpu_pages_span_consistent(lvl) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures cpu_pages_span_consistent(lvl)
//@ throws true
//@ modifies nothing
//@ ensures &lvl == &old(lvl)
void contract_a8aafca5790eb39c2db1(type_05dceb512be29311 lvl);
}
