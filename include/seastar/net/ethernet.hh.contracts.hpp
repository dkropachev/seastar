// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::net::ethernet_address
struct type_260ac51ad97b7a4f;
// symbolic C++ type: ethernet_address
struct type_34361a0304b4535c;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: const uint8_t *
struct type_4c644f441a548e30;
// symbolic C++ type: const char *&
struct type_5f107698b4f108a9;
// symbolic C++ type: std::initializer_list<uint8_t>
struct type_6089ca07dee2326e;
// symbolic C++ type: Adjuster
struct type_61af756b2b85ecf5;
// symbolic C++ type: char *&
struct type_667b016281d359fe;
// symbolic C++ type: seastar::net::eth_hdr
struct type_6d6a739a55cb371b;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: address
struct type_d80c9bf910f14473;

//@ type {"cpp": "fmt::formatter<seastar::net::ethernet_address>", "id": "cfc69d08b8fe9961231d451baa827b3e8354fa4bfbeb446cfea9ac8e3a14593b", "location": {"column": 25, "file": "include/seastar/net/ethernet.hh", "line": 100, "offset": 2741}}
struct record_cfc69d08b8fe9961231d;

//@ type {"cpp": "seastar::net::eth_hdr", "id": "4630b0ffa7f2eeded832c3602a028cd5ffc3338e4f816dc63a35d82aba35f652", "location": {"column": 8, "file": "include/seastar/net/ethernet.hh", "line": 85, "offset": 2413}}
struct record_4630b0ffa7f2eeded832;

//@ type {"cpp": "seastar::net::ethernet", "id": "ebe944329d43e92d565755b3038ad014c510dc8413745d00f1f022ca43cd92c8", "location": {"column": 8, "file": "include/seastar/net/ethernet.hh", "line": 77, "offset": 2188}}
struct record_ebe944329d43e92d5657;

//@ type {"cpp": "seastar::net::ethernet_address", "id": "435b30949bac98c61eed3d1dbcd1a589cb912ae6e723d823c287fa112616ef71", "location": {"column": 8, "file": "include/seastar/net/ethernet.hh", "line": 35, "offset": 997}}
struct record_435b30949bac98c61eed;

//@ target seastar::net::eth_hdr::adjust_endianness(type-parameter-0-0)
//@ bind {"canonical_signature": "auto (type-parameter-0-0)", "id": "clang:1683f761b10f6aa3f3a0b3c223b751a0212e09a7ce27cd8ef29efe2787bff30f", "owner": {"column": 10, "file": "include/seastar/net/ethernet.hh", "line": 90, "offset": 2557}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/net/ethernet.hh", "line": 89, "offset": 2529}, "end": {"column": 32, "file": "include/seastar/net/ethernet.hh", "line": 89, "offset": 2546}}, "kind": "TemplateTypeParameter", "name": "Adjuster"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(a) -> bool
//@ antt eth_frame_header_consistent(self, result) -> bool
//@ requires callback_contract_217(a)
//@ ensures eth_frame_header_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_1683f761b10f6aa3f3a0(type_6d6a739a55cb371b& self, type_61af756b2b85ecf5 a);

//@ target seastar::net::ethernet_address::ethernet_address() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:188fdb8afae48d1c1912c513234b1900aa8be9a7dc22e442a948b8084788db6c", "owner": {"column": 5, "file": "include/seastar/net/ethernet.hh", "line": 36, "offset": 1020}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_mac_octets_consistent(self) -> bool
//@ requires true
//@ ensures eth_mac_octets_consistent(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_188fdb8afae48d1c1912(type_260ac51ad97b7a4f& self) noexcept;

//@ target seastar::net::ethernet_address::ethernet_address(const unsigned char *) noexcept
//@ bind {"canonical_signature": "void (const unsigned char *) noexcept", "id": "clang:33410e8c7f2ad71090ebe4df2c9ab9910cead7b54f59e36e329fbd2f6bf0655a", "owner": {"column": 5, "file": "include/seastar/net/ethernet.hh", "line": 39, "offset": 1072}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_mac_octets_consistent(self) -> bool
//@ requires true
//@ ensures eth_mac_octets_consistent(self)
//@ throws false
//@ modifies self
//@ ensures self == eaddr
void contract_33410e8c7f2ad71090eb(type_260ac51ad97b7a4f& self, type_4c644f441a548e30 eaddr) noexcept;

//@ target seastar::net::ethernet::arp_hardware_type()
//@ bind {"canonical_signature": "unsigned short ()", "id": "clang:43bb56a4a6c2de250fe2f6186c1a66165dd2b01c1c478f87864ee5dc270e9ec4", "owner": {"column": 31, "file": "include/seastar/net/ethernet.hh", "line": 82, "offset": 2368}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 1
//@ throws false
//@ modifies nothing
type_44c2cb405a38bf24 contract_43bb56a4a6c2de250fe2();

//@ target seastar::net::ethernet::broadcast_address()
//@ bind {"canonical_signature": "seastar::net::ethernet_address ()", "id": "clang:4b84d3985e9b95b1ead05945933f1a7cb091e0b8856e6dcb0f39898f9c42c785", "owner": {"column": 20, "file": "include/seastar/net/ethernet.hh", "line": 79, "offset": 2256}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_mac_octets_consistent(result) -> bool
//@ requires true
//@ ensures eth_mac_octets_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_d80c9bf910f14473 contract_4b84d3985e9b95b1ead0();

