// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const auto &
struct type_004bf75262b961e7;
// symbolic C++ type: match_rule &
struct type_07e430daa89de9f7;
// symbolic C++ type: const path_description &
struct type_223831836d6470d3;
// symbolic C++ type: parameters &
struct type_300d756dcabd4daf;
// symbolic C++ type: future<std::unique_ptr<http::reply>>
struct type_30aded75bbbb1a38;
// symbolic C++ type: const url &
struct type_3e34cea48f88e3ab;
// symbolic C++ type: routes &
struct type_49332653a692f972;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: seastar::httpd::rule_registration
struct type_56a87b45955f141e;
// symbolic C++ type: Map &
struct type_56b8b5ca2165401b;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: std::unique_ptr<http::reply>
struct type_6db90a3dbed9829e;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: rule_cookie
struct type_7ee4b60af3c0efce;
// symbolic C++ type: handler_base *
struct type_85f085ca536e12c6;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: match_rule *
struct type_92ca82e4b8cf4571;
// symbolic C++ type: seastar::httpd::routes::routes()::(lambda at src/http/routes.cc:34:37)
struct type_9a0e29f034ec5438;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: handler_base &
struct type_adfe796d2663354a;
// symbolic C++ type: seastar::httpd::routes
struct type_c07274d089ce4d78;
// symbolic C++ type: std::unique_ptr<http::request>
struct type_c67d62215151c4ac;
// symbolic C++ type: seastar::httpd::handler_registration
struct type_cbedd567c9c62c6f;
// symbolic C++ type: operation_type
struct type_f0ffd8161a325a2a;
// symbolic C++ type: Key &
struct type_fab8c2d0dcaebf0e;

//@ type {"cpp": "(lambda at src/http/routes.cc:34:37)", "id": "97e50c2a2cf8e6292f7dd152595cdd7b4677dcfdf7d1e0cb2e441d36e5c05415", "location": {"column": 37, "file": "src/http/routes.cc", "line": 34, "offset": 1053}}
struct record_97e50c2a2cf8e6292f7d;

//@ target seastar::httpd::routes::handle(const seastar::basic_sstring<char, unsigned int, 15> &, std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>)
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (const seastar::basic_sstring<char, unsigned int, 15> &, std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>)", "id": "clang:03b61ba9a654094f019e7315f105fb967e71a69fda846001f90ed6127793f3a4", "owner": {"column": 47, "file": "src/http/routes.cc", "line": 90, "offset": 2813}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handlers_contract_217(self) -> bool
//@ antt non_null_req_rep(req, rep) -> bool
//@ antt route_dispatched_or_404_json_reply(self, path, result) -> bool
//@ requires route_tables_valid(self) && handlers_contract_217(self)
//@ requires non_null_req_rep(req, rep)
//@ ensures route_dispatched_or_404_json_reply(self, path, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._general_handler != nullptr
type_30aded75bbbb1a38 contract_03b61ba9a654094f019e(type_c07274d089ce4d78& self, type_ab24cb8636b93760 path, type_c67d62215151c4ac req, type_6db90a3dbed9829e rep);

//@ target seastar::httpd::routes::~routes() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:08294fd4061e3e2daf8a08d017c9d5efcd8f6cda91edcd39d010f1fb57869936", "owner": {"column": 9, "file": "src/http/routes.cc", "line": 38, "offset": 1144}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5a0188bd015098efce4b73ae3fa0ce37e62ac2c2e306cf4ebf6443738765c47a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "c20e26e510f9c7bb8cd31d5486cce352e45bf3d5b8c7c528859f7c597fad7fa9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "dfc004549102ed48eaf221bf52254044fefa04157c5e4cd2724a855282ecfb25", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "a8dc51773e017660dfaad483f14519fa50ade2d06ee6bfaccd076d32a46c0416", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "0c1df68ceaf578eb02aac023fa5e467179e3f39082d161755b29eaeeca9eea43", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "979f7f9a3f778925c99f2a55795a07bd94d180d28b668b4a29ab57833cd5b9af", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_route_handlers_and_rules_deleted(self) -> bool
//@ requires true
//@ ensures all_route_handlers_and_rules_deleted(self)
//@ throws false
//@ modifies self
//@ ensures &self._map == &old(self._map)
void contract_08294fd4061e3e2daf8a(type_c07274d089ce4d78& self) noexcept;

