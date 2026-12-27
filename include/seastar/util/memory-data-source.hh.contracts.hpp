// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::util::temporary_buffer_data_source
struct type_29ec416684723491;
// symbolic C++ type: input_stream<char>
struct type_3088ab25720b884d;
// symbolic C++ type: temporary_buffer<char> &&
struct type_7e2f108a392dad42;
// symbolic C++ type: seastar::util::basic_memory_data_source<Container>
struct type_a7114571b69d48b0;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: real_container &&
struct type_ebd61ac08a0b09a8;
// symbolic C++ type: C<temporary_buffer<char>> &&
struct type_f47d24701a229aff;

//@ type {"cpp": "seastar::util::basic_memory_data_source<std::vector>", "id": "992f14ca3b1fea6aea4744e600ff44d618ee3183b9f82eb7c99ce1f4f13af5c5", "location": {"column": 7, "file": "include/seastar/util/memory-data-source.hh", "line": 38, "offset": 1270}}
struct record_992f14ca3b1fea6aea47;

//@ type {"cpp": "seastar::util::temporary_buffer_data_source", "id": "6330a992fd225cb48eda136f4d1ce6037ac040b0af8dc319926f1f563b62f65b", "location": {"column": 7, "file": "include/seastar/util/memory-data-source.hh", "line": 62, "offset": 2188}}
struct record_6330a992fd225cb48eda;

//@ target seastar::util::basic_memory_data_source::basic_memory_data_source<Container>(template-parameter-0-0<seastar::temporary_buffer<char>> &&) noexcept
//@ bind {"canonical_signature": "void (template-parameter-0-0<seastar::temporary_buffer<char>> &&) noexcept", "id": "clang:07c1e67547d19918faa48f64955c8b84428e435a59bbb036e601da524d648637", "owner": {"column": 14, "file": "include/seastar/util/memory-data-source.hh", "line": 44, "offset": 1474}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ce8d65bdb7717c7775e25c76d8c3f7472447f81b4be32668bad06244f75288f9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c2f3d8a985b8089e2e08306d0ea161816a6390becb5d60d87ea77cad80c7e73c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@util@CT@CollectionOf", "spelling": "CollectionOf", "type": ""}, {"binding": "$B0", "children": [], "kind": "TemplateRef", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "ConceptSpecializationExpr", "type": "bool"}, {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TemplateRef", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "DeclRefExpr", "type": "<dependent type>"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}], "kind": "ParenExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "basic_memory_data_source<Container>", "kind": "ClassTemplate", "name": "basic_memory_data_source", "usr": "c:@N@seastar@N@util@ST>1#t>1#T@basic_memory_data_source"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_initialized_from_buffer(self) -> bool
//@ requires true
//@ ensures source_initialized_from_buffer(self)
//@ throws false
//@ modifies self
//@ modifies b
void contract_07c1e67547d19918faa4(type_a7114571b69d48b0& self, type_ebd61ac08a0b09a8 b) noexcept;

//@ target seastar::util::temporary_buffer_data_source::temporary_buffer_data_source(seastar::temporary_buffer<char> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::temporary_buffer<char> &&) noexcept", "id": "clang:2b56c9a8fe2f33e362671b8fa029e3c583673e6d6801276b2910472183c3038d", "owner": {"column": 14, "file": "include/seastar/util/memory-data-source.hh", "line": 66, "offset": 2306}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ce8d65bdb7717c7775e25c76d8c3f7472447f81b4be32668bad06244f75288f9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c2f3d8a985b8089e2e08306d0ea161816a6390becb5d60d87ea77cad80c7e73c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_initialized_from_buffer(self) -> bool
//@ requires true
//@ ensures source_initialized_from_buffer(self)
//@ throws false
//@ modifies self._buf
//@ modifies b
void contract_2b56c9a8fe2f33e36267(type_29ec416684723491& self, type_7e2f108a392dad42 b) noexcept;