//@ target seastar::net::ethernet_address::produce(char *&) const noexcept
//@ bind {"canonical_signature": "void (char *&) const noexcept", "id": "clang:5a0f984a923fda01dcc15da46487ef20869313f324b6c1938ccac41418ebaa41", "owner": {"column": 10, "file": "include/seastar/net/ethernet.hh", "line": 66, "offset": 1937}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_wire_bytes_writable(p) -> bool
//@ antt eth_mac_octets_consistent(self, p) -> bool
//@ requires eth_wire_bytes_writable(p)
//@ ensures eth_mac_octets_consistent(self, p)
//@ throws false
//@ modifies p
//@ ensures &self == &old(self)
void contract_5a0f984a923fda01dcc1(const type_260ac51ad97b7a4f& self, type_667b016281d359fe p) noexcept;

//@ target seastar::net::ethernet_address::write(char *) const noexcept
//@ bind {"canonical_signature": "void (char *) const noexcept", "id": "clang:62fd64d64b3ad523c9b559a2dae2495beed9a9ca62ab32316a158f226c8ae61a", "owner": {"column": 10, "file": "include/seastar/net/ethernet.hh", "line": 63, "offset": 1815}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_wire_bytes_writable(p) -> bool
//@ antt eth_mac_octets_consistent(self, p) -> bool
//@ requires eth_wire_bytes_writable(p)
//@ ensures eth_mac_octets_consistent(self, p)
//@ throws false
//@ modifies p
//@ ensures self == old(self)
void contract_62fd64d64b3ad523c9b5(const type_260ac51ad97b7a4f& self, type_95b6dac1fe486b61 p) noexcept;

//@ target seastar::net::ethernet_address::adjust_endianness(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:66f58a94262cc5b56da987374cb70d5eb6e458e44a0532e80f81f6589808a78c", "owner": {"column": 10, "file": "include/seastar/net/ethernet.hh", "line": 51, "offset": 1443}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/net/ethernet.hh", "line": 50, "offset": 1415}, "end": {"column": 32, "file": "include/seastar/net/ethernet.hh", "line": 50, "offset": 1432}}, "kind": "TemplateTypeParameter", "name": "Adjuster"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(arg0) -> bool
//@ antt eth_mac_octets_consistent(self) -> bool
//@ requires callback_contract_217(arg0)
//@ ensures eth_mac_octets_consistent(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_66f58a94262cc5b56da9(type_260ac51ad97b7a4f& self, type_61af756b2b85ecf5 arg0) noexcept;

//@ target seastar::net::ethernet_address::size() noexcept
//@ bind {"canonical_signature": "unsigned long () noexcept", "id": "clang:689e35862cb6fa054d4ce3c3c98f8231cfe5f3196b066ec1fdd0c1406ec08f5d", "owner": {"column": 29, "file": "include/seastar/net/ethernet.hh", "line": 70, "offset": 2045}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 6
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_689e35862cb6fa054d4c() noexcept;

//@ target seastar::net::ethernet_address::read(const char *) noexcept
//@ bind {"canonical_signature": "seastar::net::ethernet_address (const char *) noexcept", "id": "clang:c5cc010bcdbd5c3d21245c615cc414378ce407f13fecd10dd48d87be58c97d54", "owner": {"column": 29, "file": "include/seastar/net/ethernet.hh", "line": 53, "offset": 1512}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_wire_bytes_readable(p) -> bool
//@ antt eth_mac_octets_consistent(p, result) -> bool
//@ requires eth_wire_bytes_readable(p)
//@ ensures eth_mac_octets_consistent(p, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_34361a0304b4535c contract_c5cc010bcdbd5c3d2124(type_387c7058f6e8c669 p) noexcept;

//@ target seastar::net::ethernet_address::consume(const char *&) noexcept
//@ bind {"canonical_signature": "seastar::net::ethernet_address (const char *&) noexcept", "id": "clang:c8622206d1a8380355c5758157a2d0e326b67e474bdad35de0ceea73a9cb12a9", "owner": {"column": 29, "file": "include/seastar/net/ethernet.hh", "line": 58, "offset": 1698}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_wire_bytes_readable(p) -> bool
//@ antt eth_mac_octets_consistent(p, result) -> bool
//@ requires eth_wire_bytes_readable(p)
//@ ensures eth_mac_octets_consistent(p, result)
//@ throws false
//@ modifies p
//@ ensures &result != nullptr
type_34361a0304b4535c contract_c8622206d1a8380355c5(type_5f107698b4f108a9 p) noexcept;

//@ target seastar::net::ethernet_address::ethernet_address(std::initializer_list<unsigned char>) noexcept
//@ bind {"canonical_signature": "void (std::initializer_list<unsigned char>) noexcept", "id": "clang:c9fe33100c521016960422016868ff7893fb629bf12a11565b2f04632c2365f7", "owner": {"column": 5, "file": "include/seastar/net/ethernet.hh", "line": 43, "offset": 1183}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "192d54bc22d6374c1151a25044ea6edf89abc8429a302f07f0e04fa70b41d405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt mac_init_list_len_6(eaddr) -> bool
//@ antt eth_mac_octets_consistent(self, eaddr) -> bool
//@ requires mac_init_list_len_6(eaddr)
//@ ensures eth_mac_octets_consistent(self, eaddr)
//@ throws false
//@ modifies self.mac
//@ ensures self == eaddr
void contract_c9fe33100c5210169604(type_260ac51ad97b7a4f& self, type_6089ca07dee2326e eaddr) noexcept;
}