//@ target seastar::httpd::routes::drop(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::httpd::handler_base *(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:24b713fa0fc492bbcf6a8cbdb399c83c3c06e098187306618b436985eae2976b", "owner": {"column": 23, "file": "src/http/routes.cc", "line": 165, "offset": 5305}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt exact_handler_removed_or_null(self, type, url, result) -> bool
//@ requires valid_operation_type(type)
//@ ensures exact_handler_removed_or_null(self, type, url, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._map != nullptr
type_85f085ca536e12c6 contract_24b713fa0fc492bbcf6a(type_c07274d089ce4d78& self, type_f0ffd8161a325a2a type, type_ab24cb8636b93760 url);

//@ target seastar::httpd::delete_rule_from(seastar::httpd::operation_type, type-parameter-0-1 &, type-parameter-0-0 &)
//@ bind {"canonical_signature": "auto (seastar::httpd::operation_type, type-parameter-0-1 &, type-parameter-0-0 &)", "id": "clang:2cf0def3184af67555e2b1b169a6a87b589ef2e394f8a77308c08f9068ccd231", "owner": {"column": 13, "file": "src/http/routes.cc", "line": 153, "offset": 4954}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "96792a0d4dd4d4a6b724edbfc4c4f60baa16cb598da31c5942990240fde78af2", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++23-dev": {"dependency_fingerprint": "586078a6aeb1ffb00f35d91f84b85b45a87a6baf82b5fe8d68a6d953d70b3e46", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++23-release": {"dependency_fingerprint": "3bda0bbe1aedfb91c7f79d0352878f614a94e6ad08b7f45263e4bc845eef7895", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-debug": {"dependency_fingerprint": "3e8abe6a64a887b859295ec2365e7b6bed04b083d2c4eb8d5eeb5d5b9a8be8f0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-dev": {"dependency_fingerprint": "5243cad0547b889f5a04e024e166a84e52ace1a1aabdadd49e61c6153230d640", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-release": {"dependency_fingerprint": "9d3aa326b78134b20c61e1f1fbaafe825ec18f5dbdaf4e3d90b1958c0ce873c5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/http/routes.cc", "line": 152, "offset": 4914}, "end": {"column": 23, "file": "src/http/routes.cc", "line": 152, "offset": 4926}}, "kind": "TemplateTypeParameter", "name": "Map"}, {"extent": {"begin": {"column": 25, "file": "src/http/routes.cc", "line": 152, "offset": 4928}, "end": {"column": 37, "file": "src/http/routes.cc", "line": 152, "offset": 4940}}, "kind": "TemplateTypeParameter", "name": "Key"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt removed_entry_or_null(type, key, map, result) -> bool
//@ requires valid_operation_type(type)
//@ ensures removed_entry_or_null(type, key, map, result)
//@ throws false
//@ modifies map
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_2cf0def3184af67555e2(type_f0ffd8161a325a2a type, type_fab8c2d0dcaebf0e key, type_56b8b5ca2165401b map);

//@ target seastar::httpd::routes::add_default_handler(seastar::httpd::handler_base *)
//@ bind {"canonical_signature": "seastar::httpd::routes &(seastar::httpd::handler_base *)", "id": "clang:30d95161555e657d77bd1aef60346706431d2c851ffcf17c6c0063aff842a3bb", "owner": {"column": 17, "file": "src/http/routes.cc", "line": 147, "offset": 4806}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_contract_217(handler) -> bool
//@ requires handler_contract_217(handler)
//@ ensures self._default_handler == handler
//@ throws false
//@ modifies self._default_handler
type_49332653a692f972 contract_30d95161555e657d77bd(type_c07274d089ce4d78& self, type_85f085ca536e12c6 handler);

