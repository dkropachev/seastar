// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: Function &&
struct type_1e8ae285ff735659;
// symbolic C++ type: MapFunction &&
struct type_836fbc38468fd683;
// symbolic C++ type: std::tuple<T>
struct type_8878563b985d610d;
// symbolic C++ type: const std::tuple<Elements...> &
struct type_8cd335a4a43e2bcc;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: Tuple &&
struct type_b1dc66b5853de58d;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: std::index_sequence<I...> &&
struct type_ed7ec0b032605644;
// symbolic C++ type: std::tuple<Elements...> &&
struct type_ee9d7db7472d25b1;
// symbolic C++ type: Tuple
struct type_f136ee78c33b641a;
// symbolic C++ type: std::tuple<Elements...> &
struct type_fa4ba3fa143e590d;

//@ target seastar::internal::untuple(std::tuple<type-parameter-0-0>)
//@ bind {"canonical_signature": "type-parameter-0-0 (std::tuple<type-parameter-0-0>)", "id": "clang:00f4fb507d3b72fec381d9fd937a5e34c6f3025410c7ecf03a0e5070cc1e6ac7", "owner": {"column": 3, "file": "include/seastar/util/tuple_utils.hh", "line": 39, "offset": 998}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 38, "offset": 984}, "end": {"column": 20, "file": "include/seastar/util/tuple_utils.hh", "line": 38, "offset": 994}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt postcondition_holds(t, result) -> bool
//@ requires true
//@ ensures postcondition_holds(t, result)
//@ throws true
//@ modifies nothing
type_e632b7095b0bf32c contract_00f4fb507d3b72fec381(type_8878563b985d610d t);

//@ target seastar::internal::tuple_map_helper(type-parameter-0-0 &&, type-parameter-0-1 &&, std::integer_sequence<unsigned long, value-parameter-0-2...> &&)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&, type-parameter-0-1 &&, std::integer_sequence<unsigned long, value-parameter-0-2...> &&)", "id": "clang:34dc0dbf69bff3b38fbfb01d1bec05671f02cffa21aa26c2ab551ed8891feb36", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 50, "offset": 1368}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 49, "offset": 1312}, "end": {"column": 24, "file": "include/seastar/util/tuple_utils.hh", "line": 49, "offset": 1326}}, "kind": "TemplateTypeParameter", "name": "Tuple"}, {"extent": {"begin": {"column": 26, "file": "include/seastar/util/tuple_utils.hh", "line": 49, "offset": 1328}, "end": {"column": 46, "file": "include/seastar/util/tuple_utils.hh", "line": 49, "offset": 1348}}, "kind": "TemplateTypeParameter", "name": "MapFunction"}, {"extent": {"begin": {"column": 48, "file": "include/seastar/util/tuple_utils.hh", "line": 49, "offset": 1350}, "end": {"column": 59, "file": "include/seastar/util/tuple_utils.hh", "line": 49, "offset": 1361}}, "kind": "NonTypeTemplateParameter", "name": "I"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt postcondition_holds(t, result) -> bool
//@ requires callback_contract_217(f)
//@ ensures postcondition_holds(t, result)
//@ throws true
//@ modifies t
//@ modifies f
//@ modifies arg2
type_929260ad9b9ea9fe contract_34dc0dbf69bff3b38fbf(type_b1dc66b5853de58d t, type_836fbc38468fd683 f, type_ed7ec0b032605644 arg2);

