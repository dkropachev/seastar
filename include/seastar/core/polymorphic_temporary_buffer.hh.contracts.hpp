// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: temporary_buffer<CharType>
struct type_3ce8dd1774901e0a;
// symbolic C++ type: std::size_t
struct type_8744d54be68a82f1;
// symbolic C++ type: seastar::make_temporary_buffer(std::pmr::polymorphic_allocator<CharType> *, std::size_t)::(lambda at include/seastar/core/polymorphic_temporary_buffer.hh:41:33)
struct type_8f0f4146b838d3a3;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: std::pmr::polymorphic_allocator<CharType> *
struct type_a4a5588beccc0f9d;

//@ type {"cpp": "(lambda at include/seastar/core/polymorphic_temporary_buffer.hh:41:33)", "id": "169a346afdf07bd3811e3762a9369c239673e6b531730e0589fdb74a5ada2be0", "location": {"column": 33, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 41, "offset": 1518}}
struct record_169a346afdf07bd3811e;

//@ target seastar::make_temporary_buffer(std::pmr::polymorphic_allocator<type-parameter-0-0> *, unsigned long)
//@ bind {"canonical_signature": "seastar::temporary_buffer<type-parameter-0-0> (std::pmr::polymorphic_allocator<type-parameter-0-0> *, unsigned long)", "id": "clang:747cd77e072d6d1206d5a61e787da8a41c4acad4362ede347260e54d2723183d", "owner": {"column": 28, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 35, "offset": 1184}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "904f1c515ff103d2c83e8384e0d4c0d6cec2a6668de37447f801af9aa936b9ed", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++23-dev": {"dependency_fingerprint": "46bde46409efcb4366bf34f96e2964f2606496d92c8a0a7dc4bd07782172aa60", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++23-release": {"dependency_fingerprint": "cb7094fcf82638fd3c116f79c8474c92527a840cd4e3d546e4eea7a80af390e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++26-debug": {"dependency_fingerprint": "4b1a6345d2cc5dce9c7476389153590fc1637f0e10d3b93c79a7926a43602f25", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++26-dev": {"dependency_fingerprint": "53b819a5ec73d3e9953cddb9fe4d55eb8a4e198a82ce741f469f3f18c296124d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++26-release": {"dependency_fingerprint": "d25f7cc3224b80924d2deb71df2f791550963312773255565f1ee009ce0e4a06", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 34, "offset": 1138}, "end": {"column": 28, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 34, "offset": 1155}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_view_consistent(allocator, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_view_consistent(allocator, result)
//@ throws true
//@ modifies allocator
//@ ensures &result != nullptr
type_3ce8dd1774901e0a contract_747cd77e072d6d1206d5(type_a4a5588beccc0f9d allocator, type_8744d54be68a82f1 size);

//@ target seastar::make_temporary_buffer::(lambda at include/seastar/core/polymorphic_temporary_buffer.hh:41:33)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:e73ee3bf2bceee9be2ab4cd5fafe5754bce1c5b2b966064145d0c7fdda329aa5", "owner": {"column": 33, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 41, "offset": 1518}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "904f1c515ff103d2c83e8384e0d4c0d6cec2a6668de37447f801af9aa936b9ed", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++23-dev": {"dependency_fingerprint": "46bde46409efcb4366bf34f96e2964f2606496d92c8a0a7dc4bd07782172aa60", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++23-release": {"dependency_fingerprint": "cb7094fcf82638fd3c116f79c8474c92527a840cd4e3d546e4eea7a80af390e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++26-debug": {"dependency_fingerprint": "4b1a6345d2cc5dce9c7476389153590fc1637f0e10d3b93c79a7926a43602f25", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++26-dev": {"dependency_fingerprint": "53b819a5ec73d3e9953cddb9fe4d55eb8a4e198a82ce741f469f3f18c296124d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}, "c++26-release": {"dependency_fingerprint": "d25f7cc3224b80924d2deb71df2f791550963312773255565f1ee009ce0e4a06", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "make_temporary_buffer(std::pmr::polymorphic_allocator<CharType> *, std::size_t)", "kind": "FunctionTemplate", "name": "make_temporary_buffer", "usr": "c:@N@seastar@FT@>1#Tmake_temporary_buffer#*>@N@std@N@pmr@ST>1#T@polymorphic_allocator1t0.0#l#>@N@seastar@ST>1#T@temporary_buffer1S2_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_e73ee3bf2bceee9be2ab(type_8f0f4146b838d3a3& self);
}
