// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;

//@ target seastar::internal::assert_fail(const char *, const char *, int, const char *)
//@ bind {"canonical_signature": "void (const char *, const char *, int, const char *)", "id": "clang:c702ca3313d86e311b41525b698791f17b341fcc4c4412dcca98abacf7795e29", "owner": {"column": 19, "file": "src/util/assert.cc", "line": 27, "offset": 901}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b28eb4ddcd69479f957ecb290676b3f5e8ce15f61242e42d98880444a8575526", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "77f4e35aad6b4c4798d5a595ed943702784ffdd0f4d1b1183f3400a6726cfaf5"}, "c++23-dev": {"dependency_fingerprint": "ec483efade6bedf4561040d86f5210ea45211bece691bec133e4d807a9f9b6ed", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "77f4e35aad6b4c4798d5a595ed943702784ffdd0f4d1b1183f3400a6726cfaf5"}, "c++23-release": {"dependency_fingerprint": "3c381734b0d22286a69c84fa770c8034df16a1894739b7aadb6e9e4b63a4b6b7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "77f4e35aad6b4c4798d5a595ed943702784ffdd0f4d1b1183f3400a6726cfaf5"}, "c++26-debug": {"dependency_fingerprint": "f9549da527bde00218c6f5f64edbcaadb4abbb622698eaa5a7f4c4a626b815ad", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "77f4e35aad6b4c4798d5a595ed943702784ffdd0f4d1b1183f3400a6726cfaf5"}, "c++26-dev": {"dependency_fingerprint": "78b6bd2867eda0b0607ac1e45c0411dcf5d508c4dd1b45c58be904cc0213da8c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "77f4e35aad6b4c4798d5a595ed943702784ffdd0f4d1b1183f3400a6726cfaf5"}, "c++26-release": {"dependency_fingerprint": "f38dc2b782bff422ca568687c63891c6ea67bada4425e048f1caf6245161630f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "77f4e35aad6b4c4798d5a595ed943702784ffdd0f4d1b1183f3400a6726cfaf5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures false
//@ throws false
//@ modifies nothing
//@ ensures &msg == &old(msg)
void contract_c702ca3313d86e311b41(type_387c7058f6e8c669 msg, type_387c7058f6e8c669 file, int line, type_387c7058f6e8c669 func);
}
