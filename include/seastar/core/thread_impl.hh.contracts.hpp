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
//@ bind {"canonical_signature": "seastar::thread_context *()", "id": "clang:4ccaa94fe66011c496b1bdaa749898e36918ea1ab06f82767bd7251183d3896c", "owner": {"column": 24, "file": "include/seastar/core/thread_impl.hh", "line": 61, "offset": 1670}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_context_bound(result) -> bool
//@ requires true
//@ ensures fiber_context_bound(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_dc967756aca86c02 contract_4ccaa94fe66011c496b1();

//@ target seastar::thread_impl::should_yield()
//@ bind {"canonical_signature": "bool ()", "id": "clang:9d712e4bcf56623b38da309d4ad719bfca06e248ad85ba31f1bcb7fed1fa7b9b", "owner": {"column": 13, "file": "include/seastar/core/thread_impl.hh", "line": 65, "offset": 1731}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6710c9c02ad12fbfe5bb45485a83b9e8cd1199f9435347ac3825715dfd7d4301"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt fiber_preempt_requested() -> bool
//@ requires cooperative_yield_fairness_216()
//@ ensures result == fiber_preempt_requested()
//@ throws true
//@ modifies nothing
bool contract_9d712e4bcf56623b38da();
}
