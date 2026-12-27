// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: noncopyable_function<void ()> &&
struct type_d0b0145368f9bc3a;

//@ target seastar::handle_signal(int, seastar::noncopyable_function<void ()> &&, bool)
//@ bind {"canonical_signature": "void (int, seastar::noncopyable_function<void ()> &&, bool)", "id": "clang:e3645a29506b35b6a5f0b13a4d9b9b37c29ca75f4a17664a42956ee1b545f384", "owner": {"column": 6, "file": "src/core/signal.cc", "line": 27, "offset": 855}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4df17474510841b20b2256c08a8ef31954e865c8392b5b81dd9bca61bc23e4d9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5024c80a6618e996a3f4a0bdb29a87e973fe9e097c4b0c67c9619a679efa8e71"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt callback_contract_217(handler) -> bool
//@ antt signal_handle_signal_dispatched(signo, handler, once) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ requires callback_contract_217(handler)
//@ ensures signal_handle_signal_dispatched(signo, handler, once)
//@ throws true
//@ modifies handler
void contract_e3645a29506b35b6a5f0(int signo, type_d0b0145368f9bc3a handler, bool once);
}