//@ target seastar::httpd::routes::add_alias(const seastar::httpd::path_description &, const seastar::httpd::path_description &)
//@ bind {"canonical_signature": "void (const seastar::httpd::path_description &, const seastar::httpd::path_description &)", "id": "clang:3b86fe855473c209aff0119d21ffd974b234069659178fa8acc81893dbc8e8a6", "owner": {"column": 14, "file": "src/http/routes.cc", "line": 181, "offset": 5815}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt route_alias_cloned_from_existing(self, old_path, new_path) -> bool
//@ requires route_tables_valid(self)
//@ ensures route_alias_cloned_from_existing(self, old_path, new_path)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_3b86fe855473c209aff0(type_c07274d089ce4d78& self, type_223831836d6470d3 old_path, type_223831836d6470d3 new_path);

//@ target seastar::httpd::routes::routes::(lambda at src/http/routes.cc:34:37)::operator()(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::http::reply> (std::__exception_ptr::exception_ptr)", "id": "clang:4fd647bcb3a2d4464ee9bf66912449f6ad192d5923353b89327e52811c76fc92", "owner": {"column": 37, "file": "src/http/routes.cc", "line": 34, "offset": 1053}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "96792a0d4dd4d4a6b724edbfc4c4f60baa16cb598da31c5942990240fde78af2", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++23-dev": {"dependency_fingerprint": "586078a6aeb1ffb00f35d91f84b85b45a87a6baf82b5fe8d68a6d953d70b3e46", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++23-release": {"dependency_fingerprint": "3bda0bbe1aedfb91c7f79d0352878f614a94e6ad08b7f45263e4bc845eef7895", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-debug": {"dependency_fingerprint": "3e8abe6a64a887b859295ec2365e7b6bed04b083d2c4eb8d5eeb5d5b9a8be8f0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-dev": {"dependency_fingerprint": "5243cad0547b889f5a04e024e166a84e52ace1a1aabdadd49e61c6153230d640", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-release": {"dependency_fingerprint": "9d3aa326b78134b20c61e1f1fbaafe825ec18f5dbdaf4e3d90b1958c0ce873c5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_reply_dispatched(self, eptr, result) -> bool
//@ requires true
//@ ensures exception_reply_dispatched(self, eptr, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_6db90a3dbed9829e contract_4fd647bcb3a2d4464ee9(type_9a0e29f034ec5438& self, type_57beb24ed10e6c79 eptr);

//@ target seastar::httpd::routes::exception_reply(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::http::reply> (std::__exception_ptr::exception_ptr)", "id": "clang:50a17723efc25a0acc7a444b2c17843a3750b769ed353592d5e63a97bccebed8", "owner": {"column": 38, "file": "src/http/routes.cc", "line": 61, "offset": 1704}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handlers_contract_217(self) -> bool
//@ antt non_null_json_error_reply(self, eptr, result) -> bool
//@ requires handlers_contract_217(self)
//@ ensures non_null_json_error_reply(self, eptr, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._exceptions != nullptr
type_6db90a3dbed9829e contract_50a17723efc25a0acc7a(type_c07274d089ce4d78& self, type_57beb24ed10e6c79 eptr);

//@ target seastar::httpd::rule_registration::rule_registration(seastar::httpd::routes &, seastar::httpd::match_rule &, seastar::httpd::operation_type)
//@ bind {"canonical_signature": "void (seastar::httpd::routes &, seastar::httpd::match_rule &, seastar::httpd::operation_type)", "id": "clang:5d300e7d24af0b869541f5c58381f9ac1b8ddff6582b79500a9f11b3d6d50119", "owner": {"column": 20, "file": "src/http/routes.cc", "line": 204, "offset": 6749}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(op) -> bool
//@ antt handler_contract_217(rule) -> bool
//@ antt rule_registered_with_raii_cookie(self, rs, rule, op) -> bool
//@ requires valid_operation_type(op) && handler_contract_217(rule)
//@ ensures rule_registered_with_raii_cookie(self, rs, rule, op)
//@ throws true
//@ modifies self
//@ modifies rs
//@ ensures self._routes == rs
void contract_5d300e7d24af0b869541(type_56a87b45955f141e& self, type_49332653a692f972 rs, type_07e430daa89de9f7 rule, type_f0ffd8161a325a2a op);

