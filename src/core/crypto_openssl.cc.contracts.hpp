// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: md5_hasher
struct type_2741dc601ba60ee3;
// symbolic C++ type: seastar::internal::crypto::openssl_crypto_provider::sha1_hash(std::string_view)::(lambda at src/core/crypto_openssl.cc:67:34)
struct type_29b05014180d6216;
// symbolic C++ type: seastar::internal::crypto::openssl_crypto_provider
struct type_2a8bc21b848452ea;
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
// symbolic C++ type: seastar::internal::crypto::openssl_tls_backend
struct type_76d062fa0ff794d2;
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
// symbolic C++ type: seastar::internal::crypto::openssl_crypto_provider::base64_encode(std::string_view)::(lambda at src/core/crypto_openssl.cc:81:34)
struct type_c9456950d1d31450;
// symbolic C++ type: std::unique_ptr<net::connected_socket_impl>
struct type_f46ea04e7aad3113;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ type {"cpp": "(lambda at src/core/crypto_openssl.cc:81:34)", "id": "0fb642cd259fdbf7513c2c41dbb4c6c5439c9c2c25630378d95b68a132324162", "location": {"column": 34, "file": "src/core/crypto_openssl.cc", "line": 81, "offset": 3076}}
struct record_0fb642cd259fdbf7513c;

//@ type {"cpp": "(lambda at src/core/crypto_openssl.cc:67:34)", "id": "173bb07c0d6d003bcccedd3d6ad1554341fc4f72d64714045404cd7536a72c91", "location": {"column": 34, "file": "src/core/crypto_openssl.cc", "line": 67, "offset": 2520}}
struct record_173bb07c0d6d003bccce;

//@ type {"cpp": "seastar::internal::crypto::openssl_crypto_provider", "id": "16df944457ae9f25c29484d906a3f416719a6cd5070b6089d24689608f66c3ef", "location": {"column": 7, "file": "src/core/crypto_openssl.cc", "line": 52, "offset": 1933}}
//@ antt openssl_provider_state_valid(self) -> bool
//@ invariant openssl_provider_state_valid(self)
//@ ghost owns(self)
struct record_16df944457ae9f25c294;

//@ type {"cpp": "seastar::internal::crypto::openssl_tls_backend", "id": "07e74f53a0c1d3664a7e01d5d4cabbfa9f5b2cea94d2fd0ffdef68007bf0b036", "location": {"column": 7, "file": "src/core/crypto_openssl.cc", "line": 36, "offset": 1117}}
//@ antt openssl_provider_state_valid(self) -> bool
//@ invariant openssl_provider_state_valid(self)
//@ ghost owns(self)
struct record_07e74f53a0c1d3664a7e;

//@ target seastar::internal::crypto::openssl_tls_backend::make_dh_params(seastar::tls::dh_params::level)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::tls::dh_params_impl> (seastar::tls::dh_params::level)", "id": "clang:091d51f34bf139708ae56c7aa7129470b1d292b5cceaf2d63a194245a4b2fcd6", "owner": {"column": 59, "file": "src/core/crypto_openssl.cc", "line": 167, "offset": 5930}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_851894555eeaf60d contract_091d51f34bf139708ae5(type_76d062fa0ff794d2& self, type_673a4ab525fc0b4a lvl);

//@ target seastar::internal::crypto::openssl_crypto_provider::base64_encode(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>)", "id": "clang:136fd825318583d3b2ca2e3ddb9663b76cf36f7e023657f7a1668c6d1fadd5ef", "owner": {"column": 34, "file": "src/core/crypto_openssl.cc", "line": 80, "offset": 3003}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_136fd825318583d3b2ca(type_2a8bc21b848452ea& self, type_944a8c1d9b091ec2 input);

