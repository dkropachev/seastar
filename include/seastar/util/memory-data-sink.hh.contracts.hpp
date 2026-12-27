// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::util::basic_memory_data_sink<Container, DefaultBufferSize>
struct type_03fe33015f48512f;
// symbolic C++ type: Container &
struct type_0d942a7eecabfbd3;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: Container<temporary_buffer<char>> &
struct type_4f1ee35b6f33e0b3;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;

//@ target seastar::util::basic_memory_data_sink::buffer_size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:07203bd52057d949e36f841746cd5578434c7d49052bbd168687252a1eab215b", "owner": {"column": 20, "file": "include/seastar/util/memory-data-sink.hh", "line": 68, "offset": 2088}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f8c1f7b09966f79cb1f5da13abcb65bee65eab83ad50573f508c51866f17f64", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "f3083b1ac00254a31c313bcedb5ef876c1129a204490549c49fbfd60651f9a11"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B2.0", "children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@ST>2#T#Nl@span", "spelling": "span", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "ParmDecl", "type": "std::span<seastar::temporary_buffer<char>>"}, {"binding": "$B2.1", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0 &"}, {"children": [{"children": [], "kind": "OverloadedDeclRef", "spelling": "append_buffers", "type": ""}], "kind": "DeclRefExpr", "type": "<overloaded function type>"}, {"binding": "$B2.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"binding": "$B2.0", "children": [], "kind": "DeclRefExpr", "type": "std::span<seastar::temporary_buffer<char>>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "&", "$B2.1", ",", "std", "::", "span", "<", "temporary_buffer", "<", "char", ">", ">", "$B2.0", ")", "{", "{", "append_buffers", "(", "$B2.1", ",", "$B2.0", ")", "}", ";", "}"]}], "display_name": "basic_memory_data_sink<Container, DefaultBufferSize>", "kind": "ClassTemplate", "name": "basic_memory_data_sink", "usr": "c:@N@seastar@N@util@ST>2#T#Nl@basic_memory_data_sink"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt memory_sink_valid(self) -> bool
//@ antt sink_configured_buffer_size(self, result) -> bool
//@ requires memory_sink_valid(self)
//@ ensures sink_configured_buffer_size(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_07203bd52057d949e36f(const type_03fe33015f48512f& self) noexcept;

//@ target seastar::util::basic_memory_data_sink::put(std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>)", "id": "clang:15a3b253d302c16b6ee461c200f7c4a9206982f445343474225a432ffba09996", "owner": {"column": 22, "file": "include/seastar/util/memory-data-sink.hh", "line": 55, "offset": 1751}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f8c1f7b09966f79cb1f5da13abcb65bee65eab83ad50573f508c51866f17f64", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "f3083b1ac00254a31c313bcedb5ef876c1129a204490549c49fbfd60651f9a11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B2.0", "children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@ST>2#T#Nl@span", "spelling": "span", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "ParmDecl", "type": "std::span<seastar::temporary_buffer<char>>"}, {"binding": "$B2.1", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0 &"}, {"children": [{"children": [], "kind": "OverloadedDeclRef", "spelling": "append_buffers", "type": ""}], "kind": "DeclRefExpr", "type": "<overloaded function type>"}, {"binding": "$B2.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"binding": "$B2.0", "children": [], "kind": "DeclRefExpr", "type": "std::span<seastar::temporary_buffer<char>>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "&", "$B2.1", ",", "std", "::", "span", "<", "temporary_buffer", "<", "char", ">", ">", "$B2.0", ")", "{", "{", "append_buffers", "(", "$B2.1", ",", "$B2.0", ")", "}", ";", "}"]}], "display_name": "basic_memory_data_sink<Container, DefaultBufferSize>", "kind": "ClassTemplate", "name": "basic_memory_data_sink", "usr": "c:@N@seastar@N@util@ST>2#T#Nl@basic_memory_data_sink"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt memory_sink_valid(self) -> bool
//@ antt valid_buffer_span(bufs) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt buffers_appended_and_ready_future(self, bufs, result) -> bool
//@ requires memory_sink_valid(self)
//@ requires valid_buffer_span(bufs)
//@ requires oom_allocation_boundary_218()
//@ ensures memory_sink_valid(self) && buffers_appended_and_ready_future(self, bufs, result)
//@ throws true
//@ modifies self
//@ modifies bufs
type_985ccee9f848aaa0 contract_15a3b253d302c16b6ee4(type_03fe33015f48512f& self, type_7733aff5b35b3512 bufs);

