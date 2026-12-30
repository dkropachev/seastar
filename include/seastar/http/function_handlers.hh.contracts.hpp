// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::unique_ptr<http::reply> &&
struct type_0284a385190ce80e;
// symbolic C++ type: seastar::httpd::function_handler::function_handler(const request_function &, const sstring &)::(lambda at include/seastar/http/function_handlers.hh:85:21)
struct type_166d9188c17a3331;
// symbolic C++ type: seastar::httpd::function_handler
struct type_27526461023687f7;
// symbolic C++ type: future<std::unique_ptr<http::reply>>
struct type_30aded75bbbb1a38;
// symbolic C++ type: const handle_function &
struct type_3e852c293ba19d5d;
// symbolic C++ type: const function_handler &
struct type_4a018b3498186532;
// symbolic C++ type: seastar::httpd::function_handler::function_handler(const future_json_function &)::(lambda at include/seastar/http/function_handlers.hh:100:21)::operator()(std::unique_ptr<http::request>, std::unique_ptr<http::reply>)::(lambda at include/seastar/http/function_handlers.hh:101:61)
struct type_6434521facc5f30c;
// symbolic C++ type: std::unique_ptr<http::reply>
struct type_6db90a3dbed9829e;
// symbolic C++ type: const request_function &
struct type_790cd7f847854c4e;
// symbolic C++ type: const future_handler_function &
struct type_7d55fdffde385424;
// symbolic C++ type: seastar::httpd::function_handler::function_handler(const future_json_function &)::(lambda at include/seastar/http/function_handlers.hh:100:21)
struct type_872839bd0a3088dd;
// symbolic C++ type: seastar::httpd::function_handler::function_handler(const handle_function &, const sstring &)::(lambda at include/seastar/http/function_handlers.hh:73:21)
struct type_a8d8e9928b746947;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::function_handler::function_handler(const json_request_function &)::(lambda at include/seastar/http/function_handlers.hh:93:21)
struct type_af2ee42bd812ef72;
// symbolic C++ type: seastar::httpd::function_handler::handle(const sstring &, std::unique_ptr<http::request>, std::unique_ptr<http::reply>)::(lambda at include/seastar/http/function_handlers.hh:112:17)
struct type_b905e7fb48de3a82;
// symbolic C++ type: future<std::unique_ptr<seastar::http::reply, std::default_delete<seastar::http::reply>>>
struct type_bd1ce9afb70e79c6;
// symbolic C++ type: std::unique_ptr<http::request>
struct type_c67d62215151c4ac;
// symbolic C++ type: seastar::future<std::unique_ptr<seastar::http::reply>>
struct type_ce1357e374b8167c;
// symbolic C++ type: const json_request_function &
struct type_d9518d88ebf2372a;
// symbolic C++ type: const future_json_function &
struct type_e862388a5a7e5239;
// symbolic C++ type: std::same_as<json::json_return_type> auto &&
struct type_ed4b3d52bad49d62;
// symbolic C++ type: json::json_return_type &&
struct type_f51fbbbdc7768779;

//@ type {"cpp": "(lambda at include/seastar/http/function_handlers.hh:112:17)", "id": "b4ead4d9dea13e446bb4d87b93a6c5bc68e07484e053912c99d9d95a7216bea6", "location": {"column": 17, "file": "include/seastar/http/function_handlers.hh", "line": 112, "offset": 4289}}
struct record_b4ead4d9dea13e446bb4;

//@ type {"cpp": "(lambda at include/seastar/http/function_handlers.hh:101:61)", "id": "82e2c423e3ae88082af5c5dff25bbc88b84cbc253240eb3d22e1e5ead5662676", "location": {"column": 61, "file": "include/seastar/http/function_handlers.hh", "line": 101, "offset": 3767}}
struct record_82e2c423e3ae88082af5;

//@ type {"cpp": "(lambda at include/seastar/http/function_handlers.hh:100:21)", "id": "36e8406fa21fb39bae23dd98d8364a21229ddfaa9f012713963fd93ec970c269", "location": {"column": 21, "file": "include/seastar/http/function_handlers.hh", "line": 100, "offset": 3625}}
struct record_36e8406fa21fb39bae23;

//@ type {"cpp": "(lambda at include/seastar/http/function_handlers.hh:93:21)", "id": "987c227f865f61aeb82209c3e7535f53370980986f70b1132f836bf0a113a806", "location": {"column": 21, "file": "include/seastar/http/function_handlers.hh", "line": 93, "offset": 3307}}
struct record_987c227f865f61aeb822;