//@ target seastar::internal::crypto::(anonymous)::openssl_md5_update(unsigned char *, const void *, unsigned long)
//@ bind {"canonical_signature": "void (unsigned char *, const void *, unsigned long)", "id": "clang:2dd2d6be51f6173442279f15163fc49cfa8225ef2a429d009546527575093033", "owner": {"column": 6, "file": "src/core/crypto_openssl.cc", "line": 94, "offset": 3570}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(ctx) -> bool
//@ requires openssl_ffi_219()
//@ ensures openssl_crypto_consistent(ctx)
//@ throws true
//@ modifies ctx
//@ ensures &ctx == &old(ctx)
void contract_2dd2d6be51f617344227(type_5f45110fdc3bfd6c ctx, type_f7f87915e479fb97 data, type_1ccd4ff48d738a8a len);

//@ target seastar::internal::crypto::openssl_tls_backend::generate_session_ticket_key()
//@ bind {"canonical_signature": "std::vector<unsigned char> ()", "id": "clang:2fd53c1361f6a61da65aacb3759d12a63109f6b926ac24c20117ca7307f13fe8", "owner": {"column": 43, "file": "src/core/crypto_openssl.cc", "line": 159, "offset": 5647}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_ba164e54fc50c7f6 contract_2fd53c1361f6a61da65a(type_76d062fa0ff794d2& self);

//@ target seastar::internal::crypto::(anonymous)::openssl_md5_destroy(unsigned char *)
//@ bind {"canonical_signature": "void (unsigned char *)", "id": "clang:3eb1298566bf4fd8c8640482c539c904391347d68ffdab3f447af805543d726f", "owner": {"column": 6, "file": "src/core/crypto_openssl.cc", "line": 117, "offset": 4331}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(ctx) -> bool
//@ requires openssl_ffi_219()
//@ ensures openssl_crypto_consistent(ctx)
//@ throws true
//@ modifies ctx
//@ ensures &ctx == &old(ctx)
void contract_3eb1298566bf4fd8c864(type_5f45110fdc3bfd6c ctx);

//@ target seastar::internal::crypto::openssl_tls_backend::error_category()
//@ bind {"canonical_signature": "const std::error_category &()", "id": "clang:46cb025eacb512a3a067d4b42d044df2ae00256d97893c2718860694757715c4", "owner": {"column": 49, "file": "src/core/crypto_openssl.cc", "line": 155, "offset": 5540}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_2bfab4b64deb2dda contract_46cb025eacb512a3a067(type_76d062fa0ff794d2& self);

//@ target seastar::internal::crypto::openssl_tls_backend::make_session(seastar::tls::session_type, seastar::shared_ptr<seastar::tls::certificate_credentials>, std::unique_ptr<seastar::net::connected_socket_impl>, const seastar::tls::tls_options &)
//@ bind {"canonical_signature": "seastar::shared_ptr<seastar::tls::session_impl> (seastar::tls::session_type, seastar::shared_ptr<seastar::tls::certificate_credentials>, std::unique_ptr<seastar::net::connected_socket_impl>, const seastar::tls::tls_options &)", "id": "clang:5854f23721882ff194cbd8b580c88057fa42ad3900a19cde89b1a1a84177702f", "owner": {"column": 52, "file": "src/core/crypto_openssl.cc", "line": 147, "offset": 5197}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_b53f6d2e3345f23c contract_5854f23721882ff194cb(type_76d062fa0ff794d2& self, type_4480348a7fea0a3c type, type_304aad0170910911 creds, type_f46ea04e7aad3113 sock, type_b7ad62328bdebf01 options);

//@ target seastar::internal::crypto::openssl_tls_backend::make_credentials_impl()
//@ bind {"canonical_signature": "seastar::shared_ptr<seastar::tls::credentials_impl> ()", "id": "clang:6dd99d177b26654053e1f968f1ce0f1654ccb8169b66e1ab8cad6bdc709c6e58", "owner": {"column": 56, "file": "src/core/crypto_openssl.cc", "line": 163, "offset": 5793}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_7240cadab332512a contract_6dd99d177b26654053e1(type_76d062fa0ff794d2& self);

