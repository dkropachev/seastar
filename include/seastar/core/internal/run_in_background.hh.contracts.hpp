// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;

//@ target seastar::internal::run_in_background(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:07063e19c9682c9c3d3276e70704ad1bb8915f1719de931432eb5364d12af151", "owner": {"column": 6, "file": "include/seastar/core/internal/run_in_background.hh", "line": 31, "offset": 921}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "afa42947b17c44d5a392e20d986f25a4a217b17c777de76ea88a9deb284d8f3a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c13cb7f1ef9e9be9474e3513cdfc92c38cadfb5fdccfd46bd2e80992a1fb654c"}, "c++23-dev": {"dependency_fingerprint": "05e646fe72e1770fc650fed3dcf3169017b8497e95505814808a123613c67cd0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c13cb7f1ef9e9be9474e3513cdfc92c38cadfb5fdccfd46bd2e80992a1fb654c"}, "c++23-release": {"dependency_fingerprint": "42a8fb7e741e4392c94a0f5c600567f759897aef1f1cce7d62b90cc140e6ec66", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c13cb7f1ef9e9be9474e3513cdfc92c38cadfb5fdccfd46bd2e80992a1fb654c"}, "c++26-debug": {"dependency_fingerprint": "cf6da6483cb6eca5afb4241273628193185fe094e539409bae0febb85907a7bf", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c13cb7f1ef9e9be9474e3513cdfc92c38cadfb5fdccfd46bd2e80992a1fb654c"}, "c++26-dev": {"dependency_fingerprint": "547459d1c3002d54c8323a4c684af5d9d8ca327ebf904307f581445a0c7959ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c13cb7f1ef9e9be9474e3513cdfc92c38cadfb5fdccfd46bd2e80992a1fb654c"}, "c++26-release": {"dependency_fingerprint": "73357d068667237e93bef294c6b1ee8c0187423bd8b34a625dc377448cd5a7d5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c13cb7f1ef9e9be9474e3513cdfc92c38cadfb5fdccfd46bd2e80992a1fb654c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/internal/run_in_background.hh", "line": 30, "offset": 901}, "end": {"column": 24, "file": "include/seastar/core/internal/run_in_background.hh", "line": 30, "offset": 914}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt reactor_engine_invariant(func) -> bool
//@ requires callback_contract_217(func)
//@ ensures reactor_engine_invariant(func)
//@ throws true
//@ modifies func
//@ ensures &func == &old(func)
void contract_07063e19c9682c9c3d32(type_4201cba68c0c3f34 func);
}