//@ target seastar::util::basic_memory_data_sink::basic_memory_data_sink<Container, DefaultBufferSize>(type-parameter-0-0 &, unsigned long)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &, unsigned long)", "id": "clang:280cd77b67b252aa84193a51c031b1f100560861d975c5375e2b73f9ddeab447", "owner": {"column": 5, "file": "include/seastar/util/memory-data-sink.hh", "line": 49, "offset": 1578}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f8c1f7b09966f79cb1f5da13abcb65bee65eab83ad50573f508c51866f17f64", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "f3083b1ac00254a31c313bcedb5ef876c1129a204490549c49fbfd60651f9a11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B2.0", "children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@ST>2#T#Nl@span", "spelling": "span", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "ParmDecl", "type": "std::span<seastar::temporary_buffer<char>>"}, {"binding": "$B2.1", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0 &"}, {"children": [{"children": [], "kind": "OverloadedDeclRef", "spelling": "append_buffers", "type": ""}], "kind": "DeclRefExpr", "type": "<overloaded function type>"}, {"binding": "$B2.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"binding": "$B2.0", "children": [], "kind": "DeclRefExpr", "type": "std::span<seastar::temporary_buffer<char>>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "&", "$B2.1", ",", "std", "::", "span", "<", "temporary_buffer", "<", "char", ">", ">", "$B2.0", ")", "{", "{", "append_buffers", "(", "$B2.1", ",", "$B2.0", ")", "}", ";", "}"]}], "display_name": "basic_memory_data_sink<Container, DefaultBufferSize>", "kind": "ClassTemplate", "name": "basic_memory_data_sink", "usr": "c:@N@seastar@N@util@ST>2#T#Nl@basic_memory_data_sink"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt container_live_for_sink(ct) -> bool
//@ antt memory_sink_valid(self) -> bool
//@ antt sink_bound_to_container(self, ct, buffer_size) -> bool
//@ requires container_live_for_sink(ct)
//@ requires buffer_size > 0
//@ ensures memory_sink_valid(self) && sink_bound_to_container(self, ct, buffer_size)
//@ throws false
//@ modifies self
void contract_280cd77b67b252aa8419(type_03fe33015f48512f& self, type_0d942a7eecabfbd3 ct, type_1ccd4ff48d738a8a buffer_size);

//@ target seastar::util::basic_memory_data_sink::flush()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:72625897f591ad834bd11f1a9e77b7a11d95cc4fd6890705f36b832ddd381156", "owner": {"column": 22, "file": "include/seastar/util/memory-data-sink.hh", "line": 60, "offset": 1920}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f8c1f7b09966f79cb1f5da13abcb65bee65eab83ad50573f508c51866f17f64", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "f3083b1ac00254a31c313bcedb5ef876c1129a204490549c49fbfd60651f9a11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B2.0", "children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@ST>2#T#Nl@span", "spelling": "span", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "ParmDecl", "type": "std::span<seastar::temporary_buffer<char>>"}, {"binding": "$B2.1", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0 &"}, {"children": [{"children": [], "kind": "OverloadedDeclRef", "spelling": "append_buffers", "type": ""}], "kind": "DeclRefExpr", "type": "<overloaded function type>"}, {"binding": "$B2.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"binding": "$B2.0", "children": [], "kind": "DeclRefExpr", "type": "std::span<seastar::temporary_buffer<char>>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "&", "$B2.1", ",", "std", "::", "span", "<", "temporary_buffer", "<", "char", ">", ">", "$B2.0", ")", "{", "{", "append_buffers", "(", "$B2.1", ",", "$B2.0", ")", "}", ";", "}"]}], "display_name": "basic_memory_data_sink<Container, DefaultBufferSize>", "kind": "ClassTemplate", "name": "basic_memory_data_sink", "usr": "c:@N@seastar@N@util@ST>2#T#Nl@basic_memory_data_sink"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt memory_sink_valid(self) -> bool
//@ antt ready_void_future(result) -> bool
//@ requires memory_sink_valid(self)
//@ ensures memory_sink_valid(self) && ready_void_future(result)
//@ throws false
//@ modifies nothing
type_985ccee9f848aaa0 contract_72625897f591ad834bd1(type_03fe33015f48512f& self);

