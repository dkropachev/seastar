// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: per_scheduling_group &
struct type_0bb5462c54048b00;
// symbolic C++ type: Initial
struct type_1f397413e4399207;
// symbolic C++ type: seastar::internal::scheduling_group_specific_thread_local_data::specific_val
struct type_20a071beb45a0b61;
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: scheduling_group_specific_thread_local_data **
struct type_2209493f2f27503f;
// symbolic C++ type: scheduling_group_specific_thread_local_data &
struct type_27479e7b6d5d362b;
// symbolic C++ type: const cfg_ptr &
struct type_438a6b6e6e8ca7a0;
// symbolic C++ type: const specific_val &
struct type_4f28ea943509aa5d;
// symbolic C++ type: seastar::map_reduce_scheduling_group_specific(Mapper, Reducer, Initial, scheduling_group_key)::(lambda at include/seastar/core/scheduling_specific.hh:205:27)
struct type_525cc48963b7afd2;
// symbolic C++ type: seastar::internal::scheduling_group_specific_thread_local_data::per_scheduling_group
struct type_5a954a796db196ff;
// symbolic C++ type: val_ptr &&
struct type_63818019a6593be5;
// symbolic C++ type: scheduling_group_key
struct type_7cb35f18b14d6799;
// symbolic C++ type: future<typename function_traits<Reducer>::return_type>
struct type_7d52b1dd3aeccdfd;
// symbolic C++ type: specific_val &
struct type_8fd9cd42edf66b97;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::reduce_scheduling_group_specific(Reducer, Initial, scheduling_group_key)::(lambda at include/seastar/core/scheduling_specific.hh:239:19)
struct type_cfc068e58e1c457a;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;
// symbolic C++ type: specific_val &&
struct type_df14d1b62703a593;
// symbolic C++ type: Reducer
struct type_f4eb72a6d9703d80;
// symbolic C++ type: T &
struct type_f6921085750cc129;
// symbolic C++ type: Mapper
struct type_fa74caa35389659b;

//@ type {"cpp": "(lambda at include/seastar/core/scheduling_specific.hh:239:19)", "id": "e26bb1a3320604fc0b204d858e5f4273380b2e7c2304ba7e2fb68c4d23130ce1", "location": {"column": 19, "file": "include/seastar/core/scheduling_specific.hh", "line": 239, "offset": 10039}}
struct record_e26bb1a3320604fc0b20;

//@ type {"cpp": "(lambda at include/seastar/core/scheduling_specific.hh:205:27)", "id": "a2563b0eefa2cbe5c55d04bd5a3246240d19a3e56093955e2ecc9fd6542f8ba3", "location": {"column": 27, "file": "include/seastar/core/scheduling_specific.hh", "line": 205, "offset": 8067}}
struct record_a2563b0eefa2cbe5c55d;

//@ type {"cpp": "seastar::internal::scheduling_group_specific_thread_local_data::per_scheduling_group", "id": "b1cf95bd3d530626885f7204dd165cdc176630dbe6e76a5c1ea75f6ae5182af8", "location": {"column": 12, "file": "include/seastar/core/scheduling_specific.hh", "line": 86, "offset": 2467}}
struct record_b1cf95bd3d530626885f;

//@ type {"cpp": "seastar::internal::scheduling_group_specific_thread_local_data::specific_val", "id": "f01725b87f2925d65a39aa1b69a51889369e27338d16524941dd936da1d228bd", "location": {"column": 12, "file": "include/seastar/core/scheduling_specific.hh", "line": 42, "offset": 1253}}
struct record_f01725b87f2925d65a39;

