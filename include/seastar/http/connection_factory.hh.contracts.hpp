// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: shared_ptr<tls::certificate_credentials>
struct type_304aad0170910911;
// symbolic C++ type: seastar::http::basic_connection_factory
struct type_498ed864a0580901;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: future<connected_socket>
struct type_50e3faf4a69f6531;
// symbolic C++ type: seastar::http::connection_factory
struct type_5d82e519841aaa5d;
// symbolic C++ type: seastar::http::tls_connection_factory
struct type_5f3c6b55a407ee67;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: abort_source *
struct type_9f97d05fadee4575;

//@ type {"cpp": "seastar::http::tls_connection_factory", "id": "ad4b33389c248d122e00a5a57ccbb79e62b4dd522a24ae5108a1536d64d08956", "location": {"column": 7, "file": "include/seastar/http/connection_factory.hh", "line": 67, "offset": 2090}}
//@ ghost owns(self)
struct record_ad4b33389c248d122e00;

//@ type {"cpp": "seastar::http::basic_connection_factory", "id": "bbfe11abb32e30d4cf0e78ce2993f9beddc44c600b1d30f2124e1ea0226895ef", "location": {"column": 7, "file": "include/seastar/http/connection_factory.hh", "line": 55, "offset": 1750}}
//@ ghost owns(self)
struct record_bbfe11abb32e30d4cf0e;

//@ type {"cpp": "seastar::http::connection_factory", "id": "90d3e816cf5608c60eb72736533ae0e1732fdcdeff371e1f18beedfabc472e57", "location": {"column": 7, "file": "include/seastar/http/connection_factory.hh", "line": 34, "offset": 1109}}
//@ ghost owns(self)
struct record_90d3e816cf5608c60eb7;

//@ target seastar::http::connection_factory::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:378b0c577e37971de47a797071f58a84b348a99369cfcbc48b2a60f24f2bafe8", "owner": {"column": 22, "file": "include/seastar/http/connection_factory.hh", "line": 49, "offset": 1648}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ready_void_future(result) -> bool
//@ requires true
//@ ensures ready_void_future(result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_378b0c577e37971de47a(type_5d82e519841aaa5d& self);

//@ target seastar::http::tls_connection_factory::make(seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<seastar::connected_socket> (seastar::abort_source *)", "id": "clang:5e393256821a38d75a3d3e857c239d1741196298bae30e3c12caf6c978e256d6", "owner": {"column": 38, "file": "include/seastar/http/connection_factory.hh", "line": 78, "offset": 2509}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt socket_connect_future(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures socket_connect_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._creds != nullptr
type_50e3faf4a69f6531 contract_5e393256821a38d75a3d(type_5f3c6b55a407ee67& self, type_9f97d05fadee4575 as);

//@ target seastar::http::connection_factory::make(seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<seastar::connected_socket> (seastar::abort_source *)", "id": "clang:7257438eafcc9f8ff90e9217792306a836a0744424dd791e5ae7afc0d09ff8e1", "owner": {"column": 38, "file": "include/seastar/http/connection_factory.hh", "line": 42, "offset": 1395}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt socket_connect_future(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures socket_connect_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_50e3faf4a69f6531 contract_7257438eafcc9f8ff90e(type_5d82e519841aaa5d& self, type_9f97d05fadee4575 arg0);

//@ target seastar::http::basic_connection_factory::basic_connection_factory(seastar::socket_address)
//@ bind {"canonical_signature": "void (seastar::socket_address)", "id": "clang:7bf0afaac567e7878ee78df25a3cec694ec84c061a2b11ec8352101d9eb8f42c", "owner": {"column": 14, "file": "include/seastar/http/connection_factory.hh", "line": 58, "offset": 1852}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt basic_factory_addr_stored(self, addr) -> bool
//@ requires true
//@ ensures basic_factory_addr_stored(self, addr)
//@ throws false
//@ modifies self
//@ ensures self == addr
void contract_7bf0afaac567e7878ee7(type_498ed864a0580901& self, type_040e9493f6a119df addr);

//@ target seastar::http::connection_factory::~connection_factory() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b5340553974b5dd63397ce3b35b36b2818c866a5f88329f55b1eb1c73d1214cd", "owner": {"column": 13, "file": "include/seastar/http/connection_factory.hh", "line": 52, "offset": 1715}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connection_factory_destroyed(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires true
//@ ensures connection_factory_destroyed(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_b5340553974b5dd63397(type_5d82e519841aaa5d& self) noexcept;
//@ target seastar::http::basic_connection_factory::make(seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<seastar::connected_socket> (seastar::abort_source *)", "id": "clang:e07a2e5da31651b917e72792d452e0bdfe6acc31605f58eff8c9ebfc29252a0c", "owner": {"column": 38, "file": "include/seastar/http/connection_factory.hh", "line": 62, "offset": 1980}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt socket_connect_future(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures socket_connect_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._addr != nullptr
type_50e3faf4a69f6531 contract_e07a2e5da31651b917e7(type_498ed864a0580901& self, type_9f97d05fadee4575 as);

//@ target seastar::http::tls_connection_factory::tls_connection_factory(seastar::socket_address, seastar::shared_ptr<seastar::tls::certificate_credentials>, seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "void (seastar::socket_address, seastar::shared_ptr<seastar::tls::certificate_credentials>, seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:f757054cca190238395b6070befc77b7ff704c27fd03c630559896472956b328", "owner": {"column": 5, "file": "include/seastar/http/connection_factory.hh", "line": 72, "offset": 2253}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a1917ae6653b47803ec7584522134a1f6d24706c74ea7bd7c847d90067734761"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tls_factory_config_stored(self, addr, creds, host) -> bool
//@ requires true
//@ ensures tls_factory_config_stored(self, addr, creds, host)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_f757054cca190238395b(type_5f3c6b55a407ee67& self, type_040e9493f6a119df addr, type_304aad0170910911 creds, type_4f168b953a30da5c host);
}
