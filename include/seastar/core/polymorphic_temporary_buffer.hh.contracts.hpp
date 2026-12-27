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
//@ bind {"canonical_signature": "seastar::temporary_buffer<type-parameter-0-0> (std::pmr::polymorphic_allocator<type-parameter-0-0> *, unsigned long)", "id": "clang:747cd77e072d6d1206d5a61e787da8a41c4acad4362ede347260e54d2723183d", "owner": {"column": 28, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 35, "offset": 1184}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a01d17cd2c750d927d848097f6ea1c47e781aa4d690b729d0cb8fe8804cddf33", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 34, "offset": 1138}, "end": {"column": 28, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 34, "offset": 1155}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_view_consistent(allocator, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_view_consistent(allocator, result)
//@ throws true
//@ modifies allocator
type_3ce8dd1774901e0a contract_747cd77e072d6d1206d5(type_a4a5588beccc0f9d allocator, type_8744d54be68a82f1 size);

//@ target seastar::make_temporary_buffer::(lambda at include/seastar/core/polymorphic_temporary_buffer.hh:41:33)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:e73ee3bf2bceee9be2ab4cd5fafe5754bce1c5b2b966064145d0c7fdda329aa5", "owner": {"column": 33, "file": "include/seastar/core/polymorphic_temporary_buffer.hh", "line": 41, "offset": 1518}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a01d17cd2c750d927d848097f6ea1c47e781aa4d690b729d0cb8fe8804cddf33", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dfb28ebea37343c4e0821d8736fea9b4aa6d730ad35b56a140360ea41df918b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "make_temporary_buffer(std::pmr::polymorphic_allocator<CharType> *, std::size_t)", "kind": "FunctionTemplate", "name": "make_temporary_buffer", "usr": "c:@N@seastar@FT@>1#Tmake_temporary_buffer#*>@N@std@N@pmr@ST>1#T@polymorphic_allocator1t0.0#l#>@N@seastar@ST>1#T@temporary_buffer1S2_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_e73ee3bf2bceee9be2ab(type_8f0f4146b838d3a3& self);
}
