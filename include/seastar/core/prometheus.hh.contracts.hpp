// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: config &&
struct type_1bfcbec4fde3cad2;
// symbolic C++ type: seastar::prometheus::config
struct type_6f9738d4fd21dfa4;
// symbolic C++ type: const config &
struct type_7825c8cbb430faa5;

//@ type {"cpp": "seastar::prometheus::details::test_access", "id": "3fbef9b2aea80f1522a8f813e2c832c2e7a1954745bac8081c7cc5a6af9c1d04", "location": {"column": 7, "file": "include/seastar/core/prometheus.hh", "line": 94, "offset": 3268}}
//@ antt prometheus_exporter_config_valid(self) -> bool
//@ invariant prometheus_exporter_config_valid(self)
//@ ghost owns(self)
struct record_3fbef9b2aea80f1522a8;

//@ type {"cpp": "seastar::prometheus::details::write_body_args", "id": "f87b02536a8b22abdf3f663baf1ac28b63256cf04cc46011eb761cec7f814090", "location": {"column": 8, "file": "include/seastar/core/prometheus.hh", "line": 86, "offset": 3105}}
//@ antt prometheus_exporter_config_valid(self) -> bool
//@ invariant prometheus_exporter_config_valid(self)
//@ ghost owns(self)
struct record_f87b02536a8b22abdf3f;

//@ type {"cpp": "seastar::prometheus::details::name_filter", "id": "783d2810294d5d10b9a45740ec25ec4dd14ccc81269076a629b24acfe2a3ed6e", "location": {"column": 8, "file": "include/seastar/core/prometheus.hh", "line": 74, "offset": 2571}}
//@ antt prometheus_exporter_config_valid(self) -> bool
//@ invariant prometheus_exporter_config_valid(self)
//@ ghost owns(self)
struct record_783d2810294d5d10b9a4;

//@ type {"cpp": "seastar::prometheus::config", "id": "a9a66fca251a9a39b9e8fc1904441940bf73205a4c67065a62d751b1af8d3f5e", "location": {"column": 8, "file": "include/seastar/core/prometheus.hh", "line": 41, "offset": 1121}}
//@ antt prometheus_exporter_config_valid(self) -> bool
//@ invariant prometheus_exporter_config_valid(self)
//@ ghost owns(self)
struct record_a9a66fca251a9a39b9e8;

//@ target seastar::prometheus::config::config(seastar::prometheus::config &&)
//@ bind {"canonical_signature": "void (seastar::prometheus::config &&)", "id": "clang:7a422f9c9fd4a627fa26221c0a59ff1c03fd64676b05496963c50ef4ec560fa7", "owner": {"column": 5, "file": "include/seastar/core/prometheus.hh", "line": 52, "offset": 1571}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cfa9493e4120e578d383f93c8365f77f5af15cfc3238312764dec5fb2ec91704", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "330fac3e7a4ce98213bbffff3db6e53b64a775f7a153eeb7701011141dd88339"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_prometheus_exporter_config_valid(arg0) -> bool
//@ antt protobuf_metrics2_ffi_219() -> bool
//@ requires source_prometheus_exporter_config_valid(arg0)
//@ requires protobuf_metrics2_ffi_219()
//@ ensures prometheus_exporter_config_valid(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_7a422f9c9fd4a627fa26(type_6f9738d4fd21dfa4& self, type_1bfcbec4fde3cad2 arg0);

//@ target seastar::prometheus::config::~config()
//@ bind {"canonical_signature": "void ()", "id": "clang:c52b0802eb759a9b62953e6a39903645b04c6a67d2a654bc145cb5ea641e9427", "owner": {"column": 5, "file": "include/seastar/core/prometheus.hh", "line": 53, "offset": 1603}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cfa9493e4120e578d383f93c8365f77f5af15cfc3238312764dec5fb2ec91704", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "330fac3e7a4ce98213bbffff3db6e53b64a775f7a153eeb7701011141dd88339"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires prometheus_exporter_config_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_c52b0802eb759a9b6295(type_6f9738d4fd21dfa4& self);

//@ target seastar::prometheus::config::config(const seastar::prometheus::config &)
//@ bind {"canonical_signature": "void (const seastar::prometheus::config &)", "id": "clang:de38ed7aa63fed7a1489ee3ea83654dc9e4badc61627d5b42f54cf17728ac957", "owner": {"column": 5, "file": "include/seastar/core/prometheus.hh", "line": 51, "offset": 1534}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cfa9493e4120e578d383f93c8365f77f5af15cfc3238312764dec5fb2ec91704", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "330fac3e7a4ce98213bbffff3db6e53b64a775f7a153eeb7701011141dd88339"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_prometheus_exporter_config_valid(arg0) -> bool
//@ antt protobuf_metrics2_ffi_219() -> bool
//@ requires source_prometheus_exporter_config_valid(arg0)
//@ requires protobuf_metrics2_ffi_219()
//@ ensures prometheus_exporter_config_valid(self)
//@ throws true
//@ modifies self
void contract_de38ed7aa63fed7a1489(type_6f9738d4fd21dfa4& self, type_7825c8cbb430faa5 arg0);

//@ target seastar::prometheus::config::config()
//@ bind {"canonical_signature": "void ()", "id": "clang:edff8b8b624f7b0dbb9191c10404ec7918213208fc241cadcc9b4497344418c4", "owner": {"column": 5, "file": "include/seastar/core/prometheus.hh", "line": 50, "offset": 1510}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cfa9493e4120e578d383f93c8365f77f5af15cfc3238312764dec5fb2ec91704", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "330fac3e7a4ce98213bbffff3db6e53b64a775f7a153eeb7701011141dd88339"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt protobuf_metrics2_ffi_219() -> bool
//@ requires protobuf_metrics2_ffi_219()
//@ ensures prometheus_exporter_config_valid(self)
//@ throws true
//@ modifies self
void contract_edff8b8b624f7b0dbb91(type_6f9738d4fd21dfa4& self);
}
