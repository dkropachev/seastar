// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {

//@ target seastar::end_stall_detector_suppress_backtrace() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:41c4f1ceb6a9b1b17ec439ecf1028edf7ef24c90dc5be308f39b56f29944b69b", "owner": {"column": 13, "file": "include/seastar/core/stall_detector.hh", "line": 75, "offset": 3042}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "024bcffd17e144a9e3a5ec6472e13d378b04b6091dca0eb5a33faba5c47d95d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++23-dev": {"dependency_fingerprint": "56427dedd9080a3be2e05aa77ab6f39a4c8cbdff39d2205fe03801f5f34aa68d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++23-release": {"dependency_fingerprint": "3f93489e7d838b52d61c60a345fe8379eec0c7ce0fe7620fd6cdebe680307381", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-debug": {"dependency_fingerprint": "2e4c9b488f926e904e6a35cf9f702472220f84ca6b337d9fead02eccbe9cf4ec", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-dev": {"dependency_fingerprint": "c67019185dc29a772c066adb3fba1085f92d276ceb6de036157d5c8513492513", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-release": {"dependency_fingerprint": "3f97768390aa99e9c0cd471c32540209846e83062a24a56bd7a5a7e99d6837b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt stall_detector_invariant() -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures stall_detector_invariant()
//@ throws false
//@ modifies nothing
//@ ensures stall_detector_invariant() && 1 > 0
void contract_41c4f1ceb6a9b1b17ec4() noexcept;

//@ target seastar::internal::stall_detector_backtrace_suppressed() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:ac0c87d7916ff9c600b1451aa33426d053a1754776d7626c4b4d74092cbc5bd7", "owner": {"column": 13, "file": "include/seastar/core/stall_detector.hh", "line": 37, "offset": 1211}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "024bcffd17e144a9e3a5ec6472e13d378b04b6091dca0eb5a33faba5c47d95d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++23-dev": {"dependency_fingerprint": "56427dedd9080a3be2e05aa77ab6f39a4c8cbdff39d2205fe03801f5f34aa68d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++23-release": {"dependency_fingerprint": "3f93489e7d838b52d61c60a345fe8379eec0c7ce0fe7620fd6cdebe680307381", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-debug": {"dependency_fingerprint": "2e4c9b488f926e904e6a35cf9f702472220f84ca6b337d9fead02eccbe9cf4ec", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-dev": {"dependency_fingerprint": "c67019185dc29a772c066adb3fba1085f92d276ceb6de036157d5c8513492513", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-release": {"dependency_fingerprint": "3f97768390aa99e9c0cd471c32540209846e83062a24a56bd7a5a7e99d6837b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt stall_detected() -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == stall_detected()
//@ throws false
//@ modifies nothing
bool contract_ac0c87d7916ff9c600b1() noexcept;

//@ target seastar::begin_stall_detector_suppress_backtrace() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c0f50ab16e1cad380ee3e44460186d41f1f0ef69a34b0a6cdbc2dba2cd7dce41", "owner": {"column": 13, "file": "include/seastar/core/stall_detector.hh", "line": 67, "offset": 2720}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "024bcffd17e144a9e3a5ec6472e13d378b04b6091dca0eb5a33faba5c47d95d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++23-dev": {"dependency_fingerprint": "56427dedd9080a3be2e05aa77ab6f39a4c8cbdff39d2205fe03801f5f34aa68d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++23-release": {"dependency_fingerprint": "3f93489e7d838b52d61c60a345fe8379eec0c7ce0fe7620fd6cdebe680307381", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-debug": {"dependency_fingerprint": "2e4c9b488f926e904e6a35cf9f702472220f84ca6b337d9fead02eccbe9cf4ec", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-dev": {"dependency_fingerprint": "c67019185dc29a772c066adb3fba1085f92d276ceb6de036157d5c8513492513", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}, "c++26-release": {"dependency_fingerprint": "3f97768390aa99e9c0cd471c32540209846e83062a24a56bd7a5a7e99d6837b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt stall_detector_invariant() -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures stall_detector_invariant()
//@ throws false
//@ modifies nothing
//@ ensures stall_detector_invariant() && 1 > 0
void contract_c0f50ab16e1cad380ee3() noexcept;
}
