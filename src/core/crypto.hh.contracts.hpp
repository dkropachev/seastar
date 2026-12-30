// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::internal::crypto::tls_backend
struct type_01e53772ffd14c2e;
// symbolic C++ type: md5_hasher
struct type_2741dc601ba60ee3;
// symbolic C++ type: const std::error_category &
struct type_2bfab4b64deb2dda;
// symbolic C++ type: shared_ptr<tls::certificate_credentials>
struct type_304aad0170910911;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: tls::session_type
struct type_4480348a7fea0a3c;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: tls::dh_params::level
struct type_673a4ab525fc0b4a;
// symbolic C++ type: shared_ptr<tls::credentials_impl>
struct type_7240cadab332512a;
// symbolic C++ type: std::unique_ptr<tls::dh_params_impl>
struct type_851894555eeaf60d;
// symbolic C++ type: const tls::blob &
struct type_891df10b5a3c62b6;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: tls::x509_crt_format
struct type_a85475eabb25bc3a;
// symbolic C++ type: tls_backend &
struct type_ad5f4f8c7cc4a698;
// symbolic C++ type: shared_ptr<tls::session_impl>
struct type_b53f6d2e3345f23c;
// symbolic C++ type: const tls::tls_options &
struct type_b7ad62328bdebf01;
// symbolic C++ type: std::vector<uint8_t>
struct type_ba164e54fc50c7f6;
// symbolic C++ type: seastar::internal::crypto::crypto_provider
struct type_cb664f6059fa3876;
// symbolic C++ type: std::unique_ptr<net::connected_socket_impl>
struct type_f46ea04e7aad3113;

//@ type {"cpp": "seastar::internal::crypto::crypto_provider", "id": "fbe491cc62a4e2fd432c9700a3f1620bca6985be424205a9d433bfe6de03c317", "location": {"column": 7, "file": "src/core/crypto.hh", "line": 88, "offset": 3119}}
//@ antt crypto_provider_state_valid(self) -> bool
//@ invariant crypto_provider_state_valid(self)
//@ ghost owns(self)
struct record_fbe491cc62a4e2fd432c;

//@ type {"cpp": "seastar::internal::crypto::tls_backend", "id": "b696adfc505c46d427f731f5eeb556daf7497ccc3e4a276529645569108e7f22", "location": {"column": 7, "file": "src/core/crypto.hh", "line": 49, "offset": 1452}}
//@ antt crypto_provider_state_valid(self) -> bool
//@ invariant crypto_provider_state_valid(self)
//@ ghost owns(self)
struct record_b696adfc505c46d427f7;

//@ target seastar::internal::crypto::tls_backend::make_dh_params(const std::basic_string_view<char> &, seastar::tls::x509_crt_format)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::tls::dh_params_impl> (const std::basic_string_view<char> &, seastar::tls::x509_crt_format)", "id": "clang:01fd115747b0599a902a0aab06cc98f7ebf3466a5d971a46f09e8a94f96550e5", "owner": {"column": 50, "file": "src/core/crypto.hh", "line": 73, "offset": 2507}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_851894555eeaf60d contract_01fd115747b0599a902a(type_01e53772ffd14c2e& self, type_891df10b5a3c62b6 arg0, type_a85475eabb25bc3a arg1);

//@ target seastar::internal::crypto::tls_backend::make_credentials_impl()
//@ bind {"canonical_signature": "seastar::shared_ptr<seastar::tls::credentials_impl> ()", "id": "clang:084411347a7ab5a08d1819c3747ae31e27e75fb031e0ce22eb791d5a6f047ed7", "owner": {"column": 47, "file": "src/core/crypto.hh", "line": 67, "offset": 2191}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_7240cadab332512a contract_084411347a7ab5a08d18(type_01e53772ffd14c2e& self);

//@ target seastar::internal::crypto::crypto_provider::base64_encode(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>)", "id": "clang:118c5242dad499f451ec51df0151d81286053530ca62ae398e408bc3c585f7e7", "owner": {"column": 21, "file": "src/core/crypto.hh", "line": 98, "offset": 3445}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_118c5242dad499f451ec(type_cb664f6059fa3876& self, type_944a8c1d9b091ec2 input);

//@ target seastar::internal::crypto::tls_backend::init_error_codes()
//@ bind {"canonical_signature": "void ()", "id": "clang:305a44919b5f475dc2ace32e43c0e6e3395f1d39bf44fab9fa50a988e4d4721e", "owner": {"column": 18, "file": "src/core/crypto.hh", "line": 76, "offset": 2654}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_305a44919b5f475dc2ac(type_01e53772ffd14c2e& self);

//@ target seastar::internal::crypto::tls_backend::~tls_backend()
//@ bind {"canonical_signature": "void ()", "id": "clang:3690079b946003c4f79b9eb76b240bcec32b47684c53d6f4fcbfa880971e54d7", "owner": {"column": 13, "file": "src/core/crypto.hh", "line": 51, "offset": 1486}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_3690079b946003c4f79b(type_01e53772ffd14c2e& self);