//@ type {"cpp": "seastar::internal::scheduling_group_specific_thread_local_data", "id": "4a8ce3bb44b4d5244e4b75c42e91482589b91975dedbb6bf1f4aaf9044ecca4a", "location": {"column": 8, "file": "include/seastar/core/scheduling_specific.hh", "line": 38, "offset": 1062}}
struct record_4a8ce3bb44b4d5244e4b;

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::free(void *) noexcept
//@ bind {"canonical_signature": "void (void *) noexcept", "id": "clang:09ceb4ca9a499f1b8768e5b98e940aab412d877cce4eabea1f61185b27b8c4ff", "owner": {"column": 21, "file": "include/seastar/core/scheduling_specific.hh", "line": 46, "offset": 1332}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt specific_val_free_completed(ptr) -> bool
//@ requires true
//@ ensures specific_val_free_completed(ptr)
//@ throws false
//@ modifies ptr
void contract_09ceb4ca9a499f1b8768(type_bbccd59c2eb9b737 ptr) noexcept;

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::~specific_val() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:21539cd2a9b401c9c3b837b39efd0adc226fa53b88a5bc2a3c637916f7ab1b2d", "owner": {"column": 9, "file": "include/seastar/core/scheduling_specific.hh", "line": 58, "offset": 1682}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt specific_val_destroyed_resources_released(self) -> bool
//@ requires true
//@ ensures specific_val_destroyed_resources_released(self)
//@ throws false
//@ modifies self
void contract_21539cd2a9b401c9c3b8(type_20a071beb45a0b61& self) noexcept;

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::get()
//@ bind {"canonical_signature": "void *()", "id": "clang:25313dd6b7b7366c553969e87f606c82d07f34553cdb950856a119495428a146", "owner": {"column": 15, "file": "include/seastar/core/scheduling_specific.hh", "line": 77, "offset": 2290}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt specific_val_get_returns(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures specific_val_get_returns(self, result)
//@ throws true
//@ modifies self
type_bbccd59c2eb9b737 contract_25313dd6b7b7366c5539(type_20a071beb45a0b61& self);

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::specific_val()
//@ bind {"canonical_signature": "void ()", "id": "clang:3884394df412a6bc39141450e090a281214c190269391b80fd763213509c87fc", "owner": {"column": 9, "file": "include/seastar/core/scheduling_specific.hh", "line": 50, "offset": 1406}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt specific_val_initialized_contract(self) -> bool
//@ requires true
//@ ensures specific_val_initialized_contract(self)
//@ throws true
//@ modifies self
void contract_3884394df412a6bc3914(type_20a071beb45a0b61& self);

//@ target seastar::scheduling_group_get_specific(seastar::scheduling_group, seastar::scheduling_group_key)
//@ bind {"canonical_signature": "type-parameter-0-0 &(seastar::scheduling_group, seastar::scheduling_group_key)", "id": "clang:42a17cf6520d57bfe697e39fbbea2b7d07d33c0933fb21d406921d17feabf19d", "owner": {"column": 4, "file": "include/seastar/core/scheduling_specific.hh", "line": 154, "offset": 5197}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5cb4d3dc3a0bfd8cfafc79d2f5649ba880b876048e043da893feeb467638c87b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "790f45753a2eb5ec162ab842f0ca19e51ed0f075384309317d985d95507eb997"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/scheduling_specific.hh", "line": 153, "offset": 5182}, "end": {"column": 20, "file": "include/seastar/core/scheduling_specific.hh", "line": 153, "offset": 5192}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduling_group_get_specific_returns(sg, key, result) -> bool
//@ requires true
//@ ensures scheduling_group_get_specific_returns(sg, key, result)
//@ throws true
//@ modifies nothing
type_f6921085750cc129 contract_42a17cf6520d57bfe697(type_d4ff23ae7cf91a39 sg, type_7cb35f18b14d6799 key);

//@ target seastar::reduce_scheduling_group_specific::(lambda at include/seastar/core/scheduling_specific.hh:239:19)::operator()(seastar::internal::scheduling_group_specific_thread_local_data::per_scheduling_group &) const
//@ bind {"canonical_signature": "auto (seastar::internal::scheduling_group_specific_thread_local_data::per_scheduling_group &) const", "id": "clang:5def748735c0e97fadb234b37e7acc21ba820202e6e1cbd33bac8ff57a3082ca", "owner": {"column": 19, "file": "include/seastar/core/scheduling_specific.hh", "line": 239, "offset": 10039}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B3.0", "children": [{"binding": "$B2", "children": [], "kind": "TypeRef", "type": "type-parameter-0-2"}], "kind": "ParmDecl", "type": "type-parameter-0-2"}, {"binding": "$B3.1", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B3.2", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0"}, {"binding": "$B3.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-1"}, {"binding": "$B3.0", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-2"}, {"binding": "$B3.2", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@convertible_to", "spelling": "convertible_to", "type": ""}, {"binding": "$B2", "children": [], "kind": "TypeRef", "type": "type-parameter-0-2"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "$B3.2", ",", "$B1", "$B3.1", ",", "$B2", "$B3.0", ")", "{", "{", "$B3.1", "(", "$B3.0", ",", "$B3.2", ")", "}", "->", "std", "::", "convertible_to", "<", "$B2", ">", ";", "}"]}], "display_name": "reduce_scheduling_group_specific(Reducer, Initial, scheduling_group_key)", "kind": "FunctionTemplate", "name": "reduce_scheduling_group_specific", "usr": "c:@N@seastar@FT@>3#T#T#Treduce_scheduling_group_specific#t0.1#t0.2#$@N@seastar@S@scheduling_group_key#>@N@seastar@ST>1#T@future1^seastar::function_traits<type-parameter-0-1>:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reduce_scheduling_group_specific_op__returns(self, psg, result) -> bool
//@ requires true
//@ ensures reduce_scheduling_group_specific_op__returns(self, psg, result)
//@ throws true
//@ modifies psg
type_929260ad9b9ea9fe contract_5def748735c0e97fadb2(const type_cfc068e58e1c457a& self, type_0bb5462c54048b00 psg);

