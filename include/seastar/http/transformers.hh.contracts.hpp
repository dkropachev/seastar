// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::content_replace
struct type_eccb04d829f5cf84;

//@ type {"cpp": "seastar::httpd::content_replace", "id": "96f8d13018a2c951e26b62c2d1069757053de73dfd7911e9d8e5ea91dcfabd37", "location": {"column": 7, "file": "include/seastar/http/transformers.hh", "line": 42, "offset": 1242}}
//@ ghost owns(self)
struct record_96f8d13018a2c951e26b;

//@ target seastar::httpd::content_replace::content_replace(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:9b391b14929c7a5794eed7f63df431c2f75d78c35b35bfe88a7c0b082d8155e4", "owner": {"column": 14, "file": "include/seastar/http/transformers.hh", "line": 50, "offset": 1611}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cceab9bb789cf2773da3322f8c7aff93e273b749ffbc625b33edf2884bf2c46f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "22efe7d7c76bcf362686dce1dcb6a4f76d3186f016a1f336acef598cd1fc62cf"}, "c++23-dev": {"dependency_fingerprint": "31b11f3f4b73a33b1b9858a718a59c3eab2f1b17bc2c8e6348107e334838bad0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "22efe7d7c76bcf362686dce1dcb6a4f76d3186f016a1f336acef598cd1fc62cf"}, "c++23-release": {"dependency_fingerprint": "c6bb7733a13ec7b00cfc095ccef9fddfea93e94bb01c2371da48c1e1a62d6a79", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "22efe7d7c76bcf362686dce1dcb6a4f76d3186f016a1f336acef598cd1fc62cf"}, "c++26-debug": {"dependency_fingerprint": "5de8cd79cc1f80cfcae23adee0ff79bbf5a2b9135caf8c548570adcd7903f0cb", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "22efe7d7c76bcf362686dce1dcb6a4f76d3186f016a1f336acef598cd1fc62cf"}, "c++26-dev": {"dependency_fingerprint": "bb79356ddb37cfc470332d9172fbfa4b2932e69e8ef58d715205602d5080b94b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "22efe7d7c76bcf362686dce1dcb6a4f76d3186f016a1f336acef598cd1fc62cf"}, "c++26-release": {"dependency_fingerprint": "345202b10669bebfb8f8348b5dc7aab4c0f608e7bc6da309171173eee46d2e59", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "22efe7d7c76bcf362686dce1dcb6a4f76d3186f016a1f336acef598cd1fc62cf"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt content_replace_extension_stored(self, extension) -> bool
//@ requires true
//@ ensures content_replace_extension_stored(self, extension)
//@ throws true
//@ modifies self
//@ ensures self == extension
void contract_9b391b14929c7a5794ee(type_eccb04d829f5cf84& self, type_ab24cb8636b93760 extension);
}