//@ target seastar::internal::crypto::crypto_provider::sha1_hash(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>)", "id": "clang:41a0e65a6527cd6b2339556718675fa445401e9e55338547e76617139a3ad70d", "owner": {"column": 21, "file": "src/core/crypto.hh", "line": 94, "offset": 3303}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_41a0e65a6527cd6b2339(type_cb664f6059fa3876& self, type_944a8c1d9b091ec2 input);

//@ target seastar::internal::crypto::tls_backend::make_dh_params(seastar::tls::dh_params::level)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::tls::dh_params_impl> (seastar::tls::dh_params::level)", "id": "clang:42e8c22fe2883ba134af373e7386b080143fc040b380a1a7c7b2b275e6ff460d", "owner": {"column": 50, "file": "src/core/crypto.hh", "line": 70, "offset": 2346}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_851894555eeaf60d contract_42e8c22fe2883ba134af(type_01e53772ffd14c2e& self, type_673a4ab525fc0b4a arg0);

//@ target seastar::internal::crypto::crypto_provider::get_tls_backend()
//@ bind {"canonical_signature": "seastar::internal::crypto::tls_backend &()", "id": "clang:55a434c2f1b9a975c01b82939e84820ce9ebb2382ee72d3bf7efac89f340f0aa", "owner": {"column": 26, "file": "src/core/crypto.hh", "line": 104, "offset": 3674}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_ad5f4f8c7cc4a698 contract_55a434c2f1b9a975c01b(type_cb664f6059fa3876& self);

//@ target seastar::internal::crypto::tls_backend::name() const
//@ bind {"canonical_signature": "const char *() const", "id": "clang:63c2412648446cd6c15623e82ed7f5f0bd67e4a6bd6890a2f61435ea5f689022", "owner": {"column": 25, "file": "src/core/crypto.hh", "line": 79, "offset": 2782}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_387c7058f6e8c669 contract_63c2412648446cd6c156(const type_01e53772ffd14c2e& self);

//@ target seastar::internal::crypto::tls_backend::make_session(seastar::tls::session_type, seastar::shared_ptr<seastar::tls::certificate_credentials>, std::unique_ptr<seastar::net::connected_socket_impl>, const seastar::tls::tls_options &)
//@ bind {"canonical_signature": "seastar::shared_ptr<seastar::tls::session_impl> (seastar::tls::session_type, seastar::shared_ptr<seastar::tls::certificate_credentials>, std::unique_ptr<seastar::net::connected_socket_impl>, const seastar::tls::tls_options &)", "id": "clang:86af212201fb792b93c8fca87a5e3557d5f89f42f742ae05255258440569e4fb", "owner": {"column": 43, "file": "src/core/crypto.hh", "line": 54, "offset": 1618}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_b53f6d2e3345f23c contract_86af212201fb792b93c8(type_01e53772ffd14c2e& self, type_4480348a7fea0a3c type, type_304aad0170910911 creds, type_f46ea04e7aad3113 sock, type_b7ad62328bdebf01 options);

//@ target seastar::internal::crypto::tls_backend::error_category()
//@ bind {"canonical_signature": "const std::error_category &()", "id": "clang:8feff42047bd7c22119648be12dac20698d1dd20a6d54480eff38461a87143ee", "owner": {"column": 40, "file": "src/core/crypto.hh", "line": 61, "offset": 1927}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_2bfab4b64deb2dda contract_8feff42047bd7c221196(type_01e53772ffd14c2e& self);

//@ target seastar::internal::crypto::crypto_provider::make_md5_hasher()
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hasher ()", "id": "clang:9a14680137227e9ffd4493b528b7dcf72d61d644a325899d315ffa4a920ec53d", "owner": {"column": 24, "file": "src/core/crypto.hh", "line": 101, "offset": 3561}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_2741dc601ba60ee3 contract_9a14680137227e9ffd44(type_cb664f6059fa3876& self);

//@ target seastar::internal::crypto::crypto_provider::~crypto_provider()
//@ bind {"canonical_signature": "void ()", "id": "clang:a845d8d294d62576030f185e61e4802e5a598b70a1792ab9ad7b991bf36f1e96", "owner": {"column": 13, "file": "src/core/crypto.hh", "line": 90, "offset": 3157}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_a845d8d294d62576030f(type_cb664f6059fa3876& self);

//@ target seastar::internal::crypto::tls_backend::generate_session_ticket_key()
//@ bind {"canonical_signature": "std::vector<unsigned char> ()", "id": "clang:fd4a01b17a78a6334f48564a54d34e9da0068bd9e80f22fd17620bd0c9118eee", "owner": {"column": 34, "file": "src/core/crypto.hh", "line": 64, "offset": 2040}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3e7311fa850ca928b2ac2609c8f94271e1f54e8ba4aef9b50afb918620de6656"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(self, result) -> bool
//@ requires crypto_provider_state_valid(self)
//@ ensures crypto_provider_state_valid(self) && crypto_digest_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_ba164e54fc50c7f6 contract_fd4a01b17a78a6334f48(type_01e53772ffd14c2e& self);
}