//@ target seastar::map_reduce_scheduling_group_specific::(lambda at include/seastar/core/scheduling_specific.hh:205:27)::operator()(seastar::internal::scheduling_group_specific_thread_local_data::per_scheduling_group &) const
//@ bind {"canonical_signature": "auto (seastar::internal::scheduling_group_specific_thread_local_data::per_scheduling_group &) const", "id": "clang:710fe9723dc3f42308c9c873dbc25076bed51a2b5f34617ae25628ca402a9d23", "owner": {"column": 27, "file": "include/seastar/core/scheduling_specific.hh", "line": 205, "offset": 8067}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B4.0", "children": [{"binding": "$B3", "children": [], "kind": "TypeRef", "type": "type-parameter-0-3"}], "kind": "ParmDecl", "type": "type-parameter-0-3"}, {"binding": "$B4.1", "children": [{"binding": "$B2", "children": [], "kind": "TypeRef", "type": "type-parameter-0-2"}], "kind": "ParmDecl", "type": "type-parameter-0-2"}, {"binding": "$B4.2", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B4.3", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0"}, {"binding": "$B4.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-2"}, {"binding": "$B4.0", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-3"}, {"binding": "$B4.2", "children": [{"binding": "$B4.2", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-1"}, {"binding": "$B4.3", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}], "kind": "CallExpr", "type": "<dependent type>"}, {"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@convertible_to", "spelling": "convertible_to", "type": ""}, {"binding": "$B3", "children": [], "kind": "TypeRef", "type": "type-parameter-0-3"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "$B4.3", ",", "$B1", "$B4.2", ",", "$B2", "$B4.1", ",", "$B3", "$B4.0", ")", "{", "{", "$B4.1", "(", "$B4.0", ",", "$B4.2", "(", "$B4.3", ")", ")", "}", "->", "std", "::", "convertible_to", "<", "$B3", ">", ";", "}"]}], "display_name": "map_reduce_scheduling_group_specific(Mapper, Reducer, Initial, scheduling_group_key)", "kind": "FunctionTemplate", "name": "map_reduce_scheduling_group_specific", "usr": "c:@N@seastar@FT@>4#T#T#T#Tmap_reduce_scheduling_group_specific#t0.1#t0.2#t0.3#$@N@seastar@S@scheduling_group_key#>@N@seastar@ST>1#T@future1^seastar::function_traits<type-parameter-0-2>:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt map_reduce_scheduling_group_specific_op__returns(self, psg, result) -> bool
//@ requires true
//@ ensures map_reduce_scheduling_group_specific_op__returns(self, psg, result)
//@ throws true
//@ modifies psg
type_929260ad9b9ea9fe contract_710fe9723dc3f42308c9(const type_525cc48963b7afd2& self, type_0bb5462c54048b00 psg);

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::operator=(const seastar::internal::scheduling_group_specific_thread_local_data::specific_val &)
//@ bind {"canonical_signature": "seastar::internal::scheduling_group_specific_thread_local_data::specific_val &(const seastar::internal::scheduling_group_specific_thread_local_data::specific_val &)", "id": "clang:719eb90202c8a348b2d10871f02bcac755638dd5e53805051e04cd107ed6d90e", "owner": {"column": 23, "file": "include/seastar/core/scheduling_specific.hh", "line": 65, "offset": 1893}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
type_8fd9cd42edf66b97 contract_719eb90202c8a348b2d1(type_20a071beb45a0b61& self, type_4f28ea943509aa5d other);

