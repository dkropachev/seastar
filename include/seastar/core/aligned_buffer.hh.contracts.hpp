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
//@ bind {"canonical_signature": "void (void *)", "id": "clang:8385f348f89e68d51fa2b5e975c733bda8b9798a373ad9950fd65aa5676a721a", "owner": {"column": 10, "file": "include/seastar/core/aligned_buffer.hh", "line": 33, "offset": 966}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2f8d016ba2ca28ab0d317e326cb54642a8f8e323c60270fc1c3efaaf70aef71a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++23-dev": {"dependency_fingerprint": "479d4af2d1818e78c4fc6abc07d95766bc4f981c77558cc0e0c4a09982e29b55", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++23-release": {"dependency_fingerprint": "22c37f0b51567576997a81c0ef256daa0d3c47a85bb5406a164fb2b2db1a8b98", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++26-debug": {"dependency_fingerprint": "327e2e680b27e77179b1f3ddbe1e07ec1fde3fcb911444d00711a9cb8cc70e4e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++26-dev": {"dependency_fingerprint": "9a853dac2736dc1500e3a7541f5e0f03eb36405206e7fa7b7b5d74790f6e2252", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++26-release": {"dependency_fingerprint": "f4501a6afd7f45ca0b343d57a0b446c9ad1e982bb488c02a980c1a04add722c9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires aligned_buffer_layout_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures aligned_buffer_layout_valid(self)
//@ throws true
//@ modifies self
//@ modifies p
//@ ensures &self == &old(self)
void contract_8385f348f89e68d51fa2(type_f2558a3fc8ff3815& self, type_bbccd59c2eb9b737 p);

//@ target seastar::allocate_aligned_buffer(unsigned long, unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<type-parameter-0-0[], seastar::free_deleter> (unsigned long, unsigned long)", "id": "clang:a14f6c2d6a153f5f7082f7daa3257b89e776acf2147c1c0fc164f6e2fd500f30", "owner": {"column": 43, "file": "include/seastar/core/aligned_buffer.hh", "line": 38, "offset": 1083}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2f8d016ba2ca28ab0d317e326cb54642a8f8e323c60270fc1c3efaaf70aef71a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++23-dev": {"dependency_fingerprint": "479d4af2d1818e78c4fc6abc07d95766bc4f981c77558cc0e0c4a09982e29b55", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++23-release": {"dependency_fingerprint": "22c37f0b51567576997a81c0ef256daa0d3c47a85bb5406a164fb2b2db1a8b98", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++26-debug": {"dependency_fingerprint": "327e2e680b27e77179b1f3ddbe1e07ec1fde3fcb911444d00711a9cb8cc70e4e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++26-dev": {"dependency_fingerprint": "9a853dac2736dc1500e3a7541f5e0f03eb36405206e7fa7b7b5d74790f6e2252", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}, "c++26-release": {"dependency_fingerprint": "f4501a6afd7f45ca0b343d57a0b446c9ad1e982bb488c02a980c1a04add722c9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "00e326b5a27142bb5deea2795de889027d927e762047bf042191b3ba3085ff3c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/aligned_buffer.hh", "line": 36, "offset": 1015}, "end": {"column": 28, "file": "include/seastar/core/aligned_buffer.hh", "line": 36, "offset": 1032}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt aligned_allocation_consistent(size, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures aligned_allocation_consistent(size, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_357a3812db63c3a8 contract_a14f6c2d6a153f5f7082(type_1ccd4ff48d738a8a size, type_1ccd4ff48d738a8a align);
}
