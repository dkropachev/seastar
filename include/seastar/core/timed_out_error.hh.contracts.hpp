// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::timed_out_error
struct type_c7cd09e7a79ad595;
// symbolic C++ type: timed_out_error
struct type_e651e795c33577a9;

//@ type {"cpp": "seastar::default_timeout_exception_factory", "id": "9a97007467e863952c000adec347b42ddba8b384fb996499833e1c68064b38f3", "location": {"column": 8, "file": "include/seastar/core/timed_out_error.hh", "line": 37, "offset": 1016}}
struct record_9a97007467e863952c00;

//@ type {"cpp": "seastar::timed_out_error", "id": "37926083e00b2ec3b5097d44baf9c7c2a61539dfe7c72c82152f524248aa64fe", "location": {"column": 7, "file": "include/seastar/core/timed_out_error.hh", "line": 30, "offset": 874}}
struct record_37926083e00b2ec3b509;

//@ target seastar::default_timeout_exception_factory::timeout()
//@ bind {"canonical_signature": "seastar::timed_out_error ()", "id": "clang:9bc57a4395b008cfde10a1e781244ebe30eba5b4eac82364961421144c5873a2", "owner": {"column": 17, "file": "include/seastar/core/timed_out_error.hh", "line": 38, "offset": 1068}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a7d5434a2014e6e33e7aacb7d37170c811f59b259cae644fa7a2b2f44f8fdc48", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt default_timeout_exception_factory_timeout_returns(result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures default_timeout_exception_factory_timeout_returns(result)
//@ throws true
//@ modifies nothing
type_e651e795c33577a9 contract_9bc57a4395b008cfde10();

//@ target seastar::timed_out_error::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:e53e2a125357a918f7c74a4e874f1441370bd3f13073bf937855437a246078f5", "owner": {"column": 25, "file": "include/seastar/core/timed_out_error.hh", "line": 32, "offset": 948}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a7d5434a2014e6e33e7aacb7d37170c811f59b259cae644fa7a2b2f44f8fdc48", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_cstr(result) -> bool
//@ requires true
//@ ensures non_null_cstr(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_e53e2a125357a918f7c7(const type_c7cd09e7a79ad595& self) noexcept;
}
