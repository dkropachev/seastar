// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const preemption_monitor *&
struct type_58b35b6b43d3ab1a;

//@ type {"cpp": "seastar::internal::preemption_monitor", "id": "50a01623c0e1bb125bd93e2f7ffbb6346ee49e59f50eee8d119d5b7809d2188d", "location": {"column": 8, "file": "include/seastar/core/preempt.hh", "line": 29, "offset": 857}}
struct record_50a01623c0e1bb125bd9;

//@ target seastar::internal::scheduler_need_preempt()
//@ bind {"canonical_signature": "bool ()", "id": "clang:48fd35e9a3ff7a87e7a4a06d08a45bda70cec4b7a4d44b329c25fa93867a3bf2", "owner": {"column": 1, "file": "include/seastar/core/preempt.hh", "line": 83, "offset": 2498}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "31ec280c9f188843fdb5eed97b32748b45539a772b3bc77f7bc1bd55bada1fd5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++23-dev": {"dependency_fingerprint": "4ca55c3ec426e959614a637cfd702f2a73896982e4f4ae6db2063e44ee08aaab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++23-release": {"dependency_fingerprint": "a67290b31649799d77544fdc04ea39be55aed6d1f7c3af8542b1113d46fe68a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-debug": {"dependency_fingerprint": "b257480437ec5772a5c8d68222ff968542a015ed000cbb29b171fc09ec0919ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-dev": {"dependency_fingerprint": "6ec8965cbb00c32eee6542958bc0623bf2a1cc9f2d404ae5246efd267664a3be", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-release": {"dependency_fingerprint": "acceb776197544e88353588fa824017268fe7112cd566fc50fa7d1805f5f908f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt preemption_flag_pending() -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == preemption_flag_pending()
//@ throws true
//@ modifies nothing
bool contract_48fd35e9a3ff7a87e7a4();

//@ target seastar::need_preempt() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:869998ce445ff033947135830a1419c61d51d021a30218da6ca1296a4aa8984e", "owner": {"column": 13, "file": "include/seastar/core/preempt.hh", "line": 66, "offset": 2173}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "31ec280c9f188843fdb5eed97b32748b45539a772b3bc77f7bc1bd55bada1fd5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++23-dev": {"dependency_fingerprint": "4ca55c3ec426e959614a637cfd702f2a73896982e4f4ae6db2063e44ee08aaab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++23-release": {"dependency_fingerprint": "a67290b31649799d77544fdc04ea39be55aed6d1f7c3af8542b1113d46fe68a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-debug": {"dependency_fingerprint": "b257480437ec5772a5c8d68222ff968542a015ed000cbb29b171fc09ec0919ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-dev": {"dependency_fingerprint": "6ec8965cbb00c32eee6542958bc0623bf2a1cc9f2d404ae5246efd267664a3be", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-release": {"dependency_fingerprint": "acceb776197544e88353588fa824017268fe7112cd566fc50fa7d1805f5f908f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt preemption_flag_pending() -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == preemption_flag_pending()
//@ throws false
//@ modifies nothing
bool contract_869998ce445ff0339471() noexcept;

//@ target seastar::internal::get_need_preempt_var() noexcept
//@ bind {"canonical_signature": "const seastar::internal::preemption_monitor *&() noexcept", "id": "clang:bec8ab6b5851dcb5b99116c13e120d28327fb054938f23d1b54ee1ed60de154f", "owner": {"column": 35, "file": "include/seastar/core/preempt.hh", "line": 40, "offset": 1271}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "31ec280c9f188843fdb5eed97b32748b45539a772b3bc77f7bc1bd55bada1fd5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++23-dev": {"dependency_fingerprint": "4ca55c3ec426e959614a637cfd702f2a73896982e4f4ae6db2063e44ee08aaab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++23-release": {"dependency_fingerprint": "a67290b31649799d77544fdc04ea39be55aed6d1f7c3af8542b1113d46fe68a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-debug": {"dependency_fingerprint": "b257480437ec5772a5c8d68222ff968542a015ed000cbb29b171fc09ec0919ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-dev": {"dependency_fingerprint": "6ec8965cbb00c32eee6542958bc0623bf2a1cc9f2d404ae5246efd267664a3be", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-release": {"dependency_fingerprint": "acceb776197544e88353588fa824017268fe7112cd566fc50fa7d1805f5f908f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt preemption_slot_bound(result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures preemption_slot_bound(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_58b35b6b43d3ab1a contract_bec8ab6b5851dcb5b991() noexcept;

//@ target seastar::internal::monitor_need_preempt() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:f7e6e08a2d585beeacb796f5c5599267b685dd046a2c79819c07467044355d4d", "owner": {"column": 1, "file": "include/seastar/core/preempt.hh", "line": 51, "offset": 1570}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "31ec280c9f188843fdb5eed97b32748b45539a772b3bc77f7bc1bd55bada1fd5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++23-dev": {"dependency_fingerprint": "4ca55c3ec426e959614a637cfd702f2a73896982e4f4ae6db2063e44ee08aaab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++23-release": {"dependency_fingerprint": "a67290b31649799d77544fdc04ea39be55aed6d1f7c3af8542b1113d46fe68a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-debug": {"dependency_fingerprint": "b257480437ec5772a5c8d68222ff968542a015ed000cbb29b171fc09ec0919ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-dev": {"dependency_fingerprint": "6ec8965cbb00c32eee6542958bc0623bf2a1cc9f2d404ae5246efd267664a3be", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}, "c++26-release": {"dependency_fingerprint": "acceb776197544e88353588fa824017268fe7112cd566fc50fa7d1805f5f908f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fad0c2d8a836c571971055a0ceff73f0d7a1d544260610db8e0ca7d0390b1568"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt preemption_flag_pending() -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == preemption_flag_pending()
//@ throws false
//@ modifies nothing
bool contract_f7e6e08a2d585beeacb7() noexcept;
}