//@ target seastar::internal::crypto::openssl_crypto_provider::get_tls_backend()
//@ bind {"canonical_signature": "seastar::internal::crypto::tls_backend &()", "id": "clang:805f1c440d9c4756f257bdf4718f9c6887bbca7e6e2574f90b2a38a26c5dcc1f", "owner": {"column": 39, "file": "src/core/crypto_openssl.cc", "line": 179, "offset": 6322}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures result == (self._tls_backend)
type_ad5f4f8c7cc4a698 contract_805f1c440d9c4756f257(type_2a8bc21b848452ea& self);

//@ target seastar::internal::crypto::openssl_tls_backend::make_dh_params(const std::basic_string_view<char> &, seastar::tls::x509_crt_format)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::tls::dh_params_impl> (const std::basic_string_view<char> &, seastar::tls::x509_crt_format)", "id": "clang:8437175db7b6f9faa5888d190d23dbe2adcfee60c4a6735f0587cf0176a8f746", "owner": {"column": 59, "file": "src/core/crypto_openssl.cc", "line": 171, "offset": 6081}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_851894555eeaf60d contract_8437175db7b6f9faa588(type_76d062fa0ff794d2& self, type_891df10b5a3c62b6 b, type_a85475eabb25bc3a fmt);

//@ target seastar::internal::crypto::openssl_crypto_provider::sha1_hash(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>)", "id": "clang:85888211baf8c9bfec45fcadd132d62e5cd5831136573096656ccab6655d00c5", "owner": {"column": 34, "file": "src/core/crypto_openssl.cc", "line": 62, "offset": 2286}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_85888211baf8c9bfec45(type_2a8bc21b848452ea& self, type_944a8c1d9b091ec2 input);

//@ target seastar::internal::crypto::create_openssl_provider()
//@ bind {"canonical_signature": "std::unique_ptr<seastar::internal::crypto::crypto_provider> ()", "id": "clang:ac518e06361b9fc07701e183d60349ff5cfc080c1d424bf189c91d944e457a0e", "owner": {"column": 34, "file": "src/core/crypto_openssl.cc", "line": 183, "offset": 6403}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1b4dd1e1981b78834fbfeba61faf324950517e81c143442b156c0598d8967acd"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1b4dd1e1981b78834fbfeba61faf324950517e81c143442b156c0598d8967acd"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1b4dd1e1981b78834fbfeba61faf324950517e81c143442b156c0598d8967acd"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1b4dd1e1981b78834fbfeba61faf324950517e81c143442b156c0598d8967acd"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1b4dd1e1981b78834fbfeba61faf324950517e81c143442b156c0598d8967acd"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1b4dd1e1981b78834fbfeba61faf324950517e81c143442b156c0598d8967acd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(result) -> bool
//@ requires openssl_ffi_219()
//@ ensures openssl_crypto_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_b924d86cbe3e26d0 contract_ac518e06361b9fc07701();

//@ target seastar::internal::crypto::openssl_tls_backend::name() const
//@ bind {"canonical_signature": "const char *() const", "id": "clang:d2c63c20f1bd64c6b03095c5ebd746f50a35926dbba91a48f13db52ce594e5fa", "owner": {"column": 17, "file": "src/core/crypto_openssl.cc", "line": 49, "offset": 1879}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ ensures result != nullptr
//@ throws true
//@ modifies nothing
type_387c7058f6e8c669 contract_d2c63c20f1bd64c6b030(const type_76d062fa0ff794d2& self);
//@ target seastar::internal::crypto::openssl_crypto_provider::sha1_hash::(lambda at src/core/crypto_openssl.cc:67:34)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:dd5b29df9d6ee952f380b58d72f609ded1a5124d10645155c8a72ee97b57482d", "owner": {"column": 34, "file": "src/core/crypto_openssl.cc", "line": 67, "offset": 2520}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_provider_state_valid(self) -> bool
//@ antt openssl_ffi_219() -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_dd5b29df9d6ee952f380(const type_29b05014180d6216& self) noexcept;

