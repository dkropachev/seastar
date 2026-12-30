// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;

//@ type {"cpp": "seastar::thread_cputime_clock", "id": "f3ede4947069385a5ca805a361621fa95ccd78ee8ffe0aeced5605496caf64d3", "location": {"column": 7, "file": "include/seastar/core/thread_cputime_clock.hh", "line": 30, "offset": 886}}
struct record_f3ede4947069385a5ca8;

//@ target seastar::thread_cputime_clock::now()
//@ bind {"canonical_signature": "std::chrono::time_point<seastar::thread_cputime_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>> ()", "id": "clang:289442f838149f526845d090ae529a0b6a01e3a851bc8630844871615639582f", "owner": {"column": 23, "file": "include/seastar/core/thread_cputime_clock.hh", "line": 37, "offset": 1162}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f217735ea21977785351d5a1b3b5d316433ccf772cb8c1f998d1763c52ef7c2c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7c371c4b4e316f09fbe67ad2c9ae959dd5ddb9ed0287917207d49f1a4a5114fb"}, "c++23-dev": {"dependency_fingerprint": "7cca413d19769766915217f7630e7bf83de8ecc712af90ac08459bf419733eb1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7c371c4b4e316f09fbe67ad2c9ae959dd5ddb9ed0287917207d49f1a4a5114fb"}, "c++23-release": {"dependency_fingerprint": "653a8132afa946b0dc3a47deb6b33b26390f47d25718d50763e491f0f277bc93", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7c371c4b4e316f09fbe67ad2c9ae959dd5ddb9ed0287917207d49f1a4a5114fb"}, "c++26-debug": {"dependency_fingerprint": "583c3b86144466d63d70b7354cba30607eab58ae366ced250996ef25bacd991c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7c371c4b4e316f09fbe67ad2c9ae959dd5ddb9ed0287917207d49f1a4a5114fb"}, "c++26-dev": {"dependency_fingerprint": "0c3a2b0bbaacb467fab292bc8574966296a80fa01cec1e131fb4afcc6afd3a78", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7c371c4b4e316f09fbe67ad2c9ae959dd5ddb9ed0287917207d49f1a4a5114fb"}, "c++26-release": {"dependency_fingerprint": "91339ec99625e4ccca9db9f39b85cc9fd59e85d97c7039e6753979a3124b328e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7c371c4b4e316f09fbe67ad2c9ae959dd5ddb9ed0287917207d49f1a4a5114fb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_clock_reading_consistent(result) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_clock_reading_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_e073c602c13dfb19 contract_289442f838149f526845();
}
