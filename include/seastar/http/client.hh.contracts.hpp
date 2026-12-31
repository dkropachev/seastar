// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const http::client_stats &
struct type_27183be05e944419;
// symbolic C++ type: const http_method_stats &
struct type_32291575dd8461ad;
// symbolic C++ type: seastar::http::client_stats
struct type_54b4cb56060f6aed;
// symbolic C++ type: const client_ref &
struct type_5531009e20d578bc;
// symbolic C++ type: seastar::http::client
struct type_9d79e0694831d4af;
// symbolic C++ type: http_method_stats &
struct type_af5d9d908f4398e0;
// symbolic C++ type: seastar::http::internal::client_ref
struct type_e756a80564244978;
// symbolic C++ type: httpd::operation_type
struct type_f1bcdc6ec647db31;
// symbolic C++ type: client_ref &&
struct type_f76c2c1f3a05e70c;
// symbolic C++ type: const util::integrated_length<unsigned int, lowres_clock, std::chrono::microseconds> &
struct type_f96a4d069c825696;

//@ type {"cpp": "seastar::http::connection", "id": "94881b624f3401c79c603c498ef2956e224de0e454f2b734df27d31ed0a911e2", "location": {"column": 7, "file": "include/seastar/http/client.hh", "line": 95, "offset": 2739}}
//@ ghost owns(self)
struct record_94881b624f3401c79c60;

//@ type {"cpp": "seastar::http::client", "id": "c6917bfda6715c651cf87616fd8b0daf72edb43d6576cb6aef5ae9ae95546c38", "location": {"column": 7, "file": "include/seastar/http/client.hh", "line": 178, "offset": 5591}}
//@ antt client_pool_bounds_valid(self) -> bool
//@ invariant client_pool_bounds_valid(self)
//@ ghost owns(self)
struct record_c6917bfda6715c651cf8;

//@ type {"cpp": "seastar::http::internal::client_ref", "id": "3d61e6b7ffcd02aa97f17e70307757688cf64781721730731487eeebde4b279b", "location": {"column": 7, "file": "include/seastar/http/client.hh", "line": 78, "offset": 2351}}
//@ ghost owns(self)
struct record_3d61e6b7ffcd02aa97f1;

//@ type {"cpp": "seastar::http::client_stats", "id": "c1a976a74f2b015b78e823a6b35eba293a1b89c1173fbb432f5c5e38f5deb3dd", "location": {"column": 7, "file": "include/seastar/http/client.hh", "line": 67, "offset": 1961}}
//@ ghost owns(self)
struct record_c1a976a74f2b015b78e8;

//@ type {"cpp": "seastar::http::http_method_stats", "id": "561049c0066364e0e97454a671af976a1bbccbb619c53beeaa3261f0fe1e724a", "location": {"column": 8, "file": "include/seastar/http/client.hh", "line": 55, "offset": 1543}}
//@ ghost owns(self)
struct record_561049c0066364e0e974;

//@ target seastar::http::client::integrated_requests_queued() const noexcept
//@ bind {"canonical_signature": "const seastar::util::integrated_length<unsigned int, seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000>>> &() const noexcept", "id": "clang:186a509f07b21c942424897caa7a941c09d5321676665f221595f99bfd9a7d44", "owner": {"column": 17, "file": "include/seastar/http/client.hh", "line": 419, "offset": 17079}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._requests_queued
//@ throws false
//@ modifies nothing
type_f96a4d069c825696 contract_186a509f07b21c942424(const type_9d79e0694831d4af& self) noexcept;

//@ target seastar::http::client::total_new_connections_nr() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:1884ddd5c5be92f6d337a77d5044929d002e54e9fd51ab88f0e2e0ccacabe4f2", "owner": {"column": 19, "file": "include/seastar/http/client.hh", "line": 405, "offset": 16572}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._total_new_connections
//@ throws false
//@ modifies nothing
unsigned long contract_1884ddd5c5be92f6d337(const type_9d79e0694831d4af& self) noexcept;

//@ target seastar::http::client::idle_connections_nr() const noexcept
//@ bind {"canonical_signature": "unsigned int () const noexcept", "id": "clang:2541329a420ec1b34a94af1f8f0f3db2f6139a92401bd59ec0c0b57f3729618f", "owner": {"column": 14, "file": "include/seastar/http/client.hh", "line": 394, "offset": 16233}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt idle_pool_count(self, result) -> bool
//@ requires true
//@ ensures idle_pool_count(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._pool.size())
unsigned int contract_2541329a420ec1b34a94(const type_9d79e0694831d4af& self) noexcept;

