// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {

//@ target seastar::end_stall_detector_suppress_backtrace() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:41c4f1ceb6a9b1b17ec439ecf1028edf7ef24c90dc5be308f39b56f29944b69b", "owner": {"column": 13, "file": "include/seastar/core/stall_detector.hh", "line": 75, "offset": 3042}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "56427dedd9080a3be2e05aa77ab6f39a4c8cbdff39d2205fe03801f5f34aa68d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt stall_detector_end_stall_detector_suppress_backt_completed() -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures stall_detector_end_stall_detector_suppress_backt_completed()
//@ throws false
//@ modifies nothing
void contract_41c4f1ceb6a9b1b17ec4() noexcept;

//@ target seastar::internal::stall_detector_backtrace_suppressed() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:ac0c87d7916ff9c600b1451aa33426d053a1754776d7626c4b4d74092cbc5bd7", "owner": {"column": 13, "file": "include/seastar/core/stall_detector.hh", "line": 37, "offset": 1211}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "56427dedd9080a3be2e05aa77ab6f39a4c8cbdff39d2205fe03801f5f34aa68d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt stall_detector_backtrace_suppressed_holds() -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == stall_detector_backtrace_suppressed_holds()
//@ throws false
//@ modifies nothing
bool contract_ac0c87d7916ff9c600b1() noexcept;

//@ target seastar::begin_stall_detector_suppress_backtrace() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c0f50ab16e1cad380ee3e44460186d41f1f0ef69a34b0a6cdbc2dba2cd7dce41", "owner": {"column": 13, "file": "include/seastar/core/stall_detector.hh", "line": 67, "offset": 2720}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "56427dedd9080a3be2e05aa77ab6f39a4c8cbdff39d2205fe03801f5f34aa68d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "42e9c03011104c1b40240a289accbaf3dc20c1d908e8621e9e6074188c9b53ae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt stall_detector_begin_stall_detector_suppress_bac_completed() -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures stall_detector_begin_stall_detector_suppress_bac_completed()
//@ throws false
//@ modifies nothing
void contract_c0f50ab16e1cad380ee3() noexcept;
}
