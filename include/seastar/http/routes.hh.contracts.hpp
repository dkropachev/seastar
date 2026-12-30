// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::httpd::url
struct type_1d8cb99b54d416b4;
// symbolic C++ type: routes &
struct type_49332653a692f972;
// symbolic C++ type: seastar::httpd::rule_registration
struct type_56a87b45955f141e;
// symbolic C++ type: rule_cookie
struct type_7ee4b60af3c0efce;
// symbolic C++ type: url &&
struct type_81391b00ab9ab385;
// symbolic C++ type: handler_base *
struct type_85f085ca536e12c6;
// symbolic C++ type: match_rule *
struct type_92ca82e4b8cf4571;
// symbolic C++ type: url &
struct type_a2c94322c71b2f52;
// symbolic C++ type: exception_handler_fun
struct type_a9eae91e3486777f;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::routes
struct type_c07274d089ce4d78;
// symbolic C++ type: seastar::httpd::handler_registration
struct type_cbedd567c9c62c6f;
// symbolic C++ type: exception_handler_id
struct type_d86fa0ef99310bef;
// symbolic C++ type: operation_type
struct type_f0ffd8161a325a2a;

//@ type {"cpp": "seastar::httpd::path_description", "id": "d3d1e22a8590b72e5ab35c39179bd6d1098cb386f91a23368a90dd0fc895eb33", "location": {"column": 8, "file": "include/seastar/http/routes.hh", "line": 67, "offset": 1606}}
//@ ghost owns(self)
struct record_d3d1e22a8590b72e5ab3;

//@ type {"cpp": "seastar::httpd::rule_registration", "id": "e9269c254111f8f975875e5a7a51f9e8c82ba37cd4a7534a766223fafabf3774", "location": {"column": 7, "file": "include/seastar/http/routes.hh", "line": 279, "offset": 8963}}
//@ ghost owns(self)
struct record_e9269c254111f8f97587;

//@ type {"cpp": "seastar::httpd::handler_registration", "id": "446281b4c62fa8fa0b109f0b7398148123fca9e0a0debaec19f958bfd6e157fd", "location": {"column": 7, "file": "include/seastar/http/routes.hh", "line": 254, "offset": 8254}}
//@ ghost owns(self)
struct record_446281b4c62fa8fa0b10;

//@ type {"cpp": "seastar::httpd::routes", "id": "3c5ab4acaa13a39d4425a0b8d06fb7e55d3baca6f126282ae2a54ea259846376", "location": {"column": 7, "file": "include/seastar/http/routes.hh", "line": 76, "offset": 1931}}
//@ antt route_tables_valid(self) -> bool
//@ invariant route_tables_valid(self)
//@ ghost owns(self)
struct record_3c5ab4acaa13a39d4425;

//@ type {"cpp": "seastar::httpd::url", "id": "c82ff9ae1ba9c5f111c702f4c537ee4357c96a9054cf499b303c2d49a95c7c4a", "location": {"column": 7, "file": "include/seastar/http/routes.hh", "line": 38, "offset": 1049}}
//@ ghost owns(self)
struct record_c82ff9ae1ba9c5f111c7;

//@ target seastar::httpd::routes::register_exeption_handler(std::function<std::unique_ptr<seastar::http::reply> (std::__exception_ptr::exception_ptr)>)
//@ bind {"canonical_signature": "unsigned long (std::function<std::unique_ptr<seastar::http::reply> (std::__exception_ptr::exception_ptr)>)", "id": "clang:035fc9ef5555231b61d7bcf90420a8261121bfc7953a1a41440a035911d04a7b", "owner": {"column": 26, "file": "include/seastar/http/routes.hh", "line": 204, "offset": 6657}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(fun) -> bool
//@ antt exception_handler_registered(self, result) -> bool
//@ requires callback_contract_217(fun)
//@ ensures result == old(self._exception_id) && self._exception_id == old(self._exception_id) + 1
//@ ensures exception_handler_registered(self, result)
//@ throws true
//@ modifies self
type_d86fa0ef99310bef contract_035fc9ef5555231b61d7(type_c07274d089ce4d78& self, type_a9eae91e3486777f fun);

