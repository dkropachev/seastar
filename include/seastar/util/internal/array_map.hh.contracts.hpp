// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: Value &
struct type_05d90d639ce2e00b;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::internal::array_map<Value, Max>
struct type_5a60d458694087d7;
// symbolic C++ type: const Value &
struct type_76bac9871fdda82c;
// symbolic C++ type: std::initializer_list<std::pair<size_t, Value>>
struct type_99aee6cc7a13681e;

//@ type {"cpp": "seastar::internal::array_map<seastar::net::ip_protocol *, 256>", "id": "3bb52fddd134a9b7c083a989180064737109ee725759c9de898a3a54656a64be", "location": {"column": 7, "file": "include/seastar/util/internal/array_map.hh", "line": 36, "offset": 1031}}
struct record_3bb52fddd134a9b7c083;

//@ target seastar::internal::array_map::at(unsigned long)
//@ bind {"canonical_signature": "type-parameter-0-0 &(unsigned long)", "id": "clang:480648044e62589fbb2fabae6c6d1895b9f9252274378bc99766d8ebe9f78ec3", "owner": {"column": 12, "file": "include/seastar/util/internal/array_map.hh", "line": 47, "offset": 1366}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9bb72a59b1d347d398bf29ce58b84c0fbdc1c7785d6cd9828117860c925137c1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++23-dev": {"dependency_fingerprint": "e0af81d88003551dea147d4afaecbf8588c60ac2087a801b3edae84077b79c38", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++23-release": {"dependency_fingerprint": "1fe997aa8ae1ec08d8460c18918f4fe82fb9dbc0c4144de9aadc0ea0e62905d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-debug": {"dependency_fingerprint": "2755f54b4263d3c62dc806ba51bfa81d9bb0d6016b20e417d34a34f60af5a4a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-dev": {"dependency_fingerprint": "671facbc680704e61a4482a81f8c0e13a8f80affcc8dda07c4e8d115e8cd8918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-release": {"dependency_fingerprint": "e410991fa93c0c3ab36a83eddd6dcd0656acb53d9670da56cfc3a0270c08bf6e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "array_map<Value, Max>", "kind": "ClassTemplate", "name": "array_map", "usr": "c:@N@seastar@N@internal@ST>2#T#Nl@array_map"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt key_in_bounds(self, key) -> bool
//@ antt array_map_entry_returned(self, result) -> bool
//@ requires true
//@ ensures array_map_entry_returned(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_05d90d639ce2e00b contract_480648044e62589fbb2f(type_5a60d458694087d7& self, type_1ccd4ff48d738a8a key);

//@ target seastar::internal::array_map::array_map<Value, Max>(std::initializer_list<std::pair<unsigned long, type-parameter-0-0>>)
//@ bind {"canonical_signature": "void (std::initializer_list<std::pair<unsigned long, type-parameter-0-0>>)", "id": "clang:7564ac5969c07794e8f8e76e5afbe9e6eba7ad9407c6ccf9f38875b5217d34bd", "owner": {"column": 5, "file": "include/seastar/util/internal/array_map.hh", "line": 39, "offset": 1089}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9bb72a59b1d347d398bf29ce58b84c0fbdc1c7785d6cd9828117860c925137c1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++23-dev": {"dependency_fingerprint": "e0af81d88003551dea147d4afaecbf8588c60ac2087a801b3edae84077b79c38", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++23-release": {"dependency_fingerprint": "1fe997aa8ae1ec08d8460c18918f4fe82fb9dbc0c4144de9aadc0ea0e62905d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-debug": {"dependency_fingerprint": "2755f54b4263d3c62dc806ba51bfa81d9bb0d6016b20e417d34a34f60af5a4a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-dev": {"dependency_fingerprint": "671facbc680704e61a4482a81f8c0e13a8f80affcc8dda07c4e8d115e8cd8918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-release": {"dependency_fingerprint": "e410991fa93c0c3ab36a83eddd6dcd0656acb53d9670da56cfc3a0270c08bf6e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "array_map<Value, Max>", "kind": "ClassTemplate", "name": "array_map", "usr": "c:@N@seastar@N@internal@ST>2#T#Nl@array_map"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt array_map_populated(self) -> bool
//@ requires true
//@ ensures array_map_populated(self)
//@ throws true
//@ modifies self
//@ ensures self == i
void contract_7564ac5969c07794e8f8(type_5a60d458694087d7& self, type_99aee6cc7a13681e i);