//@ target seastar::httpd::rule_registration::~rule_registration() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:5ff81bf0e6ce2619fdeee84cd4366bc676c23af6811af96599f6af4c8a2d7ea0", "owner": {"column": 20, "file": "src/http/routes.cc", "line": 208, "offset": 6921}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "96792a0d4dd4d4a6b724edbfc4c4f60baa16cb598da31c5942990240fde78af2", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "586078a6aeb1ffb00f35d91f84b85b45a87a6baf82b5fe8d68a6d953d70b3e46", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "3bda0bbe1aedfb91c7f79d0352878f614a94e6ad08b7f45263e4bc845eef7895", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "3e8abe6a64a887b859295ec2365e7b6bed04b083d2c4eb8d5eeb5d5b9a8be8f0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "5243cad0547b889f5a04e024e166a84e52ace1a1aabdadd49e61c6153230d640", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "9d3aa326b78134b20c61e1f1fbaafe825ec18f5dbdaf4e3d90b1958c0ce873c5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt raii_rule_unregistered(self) -> bool
//@ requires true
//@ ensures raii_rule_unregistered(self)
//@ throws false
//@ modifies self
//@ ensures &self._routes == &old(self._routes)
void contract_5ff81bf0e6ce2619fdee(type_56a87b45955f141e& self) noexcept;

//@ target seastar::httpd::routes::get_handler(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::parameters &)
//@ bind {"canonical_signature": "seastar::httpd::handler_base *(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::parameters &)", "id": "clang:7219b4a03381a87034e1f06422d3136823fdab59ebc7919ec6eeb5644fd76167", "owner": {"column": 23, "file": "src/http/routes.cc", "line": 120, "offset": 4092}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt exact_then_rule_then_default_handler(self, type, url, params, result) -> bool
//@ requires valid_operation_type(type) && route_tables_valid(self)
//@ ensures exact_then_rule_then_default_handler(self, type, url, params, result)
//@ throws true
//@ modifies params
//@ ensures &result != nullptr && &self._rules != nullptr
type_85f085ca536e12c6 contract_7219b4a03381a87034e1(type_c07274d089ce4d78& self, type_f0ffd8161a325a2a type, type_ab24cb8636b93760 url, type_300d756dcabd4daf params);

//@ target seastar::httpd::handler_registration::handler_registration(seastar::httpd::routes &, seastar::httpd::handler_base &, const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::operation_type)
//@ bind {"canonical_signature": "void (seastar::httpd::routes &, seastar::httpd::handler_base &, const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::operation_type)", "id": "clang:79e58dbc06f8441b928cbc979bb0be7700fae276928dce51566cb4cbfc5de8f6", "owner": {"column": 23, "file": "src/http/routes.cc", "line": 212, "offset": 7007}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(op) -> bool
//@ antt handler_contract_217(h) -> bool
//@ antt exact_handler_registered_with_raii(self, rs, h, url, op) -> bool
//@ requires valid_operation_type(op) && handler_contract_217(h)
//@ ensures exact_handler_registered_with_raii(self, rs, h, url, op)
//@ throws true
//@ modifies self
//@ modifies rs
//@ ensures self._routes == rs
void contract_79e58dbc06f8441b928c(type_cbedd567c9c62c6f& self, type_49332653a692f972 rs, type_adfe796d2663354a h, type_ab24cb8636b93760 url, type_f0ffd8161a325a2a op);

