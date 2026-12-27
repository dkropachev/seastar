// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const preemption_monitor *&
struct type_58b35b6b43d3ab1a;

//@ type {"cpp": "seastar::internal::preemption_monitor", "id": "50a01623c0e1bb125bd93e2f7ffbb6346ee49e59f50eee8d119d5b7809d2188d", "location": {"column": 8, "file": "include/seastar/core/preempt.hh", "line": 29, "offset": 857}}
struct record_50a01623c0e1bb125bd9;

//@ target seastar::internal::scheduler_need_preempt()
//@ bind {"canonical_signature": "bool ()", "id": "clang:48fd35e9a3ff7a87e7a4a06d08a45bda70cec4b7a4d44b329c25fa93867a3bf2", "owner": {"column": 1, "file": "include/seastar/core/preempt.hh", "line": 83, "offset": 2498}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f4e58b4b42f482d4c093ad27abffebbe9d54b3920570a4104d58f2b0a081bcc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt preempt_scheduler_need_preempt_progressed() -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == preempt_scheduler_need_preempt_progressed()
//@ throws true
//@ modifies nothing
bool contract_48fd35e9a3ff7a87e7a4();

//@ target seastar::need_preempt() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:869998ce445ff033947135830a1419c61d51d021a30218da6ca1296a4aa8984e", "owner": {"column": 13, "file": "include/seastar/core/preempt.hh", "line": 66, "offset": 2173}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f4e58b4b42f482d4c093ad27abffebbe9d54b3920570a4104d58f2b0a081bcc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt preemption_flag_pending() -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == preemption_flag_pending()
//@ throws false
//@ modifies nothing
bool contract_869998ce445ff0339471() noexcept;

//@ target seastar::internal::get_need_preempt_var() noexcept
//@ bind {"canonical_signature": "const seastar::internal::preemption_monitor *&() noexcept", "id": "clang:bec8ab6b5851dcb5b99116c13e120d28327fb054938f23d1b54ee1ed60de154f", "owner": {"column": 35, "file": "include/seastar/core/preempt.hh", "line": 40, "offset": 1271}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f4e58b4b42f482d4c093ad27abffebbe9d54b3920570a4104d58f2b0a081bcc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt preempt_get_need_preempt_var_handle_ref(result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures preempt_get_need_preempt_var_handle_ref(result)
//@ throws false
//@ modifies nothing
type_58b35b6b43d3ab1a contract_bec8ab6b5851dcb5b991() noexcept;

//@ target seastar::internal::monitor_need_preempt() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:f7e6e08a2d585beeacb796f5c5599267b685dd046a2c79819c07467044355d4d", "owner": {"column": 1, "file": "include/seastar/core/preempt.hh", "line": 51, "offset": 1570}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f4e58b4b42f482d4c093ad27abffebbe9d54b3920570a4104d58f2b0a081bcc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt preempt_monitor_need_preempt_progressed() -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == preempt_monitor_need_preempt_progressed()
//@ throws false
//@ modifies nothing
bool contract_f7e6e08a2d585beeacb7() noexcept;
}