//@ target seastar::map_reduce_scheduling_group_specific(type-parameter-0-1, type-parameter-0-2, type-parameter-0-3, seastar::scheduling_group_key)
//@ bind {"canonical_signature": "seastar::future<seastar::function_traits<type-parameter-0-2>::return_type> (type-parameter-0-1, type-parameter-0-2, type-parameter-0-3, seastar::scheduling_group_key)", "id": "clang:7800cc90f42131fbac1fff2202909bf1b2977cfcf9a8dbc853a6483fc2adf816", "owner": {"column": 1, "file": "include/seastar/core/scheduling_specific.hh", "line": 201, "offset": 7727}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5cb4d3dc3a0bfd8cfafc79d2f5649ba880b876048e043da893feeb467638c87b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "790f45753a2eb5ec162ab842f0ca19e51ed0f075384309317d985d95507eb997"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/scheduling_specific.hh", "line": 196, "offset": 7414}, "end": {"column": 34, "file": "include/seastar/core/scheduling_specific.hh", "line": 196, "offset": 7438}}, "kind": "TemplateTypeParameter", "name": "SpecificValType"}, {"extent": {"begin": {"column": 36, "file": "include/seastar/core/scheduling_specific.hh", "line": 196, "offset": 7440}, "end": {"column": 51, "file": "include/seastar/core/scheduling_specific.hh", "line": 196, "offset": 7455}}, "kind": "TemplateTypeParameter", "name": "Mapper"}, {"extent": {"begin": {"column": 53, "file": "include/seastar/core/scheduling_specific.hh", "line": 196, "offset": 7457}, "end": {"column": 69, "file": "include/seastar/core/scheduling_specific.hh", "line": 196, "offset": 7473}}, "kind": "TemplateTypeParameter", "name": "Reducer"}, {"extent": {"begin": {"column": 71, "file": "include/seastar/core/scheduling_specific.hh", "line": 196, "offset": 7475}, "end": {"column": 87, "file": "include/seastar/core/scheduling_specific.hh", "line": 196, "offset": 7491}}, "kind": "TemplateTypeParameter", "name": "Initial"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217_mapper(mapper) -> bool
//@ antt callback_contract_217_reducer(reducer) -> bool
//@ antt scheduling_map_reduce_scheduling_group_specific_returns(mapper, reducer, result) -> bool
//@ requires callback_contract_217_mapper(mapper)
//@ requires callback_contract_217_reducer(reducer)
//@ ensures scheduling_map_reduce_scheduling_group_specific_returns(mapper, reducer, result)
//@ throws true
//@ modifies nothing
type_7d52b1dd3aeccdfd contract_7800cc90f42131fbac1f(type_fa74caa35389659b mapper, type_f4eb72a6d9703d80 reducer, type_1f397413e4399207 initial_val, type_7cb35f18b14d6799 key);

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::operator=(seastar::internal::scheduling_group_specific_thread_local_data::specific_val &&)
//@ bind {"canonical_signature": "seastar::internal::scheduling_group_specific_thread_local_data::specific_val &(seastar::internal::scheduling_group_specific_thread_local_data::specific_val &&)", "id": "clang:96fc2dde9bd39eab1e8a654e8826d6dfc53ce4fd522c5d745d868899b0a529fd", "owner": {"column": 23, "file": "include/seastar/core/scheduling_specific.hh", "line": 69, "offset": 2067}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt specific_val_assign_returns(self, other, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures specific_val_assign_returns(self, other, result)
//@ throws true
//@ modifies self
//@ modifies other
type_8fd9cd42edf66b97 contract_96fc2dde9bd39eab1e8a(type_20a071beb45a0b61& self, type_df14d1b62703a593 other);

//@ target seastar::scheduling_group_get_specific(seastar::scheduling_group_key) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &(seastar::scheduling_group_key) noexcept", "id": "clang:99703d1069a8729f6264e76f3afac19480c646beb19c8c6f6a6e2731533cd3d5", "owner": {"column": 4, "file": "include/seastar/core/scheduling_specific.hh", "line": 171, "offset": 5786}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5cb4d3dc3a0bfd8cfafc79d2f5649ba880b876048e043da893feeb467638c87b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "790f45753a2eb5ec162ab842f0ca19e51ed0f075384309317d985d95507eb997"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/scheduling_specific.hh", "line": 170, "offset": 5771}, "end": {"column": 20, "file": "include/seastar/core/scheduling_specific.hh", "line": 170, "offset": 5781}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduling_group_get_specific_returns(key, result) -> bool
//@ requires true
//@ ensures scheduling_group_get_specific_returns(key, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_99703d1069a8729f6264(type_7cb35f18b14d6799 key) noexcept;