//@ target seastar::internal::crypto::(anonymous)::openssl_md5_finalize(unsigned char *)
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hash (unsigned char *)", "id": "clang:dd698c1e4eab03fa90ea9047c1590c4ad7c6886809692068235eb73eae78e597", "owner": {"column": 10, "file": "src/core/crypto_openssl.cc", "line": 102, "offset": 3852}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(ctx, result) -> bool
//@ requires openssl_ffi_219()
//@ ensures openssl_crypto_consistent(ctx, result)
//@ throws true
//@ modifies ctx
//@ ensures &result != nullptr
type_3a304044a074f303 contract_dd698c1e4eab03fa90ea(type_5f45110fdc3bfd6c ctx);

//@ target seastar::internal::crypto::openssl_crypto_provider::make_md5_hasher()
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hasher ()", "id": "clang:ea0ec16f075ca9901e72bec0cedd68248c6b39b85405d1a07e1cedf844cfce26", "owner": {"column": 37, "file": "src/core/crypto_openssl.cc", "line": 133, "offset": 4715}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_2741dc601ba60ee3 contract_ea0ec16f075ca9901e72(type_2a8bc21b848452ea& self);

//@ target seastar::internal::crypto::openssl_tls_backend::init_error_codes()
//@ bind {"canonical_signature": "void ()", "id": "clang:eb6cf08da5d282b3916651eb927850ab36e533a674d2ed7b0ddf9a4cc477750e", "owner": {"column": 27, "file": "src/core/crypto_openssl.cc", "line": 175, "offset": 6222}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_ffi_219() -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_eb6cf08da5d282b39166(type_76d062fa0ff794d2& self);

//@ target seastar::internal::crypto::openssl_crypto_provider::base64_encode::(lambda at src/core/crypto_openssl.cc:81:34)::operator()(unsigned long) const
//@ bind {"canonical_signature": "unsigned long (unsigned long) const", "id": "clang:f694d6b8e7efe3637121a16a06bcc7800cb3340a7d1e71498544f4198506c9b5", "owner": {"column": 34, "file": "src/core/crypto_openssl.cc", "line": 81, "offset": 3076}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0f3e0ed65abbb2e8bf2e2749e97dda6c2349d3dd1d8cdbe7eab41153908a9c88", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-dev": {"dependency_fingerprint": "cac96fc3ec0c29d0c9cfc61a1008347343c0648cf816533fb67a4c55c13a1a20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++23-release": {"dependency_fingerprint": "d19a0709eb814703a9faa523915acad7f65e346b4f7a220c3318a9b1172ab6a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-debug": {"dependency_fingerprint": "ac4f983732e570203f8b14e0362b06114f023e39c7a90ddbdb0ac160f058735b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-dev": {"dependency_fingerprint": "d63a1b5155da17382562d6e20b1399c3934e11c6fa06e39390b2e3be6d807a4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}, "c++26-release": {"dependency_fingerprint": "b60af719c053a6da623a68f54d6e57a2dafd61b8a9c9794fafabe736fb170621", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b3814875f21472cc12b3a3c4bd58ea524423d8cfd52fb6f5d9abe6116c795a61"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt openssl_provider_state_valid(self) -> bool
//@ antt openssl_ffi_219() -> bool
//@ antt openssl_crypto_consistent(self, result) -> bool
//@ requires openssl_provider_state_valid(self)
//@ requires openssl_ffi_219()
//@ ensures openssl_provider_state_valid(self) && openssl_crypto_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_f694d6b8e7efe3637121(const type_c9456950d1d31450& self, type_1ccd4ff48d738a8a input_size);
}
