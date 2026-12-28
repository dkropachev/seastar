// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::abort_source &
struct type_2be717ae06f16f1f;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::abort_on_expiry<Clock>::abort_on_expiry<Clock>(time_point)::(lambda at include/seastar/core/abort_on_expiry.hh:46:47)
struct type_a746235753c32adf;
// symbolic C++ type: seastar::abort_on_expiry<Clock>
struct type_a9efcd8f7e9784a5;
// symbolic C++ type: abort_on_expiry<Clock> &&
struct type_bfd0348f6d9125a1;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;

//@ type {"cpp": "(lambda at include/seastar/core/abort_on_expiry.hh:46:47)", "id": "d3a975e5136132e0f40ee7462201b1eb5de95b76c28ba5ce17784b2956125b3d", "location": {"column": 47, "file": "include/seastar/core/abort_on_expiry.hh", "line": 46, "offset": 1516}}
struct record_d3a975e5136132e0f40e;

//@ target seastar::abort_on_expiry::abort_on_expiry<Clock>::(lambda at include/seastar/core/abort_on_expiry.hh:46:47)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:35b499b2b3f915630ce8fb972be4e6e346f72a14505d91b6b69da287f2a506d9", "owner": {"column": 47, "file": "include/seastar/core/abort_on_expiry.hh", "line": 46, "offset": 1516}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a81b02ffd8405f3912a7128f2fabf77b3666c6ebc2dfee2ec29413bb0ae5133", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++23-dev": {"dependency_fingerprint": "d07a50b7a7ae88b2cf5cd5e2559652509a571eda832b487626f7b5da3ba950b6", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++23-release": {"dependency_fingerprint": "b4af066cf2b18adf1f683438b3be85c9e31e801131945bb68be413813a9b5eb1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-debug": {"dependency_fingerprint": "caf10f29168535cae9d12fdc8df908456cd015b6c30a5e2f3985aee3c0637c31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-dev": {"dependency_fingerprint": "7b88e34a58ea552cb190ae6b52b6cec85410f855a96e2b5cc86724507a83ce8d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-release": {"dependency_fingerprint": "643a6b0fccd844219cf48fd12e776e11bf6ef0d155b47668ab967dc7abf589bf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "abort_on_expiry<Clock>", "kind": "ClassTemplate", "name": "abort_on_expiry", "usr": "c:@N@seastar@ST>1#T@abort_on_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abort_expiry_handle_valid(self) -> bool
//@ antt abort_expiry_signal_consistent(self, result) -> bool
//@ requires abort_expiry_handle_valid(self)
//@ ensures abort_expiry_handle_valid(self) && abort_expiry_signal_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_35b499b2b3f915630ce8(const type_a746235753c32adf& self);

//@ target seastar::abort_on_expiry::abort_on_expiry<Clock>(type-parameter-0-0::time_point)
//@ bind {"canonical_signature": "void (type-parameter-0-0::time_point)", "id": "clang:644a03e1fc7c3e0b60b2488ead96df32a38b9dbb37ec0a09cb215a927146edc9", "owner": {"column": 5, "file": "include/seastar/core/abort_on_expiry.hh", "line": 46, "offset": 1474}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a81b02ffd8405f3912a7128f2fabf77b3666c6ebc2dfee2ec29413bb0ae5133", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++23-dev": {"dependency_fingerprint": "d07a50b7a7ae88b2cf5cd5e2559652509a571eda832b487626f7b5da3ba950b6", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++23-release": {"dependency_fingerprint": "b4af066cf2b18adf1f683438b3be85c9e31e801131945bb68be413813a9b5eb1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-debug": {"dependency_fingerprint": "caf10f29168535cae9d12fdc8df908456cd015b6c30a5e2f3985aee3c0637c31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-dev": {"dependency_fingerprint": "7b88e34a58ea552cb190ae6b52b6cec85410f855a96e2b5cc86724507a83ce8d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-release": {"dependency_fingerprint": "643a6b0fccd844219cf48fd12e776e11bf6ef0d155b47668ab967dc7abf589bf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "abort_on_expiry<Clock>", "kind": "ClassTemplate", "name": "abort_on_expiry", "usr": "c:@N@seastar@ST>1#T@abort_on_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abort_expiry_handle_valid(self) -> bool
//@ requires true
//@ ensures abort_expiry_handle_valid(self)
//@ throws true
//@ modifies self
void contract_644a03e1fc7c3e0b60b2(type_a9efcd8f7e9784a5& self, type_e073c602c13dfb19 timeout);