//@ target seastar::httpd::routes::normalize_url(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:7e77d50cbecd6b19c2ac591645711d44610bd9e5a74acf5df17d90ac43649020", "owner": {"column": 17, "file": "src/http/routes.cc", "line": 113, "offset": 3898}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt trailing_slash_stripped_when_len_ge_2(url, result) -> bool
//@ requires true
//@ ensures trailing_slash_stripped_when_len_ge_2(url, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_7e77d50cbecd6b19c2ac(type_c07274d089ce4d78& self, type_ab24cb8636b93760 url);

//@ target seastar::httpd::routes::del_cookie(unsigned long, seastar::httpd::operation_type)
//@ bind {"canonical_signature": "seastar::httpd::match_rule *(unsigned long, seastar::httpd::operation_type)", "id": "clang:870c8e187abbb247d90502cca49ecacd9a387d5ed4db510af14c6ddf8d3f4005", "owner": {"column": 21, "file": "src/http/routes.cc", "line": 177, "offset": 5694}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt rule_removed_by_cookie_or_null(self, cookie, type, result) -> bool
//@ requires valid_operation_type(type)
//@ ensures rule_removed_by_cookie_or_null(self, cookie, type, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._rules != nullptr
type_92ca82e4b8cf4571 contract_870c8e187abbb247d905(type_c07274d089ce4d78& self, type_7ee4b60af3c0efce cookie, type_f0ffd8161a325a2a type);

//@ target seastar::httpd::routes::add(seastar::httpd::operation_type, const seastar::httpd::url &, seastar::httpd::handler_base *)
//@ bind {"canonical_signature": "seastar::httpd::routes &(seastar::httpd::operation_type, const seastar::httpd::url &, seastar::httpd::handler_base *)", "id": "clang:89edd72f02c4678d7987f0fdec4aad8adfbcedf57fc60dc89bfe2ac572286809", "owner": {"column": 17, "file": "src/http/routes.cc", "line": 137, "offset": 4530}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt non_null_handler(handler) -> bool
//@ antt handler_contract_217(handler) -> bool
//@ antt url_match_rule_registered(self, type, url, handler) -> bool
//@ requires valid_operation_type(type) && non_null_handler(handler) && handler_contract_217(handler)
//@ ensures self._rover == old(self._rover) + 1
//@ ensures url_match_rule_registered(self, type, url, handler)
//@ throws true
//@ modifies self
type_49332653a692f972 contract_89edd72f02c4678d7987(type_c07274d089ce4d78& self, type_f0ffd8161a325a2a type, type_3e34cea48f88e3ab url, type_85f085ca536e12c6 handler);

//@ target seastar::httpd::internal::to_json(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "std::basic_string<char> (const type-parameter-0-0 &)", "id": "clang:8e914e8eb83cf1f1ab944b3d3b876e555cee86ec75ad7dc60c22b3389b6a81da", "owner": {"column": 13, "file": "src/http/routes.cc", "line": 55, "offset": 1532}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "96792a0d4dd4d4a6b724edbfc4c4f60baa16cb598da31c5942990240fde78af2", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++23-dev": {"dependency_fingerprint": "586078a6aeb1ffb00f35d91f84b85b45a87a6baf82b5fe8d68a6d953d70b3e46", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++23-release": {"dependency_fingerprint": "3bda0bbe1aedfb91c7f79d0352878f614a94e6ad08b7f45263e4bc845eef7895", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-debug": {"dependency_fingerprint": "3e8abe6a64a887b859295ec2365e7b6bed04b083d2c4eb8d5eeb5d5b9a8be8f0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-dev": {"dependency_fingerprint": "5243cad0547b889f5a04e024e166a84e52ace1a1aabdadd49e61c6153230d640", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}, "c++26-release": {"dependency_fingerprint": "9d3aa326b78134b20c61e1f1fbaafe825ec18f5dbdaf4e3d90b1958c0ce873c5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6b90a4a159e03cd8b8c8f55a0a7a3e7fa8620619c5ae57873263020b96631f0b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_serialized_to_json(e, result) -> bool
//@ requires true
//@ ensures exception_serialized_to_json(e, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_71fc1fac5cd5e6f9 contract_8e914e8eb83cf1f1ab94(type_004bf75262b961e7 e);

