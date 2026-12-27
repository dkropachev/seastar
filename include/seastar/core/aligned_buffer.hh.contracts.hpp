// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: std::unique_ptr<CharType[], free_deleter>
struct type_357a3812db63c3a8;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::free_deleter
struct type_f2558a3fc8ff3815;

//@ type {"cpp": "seastar::free_deleter", "id": "8dba4bb07126d21e0ad7d654ba28abf5e36fb1ecdf78c5744d399a0a9f930027", "location": {"column": 8, "file": "include/seastar/core/aligned_buffer.hh", "line": 32, "offset": 942}}
//@ antt aligned_buffer_layout_valid(self) -> bool
//@ invariant aligned_buffer_layout_valid(self)
//@ ghost owns(self)
struct record_8dba4bb07126d21e0ad7;

//@ target seastar::free_deleter::operator()(void *)
//@ bind {"canonical_signature": "void (void *)", "id": "clang:8385f348f89e68d51fa2b5e975c733bda8b9798a373ad9950fd65aa5676a721a", "owner": {"column": 10, "file": "include/seastar/core/aligned_buffer.hh", "line": 33, "offset": 966}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7a008fd541ab96a8f26d7c1a3a72af7a7b7c2f6274feba7e8070a645d9bf2f79", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires aligned_buffer_layout_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures aligned_buffer_layout_valid(self)
//@ throws true
//@ modifies self
//@ modifies p
void contract_8385f348f89e68d51fa2(type_f2558a3fc8ff3815& self, type_bbccd59c2eb9b737 p);

//@ target seastar::allocate_aligned_buffer(unsigned long, unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<type-parameter-0-0[], seastar::free_deleter> (unsigned long, unsigned long)", "id": "clang:a14f6c2d6a153f5f7082f7daa3257b89e776acf2147c1c0fc164f6e2fd500f30", "owner": {"column": 43, "file": "include/seastar/core/aligned_buffer.hh", "line": 38, "offset": 1083}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7a008fd541ab96a8f26d7c1a3a72af7a7b7c2f6274feba7e8070a645d9bf2f79", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/aligned_buffer.hh", "line": 36, "offset": 1015}, "end": {"column": 28, "file": "include/seastar/core/aligned_buffer.hh", "line": 36, "offset": 1032}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt aligned_allocation_consistent(size, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures aligned_allocation_consistent(size, result)
//@ throws true
//@ modifies nothing
type_357a3812db63c3a8 contract_a14f6c2d6a153f5f7082(type_1ccd4ff48d738a8a size, type_1ccd4ff48d738a8a align);
}