//@ target seastar::abort_on_expiry::abort_on_expiry<Clock>(seastar::abort_on_expiry<Clock> &&)
//@ bind {"canonical_signature": "void (seastar::abort_on_expiry<Clock> &&)", "id": "clang:8b297354ef0b4b04d9231e460b54b6e92ba69e2e976180dae88eb67ee780b074", "owner": {"column": 5, "file": "include/seastar/core/abort_on_expiry.hh", "line": 51, "offset": 1619}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a81b02ffd8405f3912a7128f2fabf77b3666c6ebc2dfee2ec29413bb0ae5133", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++23-dev": {"dependency_fingerprint": "d07a50b7a7ae88b2cf5cd5e2559652509a571eda832b487626f7b5da3ba950b6", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++23-release": {"dependency_fingerprint": "b4af066cf2b18adf1f683438b3be85c9e31e801131945bb68be413813a9b5eb1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-debug": {"dependency_fingerprint": "caf10f29168535cae9d12fdc8df908456cd015b6c30a5e2f3985aee3c0637c31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-dev": {"dependency_fingerprint": "7b88e34a58ea552cb190ae6b52b6cec85410f855a96e2b5cc86724507a83ce8d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-release": {"dependency_fingerprint": "643a6b0fccd844219cf48fd12e776e11bf6ef0d155b47668ab967dc7abf589bf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "abort_on_expiry<Clock>", "kind": "ClassTemplate", "name": "abort_on_expiry", "usr": "c:@N@seastar@ST>1#T@abort_on_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_abort_expiry_handle_valid(arg0) -> bool
//@ antt abort_expiry_handle_valid(self) -> bool
//@ requires source_abort_expiry_handle_valid(arg0)
//@ ensures abort_expiry_handle_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_8b297354ef0b4b04d923(type_a9efcd8f7e9784a5& self, type_bfd0348f6d9125a1 arg0);

//@ target seastar::abort_on_expiry::abort_source()
//@ bind {"canonical_signature": "seastar::abort_source &()", "id": "clang:98981f165c2c93293616bd2fa0083d0e6995077476647d60674d56b9bbdc1643", "owner": {"column": 28, "file": "include/seastar/core/abort_on_expiry.hh", "line": 54, "offset": 1750}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a81b02ffd8405f3912a7128f2fabf77b3666c6ebc2dfee2ec29413bb0ae5133", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++23-dev": {"dependency_fingerprint": "d07a50b7a7ae88b2cf5cd5e2559652509a571eda832b487626f7b5da3ba950b6", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++23-release": {"dependency_fingerprint": "b4af066cf2b18adf1f683438b3be85c9e31e801131945bb68be413813a9b5eb1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-debug": {"dependency_fingerprint": "caf10f29168535cae9d12fdc8df908456cd015b6c30a5e2f3985aee3c0637c31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-dev": {"dependency_fingerprint": "7b88e34a58ea552cb190ae6b52b6cec85410f855a96e2b5cc86724507a83ce8d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}, "c++26-release": {"dependency_fingerprint": "643a6b0fccd844219cf48fd12e776e11bf6ef0d155b47668ab967dc7abf589bf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "abort_on_expiry<Clock>", "kind": "ClassTemplate", "name": "abort_on_expiry", "usr": "c:@N@seastar@ST>1#T@abort_on_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abort_expiry_handle_valid(self) -> bool
//@ antt abort_expiry_signal_consistent(self, result) -> bool
//@ requires abort_expiry_handle_valid(self)
//@ ensures abort_expiry_handle_valid(self) && abort_expiry_signal_consistent(self, result)
//@ throws false
//@ modifies self
type_2be717ae06f16f1f contract_98981f165c2c93293616(type_a9efcd8f7e9784a5& self);
}
