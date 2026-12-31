// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: md5_hasher
struct type_2741dc601ba60ee3;
// symbolic C++ type: const std::error_category &
struct type_2bfab4b64deb2dda;
// symbolic C++ type: shared_ptr<tls::certificate_credentials>
struct type_304aad0170910911;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: md5_hash
struct type_3a304044a074f303;
// symbolic C++ type: tls::session_type
struct type_4480348a7fea0a3c;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: unsigned char *
struct type_5f45110fdc3bfd6c;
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
// symbolic C++ type: std::unique_ptr<crypto_provider>
struct type_b924d86cbe3e26d0;
// symbolic C++ type: std::vector<uint8_t>
struct type_ba164e54fc50c7f6;
// symbolic C++ type: seastar::internal::crypto::gnutls_tls_backend
struct type_c783ca38711ddcc6;
// symbolic C++ type: seastar::internal::crypto::gnutls_crypto_provider::base64_encode(std::string_view)::(lambda at src/core/crypto_gnutls.cc:78:36)
struct type_dacf5c5028694194;
// symbolic C++ type: seastar::internal::crypto::gnutls_crypto_provider
struct type_eb41295744ab2abd;
// symbolic C++ type: std::unique_ptr<net::connected_socket_impl>
struct type_f46ea04e7aad3113;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ type {"cpp": "(lambda at src/core/crypto_gnutls.cc:78:36)", "id": "8fcd324c5560334eb904f445ff5bf963226458f86e78158bebd37f1d20edf48c", "location": {"column": 36, "file": "src/core/crypto_gnutls.cc", "line": 78, "offset": 3092}}
struct record_8fcd324c5560334eb904;

//@ type {"cpp": "seastar::internal::crypto::gnutls_crypto_provider", "id": "b4bc15eae177ce92f77bdcb5239237e239f43a8b7f0a725f29feadda68fe354d", "location": {"column": 7, "file": "src/core/crypto_gnutls.cc", "line": 50, "offset": 1880}}
//@ antt gnutls_provider_state_valid(self) -> bool
//@ invariant gnutls_provider_state_valid(self)
//@ ghost owns(self)
struct record_b4bc15eae177ce92f77b;

//@ type {"cpp": "seastar::internal::crypto::gnutls_tls_backend", "id": "d56c0a26f353a394a0d5e7b757a833656fe5b1b0afc99cd72aa6d8e1c12b864c", "location": {"column": 7, "file": "src/core/crypto_gnutls.cc", "line": 34, "offset": 1066}}
//@ antt gnutls_provider_state_valid(self) -> bool
//@ invariant gnutls_provider_state_valid(self)
//@ ghost owns(self)
struct record_d56c0a26f353a394a0d5;

//@ target seastar::internal::crypto::gnutls_tls_backend::make_credentials_impl()
//@ bind {"canonical_signature": "seastar::shared_ptr<seastar::tls::credentials_impl> ()", "id": "clang:166eae97259aba4a514a047f170302dd0122a85c37222f06150c00e569b74750", "owner": {"column": 55, "file": "src/core/crypto_gnutls.cc", "line": 144, "offset": 5229}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_7240cadab332512a contract_166eae97259aba4a514a(type_c783ca38711ddcc6& self);

//@ target seastar::internal::crypto::gnutls_crypto_provider::base64_encode::(lambda at src/core/crypto_gnutls.cc:78:36)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:1e453b718e6530357a9f89351a12b5d5b75a4b1ff38dccae4f70b9b413ad058a", "owner": {"column": 36, "file": "src/core/crypto_gnutls.cc", "line": 78, "offset": 3092}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_provider_state_valid(self) -> bool
//@ antt gnutls_ffi_219() -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_1e453b718e6530357a9f(const type_dacf5c5028694194& self) noexcept;

//@ target seastar::internal::crypto::gnutls_tls_backend::generate_session_ticket_key()
//@ bind {"canonical_signature": "std::vector<unsigned char> ()", "id": "clang:26983ef3e7422c5c6061b794330aec7bee3c6c26d3757c40f16eb805d51eccf0", "owner": {"column": 42, "file": "src/core/crypto_gnutls.cc", "line": 140, "offset": 5085}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_ba164e54fc50c7f6 contract_26983ef3e7422c5c6061(type_c783ca38711ddcc6& self);

//@ target seastar::internal::crypto::gnutls_tls_backend::make_dh_params(const std::basic_string_view<char> &, seastar::tls::x509_crt_format)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::tls::dh_params_impl> (const std::basic_string_view<char> &, seastar::tls::x509_crt_format)", "id": "clang:3349d32c6cd848eebe126c8e0408eb246ce3d19fe4554baae0654e6dd99e057e", "owner": {"column": 58, "file": "src/core/crypto_gnutls.cc", "line": 152, "offset": 5513}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_851894555eeaf60d contract_3349d32c6cd848eebe12(type_c783ca38711ddcc6& self, type_891df10b5a3c62b6 b, type_a85475eabb25bc3a fmt);

