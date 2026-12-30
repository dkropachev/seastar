// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: future<std::unique_ptr<http::reply>>
struct type_30aded75bbbb1a38;
// symbolic C++ type: const http::request &
struct type_4cb33ad06c3dcdfe;
// symbolic C++ type: std::unique_ptr<http::reply>
struct type_6db90a3dbed9829e;
// symbolic C++ type: const handler_base &
struct type_72f512d09bcf3602;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: handler_base &
struct type_adfe796d2663354a;
// symbolic C++ type: seastar::httpd::handler_base
struct type_b7a57730a38a3dd1;
// symbolic C++ type: std::unique_ptr<http::request>
struct type_c67d62215151c4ac;

//@ type {"cpp": "seastar::httpd::handler_base", "id": "9d265e8d3ff241448e2f3ee0dc6d3b0bc34d4db07c1cebda907eb96677481ed8", "location": {"column": 7, "file": "include/seastar/http/handlers.hh", "line": 42, "offset": 1179}}
//@ ghost owns(self)
struct record_9d265e8d3ff241448e2f;

//@ target seastar::httpd::handler_base::mandatory(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::httpd::handler_base &(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:3845ed4729cdea0b5849398c0ee20c6894a2ce46d9c2af8af81051e772d1fc0a", "owner": {"column": 19, "file": "include/seastar/http/handlers.hh", "line": 65, "offset": 1922}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d6fdb5bae06dbc1bfeedd7c4e6fc8519b10bce43f7f783025df0c920bb4b7bcf", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-dev": {"dependency_fingerprint": "fe0c1d4695d7f9e4e896a2b054240de4c00facc110024b0830a30c2eb2dc4f2a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-release": {"dependency_fingerprint": "1b97bdc1f68f1b7ca3d09d54555bb10fc6ce0bf88e6d2e4b00ce915228fe934f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-debug": {"dependency_fingerprint": "9df4d0a291154a75b42a11b12739bdccc8f81bc015a8ff32fc911e6912c256c1", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-dev": {"dependency_fingerprint": "d4f774bfb25c2f5e869be2cd30fa2d9648af829fa46a251c62f65e744215fbb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-release": {"dependency_fingerprint": "565bf0dd9dc4e0d55426625260f0e8625426af4902809ca7ef806a696487c89a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt mandatory_param_recorded(self, param) -> bool
//@ requires true
//@ ensures mandatory_param_recorded(self, param)
//@ throws true
//@ modifies self
//@ ensures &result == &self
type_adfe796d2663354a contract_3845ed4729cdea0b5849(type_b7a57730a38a3dd1& self, type_ab24cb8636b93760 param);

//@ target seastar::httpd::handler_base::handler_base()
//@ bind {"canonical_signature": "void ()", "id": "clang:40b52ba1649fd24a5614f0bb878cda25018fb282bc803a84b10f7060b6d29a30", "owner": {"column": 5, "file": "include/seastar/http/handlers.hh", "line": 45, "offset": 1252}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d6fdb5bae06dbc1bfeedd7c4e6fc8519b10bce43f7f783025df0c920bb4b7bcf", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-dev": {"dependency_fingerprint": "fe0c1d4695d7f9e4e896a2b054240de4c00facc110024b0830a30c2eb2dc4f2a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-release": {"dependency_fingerprint": "1b97bdc1f68f1b7ca3d09d54555bb10fc6ce0bf88e6d2e4b00ce915228fe934f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-debug": {"dependency_fingerprint": "9df4d0a291154a75b42a11b12739bdccc8f81bc015a8ff32fc911e6912c256c1", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-dev": {"dependency_fingerprint": "d4f774bfb25c2f5e869be2cd30fa2d9648af829fa46a251c62f65e744215fbb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-release": {"dependency_fingerprint": "565bf0dd9dc4e0d55426625260f0e8625426af4902809ca7ef806a696487c89a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_base_initialized(self) -> bool
//@ requires true
//@ ensures handler_base_initialized(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_40b52ba1649fd24a5614(type_b7a57730a38a3dd1& self);

//@ target seastar::httpd::handler_base::handler_base(const seastar::httpd::handler_base &)
//@ bind {"canonical_signature": "void (const seastar::httpd::handler_base &)", "id": "clang:49f915dccb84810445171839dc30ace2553901eb66e2f77c141f1781bae30314", "owner": {"column": 5, "file": "include/seastar/http/handlers.hh", "line": 46, "offset": 1282}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d6fdb5bae06dbc1bfeedd7c4e6fc8519b10bce43f7f783025df0c920bb4b7bcf", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-dev": {"dependency_fingerprint": "fe0c1d4695d7f9e4e896a2b054240de4c00facc110024b0830a30c2eb2dc4f2a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-release": {"dependency_fingerprint": "1b97bdc1f68f1b7ca3d09d54555bb10fc6ce0bf88e6d2e4b00ce915228fe934f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-debug": {"dependency_fingerprint": "9df4d0a291154a75b42a11b12739bdccc8f81bc015a8ff32fc911e6912c256c1", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-dev": {"dependency_fingerprint": "d4f774bfb25c2f5e869be2cd30fa2d9648af829fa46a251c62f65e744215fbb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-release": {"dependency_fingerprint": "565bf0dd9dc4e0d55426625260f0e8625426af4902809ca7ef806a696487c89a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_base_copied(self, arg0) -> bool
//@ requires true
//@ ensures handler_base_copied(self, arg0)
//@ throws true
//@ modifies self
//@ ensures self == arg0
void contract_49f915dccb8481044517(type_b7a57730a38a3dd1& self, type_72f512d09bcf3602 arg0);