//@ target seastar::http::client_stats::operator[](seastar::httpd::operation_type)
//@ bind {"canonical_signature": "seastar::http::http_method_stats &(seastar::httpd::operation_type)", "id": "clang:2d5c0cba6c9f11be4cd5ef23539a66c5040bb672797d85ac38767316509abbe4", "owner": {"column": 24, "file": "include/seastar/http/client.hh", "line": 71, "offset": 2145}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(method) -> bool
//@ antt method_stats_slot_returned(self, method, result) -> bool
//@ requires valid_operation_type(method)
//@ ensures method_stats_slot_returned(self, method, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_af5d9d908f4398e0 contract_2d5c0cba6c9f11be4cd5(type_54b4cb56060f6aed& self, type_f1bcdc6ec647db31 method);

//@ target seastar::http::client::get_stats() const noexcept
//@ bind {"canonical_signature": "const seastar::http::client_stats &() const noexcept", "id": "clang:619080d8d992e31e4eeb63661d3e2f99419b44ec8deb8752e51a9c6579422d6f", "owner": {"column": 31, "file": "include/seastar/http/client.hh", "line": 428, "offset": 17359}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._http_stats
//@ throws false
//@ modifies nothing
type_27183be05e944419 contract_619080d8d992e31e4eeb(const type_9d79e0694831d4af& self) noexcept;

//@ target seastar::http::client_stats::operator[](seastar::httpd::operation_type) const
//@ bind {"canonical_signature": "const seastar::http::http_method_stats &(seastar::httpd::operation_type) const", "id": "clang:681646f3a937ae93c7b92f71bf328231676870dda2e4d3926a191c5639d4bf0b", "owner": {"column": 30, "file": "include/seastar/http/client.hh", "line": 73, "offset": 2244}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_operation_type(method) -> bool
//@ antt method_stats_slot_returned(self, method, result) -> bool
//@ requires valid_operation_type(method)
//@ ensures method_stats_slot_returned(self, method, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_32291575dd8461ad contract_681646f3a937ae93c7b9(const type_54b4cb56060f6aed& self, type_f1bcdc6ec647db31 method);

//@ target seastar::http::internal::client_ref::client_ref(const seastar::http::internal::client_ref &)
//@ bind {"canonical_signature": "void (const seastar::http::internal::client_ref &)", "id": "clang:87a1168ea9f628fcaf011b98c141ac8f30fe3f097a36a289d2cadb2b114d3116", "owner": {"column": 5, "file": "include/seastar/http/client.hh", "line": 84, "offset": 2537}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_87a1168ea9f628fcaf01(type_e756a80564244978& self, type_5531009e20d578bc arg0);

//@ target seastar::http::client::connections_nr() const noexcept
//@ bind {"canonical_signature": "unsigned int () const noexcept", "id": "clang:8cbfe7eee33e5fc0746383d8b28759e5ab42f98a375b569ddc22d4a906068a17", "owner": {"column": 14, "file": "include/seastar/http/client.hh", "line": 386, "offset": 16077}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._nr_connections
//@ throws false
//@ modifies nothing
unsigned int contract_8cbfe7eee33e5fc07463(const type_9d79e0694831d4af& self) noexcept;

//@ target seastar::http::internal::client_ref::client_ref(seastar::http::internal::client_ref &&) noexcept
//@ bind {"canonical_signature": "void (seastar::http::internal::client_ref &&) noexcept", "id": "clang:bf2b83ce5c8b5acb9ede38656020f33ab0adbfc58949b6451d8ca40970c3db66", "owner": {"column": 5, "file": "include/seastar/http/client.hh", "line": 83, "offset": 2459}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "400b627a34e279a867e980c20374e989cc416c0190db2da45a1573112df90b26"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_ref_transferred(self, o) -> bool
//@ requires true
//@ ensures client_ref_transferred(self, o)
//@ ensures self._c == old(o._c) && o._c == nullptr
//@ throws false
//@ modifies self
//@ modifies o
void contract_bf2b83ce5c8b5acb9ede(type_e756a80564244978& self, type_f76c2c1f3a05e70c o) noexcept;
}
