// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: seastar::internal::buffer_allocator
struct type_a777846ff10624c8;

//@ target seastar::internal::buffer_allocator::~buffer_allocator()
//@ bind {"canonical_signature": "void ()", "id": "clang:0dfb220e39ee3d39ad405e904ecf238c709699b5ded7756ab10caa93513e549b", "owner": {"column": 13, "file": "include/seastar/core/internal/buffer_allocator.hh", "line": 36, "offset": 1145}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e55fe57c1c6c00af2edc74212414815988385f6f593ff8b2da41eb68c84926fb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++23-dev": {"dependency_fingerprint": "f4745627088b7e1443ab51dc5b3d93f9c11c58848d6becd62be3164a74f45131", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++23-release": {"dependency_fingerprint": "f471933da601da63aca6b168fa8b69077f0a5169a1197ef1381fdaf57a376345", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++26-debug": {"dependency_fingerprint": "a5cf16e92da8c7b954d722e8a3e6c941fce310358bbb05a5818274c02de21119", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++26-dev": {"dependency_fingerprint": "75fbea56f060e1bf8fc881a56920fda65a01f9dc6094277d5ff4d20d5ee379bf", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++26-release": {"dependency_fingerprint": "dea2a9c6ab49ca50e174602978c30a741bf965b725f98a5c502baa43c4023fe8", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt buffer_allocator_ready(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires buffer_allocator_ready(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_0dfb220e39ee3d39ad40(type_a777846ff10624c8& self);

//@ target seastar::internal::buffer_allocator::allocate_buffer()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> ()", "id": "clang:8a024b2c4c33379b1abfafe629c19104a9aa06c9756d408d2a1840062b098d92", "owner": {"column": 36, "file": "include/seastar/core/internal/buffer_allocator.hh", "line": 37, "offset": 1211}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "e55fe57c1c6c00af2edc74212414815988385f6f593ff8b2da41eb68c84926fb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++23-dev": {"dependency_fingerprint": "f4745627088b7e1443ab51dc5b3d93f9c11c58848d6becd62be3164a74f45131", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++23-release": {"dependency_fingerprint": "f471933da601da63aca6b168fa8b69077f0a5169a1197ef1381fdaf57a376345", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++26-debug": {"dependency_fingerprint": "a5cf16e92da8c7b954d722e8a3e6c941fce310358bbb05a5818274c02de21119", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++26-dev": {"dependency_fingerprint": "75fbea56f060e1bf8fc881a56920fda65a01f9dc6094277d5ff4d20d5ee379bf", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}, "c++26-release": {"dependency_fingerprint": "dea2a9c6ab49ca50e174602978c30a741bf965b725f98a5c502baa43c4023fe8", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt buffer_allocator_ready(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt buffer_allocator_consistent(self, result) -> bool
//@ requires buffer_allocator_ready(self)
//@ requires oom_allocation_boundary_218()
//@ ensures buffer_allocator_ready(self) && buffer_allocator_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_5d82556cecb7d450 contract_8a024b2c4c33379b1abf(type_a777846ff10624c8& self);
}