//@ target seastar::util::as_input_stream(template-parameter-0-0<seastar::temporary_buffer<char>> &&)
//@ bind {"canonical_signature": "seastar::input_stream<char> (template-parameter-0-0<seastar::temporary_buffer<char>> &&)", "id": "clang:6614655669c67ac0ac4a77433632ff0f4f3b584fbddeba2568f750c559604d51", "owner": {"column": 27, "file": "include/seastar/util/memory-data-source.hh", "line": 58, "offset": 2019}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ce8d65bdb7717c7775e25c76d8c3f7472447f81b4be32668bad06244f75288f9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c2f3d8a985b8089e2e08306d0ea161816a6390becb5d60d87ea77cad80c7e73c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/memory-data-source.hh", "line": 56, "offset": 1870}, "end": {"column": 40, "file": "include/seastar/util/memory-data-source.hh", "line": 56, "offset": 1899}}, "kind": "TemplateTemplateParameter", "name": "C"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt input_stream_wraps_memory_source(result) -> bool
//@ requires true
//@ ensures input_stream_wraps_memory_source(result)
//@ throws true
//@ modifies bufs
type_3088ab25720b884d contract_6614655669c67ac0ac4a(type_f47d24701a229aff bufs);

//@ target seastar::util::temporary_buffer_data_source::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:8935f5198e568a4118c25128f0dfd1c1ffb97d91be4b18aad83b713c02b45177", "owner": {"column": 44, "file": "include/seastar/util/memory-data-source.hh", "line": 70, "offset": 2452}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ce8d65bdb7717c7775e25c76d8c3f7472447f81b4be32668bad06244f75288f9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c2f3d8a985b8089e2e08306d0ea161816a6390becb5d60d87ea77cad80c7e73c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt next_chunk_or_eof_ready_future(self, result) -> bool
//@ requires true
//@ ensures next_chunk_or_eof_ready_future(self, result)
//@ throws false
//@ modifies self._buf
type_c768435079fda568 contract_8935f5198e568a4118c2(type_29ec416684723491& self);

//@ target seastar::util::basic_memory_data_source::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:bc6bca40ed8b408eca1be935e8ae6a9dcd0c2fb5a0f996072a01f6d01ee27cea", "owner": {"column": 44, "file": "include/seastar/util/memory-data-source.hh", "line": 49, "offset": 1639}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ce8d65bdb7717c7775e25c76d8c3f7472447f81b4be32668bad06244f75288f9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c2f3d8a985b8089e2e08306d0ea161816a6390becb5d60d87ea77cad80c7e73c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@util@CT@CollectionOf", "spelling": "CollectionOf", "type": ""}, {"binding": "$B0", "children": [], "kind": "TemplateRef", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "ConceptSpecializationExpr", "type": "bool"}, {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TemplateRef", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "DeclRefExpr", "type": "<dependent type>"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}], "kind": "ParenExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "basic_memory_data_source<Container>", "kind": "ClassTemplate", "name": "basic_memory_data_source", "usr": "c:@N@seastar@N@util@ST>1#t>1#T@basic_memory_data_source"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt next_chunk_or_eof_ready_future(self, result) -> bool
//@ requires true
//@ ensures next_chunk_or_eof_ready_future(self, result)
//@ throws false
//@ modifies self
type_c768435079fda568 contract_bc6bca40ed8b408eca1b(type_a7114571b69d48b0& self);

//@ target seastar::util::as_input_stream(seastar::temporary_buffer<char> &&)
//@ bind {"canonical_signature": "seastar::input_stream<char> (seastar::temporary_buffer<char> &&)", "id": "clang:f86dc87cc7644a6f08852417521000b02fd5a986fcf87b6d843b2573adc66bd9", "owner": {"column": 27, "file": "include/seastar/util/memory-data-source.hh", "line": 75, "offset": 2588}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ce8d65bdb7717c7775e25c76d8c3f7472447f81b4be32668bad06244f75288f9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c2f3d8a985b8089e2e08306d0ea161816a6390becb5d60d87ea77cad80c7e73c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt input_stream_wraps_memory_source(result) -> bool
//@ requires true
//@ ensures input_stream_wraps_memory_source(result)
//@ throws true
//@ modifies buf
type_3088ab25720b884d contract_f86dc87cc7644a6f0885(type_7e2f108a392dad42 buf);
}