//@ type {"cpp": "(lambda at include/seastar/http/function_handlers.hh:85:21)", "id": "6404ed0a7b3579d19e739cdd5a9a937f0255a596e4ab9cc3ccb7e76a171f3618", "location": {"column": 21, "file": "include/seastar/http/function_handlers.hh", "line": 85, "offset": 2918}}
struct record_6404ed0a7b3579d19e73;

//@ type {"cpp": "(lambda at include/seastar/http/function_handlers.hh:73:21)", "id": "9e496872a972593b1b952899e18f3cf027766718b5a8f9ed4a34409a04beb293", "location": {"column": 21, "file": "include/seastar/http/function_handlers.hh", "line": 73, "offset": 2363}}
struct record_9e496872a972593b1b95;

//@ type {"cpp": "seastar::httpd::function_handler", "id": "9498f6a08af9809e1ba7a1c1b6a3f07b753ea4b9bc0fb3efda154e0e740ba134", "location": {"column": 7, "file": "include/seastar/http/function_handlers.hh", "line": 68, "offset": 2192}}
//@ ghost owns(self)
struct record_9498f6a08af9809e1ba7;

//@ target seastar::httpd::function_handler::function_handler::(lambda at include/seastar/http/function_handlers.hh:73:21)::operator()(std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>) const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>) const", "id": "clang:03f204b8d9d0abb39f30be8e3f77d8fd23d48ca91b92d56faa340c4faea70db3", "owner": {"column": 21, "file": "include/seastar/http/function_handlers.hh", "line": 73, "offset": 2363}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt non_null_req_rep(req, rep) -> bool
//@ antt wrapped_user_handler_invoked(self, result) -> bool
//@ requires callback_contract_217(self)
//@ requires non_null_req_rep(req, rep)
//@ ensures wrapped_user_handler_invoked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_bd1ce9afb70e79c6 contract_03f204b8d9d0abb39f30(const type_a8d8e9928b746947& self, type_c67d62215151c4ac req, type_6db90a3dbed9829e rep);

//@ target seastar::httpd::function_handler::function_handler(const std::function<seastar::future<seastar::json::json_return_type> (std::unique_ptr<seastar::http::request>)> &)
//@ bind {"canonical_signature": "void (const std::function<seastar::future<seastar::json::json_return_type> (std::unique_ptr<seastar::http::request>)> &)", "id": "clang:1566430efd335351dcb67966e96a925dec6913ffbb70633f57cff22f996e6730", "owner": {"column": 5, "file": "include/seastar/http/function_handlers.hh", "line": 98, "offset": 3526}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(_handle) -> bool
//@ antt function_handler_bound(self, _handle) -> bool
//@ requires callback_contract_217(_handle)
//@ ensures function_handler_bound(self, _handle)
//@ throws true
//@ modifies self
//@ ensures self == _handle
void contract_1566430efd335351dcb6(type_27526461023687f7& self, type_e862388a5a7e5239 _handle);

//@ target seastar::httpd::function_handler::handle::(lambda at include/seastar/http/function_handlers.hh:112:17)::operator()(std::unique_ptr<seastar::http::reply>) const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::reply>) const", "id": "clang:1598b1fed1ce51739f6d65dc5753417102a4ab0caafd2e1a59568f955d8e2c31", "owner": {"column": 17, "file": "include/seastar/http/function_handlers.hh", "line": 112, "offset": 4289}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_reply(rep) -> bool
//@ antt reply_content_type_applied(self, rep, result) -> bool
//@ requires non_null_reply(rep)
//@ ensures reply_content_type_applied(self, rep, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._type != nullptr
type_bd1ce9afb70e79c6 contract_1598b1fed1ce51739f6d(const type_b905e7fb48de3a82& self, type_6db90a3dbed9829e rep);

//@ target seastar::httpd::function_handler::handle(const seastar::basic_sstring<char, unsigned int, 15> &, std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>)
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (const seastar::basic_sstring<char, unsigned int, 15> &, std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>)", "id": "clang:16b98818bf87bdda83096b912d7acbc1cdf810dcfd0c928aac539594733dd002", "owner": {"column": 42, "file": "include/seastar/http/function_handlers.hh", "line": 109, "offset": 4089}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt non_null_req_rep(req, rep) -> bool
//@ antt function_handler_reply_with_type(self, result) -> bool
//@ requires callback_contract_217(self)
//@ requires non_null_req_rep(req, rep)
//@ ensures function_handler_reply_with_type(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._type != nullptr
type_30aded75bbbb1a38 contract_16b98818bf87bdda8309(type_27526461023687f7& self, type_ab24cb8636b93760 path, type_c67d62215151c4ac req, type_6db90a3dbed9829e rep);

