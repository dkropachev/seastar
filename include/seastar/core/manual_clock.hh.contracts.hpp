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
//@ bind {"canonical_signature": "std::chrono::time_point<seastar::manual_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>> () noexcept", "id": "clang:5550012403529ba97f48b3fdedd1a2809dab49c108da10289d6d2f4b766a68c3", "owner": {"column": 23, "file": "include/seastar/core/manual_clock.hh", "line": 42, "offset": 1260}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "eea9371d75d138f1c8eba13f0f5556638f1dad221010828734df4185ad567c06", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++23-dev": {"dependency_fingerprint": "cad26af99080380a13e9aa4d7a82106a362ee4d2e1d6f0e7316ff3aea3d770bb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++23-release": {"dependency_fingerprint": "66a154f45b085695fb5efaebb79c394a26b399f04c46a13d02c0773a140256e5", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++26-debug": {"dependency_fingerprint": "66fdfc5edc69fff626178ab64f3c74bd9693bfe7d6bea23465f229bb4f16fc8b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++26-dev": {"dependency_fingerprint": "c8bc8f0ad79d5d4432fd14dcccdcdcfbb091c36305a4451b6bc81e4706544f51", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++26-release": {"dependency_fingerprint": "5ee66dc4117475cb956907a727b6a51146b699e3dd59dbd3a4e30a8752abc5c3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_clock_reading_consistent(result) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_clock_reading_consistent(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_e073c602c13dfb19 contract_5550012403529ba97f48() noexcept;

//@ target seastar::manual_clock::manual_clock() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b6a526147acd036be2bd81d8219ba65758d840c2cf15eddaa1e608ca16cbb975", "owner": {"column": 5, "file": "include/seastar/core/manual_clock.hh", "line": 41, "offset": 1213}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "eea9371d75d138f1c8eba13f0f5556638f1dad221010828734df4185ad567c06", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++23-dev": {"dependency_fingerprint": "cad26af99080380a13e9aa4d7a82106a362ee4d2e1d6f0e7316ff3aea3d770bb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++23-release": {"dependency_fingerprint": "66a154f45b085695fb5efaebb79c394a26b399f04c46a13d02c0773a140256e5", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++26-debug": {"dependency_fingerprint": "66fdfc5edc69fff626178ab64f3c74bd9693bfe7d6bea23465f229bb4f16fc8b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++26-dev": {"dependency_fingerprint": "c8bc8f0ad79d5d4432fd14dcccdcdcfbb091c36305a4451b6bc81e4706544f51", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}, "c++26-release": {"dependency_fingerprint": "5ee66dc4117475cb956907a727b6a51146b699e3dd59dbd3a4e30a8752abc5c3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "96a474c5594f94b500e71ee10390704dde953f0a8cca503057f28ced734ac70c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt timer_wheel_initialized(self) -> bool
//@ requires true
//@ ensures timer_wheel_initialized(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_b6a526147acd036be2bd(type_c51495e089f94dcf& self) noexcept;
}
