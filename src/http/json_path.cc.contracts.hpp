// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: routes &
struct type_49332653a692f972;
// symbolic C++ type: handler_base *
struct type_85f085ca536e12c6;
// symbolic C++ type: const std::initializer_list<path_part> &
struct type_9a0a2f224bbc5eeb;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: const std::vector<std::pair<sstring, bool>> &
struct type_b01cccf4a7bae01d;
// symbolic C++ type: const json_request_function &
struct type_d9518d88ebf2372a;
// symbolic C++ type: const std::vector<sstring> &
struct type_e2326e1a132035bc;
// symbolic C++ type: seastar::httpd::path_description
struct type_e68c56ed3144cb96;
// symbolic C++ type: const future_json_function &
struct type_e862388a5a7e5239;
// symbolic C++ type: operation_type
struct type_f0ffd8161a325a2a;

//@ target seastar::httpd::path_description::path_description(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &, const std::vector<std::pair<seastar::basic_sstring<char, unsigned int, 15>, bool>> &, const std::vector<seastar::basic_sstring<char, unsigned int, 15>> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &, const std::vector<std::pair<seastar::basic_sstring<char, unsigned int, 15>, bool>> &, const std::vector<seastar::basic_sstring<char, unsigned int, 15>> &)", "id": "clang:031724a94d4fa2d2d316d9c198aed737782b1e9cba4c74febd45a44319db9bd2", "owner": {"column": 19, "file": "src/http/json_path.cc", "line": 69, "offset": 2085}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f39d1d442cba7192dd4ac07c220ea9a98e38dce10d8d87f74141ea7be6b3a8a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt path_description_populated(self, path, method, nickname, path_parameters, mandatory_params) -> bool
//@ requires true
//@ ensures path_description_populated(self, path, method, nickname, path_parameters, mandatory_params)
//@ throws true
//@ modifies self
void contract_031724a94d4fa2d2d316(type_e68c56ed3144cb96& self, type_ab24cb8636b93760 path, type_f0ffd8161a325a2a method, type_ab24cb8636b93760 nickname, type_b01cccf4a7bae01d path_parameters, type_e2326e1a132035bc mandatory_params);

//@ target seastar::httpd::path_description::set(seastar::httpd::routes &, const std::function<seastar::json::json_return_type (const seastar::http::request &)> &) const
//@ bind {"canonical_signature": "void (seastar::httpd::routes &, const std::function<seastar::json::json_return_type (const seastar::http::request &)> &) const", "id": "clang:17fe1d8b4e637a94688b161b9e735533d2c4ea2343fc216a06bf3d95d9175083", "owner": {"column": 24, "file": "src/http/json_path.cc", "line": 51, "offset": 1581}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f39d1d442cba7192dd4ac07c220ea9a98e38dce10d8d87f74141ea7be6b3a8a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt json_path_callback_bound_to_routes(self, _routes) -> bool
//@ requires callback_contract_217(f)
//@ ensures json_path_callback_bound_to_routes(self, _routes)
//@ throws true
//@ modifies _routes
void contract_17fe1d8b4e637a94688b(const type_e68c56ed3144cb96& self, type_49332653a692f972 _routes, type_d9518d88ebf2372a f);

//@ target seastar::httpd::path_description::set(seastar::httpd::routes &, seastar::httpd::handler_base *) const
//@ bind {"canonical_signature": "void (seastar::httpd::routes &, seastar::httpd::handler_base *) const", "id": "clang:40a7405f8e5c03cb56a1dd1ec22135985b872f79de40add44d72df6b7b1b85a3", "owner": {"column": 24, "file": "src/http/json_path.cc", "line": 30, "offset": 901}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f39d1d442cba7192dd4ac07c220ea9a98e38dce10d8d87f74141ea7be6b3a8a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_handler(handler) -> bool
//@ antt handler_contract_217(handler) -> bool
//@ antt path_handler_bound_to_routes(self, _routes, handler) -> bool
//@ requires non_null_handler(handler) && handler_contract_217(handler)
//@ ensures path_handler_bound_to_routes(self, _routes, handler)
//@ throws true
//@ modifies _routes
void contract_40a7405f8e5c03cb56a1(const type_e68c56ed3144cb96& self, type_49332653a692f972 _routes, type_85f085ca536e12c6 handler);

//@ target seastar::httpd::path_description::path_description(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &, const std::initializer_list<seastar::httpd::path_description::path_part> &, const std::vector<seastar::basic_sstring<char, unsigned int, 15>> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &, const std::initializer_list<seastar::httpd::path_description::path_part> &, const std::vector<seastar::basic_sstring<char, unsigned int, 15>> &)", "id": "clang:4504ab55402163a03a311a9e6f41d6c7546000e6c1e23d4016868217a16e22d5", "owner": {"column": 19, "file": "src/http/json_path.cc", "line": 83, "offset": 2554}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f39d1d442cba7192dd4ac07c220ea9a98e38dce10d8d87f74141ea7be6b3a8a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt path_description_populated(self, path, method, nickname, path_parameters, mandatory_params) -> bool
//@ requires true
//@ ensures path_description_populated(self, path, method, nickname, path_parameters, mandatory_params)
//@ throws true
//@ modifies self
void contract_4504ab55402163a03a31(type_e68c56ed3144cb96& self, type_ab24cb8636b93760 path, type_f0ffd8161a325a2a method, type_ab24cb8636b93760 nickname, type_9a0a2f224bbc5eeb path_parameters, type_e2326e1a132035bc mandatory_params);

//@ target seastar::httpd::path_description::unset(seastar::httpd::routes &) const
//@ bind {"canonical_signature": "void (seastar::httpd::routes &) const", "id": "clang:613e7c7eb3086db8d6a3ca5fa1e7d7bf9068a7f80e612cf5ef8e1ea300f2e866", "owner": {"column": 24, "file": "src/http/json_path.cc", "line": 60, "offset": 1848}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f39d1d442cba7192dd4ac07c220ea9a98e38dce10d8d87f74141ea7be6b3a8a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt path_handler_removed_from_routes(self, _routes) -> bool
//@ requires true
//@ ensures path_handler_removed_from_routes(self, _routes)
//@ throws false
//@ modifies _routes
void contract_613e7c7eb3086db8d6a3(const type_e68c56ed3144cb96& self, type_49332653a692f972 _routes);

//@ target seastar::httpd::path_description::set(seastar::httpd::routes &, const std::function<seastar::future<seastar::json::json_return_type> (std::unique_ptr<seastar::http::request>)> &) const
//@ bind {"canonical_signature": "void (seastar::httpd::routes &, const std::function<seastar::future<seastar::json::json_return_type> (std::unique_ptr<seastar::http::request>)> &) const", "id": "clang:8422c625bc3151839615f00336e70be5690cae3cdc2a432e7b9081dfc923c046", "owner": {"column": 24, "file": "src/http/json_path.cc", "line": 56, "offset": 1719}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57ed37e9c8d4397567baf9852f353d90bdede2e4c00f273d7ffb586260dc2c7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f39d1d442cba7192dd4ac07c220ea9a98e38dce10d8d87f74141ea7be6b3a8a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt json_path_callback_bound_to_routes(self, _routes) -> bool
//@ requires callback_contract_217(f)
//@ ensures json_path_callback_bound_to_routes(self, _routes)
//@ throws true
//@ modifies _routes
void contract_8422c625bc3151839615(const type_e68c56ed3144cb96& self, type_49332653a692f972 _routes, type_e862388a5a7e5239 f);
}
