// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;

//@ type {"cpp": "seastar::thread_cputime_clock", "id": "f3ede4947069385a5ca805a361621fa95ccd78ee8ffe0aeced5605496caf64d3", "location": {"column": 7, "file": "include/seastar/core/thread_cputime_clock.hh", "line": 30, "offset": 886}}
struct record_f3ede4947069385a5ca8;

//@ target seastar::thread_cputime_clock::now()
//@ bind {"canonical_signature": "std::chrono::time_point<seastar::thread_cputime_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>> ()", "id": "clang:289442f838149f526845d090ae529a0b6a01e3a851bc8630844871615639582f", "owner": {"column": 23, "file": "include/seastar/core/thread_cputime_clock.hh", "line": 37, "offset": 1162}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3664bd406e0230a16ed548c7335edb9adf584856b86a699b01f36f523dbaf319", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7c371c4b4e316f09fbe67ad2c9ae959dd5ddb9ed0287917207d49f1a4a5114fb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt thread_cputime_clock_now_snapshot(result) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures thread_cputime_clock_now_snapshot(result)
//@ throws true
//@ modifies nothing
type_e073c602c13dfb19 contract_289442f838149f526845();
}