//@ target seastar::httpd::routes::put(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::handler_base *)
//@ bind {"canonical_signature": "seastar::httpd::routes &(seastar::httpd::operation_type, const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::handler_base *)", "id": "clang:a8f717ddcd3f69443960fd7e91b7b652597df68322ed43ef724b36eae2b2c157", "owner": {"column": 17, "file": "src/http/routes.cc", "line": 169, "offset": 5418}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(type) -> bool
//@ antt non_null_handler(handler) -> bool
//@ antt handler_contract_217(handler) -> bool
//@ antt exact_handler_inserted_unique(self, type, url, handler) -> bool
//@ requires valid_operation_type(type) && non_null_handler(handler) && handler_contract_217(handler)
//@ ensures exact_handler_inserted_unique(self, type, url, handler)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_49332653a692f972 contract_a8f717ddcd3f69443960(type_c07274d089ce4d78& self, type_f0ffd8161a325a2a type, type_ab24cb8636b93760 url, type_85f085ca536e12c6 handler);

//@ target seastar::httpd::handler_registration::~handler_registration() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cb8b5c521f2983cd4d6997dea011fa13bf7b8061f5ab8ad093983115b0517dc7", "owner": {"column": 23, "file": "src/http/routes.cc", "line": 217, "offset": 7197}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "96792a0d4dd4d4a6b724edbfc4c4f60baa16cb598da31c5942990240fde78af2", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "586078a6aeb1ffb00f35d91f84b85b45a87a6baf82b5fe8d68a6d953d70b3e46", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "3bda0bbe1aedfb91c7f79d0352878f614a94e6ad08b7f45263e4bc845eef7895", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "3e8abe6a64a887b859295ec2365e7b6bed04b083d2c4eb8d5eeb5d5b9a8be8f0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "5243cad0547b889f5a04e024e166a84e52ace1a1aabdadd49e61c6153230d640", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "9d3aa326b78134b20c61e1f1fbaafe825ec18f5dbdaf4e3d90b1958c0ce873c5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt raii_exact_handler_unregistered(self) -> bool
//@ requires true
//@ ensures raii_exact_handler_unregistered(self)
//@ throws false
//@ modifies self
//@ ensures &self._routes == &old(self._routes)
void contract_cb8b5c521f2983cd4d69(type_cbedd567c9c62c6f& self) noexcept;

//@ target seastar::httpd::routes::routes()
//@ bind {"canonical_signature": "void ()", "id": "clang:d401c869ccce485bb0753d1be5ebce4512e2e11b222191493188cd5deaa2a309", "owner": {"column": 9, "file": "src/http/routes.cc", "line": 34, "offset": 1025}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f2d180e90a8a4023ebfaf5ee43af67d0ff7fbf8a546a62d82d111b747e53a1e5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-dev": {"dependency_fingerprint": "7bb953876f8bafd20279140c4375fd59d65aa124b00d9caeab2a8303a5d7de04", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++23-release": {"dependency_fingerprint": "0c9fe1fd9925ad3656c0cdf3d33142698d78b22266744854fa8f006fcd3ba756", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-debug": {"dependency_fingerprint": "49a86dec9ebecfe89898252836c3f98f91b9c11fa92dbe9afc9a47ab1d4ff932", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-dev": {"dependency_fingerprint": "bccb5078faf1d90fc9bf9eaf446aae5f024ab0a3a2eb821d61b039cf0a971c90", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}, "c++26-release": {"dependency_fingerprint": "994d60a613eadda87b9583d347d30c90e783c411732fd3be2aee68c39c485bdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ef8ebca6f96a9f0c5da718e6d577d43c6f51ff098dea5827a33dae2ce69812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._rover == 0 && self._exception_id == 0
//@ ensures route_tables_valid(self)
//@ throws true
//@ modifies self
void contract_d401c869ccce485bb075(type_c07274d089ce4d78& self);
}