//@ target seastar::reduce_scheduling_group_specific(type-parameter-0-1, type-parameter-0-2, seastar::scheduling_group_key)
//@ bind {"canonical_signature": "seastar::future<seastar::function_traits<type-parameter-0-1>::return_type> (type-parameter-0-1, type-parameter-0-2, seastar::scheduling_group_key)", "id": "clang:aa25b278c86219d7bcc33cd96f54f716c8150f110cbe86eab73cdf935af4acac", "owner": {"column": 1, "file": "include/seastar/core/scheduling_specific.hh", "line": 235, "offset": 9733}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5cb4d3dc3a0bfd8cfafc79d2f5649ba880b876048e043da893feeb467638c87b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "790f45753a2eb5ec162ab842f0ca19e51ed0f075384309317d985d95507eb997"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/scheduling_specific.hh", "line": 230, "offset": 9460}, "end": {"column": 34, "file": "include/seastar/core/scheduling_specific.hh", "line": 230, "offset": 9484}}, "kind": "TemplateTypeParameter", "name": "SpecificValType"}, {"extent": {"begin": {"column": 36, "file": "include/seastar/core/scheduling_specific.hh", "line": 230, "offset": 9486}, "end": {"column": 52, "file": "include/seastar/core/scheduling_specific.hh", "line": 230, "offset": 9502}}, "kind": "TemplateTypeParameter", "name": "Reducer"}, {"extent": {"begin": {"column": 54, "file": "include/seastar/core/scheduling_specific.hh", "line": 230, "offset": 9504}, "end": {"column": 70, "file": "include/seastar/core/scheduling_specific.hh", "line": 230, "offset": 9520}}, "kind": "TemplateTypeParameter", "name": "Initial"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(reducer) -> bool
//@ antt scheduling_reduce_scheduling_group_specific_returns(reducer, initial_val, result) -> bool
//@ requires callback_contract_217(reducer)
//@ ensures scheduling_reduce_scheduling_group_specific_returns(reducer, initial_val, result)
//@ throws true
//@ modifies nothing
type_7d52b1dd3aeccdfd contract_aa25b278c86219d7bcc3(type_f4eb72a6d9703d80 reducer, type_1f397413e4399207 initial_val, type_7cb35f18b14d6799 key);

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::specific_val(seastar::internal::scheduling_group_specific_thread_local_data::specific_val &&)
//@ bind {"canonical_signature": "void (seastar::internal::scheduling_group_specific_thread_local_data::specific_val &&)", "id": "clang:ab930358dcd9f2c0bdf44a3aaf49a044e0a0ee69eaeb13f22bee2e9ca40b598b", "owner": {"column": 9, "file": "include/seastar/core/scheduling_specific.hh", "line": 67, "offset": 1949}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt specific_val_initialized_contract(self, other) -> bool
//@ requires true
//@ ensures specific_val_initialized_contract(self, other)
//@ throws true
//@ modifies self
//@ modifies other
void contract_ab930358dcd9f2c0bdf4(type_20a071beb45a0b61& self, type_df14d1b62703a593 other);

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::specific_val(std::unique_ptr<void, void (*)(void *) noexcept> &&, const seastar::lw_shared_ptr<seastar::scheduling_group_key_config> &)
//@ bind {"canonical_signature": "void (std::unique_ptr<void, void (*)(void *) noexcept> &&, const seastar::lw_shared_ptr<seastar::scheduling_group_key_config> &)", "id": "clang:b1b234ce510d4324fff5abaa1aadc3cc8d2f6d16083c63a45d87d143a7454b92", "owner": {"column": 9, "file": "include/seastar/core/scheduling_specific.hh", "line": 52, "offset": 1470}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt specific_val_initialized_contract(self, valp_, cfg_) -> bool
//@ requires true
//@ ensures specific_val_initialized_contract(self, valp_, cfg_)
//@ throws true
//@ modifies self
//@ modifies valp_
void contract_b1b234ce510d4324fff5(type_20a071beb45a0b61& self, type_63818019a6593be5 valp_, type_438a6b6e6e8ca7a0 cfg_);