//@ target seastar::httpd::rule_registration::~rule_registration()
//@ bind {"canonical_signature": "void ()", "id": "clang:26fcb7e046166d354bb6c01cd845befbe64ad9a39908bde60899842520f3b0b6", "owner": {"column": 5, "file": "include/seastar/http/routes.hh", "line": 296, "offset": 9450}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "d79d6707b4b2c6a8bb3bfdbf855a82e5f589feac39263dfdb829bd4a558e9018", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "9c90c3d86e6c01b3bf944afa251026263aebf8d0b2547421e3d53e53cea4cdad", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "693b8512c70983d9a128b31f5221e066102e2903705bf1c7842949726f815213", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "be4b8a10de54fd998625313f07bfdc77ba672417b2df808caf9b53a1e3ecc450", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "0e815feddac2181c9fcbddb9992d5de69d337eae3b18f67b10f0536650ee3bd4", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "1085b2dfb67a2555cd94e8bdbe057032190226a92af9949b310429d65ef85450", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt match_rule_unregistered(self) -> bool
//@ requires true
//@ ensures match_rule_unregistered(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_26fcb7e046166d354bb6(type_56a87b45955f141e& self);

//@ target seastar::httpd::url::url(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:47263d50496cbe4ca0633e5472e6359822c410a41b2454767f1d1534a0844434", "owner": {"column": 5, "file": "include/seastar/http/routes.hh", "line": 49, "offset": 1244}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt url_path_stored(self, path) -> bool
//@ requires true
//@ ensures url_path_stored(self, path)
//@ throws true
//@ modifies self
//@ ensures self == path
void contract_47263d50496cbe4ca063(type_1d8cb99b54d416b4& self, type_ab24cb8636b93760 path);

//@ target seastar::httpd::url::remainder(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::httpd::url &(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:497e8e9867ba51074b0bfffc7a91824e396e58b547c923e35c7b7854dec82f40", "owner": {"column": 10, "file": "include/seastar/http/routes.hh", "line": 58, "offset": 1463}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt url_remainder_param_stored(self, param) -> bool
//@ requires true
//@ ensures url_remainder_param_stored(self, param)
//@ throws true
//@ modifies self
//@ ensures &result == &self
type_a2c94322c71b2f52 contract_497e8e9867ba51074b0b(type_1d8cb99b54d416b4& self, type_ab24cb8636b93760 param);

//@ target seastar::httpd::routes::~routes()
//@ bind {"canonical_signature": "void ()", "id": "clang:69e7bbb65aeebe63a29d3c5a8d7c1c04e9b7e201759492d6bbd57a714c5897bc", "owner": {"column": 5, "file": "include/seastar/http/routes.hh", "line": 81, "offset": 2027}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "33e9606a187b542c3299ed122a43537e7ac4417ed354b39f6d09ca42fe556ed0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "a3a466fa2249a60f4a50112a3da51695086b1ff3ee0112c10f4c87c9c6dc32f1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "e7bc883d21788cf42df947b7b5ca7efe062e78541b7a188ef740ea4c794db12e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "1649e5aecce2ef1afd457e253c55e5a2b6b5417a07fd2301ad6e4668e7baf5f7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "25fd46f74492f0697f6e59fae7cb6a8e32e9aa21622231b9d46e99ea1cd30f4e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "8793f9428795ac9a4da382206c05ae8675dd5eb9405d9aeae675d53231515b03", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt routes_handlers_and_rules_freed(self) -> bool
//@ requires true
//@ ensures routes_handlers_and_rules_freed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_69e7bbb65aeebe63a29d(type_c07274d089ce4d78& self);

//@ target seastar::httpd::routes::add_cookie(seastar::httpd::match_rule *, seastar::httpd::operation_type)
//@ bind {"canonical_signature": "unsigned long (seastar::httpd::match_rule *, seastar::httpd::operation_type)", "id": "clang:6c2dfcf33e7edbe3db99e65a3afb877272739f54f23f4bc35d187f227b8cdff8", "owner": {"column": 17, "file": "include/seastar/http/routes.hh", "line": 234, "offset": 7626}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt non_null_rule(rule) -> bool
//@ antt handler_contract_217(rule) -> bool
//@ antt route_rule_registered_with_cookie(self, rule, type, result) -> bool
//@ requires valid_operation_type(type)
//@ requires non_null_rule(rule) && handler_contract_217(rule)
//@ ensures result == old(self._rover) && self._rover == old(self._rover) + 1
//@ ensures route_rule_registered_with_cookie(self, rule, type, result)
//@ throws true
//@ modifies self
type_7ee4b60af3c0efce contract_6c2dfcf33e7edbe3db99(type_c07274d089ce4d78& self, type_92ca82e4b8cf4571 rule, type_f0ffd8161a325a2a type);