//@ target seastar::tuple_for_each(std::tuple<type-parameter-0-1...> &&, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (std::tuple<type-parameter-0-1...> &&, type-parameter-0-0 &&)", "id": "clang:466f2d6484555e8e13e5cabb78f1e04f9a6a12273375dc47167d4e1e4e870c6c", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 167, "offset": 6044}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 166, "offset": 5998}, "end": {"column": 27, "file": "include/seastar/util/tuple_utils.hh", "line": 166, "offset": 6015}}, "kind": "TemplateTypeParameter", "name": "Function"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/tuple_utils.hh", "line": 166, "offset": 6017}, "end": {"column": 49, "file": "include/seastar/util/tuple_utils.hh", "line": 166, "offset": 6037}}, "kind": "TemplateTypeParameter", "name": "Elements"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt state_well_formed(t) -> bool
//@ requires callback_contract_217(f)
//@ ensures state_well_formed(t)
//@ throws true
//@ modifies t
//@ modifies f
void contract_466f2d6484555e8e13e5(type_ee9d7db7472d25b1 t, type_1e8ae285ff735659 f);

//@ target seastar::tuple_map(const std::tuple<type-parameter-0-1...> &, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "auto (const std::tuple<type-parameter-0-1...> &, type-parameter-0-0 &&)", "id": "clang:4b48928f84fb6b9a8c8dfd6590cb982191898eb17fc744cd0c359e4584cecd9c", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 139, "offset": 4728}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 138, "offset": 4682}, "end": {"column": 27, "file": "include/seastar/util/tuple_utils.hh", "line": 138, "offset": 4699}}, "kind": "TemplateTypeParameter", "name": "Function"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/tuple_utils.hh", "line": 138, "offset": 4701}, "end": {"column": 49, "file": "include/seastar/util/tuple_utils.hh", "line": 138, "offset": 4721}}, "kind": "TemplateTypeParameter", "name": "Elements"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt postcondition_holds(t, result) -> bool
//@ requires callback_contract_217(f)
//@ ensures postcondition_holds(t, result)
//@ throws true
//@ modifies f
type_929260ad9b9ea9fe contract_4b48928f84fb6b9a8c8d(type_8cd335a4a43e2bcc t, type_1e8ae285ff735659 f);

//@ target seastar::tuple_for_each(const std::tuple<type-parameter-0-1...> &, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (const std::tuple<type-parameter-0-1...> &, type-parameter-0-0 &&)", "id": "clang:51254c6f09cc99b6ddd8205de57d6e99d914e41ff57a9fb5b5316ef7cbb57b3c", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 157, "offset": 5492}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 156, "offset": 5446}, "end": {"column": 27, "file": "include/seastar/util/tuple_utils.hh", "line": 156, "offset": 5463}}, "kind": "TemplateTypeParameter", "name": "Function"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/tuple_utils.hh", "line": 156, "offset": 5465}, "end": {"column": 49, "file": "include/seastar/util/tuple_utils.hh", "line": 156, "offset": 5485}}, "kind": "TemplateTypeParameter", "name": "Elements"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt state_well_formed(t) -> bool
//@ requires callback_contract_217(f)
//@ ensures state_well_formed(t)
//@ throws true
//@ modifies f
void contract_51254c6f09cc99b6ddd8(type_8cd335a4a43e2bcc t, type_1e8ae285ff735659 f);

//@ target seastar::tuple_filter_by_type(std::tuple<type-parameter-0-1...> &&)
//@ bind {"canonical_signature": "auto (std::tuple<type-parameter-0-1...> &&)", "id": "clang:73fd1bfbab1e9513719532774a9438f1d95ef6a719724d6e4840ebc1d0faa32f", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 124, "offset": 4091}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 123, "offset": 4026}, "end": {"column": 46, "file": "include/seastar/util/tuple_utils.hh", "line": 123, "offset": 4062}}, "kind": "TemplateTemplateParameter", "name": "FilterClass"}, {"extent": {"begin": {"column": 48, "file": "include/seastar/util/tuple_utils.hh", "line": 123, "offset": 4064}, "end": {"column": 68, "file": "include/seastar/util/tuple_utils.hh", "line": 123, "offset": 4084}}, "kind": "TemplateTypeParameter", "name": "Elements"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(t) -> bool
//@ antt postcondition_holds(t, result) -> bool
//@ requires callback_contract_217(t)
//@ ensures postcondition_holds(t, result)
//@ throws true
//@ modifies t
type_929260ad9b9ea9fe contract_73fd1bfbab1e95137195(type_ee9d7db7472d25b1 t);

