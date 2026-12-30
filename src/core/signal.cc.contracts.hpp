// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: noncopyable_function<void ()> &&
struct type_d0b0145368f9bc3a;

//@ target seastar::handle_signal(int, seastar::noncopyable_function<void ()> &&, bool)
//@ bind {"canonical_signature": "void (int, seastar::noncopyable_function<void ()> &&, bool)", "id": "clang:e3645a29506b35b6a5f0b13a4d9b9b37c29ca75f4a17664a42956ee1b545f384", "owner": {"column": 6, "file": "src/core/signal.cc", "line": 27, "offset": 855}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6661b679d0319047756fd8cbd0fcb7f3f955580eea15440963cc1eeb13cef1f7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5024c80a6618e996a3f4a0bdb29a87e973fe9e097c4b0c67c9619a679efa8e71"}, "c++23-dev": {"dependency_fingerprint": "b9c4737ccbf55b78425fb6b7f4974189499518babd6b0bc5b98fe586be5ab686", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5024c80a6618e996a3f4a0bdb29a87e973fe9e097c4b0c67c9619a679efa8e71"}, "c++23-release": {"dependency_fingerprint": "21bd5e9efc5360cdc2f007d0ad41f64d80919719dcf5e1218a2926129ce0e0ca", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5024c80a6618e996a3f4a0bdb29a87e973fe9e097c4b0c67c9619a679efa8e71"}, "c++26-debug": {"dependency_fingerprint": "cc4be10463025c19c0d395b7957fa8d6e2de818722d49e752b000d689e44cb7c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5024c80a6618e996a3f4a0bdb29a87e973fe9e097c4b0c67c9619a679efa8e71"}, "c++26-dev": {"dependency_fingerprint": "16e10140d3788a8ca05f9fbc055d57efad5e812247265b0c5fea8028c4b1efe8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5024c80a6618e996a3f4a0bdb29a87e973fe9e097c4b0c67c9619a679efa8e71"}, "c++26-release": {"dependency_fingerprint": "b67740ad5a95c682e4fadce49b7a20d9cd08d627f11c6e4d0699bc75383876f8", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5024c80a6618e996a3f4a0bdb29a87e973fe9e097c4b0c67c9619a679efa8e71"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt callback_contract_217(handler) -> bool
//@ antt signal_dispatch_table_valid(signo) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ requires callback_contract_217(handler)
//@ ensures signal_dispatch_table_valid(signo)
//@ throws true
//@ modifies handler
//@ ensures &signo == &old(signo)
void contract_e3645a29506b35b6a5f0(int signo, type_d0b0145368f9bc3a handler, bool once);
}
