// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: lw_shared_ptr_counter_base *
struct type_63e12a01f98fb627;

//@ target seastar::internal::lw_shared_ptr_accessors::to_value(seastar::lw_shared_ptr_counter_base *)
//@ bind {"canonical_signature": "type-parameter-0-0 *(seastar::lw_shared_ptr_counter_base *)", "id": "clang:016b41939a959db162cdc64174c566ca65d5d30e1910245cc99ad7de53350ba3", "owner": {"column": 75, "file": "include/seastar/core/shared_ptr_incomplete.hh", "line": 38, "offset": 1182}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5efa86d63003b416914f14a8c8867a60ed64e8b26dab0c199f230b8ad533a514", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "25eeb84239aaaf3f4150f6913b2488f7d1738f543649959deed1de34910ae552"}, "c++23-dev": {"dependency_fingerprint": "ec1e0e2b9f7efe9ce9e1937706d87ff203e3f9965bd1aed80db65a875ffc7baf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "25eeb84239aaaf3f4150f6913b2488f7d1738f543649959deed1de34910ae552"}, "c++23-release": {"dependency_fingerprint": "30f039b97a9b7fcc91e4138b9f71fa14e910d65eed76613e3265269b077a7b4c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "25eeb84239aaaf3f4150f6913b2488f7d1738f543649959deed1de34910ae552"}, "c++26-debug": {"dependency_fingerprint": "5fee53f4782caf72d0c1636c6b37ccec812885b2c2c772296212056c29f0dd03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "25eeb84239aaaf3f4150f6913b2488f7d1738f543649959deed1de34910ae552"}, "c++26-dev": {"dependency_fingerprint": "3896e735cca2f427e94832ed6180494009edf096abbbc475f74fcc14bea8b591", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "25eeb84239aaaf3f4150f6913b2488f7d1738f543649959deed1de34910ae552"}, "c++26-release": {"dependency_fingerprint": "26290463bbb1da85b0bd6c2facf5c2dc969efb70f599b9e5cf0dfd9526e8b7a5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "25eeb84239aaaf3f4150f6913b2488f7d1738f543649959deed1de34910ae552"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "lw_shared_ptr_accessors<T, void_t<decltype(lw_shared_ptr_deleter<T>{})>>", "kind": "ClassTemplatePartialSpecialization", "name": "lw_shared_ptr_accessors", "usr": "c:@N@seastar@N@internal@SP>1#T@lw_shared_ptr_accessors>#t0.0#v"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/shared_ptr_incomplete.hh", "line": 36, "offset": 1093}, "end": {"column": 21, "file": "include/seastar/core/shared_ptr_incomplete.hh", "line": 36, "offset": 1103}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_ptr_ownership_consistent(counter, result) -> bool
//@ requires true
//@ ensures shared_ptr_ownership_consistent(counter, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_20a548915dd456af contract_016b41939a959db162cd(type_63e12a01f98fb627 counter);
}