//@ target seastar::internal::array_map::operator[](unsigned long)
//@ bind {"canonical_signature": "type-parameter-0-0 &(unsigned long)", "id": "clang:d323c8b600a0eff2653c76bfefb439bc97bbb81466cc30c1a4fd5b72b301e36f", "owner": {"column": 12, "file": "include/seastar/util/internal/array_map.hh", "line": 44, "offset": 1245}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9bb72a59b1d347d398bf29ce58b84c0fbdc1c7785d6cd9828117860c925137c1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++23-dev": {"dependency_fingerprint": "e0af81d88003551dea147d4afaecbf8588c60ac2087a801b3edae84077b79c38", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++23-release": {"dependency_fingerprint": "1fe997aa8ae1ec08d8460c18918f4fe82fb9dbc0c4144de9aadc0ea0e62905d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-debug": {"dependency_fingerprint": "2755f54b4263d3c62dc806ba51bfa81d9bb0d6016b20e417d34a34f60af5a4a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-dev": {"dependency_fingerprint": "671facbc680704e61a4482a81f8c0e13a8f80affcc8dda07c4e8d115e8cd8918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-release": {"dependency_fingerprint": "e410991fa93c0c3ab36a83eddd6dcd0656acb53d9670da56cfc3a0270c08bf6e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "array_map<Value, Max>", "kind": "ClassTemplate", "name": "array_map", "usr": "c:@N@seastar@N@internal@ST>2#T#Nl@array_map"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt key_in_bounds(self, key) -> bool
//@ antt array_map_entry_returned(self, result) -> bool
//@ requires key_in_bounds(self, key)
//@ ensures array_map_entry_returned(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_05d90d639ce2e00b contract_d323c8b600a0eff2653c(type_5a60d458694087d7& self, type_1ccd4ff48d738a8a key);

//@ target seastar::internal::array_map::operator[](unsigned long) const
//@ bind {"canonical_signature": "const type-parameter-0-0 &(unsigned long) const", "id": "clang:ed43b7f08297da415f49bf6431c5f8b9c0979a6c331292b85c0d567c0e67f7f0", "owner": {"column": 18, "file": "include/seastar/util/internal/array_map.hh", "line": 45, "offset": 1305}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9bb72a59b1d347d398bf29ce58b84c0fbdc1c7785d6cd9828117860c925137c1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++23-dev": {"dependency_fingerprint": "e0af81d88003551dea147d4afaecbf8588c60ac2087a801b3edae84077b79c38", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++23-release": {"dependency_fingerprint": "1fe997aa8ae1ec08d8460c18918f4fe82fb9dbc0c4144de9aadc0ea0e62905d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-debug": {"dependency_fingerprint": "2755f54b4263d3c62dc806ba51bfa81d9bb0d6016b20e417d34a34f60af5a4a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-dev": {"dependency_fingerprint": "671facbc680704e61a4482a81f8c0e13a8f80affcc8dda07c4e8d115e8cd8918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}, "c++26-release": {"dependency_fingerprint": "e410991fa93c0c3ab36a83eddd6dcd0656acb53d9670da56cfc3a0270c08bf6e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3836bc7a280519365164c924196841243f7fcee6c817b5bf8311f90dc39f3f26"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "array_map<Value, Max>", "kind": "ClassTemplate", "name": "array_map", "usr": "c:@N@seastar@N@internal@ST>2#T#Nl@array_map"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt key_in_bounds(self, key) -> bool
//@ antt array_map_entry_returned(self, result) -> bool
//@ requires key_in_bounds(self, key)
//@ ensures array_map_entry_returned(self, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_76bac9871fdda82c contract_ed43b7f08297da415f49(const type_5a60d458694087d7& self, type_1ccd4ff48d738a8a key);
}
