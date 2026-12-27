// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: seastar::internal::buffer_allocator
struct type_a777846ff10624c8;

//@ target seastar::internal::buffer_allocator::~buffer_allocator()
//@ bind {"canonical_signature": "void ()", "id": "clang:0dfb220e39ee3d39ad405e904ecf238c709699b5ded7756ab10caa93513e549b", "owner": {"column": 13, "file": "include/seastar/core/internal/buffer_allocator.hh", "line": 36, "offset": 1145}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e2e0d9d626e54266d9c5ddcef5ddd5f368a5e7877d09bfff3194352ecb2fce56", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt buffer_allocator_ready(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires buffer_allocator_ready(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_0dfb220e39ee3d39ad40(type_a777846ff10624c8& self);

//@ target seastar::internal::buffer_allocator::allocate_buffer()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> ()", "id": "clang:8a024b2c4c33379b1abfafe629c19104a9aa06c9756d408d2a1840062b098d92", "owner": {"column": 36, "file": "include/seastar/core/internal/buffer_allocator.hh", "line": 37, "offset": 1211}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e2e0d9d626e54266d9c5ddcef5ddd5f368a5e7877d09bfff3194352ecb2fce56", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f2680c0b3b02774541fd8ade3e54cceb4857dbe7fefe579bca17d160289a3d53"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt buffer_allocator_ready(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt buffer_allocator_consistent(self, result) -> bool
//@ requires buffer_allocator_ready(self)
//@ requires oom_allocation_boundary_218()
//@ ensures buffer_allocator_ready(self) && buffer_allocator_consistent(self, result)
//@ throws true
//@ modifies self
type_5d82556cecb7d450 contract_8a024b2c4c33379b1abf(type_a777846ff10624c8& self);
}
