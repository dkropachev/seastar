// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: thread_context *
struct type_dc967756aca86c02;

//@ type {"cpp": "seastar::thread_context", "id": "756443e8530ec077fa3eb43ad7c908a792b49483e862d27936f70fb30cd7a9bf", "location": {"column": 7, "file": "include/seastar/core/thread_impl.hh", "line": 35, "offset": 1055}}
struct record_756443e8530ec077fa3e;

//@ type {"cpp": "seastar::jmp_buf_link", "id": "e1723e368363389482c81e6a3d9d72c2b2b4a1d58def1e31cd3e48586d9f538d", "location": {"column": 8, "file": "include/seastar/core/thread_impl.hh", "line": 38, "offset": 1103}}
struct record_e1723e368363389482c8;

//@ target seastar::thread_impl::get()
//@ bind {"canonical_signature": "seastar::thread_context *()", "id": "clang:4ccaa94fe66011c496b1bdaa749898e36918ea1ab06f82767bd7251183d3896c", "owner": {"column": 24, "file": "include/seastar/core/thread_impl.hh", "line": 61, "offset": 1670}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "60d47a45577d9cc58026a37a15202213ea48ca41d660735c6873431551ba2feb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_impl_get_handle_ref(result) -> bool
//@ requires true
//@ ensures thread_impl_get_handle_ref(result)
//@ throws true
//@ modifies nothing
type_dc967756aca86c02 contract_4ccaa94fe66011c496b1();

//@ target seastar::thread_impl::should_yield()
//@ bind {"canonical_signature": "bool ()", "id": "clang:9d712e4bcf56623b38da309d4ad719bfca06e248ad85ba31f1bcb7fed1fa7b9b", "owner": {"column": 13, "file": "include/seastar/core/thread_impl.hh", "line": 65, "offset": 1731}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "60d47a45577d9cc58026a37a15202213ea48ca41d660735c6873431551ba2feb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt thread_impl_should_yield_flag() -> bool
//@ requires cooperative_yield_fairness_216()
//@ ensures result == thread_impl_should_yield_flag()
//@ throws true
//@ modifies nothing
bool contract_9d712e4bcf56623b38da();
}