//@ target seastar::tuple_filter_by_type(const std::tuple<type-parameter-0-1...> &)
//@ bind {"canonical_signature": "auto (const std::tuple<type-parameter-0-1...> &)", "id": "clang:7610f3105b285ebc68a8a7528eae60764c2ed94339aace8f43c6a7504c892f25", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 118, "offset": 3712}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 117, "offset": 3647}, "end": {"column": 46, "file": "include/seastar/util/tuple_utils.hh", "line": 117, "offset": 3683}}, "kind": "TemplateTemplateParameter", "name": "FilterClass"}, {"extent": {"begin": {"column": 48, "file": "include/seastar/util/tuple_utils.hh", "line": 117, "offset": 3685}, "end": {"column": 68, "file": "include/seastar/util/tuple_utils.hh", "line": 117, "offset": 3705}}, "kind": "TemplateTypeParameter", "name": "Elements"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(t) -> bool
//@ antt postcondition_holds(t, result) -> bool
//@ requires callback_contract_217(t)
//@ ensures postcondition_holds(t, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_7610f3105b285ebc68a8(type_8cd335a4a43e2bcc t);

//@ target seastar::internal::tuple_for_each_helper(type-parameter-0-0 &&, type-parameter-0-1 &&, std::integer_sequence<unsigned long, value-parameter-0-2...> &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&, type-parameter-0-1 &&, std::integer_sequence<unsigned long, value-parameter-0-2...> &&)", "id": "clang:7c096d6d4e4f39144a1c75575d46424012ecee24207416b04cedbd0e44243ab9", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 44, "offset": 1128}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 43, "offset": 1075}, "end": {"column": 24, "file": "include/seastar/util/tuple_utils.hh", "line": 43, "offset": 1089}}, "kind": "TemplateTypeParameter", "name": "Tuple"}, {"extent": {"begin": {"column": 26, "file": "include/seastar/util/tuple_utils.hh", "line": 43, "offset": 1091}, "end": {"column": 43, "file": "include/seastar/util/tuple_utils.hh", "line": 43, "offset": 1108}}, "kind": "TemplateTypeParameter", "name": "Function"}, {"extent": {"begin": {"column": 45, "file": "include/seastar/util/tuple_utils.hh", "line": 43, "offset": 1110}, "end": {"column": 56, "file": "include/seastar/util/tuple_utils.hh", "line": 43, "offset": 1121}}, "kind": "NonTypeTemplateParameter", "name": "I"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt state_well_formed(t) -> bool
//@ requires callback_contract_217(f)
//@ ensures state_well_formed(t)
//@ throws true
//@ modifies t
//@ modifies f
//@ modifies arg2
void contract_7c096d6d4e4f39144a1c(type_b1dc66b5853de58d t, type_1e8ae285ff735659 f, type_ed7ec0b032605644 arg2);

//@ target seastar::internal::tuple_filter_helper(type-parameter-0-0 &&, std::integer_sequence<unsigned long, value-parameter-0-1...> &&)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&, std::integer_sequence<unsigned long, value-parameter-0-1...> &&)", "id": "clang:7d2624c82d166ebe86d56d4f7dec173a49e6f597cbba3cd8b3e952db7e96d5b9", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 77, "offset": 2387}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 76, "offset": 2353}, "end": {"column": 24, "file": "include/seastar/util/tuple_utils.hh", "line": 76, "offset": 2367}}, "kind": "TemplateTypeParameter", "name": "Tuple"}, {"extent": {"begin": {"column": 26, "file": "include/seastar/util/tuple_utils.hh", "line": 76, "offset": 2369}, "end": {"column": 37, "file": "include/seastar/util/tuple_utils.hh", "line": 76, "offset": 2380}}, "kind": "NonTypeTemplateParameter", "name": "I"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(t) -> bool
//@ antt postcondition_holds(t, result) -> bool
//@ requires callback_contract_217(t)
//@ ensures postcondition_holds(t, result)
//@ throws true
//@ modifies t
//@ modifies arg1
type_929260ad9b9ea9fe contract_7d2624c82d166ebe86d5(type_b1dc66b5853de58d t, type_ed7ec0b032605644 arg1);