//@ target seastar::httpd::handler_registration::~handler_registration()
//@ bind {"canonical_signature": "void ()", "id": "clang:8db9f78ff0101f93ece001ed9faeca82bfb93049808c887c5d1b495532568793", "owner": {"column": 5, "file": "include/seastar/http/routes.hh", "line": 272, "offset": 8786}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "d79d6707b4b2c6a8bb3bfdbf855a82e5f589feac39263dfdb829bd4a558e9018", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "9c90c3d86e6c01b3bf944afa251026263aebf8d0b2547421e3d53e53cea4cdad", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "693b8512c70983d9a128b31f5221e066102e2903705bf1c7842949726f815213", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "be4b8a10de54fd998625313f07bfdc77ba672417b2df808caf9b53a1e3ecc450", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "0e815feddac2181c9fcbddb9992d5de69d337eae3b18f67b10f0536650ee3bd4", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "1085b2dfb67a2555cd94e8bdbe057032190226a92af9949b310429d65ef85450", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exact_handler_unregistered(self) -> bool
//@ requires true
//@ ensures exact_handler_unregistered(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_8db9f78ff0101f93ece0(type_cbedd567c9c62c6f& self);

//@ target seastar::httpd::routes::get_exact_match(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "seastar::httpd::handler_base *(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:985bd837b7cfeebaf814a0d02e0d30652c38cff8238f5af30dda68bcde3bf4b4", "owner": {"column": 19, "file": "include/seastar/http/routes.hh", "line": 156, "offset": 4888}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt exact_route_handler_or_null(self, type, url, result) -> bool
//@ requires valid_operation_type(type)
//@ ensures exact_route_handler_or_null(self, type, url, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr && &self._map != nullptr
type_85f085ca536e12c6 contract_985bd837b7cfeebaf814(const type_c07274d089ce4d78& self, type_f0ffd8161a325a2a type, type_ab24cb8636b93760 url);

//@ target seastar::httpd::routes::remove_exception_handler(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:a3aeb7c887c466ddd62e997630534db65511c6a0f8e81f30936df4be1bc3b5ec", "owner": {"column": 10, "file": "include/seastar/http/routes.hh", "line": 210, "offset": 6828}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_handler_removed(self, id) -> bool
//@ requires true
//@ ensures exception_handler_removed(self, id)
//@ throws false
//@ modifies self
//@ ensures &self._exceptions == &old(self._exceptions)
void contract_a3aeb7c887c466ddd62e(type_c07274d089ce4d78& self, type_d86fa0ef99310bef id);

//@ target seastar::httpd::url::url(seastar::httpd::url &&)
//@ bind {"canonical_signature": "void (seastar::httpd::url &&)", "id": "clang:d130132a90840ca80a4d55e34afa1636da721cf63a8905b696fecbe4d21cfb88", "owner": {"column": 5, "file": "include/seastar/http/routes.hh", "line": 43, "offset": 1107}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt url_moved(self, arg0) -> bool
//@ requires true
//@ ensures url_moved(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
//@ ensures self == old(arg0)
void contract_d130132a90840ca80a4d(type_1d8cb99b54d416b4& self, type_81391b00ab9ab385 arg0);

//@ target seastar::httpd::routes::add(seastar::httpd::match_rule *, seastar::httpd::operation_type)
//@ bind {"canonical_signature": "seastar::httpd::routes &(seastar::httpd::match_rule *, seastar::httpd::operation_type)", "id": "clang:eb14ec799666bb8ebfe233b092c0433001d0eeca8719d0708cc06a2cbbb04255", "owner": {"column": 13, "file": "include/seastar/http/routes.hh", "line": 113, "offset": 3293}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "99897e880bc61ca5c3e97e0f3ccb18d77ec58bf659c72ad5139f59b6532f6e13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt non_null_rule(rule) -> bool
//@ antt handler_contract_217(rule) -> bool
//@ antt route_rule_registered(self, rule, type) -> bool
//@ requires valid_operation_type(type)
//@ requires non_null_rule(rule) && handler_contract_217(rule)
//@ ensures self._rover == old(self._rover) + 1
//@ ensures route_rule_registered(self, rule, type)
//@ throws true
//@ modifies self
type_49332653a692f972 contract_eb14ec799666bb8ebfe2(type_c07274d089ce4d78& self, type_92ca82e4b8cf4571 rule, type_f0ffd8161a325a2a type);
}