//@ target seastar::internal::get_scheduling_group_specific_thread_local_data() noexcept
//@ bind {"canonical_signature": "seastar::internal::scheduling_group_specific_thread_local_data &() noexcept", "id": "clang:b9fd4a9e6fffaa074477d696ee8926988c9f3828115f451fc57a89a93727863e", "owner": {"column": 46, "file": "include/seastar/core/scheduling_specific.hh", "line": 115, "offset": 3522}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduling_get_scheduling_group_specific_thread_returns(result) -> bool
//@ requires true
//@ ensures scheduling_get_scheduling_group_specific_thread_returns(result)
//@ throws false
//@ modifies nothing
type_27479e7b6d5d362b contract_b9fd4a9e6fffaa074477() noexcept;

//@ target seastar::internal::scheduling_group_get_specific_ptr(seastar::scheduling_group, seastar::scheduling_group_key) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 *(seastar::scheduling_group, seastar::scheduling_group_key) noexcept", "id": "clang:bee918a61d6dd41e3127654823f8296fccbb2e41038a3456dbb65c4a9707d6ee", "owner": {"column": 4, "file": "include/seastar/core/scheduling_specific.hh", "line": 130, "offset": 4113}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5cb4d3dc3a0bfd8cfafc79d2f5649ba880b876048e043da893feeb467638c87b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "790f45753a2eb5ec162ab842f0ca19e51ed0f075384309317d985d95507eb997"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/scheduling_specific.hh", "line": 129, "offset": 4098}, "end": {"column": 20, "file": "include/seastar/core/scheduling_specific.hh", "line": 129, "offset": 4108}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduling_group_get_specific_ptr_returns(sg, key, result) -> bool
//@ requires true
//@ ensures scheduling_group_get_specific_ptr_returns(sg, key, result)
//@ throws false
//@ modifies nothing
type_20a548915dd456af contract_bee918a61d6dd41e3127(type_d4ff23ae7cf91a39 sg, type_7cb35f18b14d6799 key) noexcept;

//@ target seastar::internal::scheduling_group_specific_thread_local_data::per_scheduling_group::rename()
//@ bind {"canonical_signature": "void ()", "id": "clang:c0c0ca6a4ed3e5dcaf4fff9c650848a37e521fbc7896b4716069ef6962aee48e", "owner": {"column": 14, "file": "include/seastar/core/scheduling_specific.hh", "line": 95, "offset": 2827}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt per_scheduling_group_rename_completed(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures per_scheduling_group_rename_completed(self)
//@ throws true
//@ modifies self
void contract_c0c0ca6a4ed3e5dcaf4f(type_5a954a796db196ff& self);

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::rename()
//@ bind {"canonical_signature": "void ()", "id": "clang:e5877124b32a9d7df6df67fbb059186d94b275e5c936361f869eb153ec0738c4", "owner": {"column": 14, "file": "include/seastar/core/scheduling_specific.hh", "line": 79, "offset": 2333}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt specific_val_rename_completed(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures specific_val_rename_completed(self)
//@ throws true
//@ modifies self
void contract_e5877124b32a9d7df6df(type_20a071beb45a0b61& self);

//@ target seastar::internal::scheduling_group_specific_thread_local_data::specific_val::specific_val(const seastar::internal::scheduling_group_specific_thread_local_data::specific_val &)
//@ bind {"canonical_signature": "void (const seastar::internal::scheduling_group_specific_thread_local_data::specific_val &)", "id": "clang:ef25d61fe4c9f31c18e39f8c6f0dcff3dd5383073b10fce603cdd78081d2781e", "owner": {"column": 9, "file": "include/seastar/core/scheduling_specific.hh", "line": 64, "offset": 1821}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_ef25d61fe4c9f31c18e3(type_20a071beb45a0b61& self, type_4f28ea943509aa5d other);

//@ target seastar::internal::get_scheduling_group_specific_thread_local_data_ptr() noexcept
//@ bind {"canonical_signature": "seastar::internal::scheduling_group_specific_thread_local_data **() noexcept", "id": "clang:fd496af9fd092d825573123990563ba878f52d37d279c651439c02f6cc21615e", "owner": {"column": 47, "file": "include/seastar/core/scheduling_specific.hh", "line": 109, "offset": 3303}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "571572476bc8b2bc710001073fcef45b209bcff3d347237a3ac75351fd2f56d2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduling_get_scheduling_group_specific_thread_returns(result) -> bool
//@ requires true
//@ ensures scheduling_get_scheduling_group_specific_thread_returns(result)
//@ throws false
//@ modifies nothing
type_2209493f2f27503f contract_fd496af9fd092d825573() noexcept;
}