//@ target seastar::httpd::function_handler::function_handler(const std::function<seastar::basic_sstring<char, unsigned int, 15> (const seastar::http::request &)> &, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const std::function<seastar::basic_sstring<char, unsigned int, 15> (const seastar::http::request &)> &, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:1a18b1c321c42c02c8fc4c1289d63cd578328414696958fb31ec026870650193", "owner": {"column": 5, "file": "include/seastar/http/function_handlers.hh", "line": 83, "offset": 2801}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(_handle) -> bool
//@ antt function_handler_bound(self, _handle) -> bool
//@ requires callback_contract_217(_handle)
//@ ensures function_handler_bound(self, _handle)
//@ throws true
//@ modifies self
//@ ensures self._handle == _handle
void contract_1a18b1c321c42c02c8fc(type_27526461023687f7& self, type_790cd7f847854c4e _handle, type_ab24cb8636b93760 type);

//@ target seastar::httpd::function_handler::function_handler(const std::function<seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>)> &, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const std::function<seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>)> &, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:42e4af488ba3f277d3a8005732aedb90bdbde99bf8b957d33c983942ef938ec4", "owner": {"column": 5, "file": "include/seastar/http/function_handlers.hh", "line": 79, "offset": 2666}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f_handle) -> bool
//@ antt function_handler_bound(self, f_handle) -> bool
//@ requires callback_contract_217(f_handle)
//@ ensures function_handler_bound(self, f_handle)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_42e4af488ba3f277d3a8(type_27526461023687f7& self, type_7d55fdffde385424 f_handle, type_ab24cb8636b93760 type);

//@ target seastar::httpd::function_handler::write_json_reply(std::unique_ptr<seastar::http::reply> &&, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::reply> &&, type-parameter-0-0 &&)", "id": "clang:4cf48a1bfccd31a6674b9d4358a187926ea66433baf32df5ef7d0e35a2312f4e", "owner": {"column": 49, "file": "include/seastar/http/function_handlers.hh", "line": 120, "offset": 4632}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_reply(reply) -> bool
//@ antt json_reply_payload_written(reply, arg1_result, result) -> bool
//@ requires non_null_reply(reply)
//@ ensures json_reply_payload_written(reply, arg1_result, result)
//@ throws true
//@ modifies reply
//@ modifies arg1_result
//@ ensures &result != nullptr
type_30aded75bbbb1a38 contract_4cf48a1bfccd31a6674b(type_0284a385190ce80e reply, type_ed4b3d52bad49d62 arg1_result);

//@ target seastar::httpd::function_handler::function_handler::(lambda at include/seastar/http/function_handlers.hh:100:21)::operator()(std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>) const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>) const", "id": "clang:584f3e87d4b0f7b2171b0f5476b693138c941dac9e14ae71ae171b1948264320", "owner": {"column": 21, "file": "include/seastar/http/function_handlers.hh", "line": 100, "offset": 3625}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt non_null_req_rep(req, rep) -> bool
//@ antt wrapped_user_handler_invoked(self, result) -> bool
//@ requires callback_contract_217(self)
//@ requires non_null_req_rep(req, rep)
//@ ensures wrapped_user_handler_invoked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_ce1357e374b8167c contract_584f3e87d4b0f7b2171b(const type_872839bd0a3088dd& self, type_c67d62215151c4ac req, type_6db90a3dbed9829e rep);

//@ target seastar::httpd::function_handler::function_handler(const seastar::httpd::function_handler &)
//@ bind {"canonical_signature": "void (const seastar::httpd::function_handler &)", "id": "clang:8b555f55a21a30eea99f7ed3fcdb6385d444b12d03d1cd1362c8f6e0b1e5e44a", "owner": {"column": 5, "file": "include/seastar/http/function_handlers.hh", "line": 107, "offset": 3994}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(arg0) -> bool
//@ antt function_handler_copied(self, arg0) -> bool
//@ requires callback_contract_217(arg0)
//@ ensures function_handler_copied(self, arg0)
//@ throws true
//@ modifies self
//@ ensures self == arg0
void contract_8b555f55a21a30eea99f(type_27526461023687f7& self, type_4a018b3498186532 arg0);

//@ target seastar::httpd::function_handler::function_handler::(lambda at include/seastar/http/function_handlers.hh:93:21)::operator()(std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>) const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>) const", "id": "clang:8cc7da657c89ab5b5ccd96b226fb64935e9633123723a47786b7ef43f648d3a6", "owner": {"column": 21, "file": "include/seastar/http/function_handlers.hh", "line": 93, "offset": 3307}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt non_null_req_rep(req, rep) -> bool
//@ antt wrapped_user_handler_invoked(self, result) -> bool
//@ requires callback_contract_217(self)
//@ requires non_null_req_rep(req, rep)
//@ ensures wrapped_user_handler_invoked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_30aded75bbbb1a38 contract_8cc7da657c89ab5b5ccd(const type_af2ee42bd812ef72& self, type_c67d62215151c4ac req, type_6db90a3dbed9829e rep);