//@ target seastar::util::append_buffers(template-parameter-0-0<seastar::temporary_buffer<char>> &, std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "void (template-parameter-0-0<seastar::temporary_buffer<char>> &, std::span<seastar::temporary_buffer<char>>)", "id": "clang:828a41dcb6ca075a27caf36a32dd69c85c147a56fe7eb8a686a5532fd72ac54f", "owner": {"column": 13, "file": "include/seastar/util/memory-data-sink.hh", "line": 36, "offset": 1121}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f8c1f7b09966f79cb1f5da13abcb65bee65eab83ad50573f508c51866f17f64", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "f3083b1ac00254a31c313bcedb5ef876c1129a204490549c49fbfd60651f9a11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/memory-data-sink.hh", "line": 32, "offset": 922}, "end": {"column": 48, "file": "include/seastar/util/memory-data-sink.hh", "line": 32, "offset": 959}}, "kind": "TemplateTemplateParameter", "name": "Container"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_buffer_span(bufs) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt buffers_moved_into_container(c, bufs) -> bool
//@ requires valid_buffer_span(bufs)
//@ requires oom_allocation_boundary_218()
//@ ensures buffers_moved_into_container(c, bufs)
//@ throws true
//@ modifies c
//@ modifies bufs
void contract_828a41dcb6ca075a27ca(type_4f1ee35b6f33e0b3 c, type_7733aff5b35b3512 bufs);

//@ target seastar::util::basic_memory_data_sink::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:c71ae272b1a8b4ba7e907b9b2c34adaa6c810ade76019156cca8401faf2faabd", "owner": {"column": 22, "file": "include/seastar/util/memory-data-sink.hh", "line": 64, "offset": 2005}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1f8c1f7b09966f79cb1f5da13abcb65bee65eab83ad50573f508c51866f17f64", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "f3083b1ac00254a31c313bcedb5ef876c1129a204490549c49fbfd60651f9a11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B2.0", "children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@ST>2#T#Nl@span", "spelling": "span", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "ParmDecl", "type": "std::span<seastar::temporary_buffer<char>>"}, {"binding": "$B2.1", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0 &"}, {"children": [{"children": [], "kind": "OverloadedDeclRef", "spelling": "append_buffers", "type": ""}], "kind": "DeclRefExpr", "type": "<overloaded function type>"}, {"binding": "$B2.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"binding": "$B2.0", "children": [], "kind": "DeclRefExpr", "type": "std::span<seastar::temporary_buffer<char>>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "&", "$B2.1", ",", "std", "::", "span", "<", "temporary_buffer", "<", "char", ">", ">", "$B2.0", ")", "{", "{", "append_buffers", "(", "$B2.1", ",", "$B2.0", ")", "}", ";", "}"]}], "display_name": "basic_memory_data_sink<Container, DefaultBufferSize>", "kind": "ClassTemplate", "name": "basic_memory_data_sink", "usr": "c:@N@seastar@N@util@ST>2#T#Nl@basic_memory_data_sink"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt memory_sink_valid(self) -> bool
//@ antt ready_void_future(result) -> bool
//@ requires memory_sink_valid(self)
//@ ensures memory_sink_valid(self) && ready_void_future(result)
//@ throws false
//@ modifies nothing
type_985ccee9f848aaa0 contract_c71ae272b1a8b4ba7e90(type_03fe33015f48512f& self);
}