//@ target seastar::internal::crypto::gnutls_crypto_provider::make_md5_hasher()
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hasher ()", "id": "clang:3e81f38be12facf4dcf37e74f22c42d0e24c910a09c1b1117ee0b0f81ce38c0a", "owner": {"column": 36, "file": "src/core/crypto_gnutls.cc", "line": 118, "offset": 4245}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_2741dc601ba60ee3 contract_3e81f38be12facf4dcf3(type_eb41295744ab2abd& self);

//@ target seastar::internal::crypto::gnutls_tls_backend::name() const
//@ bind {"canonical_signature": "const char *() const", "id": "clang:4393c665ffdeec41a02587678442161f78ebe1aa1ea096b387e33d6db0b46478", "owner": {"column": 17, "file": "src/core/crypto_gnutls.cc", "line": 47, "offset": 1827}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ ensures result != nullptr
//@ throws true
//@ modifies nothing
type_387c7058f6e8c669 contract_4393c665ffdeec41a025(const type_c783ca38711ddcc6& self);
//@ target seastar::internal::crypto::gnutls_crypto_provider::sha1_hash(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>)", "id": "clang:443093045cbe8cf7fda86ae369be64ee67468e165d690d5468aefda059f8220c", "owner": {"column": 33, "file": "src/core/crypto_gnutls.cc", "line": 60, "offset": 2230}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_443093045cbe8cf7fda8(type_eb41295744ab2abd& self, type_944a8c1d9b091ec2 input);

//@ target seastar::internal::crypto::(anonymous)::gnutls_md5_update(unsigned char *, const void *, unsigned long)
//@ bind {"canonical_signature": "void (unsigned char *, const void *, unsigned long)", "id": "clang:51955963feba4ef626f4f05b2d4ef5ad12e73e25479276c4141c99aa1b1ae831", "owner": {"column": 6, "file": "src/core/crypto_gnutls.cc", "line": 87, "offset": 3392}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(ctx) -> bool
//@ requires gnutls_ffi_219()
//@ ensures gnutls_crypto_consistent(ctx)
//@ throws true
//@ modifies ctx
//@ ensures &ctx == &old(ctx)
void contract_51955963feba4ef626f4(type_5f45110fdc3bfd6c ctx, type_f7f87915e479fb97 data, type_1ccd4ff48d738a8a len);

//@ target seastar::internal::crypto::create_gnutls_provider()
//@ bind {"canonical_signature": "std::unique_ptr<seastar::internal::crypto::crypto_provider> ()", "id": "clang:6184f8b83bdf4d2008c74228bf446e86b7b2382645b2d55f13b338e134525e5c", "owner": {"column": 34, "file": "src/core/crypto_gnutls.cc", "line": 164, "offset": 5831}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6be349ae5aaf56fa7e045e584ec7880c684c02a2157e5da6f37e4f124debe362"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6be349ae5aaf56fa7e045e584ec7880c684c02a2157e5da6f37e4f124debe362"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6be349ae5aaf56fa7e045e584ec7880c684c02a2157e5da6f37e4f124debe362"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6be349ae5aaf56fa7e045e584ec7880c684c02a2157e5da6f37e4f124debe362"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6be349ae5aaf56fa7e045e584ec7880c684c02a2157e5da6f37e4f124debe362"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6be349ae5aaf56fa7e045e584ec7880c684c02a2157e5da6f37e4f124debe362"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(result) -> bool
//@ requires gnutls_ffi_219()
//@ ensures gnutls_crypto_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_b924d86cbe3e26d0 contract_6184f8b83bdf4d2008c7();

//@ target seastar::internal::crypto::gnutls_crypto_provider::get_tls_backend()
//@ bind {"canonical_signature": "seastar::internal::crypto::tls_backend &()", "id": "clang:7c5319de898de6dac94395d45f8c8a123a4107681bad226d885d9b7072d5221e", "owner": {"column": 38, "file": "src/core/crypto_gnutls.cc", "line": 160, "offset": 5750}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures result == (self._tls_backend)
type_ad5f4f8c7cc4a698 contract_7c5319de898de6dac943(type_eb41295744ab2abd& self);

//@ target seastar::internal::crypto::gnutls_tls_backend::error_category()
//@ bind {"canonical_signature": "const std::error_category &()", "id": "clang:90e17982bbd0fe98047fecf0c113b7a608b34d2622340dca6c35c8c85b0c437e", "owner": {"column": 48, "file": "src/core/crypto_gnutls.cc", "line": 136, "offset": 4980}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_2bfab4b64deb2dda contract_90e17982bbd0fe98047f(type_c783ca38711ddcc6& self);

