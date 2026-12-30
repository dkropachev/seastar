// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: void (*)()
struct type_48212e4505979347;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;

//@ target lttng_ust_tracepoint_unregister_seastar_reactor___run_tasks_start(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:09000c5aba69cfd4cc763bfb5c2c6dd5bb707773ba4fa1aba5da266c44b36bd3", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 33, "offset": 1078}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_09000c5aba69cfd4cc76(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_cb_seastar_reactor___task_start(unsigned int, const char *)
//@ bind {"canonical_signature": "void (unsigned int, const char *)", "id": "clang:2795e8c79de4a7f848689ec2e8f5ec0133973b2b8d0084d285bfd5693ff62bc1", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 47, "offset": 1264}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(sched_group_id) -> bool
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(sched_group_id)
//@ throws true
//@ modifies nothing
//@ ensures &sched_group_id == &old(sched_group_id)
//@ decreases __tp_probe
void contract_2795e8c79de4a7f84868(type_b30614e938007035 sched_group_id, type_387c7058f6e8c669 sched_group_name);

//@ target lttng_ust_tracepoint_register_seastar_reactor___run_tasks_end(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:2ac40a25aeb77494b88262604e0a71c2505beb9aa7c7344cedc0a827951bf020", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 40, "offset": 1172}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_2ac40a25aeb77494b882(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_register_seastar_reactor___task_start(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:2b70b78ef21eb33904366f14a030eb53eb0b0b22bf092476f74c2ad2ad15b377", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 47, "offset": 1264}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_2b70b78ef21eb3390436(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_register_seastar_reactor___task_end(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:437b1a8b47dbd04c109b0ec6f49878a78734b2669d51efc02483b4254a9e5260", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 57, "offset": 1531}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_437b1a8b47dbd04c109b(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_unregister_seastar_reactor___run_tasks_end(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:4bc8768c5ef15104fe893039b6a0a557cf0af1fc66be06d959878822a1e7f4bb", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 40, "offset": 1172}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_4bc8768c5ef15104fe89(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_unregister_seastar_reactor___task_end(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:6ae3e14a19e01a9598a530b490e80513b98458adf289e35978da07a4d6f0c299", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 57, "offset": 1531}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_6ae3e14a19e01a9598a5(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_cb_seastar_reactor___task_end(unsigned int, unsigned long)
//@ bind {"canonical_signature": "void (unsigned int, unsigned long)", "id": "clang:6b39760fc1c84ca2139a681d49cb6d8ef52a724b5eda96086dd153e6547fa484", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 57, "offset": 1531}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(sched_group_id) -> bool
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(sched_group_id)
//@ throws true
//@ modifies nothing
//@ ensures &sched_group_id == &old(sched_group_id)
//@ decreases __tp_probe
void contract_6b39760fc1c84ca2139a(type_b30614e938007035 sched_group_id, type_433ad827b46c52dd tasks_processed);

//@ target lttng_ust_tracepoint_cb_seastar_reactor___run_tasks_end()
//@ bind {"canonical_signature": "void ()", "id": "clang:7e68314c55b79a0a872db017d52f46fea53bff896f3224d70efdfd0ea122a076", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 40, "offset": 1172}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent() -> bool
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent()
//@ throws true
//@ modifies nothing
//@ ensures lttng_tracepoint_consistent() && 1 > 0
//@ decreases __tp_probe
void contract_7e68314c55b79a0a872d();

//@ target lttng_ust_tracepoint_unregister_seastar_reactor___task_start(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:c78e46907bdf551d8b3f069b0c523be8a063053862d8ef6ceedd410df70df3c4", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 47, "offset": 1264}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_c78e46907bdf551d8b3f(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_register_seastar_reactor___run_tasks_start(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:f32a6475ad5971576facd303ce1402f7e8d7a68b9d56c1b980c554453b0932bc", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 33, "offset": 1078}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_f32a6475ad5971576fac(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_cb_seastar_reactor___run_tasks_start()
//@ bind {"canonical_signature": "void ()", "id": "clang:f6565650e59d375cdb6ec6a53e9c9c896f80112c3bf13f55eb7543762efbcb11", "owner": {"column": 1, "file": "include/seastar/core/internal/reactor_trace_tp.h", "line": 33, "offset": 1078}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4f6c601b939ebff02a2c3fe0277631d83d1eb71d9e2a08545fc92ff10bb4c623", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-dev": {"dependency_fingerprint": "a7b5c8dc1046d67513674b1e091e7e6b0a6ca0e07eb27c292cbe74f4dda474ba", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++23-release": {"dependency_fingerprint": "cc566b8451d81027f2218d2230a73bada99c813bbbde43a940f05efbbda445a8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-debug": {"dependency_fingerprint": "a5c2628860a33de2213650da165488261d8535ab666ea31508add7a02ee79863", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-dev": {"dependency_fingerprint": "e61b9891f14e40598e1b6c04271db0cd3d029428b07bfbea67b2141793bcd2f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}, "c++26-release": {"dependency_fingerprint": "3b41f56a9d5b04bb569c125e9c9cd71d41525c41a2e7771462dca6c033f1bdc4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ade0143105b48f422f6ce01fda9d5541c1e871d3b881563eefd2b019f5ce3ec"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent() -> bool
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent()
//@ throws true
//@ modifies nothing
//@ ensures lttng_tracepoint_consistent() && 1 > 0
//@ decreases __tp_probe
void contract_f6565650e59d375cdb6e();
}