//@ target seastar::tuple_for_each(std::tuple<type-parameter-0-1...> &, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (std::tuple<type-parameter-0-1...> &, type-parameter-0-0 &&)", "id": "clang:aa8884dabd635093d9f58dbec2bec63cbeb46a1e62600697330b5051ceb78812", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 162, "offset": 5771}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 161, "offset": 5725}, "end": {"column": 27, "file": "include/seastar/util/tuple_utils.hh", "line": 161, "offset": 5742}}, "kind": "TemplateTypeParameter", "name": "Function"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/tuple_utils.hh", "line": 161, "offset": 5744}, "end": {"column": 49, "file": "include/seastar/util/tuple_utils.hh", "line": 161, "offset": 5764}}, "kind": "TemplateTypeParameter", "name": "Elements"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt state_well_formed(t) -> bool
//@ requires callback_contract_217(f)
//@ ensures state_well_formed(t)
//@ throws true
//@ modifies t
//@ modifies f
void contract_aa8884dabd635093d9f5(type_fa4ba3fa143e590d t, type_1e8ae285ff735659 f);

//@ target seastar::internal::untuple(type-parameter-0-0)
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0)", "id": "clang:c0a728e90f959d09bbad866f55ebbe1ecf74bf016ea03d75f89dbd00989c68b4", "owner": {"column": 7, "file": "include/seastar/util/tuple_utils.hh", "line": 34, "offset": 939}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 33, "offset": 917}, "end": {"column": 24, "file": "include/seastar/util/tuple_utils.hh", "line": 33, "offset": 931}}, "kind": "TemplateTypeParameter", "name": "Tuple"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt postcondition_holds(t, result) -> bool
//@ requires true
//@ ensures postcondition_holds(t, result)
//@ throws true
//@ modifies nothing
type_f136ee78c33b641a contract_c0a728e90f959d09bbad(type_f136ee78c33b641a t);

//@ target seastar::tuple_map(std::tuple<type-parameter-0-1...> &&, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "auto (std::tuple<type-parameter-0-1...> &&, type-parameter-0-0 &&)", "id": "clang:e3a5cc83e88941c99df7ab09e3e37c3fd6a7f3dec24f26d3784f84036cc72db1", "owner": {"column": 6, "file": "include/seastar/util/tuple_utils.hh", "line": 144, "offset": 4992}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "705e291f153eb0c8e5f4c31f28e50ac7b3eada8f53cc1a9a70be62dc5c7f648f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c75a42cd4dfc47b520b3f7ead01df6ff708650393b9408896b3e9a3a045c9d24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/tuple_utils.hh", "line": 143, "offset": 4946}, "end": {"column": 27, "file": "include/seastar/util/tuple_utils.hh", "line": 143, "offset": 4963}}, "kind": "TemplateTypeParameter", "name": "Function"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/tuple_utils.hh", "line": 143, "offset": 4965}, "end": {"column": 49, "file": "include/seastar/util/tuple_utils.hh", "line": 143, "offset": 4985}}, "kind": "TemplateTypeParameter", "name": "Elements"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt postcondition_holds(t, result) -> bool
//@ requires callback_contract_217(f)
//@ ensures postcondition_holds(t, result)
//@ throws true
//@ modifies t
//@ modifies f
type_929260ad9b9ea9fe contract_e3a5cc83e88941c99df7(type_ee9d7db7472d25b1 t, type_1e8ae285ff735659 f);
}