//@ target seastar::internal::crypto::(anonymous)::gnutls_md5_finalize(unsigned char *)
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hash (unsigned char *)", "id": "clang:cf8e89175d4c4488d7d021b83e92c7ed035bd7e787b0e2abed9cd67856667cb3", "owner": {"column": 10, "file": "src/core/crypto_gnutls.cc", "line": 93, "offset": 3586}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(ctx, result) -> bool
//@ requires gnutls_ffi_219()
//@ ensures gnutls_crypto_consistent(ctx, result)
//@ throws true
//@ modifies ctx
//@ ensures &result != nullptr
type_3a304044a074f303 contract_cf8e89175d4c4488d7d0(type_5f45110fdc3bfd6c ctx);

//@ target seastar::internal::crypto::(anonymous)::gnutls_md5_destroy(unsigned char *)
//@ bind {"canonical_signature": "void (unsigned char *)", "id": "clang:d3cd136c733ff3ddd649539f4f08f4fd0b7361b6197468bd5b1e3b74ade21c3e", "owner": {"column": 6, "file": "src/core/crypto_gnutls.cc", "line": 102, "offset": 3845}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(ctx) -> bool
//@ requires gnutls_ffi_219()
//@ ensures gnutls_crypto_consistent(ctx)
//@ throws true
//@ modifies ctx
//@ ensures &ctx == &old(ctx)
void contract_d3cd136c733ff3ddd649(type_5f45110fdc3bfd6c ctx);

//@ target seastar::internal::crypto::gnutls_crypto_provider::base64_encode(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>)", "id": "clang:db022ba2f4dff9b8b0bf35b7ccf20f172e4437d2a9ffd3393bd50400da294498", "owner": {"column": 33, "file": "src/core/crypto_gnutls.cc", "line": 69, "offset": 2621}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_db022ba2f4dff9b8b0bf(type_eb41295744ab2abd& self, type_944a8c1d9b091ec2 input);

//@ target seastar::internal::crypto::gnutls_tls_backend::make_dh_params(seastar::tls::dh_params::level)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::tls::dh_params_impl> (seastar::tls::dh_params::level)", "id": "clang:e09449b17149c12ad86d4ee837ae4d748487608ce60d2366ecad334f7ac701e3", "owner": {"column": 58, "file": "src/core/crypto_gnutls.cc", "line": 148, "offset": 5364}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_851894555eeaf60d contract_e09449b17149c12ad86d(type_c783ca38711ddcc6& self, type_673a4ab525fc0b4a lvl);

//@ target seastar::internal::crypto::gnutls_tls_backend::init_error_codes()
//@ bind {"canonical_signature": "void ()", "id": "clang:eee28fdd4661df6cb0aff1c6e306967e85e8c89a273763289c10c2f93fcb79ec", "owner": {"column": 26, "file": "src/core/crypto_gnutls.cc", "line": 156, "offset": 5652}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_eee28fdd4661df6cb0af(type_c783ca38711ddcc6& self);

//@ target seastar::internal::crypto::gnutls_tls_backend::make_session(seastar::tls::session_type, seastar::shared_ptr<seastar::tls::certificate_credentials>, std::unique_ptr<seastar::net::connected_socket_impl>, const seastar::tls::tls_options &)
//@ bind {"canonical_signature": "seastar::shared_ptr<seastar::tls::session_impl> (seastar::tls::session_type, seastar::shared_ptr<seastar::tls::certificate_credentials>, std::unique_ptr<seastar::net::connected_socket_impl>, const seastar::tls::tls_options &)", "id": "clang:f819599fc420d07b4eb75db355de22fd9b3fa5d4fc9f4b3931169acd4f4f4cc4", "owner": {"column": 51, "file": "src/core/crypto_gnutls.cc", "line": 128, "offset": 4639}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f47f8164057e18ccdba02a5314e4a73014a8b644e459eae6c8585fb89b913b25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-dev": {"dependency_fingerprint": "61fe4914bdd4d2da00cd2be6c53216b97e24947822a5e0e5c99fe054ef1cbca8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++23-release": {"dependency_fingerprint": "32c9d6924e14b8d977dbead844676babe92fc5df668758abf2c90e9070e5e7e0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-debug": {"dependency_fingerprint": "d258a9d59dc62da6c4d4d335c6225c7b1a53be6883d4e172673b1414e9b7648a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-dev": {"dependency_fingerprint": "9f58fb0c2469318487b47b2ec991b27af60b88032357fc4b3107a5b137c69e72", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}, "c++26-release": {"dependency_fingerprint": "648afa224575d8c2e765625290f681706d99677d5bbcc866b56b8df07a8a3a41", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d2f6e9ccc6ff7bef965aebb15a24a68b5bacc13967ca4dbe3fc8ed4ac536a111"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gnutls_ffi_219() -> bool
//@ antt gnutls_crypto_consistent(self, result) -> bool
//@ requires gnutls_provider_state_valid(self)
//@ requires gnutls_ffi_219()
//@ ensures gnutls_provider_state_valid(self) && gnutls_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_b53f6d2e3345f23c contract_f819599fc420d07b4eb7(type_c783ca38711ddcc6& self, type_4480348a7fea0a3c type, type_304aad0170910911 creds, type_f46ea04e7aad3113 sock, type_b7ad62328bdebf01 options);
}
