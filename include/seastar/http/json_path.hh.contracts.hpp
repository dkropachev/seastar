// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::httpd::json_operation
struct type_799f36917daa51db;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::path_description
struct type_e68c56ed3144cb96;
// symbolic C++ type: operation_type
struct type_f0ffd8161a325a2a;
// symbolic C++ type: path_description *
struct type_f32500e2e5a346fe;

//@ type {"cpp": "seastar::httpd::path_description::path_part", "id": "f0f726593b840e6c9cacb2d886eef3b59d53afe212236acdace0a72f87570313", "location": {"column": 12, "file": "include/seastar/http/json_path.hh", "line": 87, "offset": 2549}}
//@ ghost owns(self)
struct record_f0f726593b840e6c9cac;

//@ type {"cpp": "seastar::httpd::json_operation", "id": "57342705ffed9d05560ccd48d50dd6a45071195d46ebaadd22aed13fa5096c48", "location": {"column": 8, "file": "include/seastar/http/json_path.hh", "line": 40, "offset": 1141}}
//@ ghost owns(self)
struct record_57342705ffed9d05560c;

//@ target seastar::httpd::path_description::push_static_path_part(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::httpd::path_description *(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:3e6e73f4025e706985de04381ca12d8d75fb20621b1962c21e2e919e68b1d9d8", "owner": {"column": 23, "file": "include/seastar/http/json_path.hh", "line": 156, "offset": 5232}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b3326628f58f780de4d259c3420fd33c70940ad32ee5cacfaa63e91658a02c5c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_path_part_appended(self, url, result) -> bool
//@ requires true
//@ ensures fixed_path_part_appended(self, url, result)
//@ throws true
//@ modifies self
type_f32500e2e5a346fe contract_3e6e73f4025e706985de(type_e68c56ed3144cb96& self, type_ab24cb8636b93760 url);

//@ target seastar::httpd::json_operation::json_operation()
//@ bind {"canonical_signature": "void ()", "id": "clang:62a6237bdbb5250222a70a6ea0df54882ca5987808c2a146a053a41510dfd684", "owner": {"column": 5, "file": "include/seastar/http/json_path.hh", "line": 44, "offset": 1205}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b3326628f58f780de4d259c3420fd33c70940ad32ee5cacfaa63e91658a02c5c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_operation_defaults_to_get(self) -> bool
//@ requires true
//@ ensures json_operation_defaults_to_get(self)
//@ throws false
//@ modifies self
void contract_62a6237bdbb5250222a7(type_799f36917daa51db& self);

//@ target seastar::httpd::path_description::pushmandatory_param(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::httpd::path_description *(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:65cc9bbd1d73394e22be6680a88c3b7148c214e974b1712c8ff1f15cea04f1a6", "owner": {"column": 23, "file": "include/seastar/http/json_path.hh", "line": 166, "offset": 5622}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b3326628f58f780de4d259c3420fd33c70940ad32ee5cacfaa63e91658a02c5c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt mandatory_query_param_appended(self, param, result) -> bool
//@ requires true
//@ ensures mandatory_query_param_appended(self, param, result)
//@ throws true
//@ modifies self
type_f32500e2e5a346fe contract_65cc9bbd1d73394e22be(type_e68c56ed3144cb96& self, type_ab24cb8636b93760 param);

//@ target seastar::httpd::path_description::path_description()
//@ bind {"canonical_signature": "void ()", "id": "clang:a7bed8fddcb4a0007d4fe3464270938e61fae5c85687120290a471a4dae01195", "owner": {"column": 5, "file": "include/seastar/http/json_path.hh", "line": 95, "offset": 2705}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b3326628f58f780de4d259c3420fd33c70940ad32ee5cacfaa63e91658a02c5c"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt path_description_empty(self) -> bool
//@ requires true
//@ ensures path_description_empty(self)
//@ throws false
//@ modifies self
void contract_a7bed8fddcb4a0007d4f(type_e68c56ed3144cb96& self);

//@ target seastar::httpd::json_operation::json_operation(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:bf0b9f1ba4ee3f502bfde2db3860048eab4f57911aee15eb9e0180a4721a7253", "owner": {"column": 5, "file": "include/seastar/http/json_path.hh", "line": 53, "offset": 1393}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b3326628f58f780de4d259c3420fd33c70940ad32ee5cacfaa63e91658a02c5c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_operation_nickname_stored(self, nickname) -> bool
//@ requires true
//@ ensures self.method == method && json_operation_nickname_stored(self, nickname)
//@ throws true
//@ modifies self
void contract_bf0b9f1ba4ee3f502bfd(type_799f36917daa51db& self, type_f0ffd8161a325a2a method, type_ab24cb8636b93760 nickname);

//@ target seastar::httpd::path_description::pushparam(const seastar::basic_sstring<char, unsigned int, 15> &, bool)
//@ bind {"canonical_signature": "seastar::httpd::path_description *(const seastar::basic_sstring<char, unsigned int, 15> &, bool)", "id": "clang:e63db6269a93ef4625079648a18cb87486f634b9430bba7dc4e5d987f07e8381", "owner": {"column": 23, "file": "include/seastar/http/json_path.hh", "line": 141, "offset": 4632}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b3326628f58f780de4d259c3420fd33c70940ad32ee5cacfaa63e91658a02c5c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt path_param_part_appended(self, param, all_path, result) -> bool
//@ requires true
//@ ensures path_param_part_appended(self, param, all_path, result)
//@ throws true
//@ modifies self
type_f32500e2e5a346fe contract_e63db6269a93ef462507(type_e68c56ed3144cb96& self, type_ab24cb8636b93760 param, bool all_path);
}