//@ target seastar::httpd::handler_base::verify_mandatory_params(const seastar::http::request &) const
//@ bind {"canonical_signature": "void (const seastar::http::request &) const", "id": "clang:52ede0a45db0f4ce2aa0686571a9f3f849ed47e93e131ff1b5c8a563e83ba5f3", "owner": {"column": 10, "file": "include/seastar/http/handlers.hh", "line": 75, "offset": 2248}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d6fdb5bae06dbc1bfeedd7c4e6fc8519b10bce43f7f783025df0c920bb4b7bcf", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-dev": {"dependency_fingerprint": "fe0c1d4695d7f9e4e896a2b054240de4c00facc110024b0830a30c2eb2dc4f2a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-release": {"dependency_fingerprint": "1b97bdc1f68f1b7ca3d09d54555bb10fc6ce0bf88e6d2e4b00ce915228fe934f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-debug": {"dependency_fingerprint": "9df4d0a291154a75b42a11b12739bdccc8f81bc015a8ff32fc911e6912c256c1", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-dev": {"dependency_fingerprint": "d4f774bfb25c2f5e869be2cd30fa2d9648af829fa46a251c62f65e744215fbb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-release": {"dependency_fingerprint": "565bf0dd9dc4e0d55426625260f0e8625426af4902809ca7ef806a696487c89a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_mandatory_query_params_present(self, req) -> bool
//@ requires true
//@ ensures all_mandatory_query_params_present(self, req)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self)
void contract_52ede0a45db0f4ce2aa0(const type_b7a57730a38a3dd1& self, type_4cb33ad06c3dcdfe req);

//@ target seastar::httpd::handler_base::~handler_base()
//@ bind {"canonical_signature": "void ()", "id": "clang:de920fa5c5be406d610a1bd24dbdb1e7c96525f508b37037d9351d8e65534857", "owner": {"column": 13, "file": "include/seastar/http/handlers.hh", "line": 48, "offset": 1347}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d6fdb5bae06dbc1bfeedd7c4e6fc8519b10bce43f7f783025df0c920bb4b7bcf", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-dev": {"dependency_fingerprint": "fe0c1d4695d7f9e4e896a2b054240de4c00facc110024b0830a30c2eb2dc4f2a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-release": {"dependency_fingerprint": "1b97bdc1f68f1b7ca3d09d54555bb10fc6ce0bf88e6d2e4b00ce915228fe934f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-debug": {"dependency_fingerprint": "9df4d0a291154a75b42a11b12739bdccc8f81bc015a8ff32fc911e6912c256c1", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-dev": {"dependency_fingerprint": "d4f774bfb25c2f5e869be2cd30fa2d9648af829fa46a251c62f65e744215fbb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-release": {"dependency_fingerprint": "565bf0dd9dc4e0d55426625260f0e8625426af4902809ca7ef806a696487c89a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_base_destroyed(self) -> bool
//@ requires true
//@ ensures handler_base_destroyed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_de920fa5c5be406d610a(type_b7a57730a38a3dd1& self);

//@ target seastar::httpd::handler_base::handle(const seastar::basic_sstring<char, unsigned int, 15> &, std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>)
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (const seastar::basic_sstring<char, unsigned int, 15> &, std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>)", "id": "clang:e722aeef668fb9ce90dd8d366c70cc670631a060e29515ec5da021027eec4cb7", "owner": {"column": 51, "file": "include/seastar/http/handlers.hh", "line": 56, "offset": 1659}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "d6fdb5bae06dbc1bfeedd7c4e6fc8519b10bce43f7f783025df0c920bb4b7bcf", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-dev": {"dependency_fingerprint": "fe0c1d4695d7f9e4e896a2b054240de4c00facc110024b0830a30c2eb2dc4f2a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++23-release": {"dependency_fingerprint": "1b97bdc1f68f1b7ca3d09d54555bb10fc6ce0bf88e6d2e4b00ce915228fe934f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-debug": {"dependency_fingerprint": "9df4d0a291154a75b42a11b12739bdccc8f81bc015a8ff32fc911e6912c256c1", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-dev": {"dependency_fingerprint": "d4f774bfb25c2f5e869be2cd30fa2d9648af829fa46a251c62f65e744215fbb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}, "c++26-release": {"dependency_fingerprint": "565bf0dd9dc4e0d55426625260f0e8625426af4902809ca7ef806a696487c89a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "753fc4b3389d92f5d739ca56604ad43ce689f6d88959063457f0f7fdebae97a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_contract_217(self) -> bool
//@ antt non_null_req_rep(req, rep) -> bool
//@ antt http_handler_reply_future(self, path, result) -> bool
//@ requires handler_contract_217(self)
//@ requires non_null_req_rep(req, rep)
//@ ensures http_handler_reply_future(self, path, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_30aded75bbbb1a38 contract_e722aeef668fb9ce90dd(type_b7a57730a38a3dd1& self, type_ab24cb8636b93760 path, type_c67d62215151c4ac req, type_6db90a3dbed9829e rep);
}
