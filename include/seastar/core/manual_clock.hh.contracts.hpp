// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::manual_clock
struct type_c51495e089f94dcf;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;

//@ type {"cpp": "seastar::timer<manual_clock>", "id": "6e3aaa279dbcf80db6dc4a11a4918a7f406f01e5a649d5a0bad337a807cbebde", "location": {"column": 23, "file": "include/seastar/core/manual_clock.hh", "line": 48, "offset": 1430}}
struct record_6e3aaa279dbcf80db6dc;

//@ type {"cpp": "seastar::manual_clock", "id": "4b74bd5d8f25df4b413ac7b80e55a63b7b9c3bb53b134e33e18069fb5586c91c", "location": {"column": 7, "file": "include/seastar/core/manual_clock.hh", "line": 31, "offset": 886}}
struct record_4b74bd5d8f25df4b413a;

//@ target seastar::manual_clock::now() noexcept
//@ bind {"canonical_signature": "std::chrono::time_point<seastar::manual_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>> () noexcept", "id": "clang:5550012403529ba97f48b3fdedd1a2809dab49c108da10289d6d2f4b766a68c3", "owner": {"column": 23, "file": "include/seastar/core/manual_clock.hh", "line": 42, "offset": 1260}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e1881c59c45f80524143a8383e3928424fa2a8853a480ae94976f10c9cbd45a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt manual_clock_now_returns(result) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures manual_clock_now_returns(result)
//@ throws false
//@ modifies nothing
type_e073c602c13dfb19 contract_5550012403529ba97f48() noexcept;

//@ target seastar::manual_clock::manual_clock() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b6a526147acd036be2bd81d8219ba65758d840c2cf15eddaa1e608ca16cbb975", "owner": {"column": 5, "file": "include/seastar/core/manual_clock.hh", "line": 41, "offset": 1213}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e1881c59c45f80524143a8383e3928424fa2a8853a480ae94976f10c9cbd45a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt manual_clock_initialized_contract(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ ensures manual_clock_initialized_contract(self)
//@ throws false
//@ modifies self
void contract_b6a526147acd036be2bd(type_c51495e089f94dcf& self) noexcept;
}