//@ target seastar::httpd::function_handler::function_handler(const std::function<seastar::json::json_return_type (const seastar::http::request &)> &)
//@ bind {"canonical_signature": "void (const std::function<seastar::json::json_return_type (const seastar::http::request &)> &)", "id": "clang:ae0521817a8916236f2a9c6cf0e434876021e00ad43dc998a9d4782b8279524e", "owner": {"column": 5, "file": "include/seastar/http/function_handlers.hh", "line": 91, "offset": 3207}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(_handle) -> bool
//@ antt function_handler_bound(self, _handle) -> bool
//@ requires callback_contract_217(_handle)
//@ ensures function_handler_bound(self, _handle)
//@ throws true
//@ modifies self
//@ ensures self == _handle
void contract_ae0521817a8916236f2a(type_27526461023687f7& self, type_d9518d88ebf2372a _handle);

//@ target seastar::httpd::function_handler::function_handler(const std::function<seastar::basic_sstring<char, unsigned int, 15> (const seastar::http::request &, seastar::http::reply &)> &, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const std::function<seastar::basic_sstring<char, unsigned int, 15> (const seastar::http::request &, seastar::http::reply &)> &, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:c3dcc3e9b4cc87e81032f9e36ff3460ff4c81a673b728ad27e3131003b482145", "owner": {"column": 5, "file": "include/seastar/http/function_handlers.hh", "line": 71, "offset": 2246}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f_handle) -> bool
//@ antt function_handler_bound(self, f_handle) -> bool
//@ requires callback_contract_217(f_handle)
//@ ensures function_handler_bound(self, f_handle)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_c3dcc3e9b4cc87e81032(type_27526461023687f7& self, type_3e852c293ba19d5d f_handle, type_ab24cb8636b93760 type);

//@ target seastar::httpd::function_handler::function_handler::(lambda at include/seastar/http/function_handlers.hh:85:21)::operator()(std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>) const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::request>, std::unique_ptr<seastar::http::reply>) const", "id": "clang:f36b501eab5e00c11e80188e4ef1039c6c6b161397b503db463fe07e6eb8fdd5", "owner": {"column": 21, "file": "include/seastar/http/function_handlers.hh", "line": 85, "offset": 2918}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt non_null_req_rep(req, rep) -> bool
//@ antt wrapped_user_handler_invoked(self, result) -> bool
//@ requires callback_contract_217(self)
//@ requires non_null_req_rep(req, rep)
//@ ensures wrapped_user_handler_invoked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_bd1ce9afb70e79c6 contract_f36b501eab5e00c11e80(const type_166d9188c17a3331& self, type_c67d62215151c4ac req, type_6db90a3dbed9829e rep);

//@ target seastar::httpd::function_handler::function_handler::(lambda at include/seastar/http/function_handlers.hh:100:21)::operator()::(lambda at include/seastar/http/function_handlers.hh:101:61)::operator()(seastar::json::json_return_type &&)
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (seastar::json::json_return_type &&)", "id": "clang:f9ad214eb4213ed9f0fb4e382a59578e7c9ba111d9b3257242d3459634c69e08", "owner": {"column": 61, "file": "include/seastar/http/function_handlers.hh", "line": 101, "offset": 3767}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9063ae4f7ad6ab2a9212f92bb0e890708caddb52f8586de5074dc8d2736e134", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-dev": {"dependency_fingerprint": "8a78bfb7579eada2755d2a61fecdd4fa70377658e089bb907b7fd864a1d2e022", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++23-release": {"dependency_fingerprint": "291437ba1d274710147b46fad2e7b1815c4d0800d85846963a6d72e888b5aa59", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-debug": {"dependency_fingerprint": "ccbb3e34fa420b10a973193f6d4f3c254aaacafc4200156037cd0c10b1239388", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-dev": {"dependency_fingerprint": "5ff3e32d5f711311e0c610ed320ccd8df757053ad7d375fdf029e94aba6b0e37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}, "c++26-release": {"dependency_fingerprint": "29d41e071a345a475af7fb6a2af091101beaa261265b068ee674696ecc538959", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd16c741db989f2679ab427eb7a161501f7a9da3a462400878b1626e0aa2511e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_future_result_serialized(self, res, result) -> bool
//@ requires true
//@ ensures json_future_result_serialized(self, res, result)
//@ throws true
//@ modifies self
//@ modifies res
//@ ensures &result != nullptr
type_30aded75bbbb1a38 contract_f9ad214eb4213ed9f0fb(type_6434521facc5f30c& self, type_f51fbbbdc7768779 res);
}
