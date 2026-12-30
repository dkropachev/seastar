// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {

//@ target seastar::internal::throw_sstring_out_of_range()
//@ bind {"canonical_signature": "void ()", "id": "clang:2e63e66c7dd97e44a9b3116d799f65d089afa20a1affb0926bf20b8c8c8144fb", "owner": {"column": 29, "file": "src/core/sstring.cc", "line": 34, "offset": 1052}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2693326e757366356e090bd70029ea81ce70cf6f3e74811af911ae89d95175fb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++23-dev": {"dependency_fingerprint": "487df07896f533d8d970775fa926444b12bde563b3cea3927a66f7f64e655e0c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++23-release": {"dependency_fingerprint": "f1be3b0dfae1d26881b99fe804ec67b3e9722658eeb3a9f8d1ede7ef63c5ad3b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-debug": {"dependency_fingerprint": "8c7ca84e93a81a30076e7951d960a599d983d90c0e0bcc49054a67973724388f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-dev": {"dependency_fingerprint": "0faa02c2c16409ce9ddec61807700f9ea003218e1120a4114d480ba7498bacb3", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-release": {"dependency_fingerprint": "96c8661db7de32f492f4150c5f6af3285323d38e5cbd4822fc9073816bf9d091", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt sstring_contents_consistent() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures sstring_contents_consistent()
//@ throws true
//@ modifies nothing
//@ ensures sstring_contents_consistent() && 1 > 0
void contract_2e63e66c7dd97e44a9b3();

//@ target seastar::internal::throw_sstring_overflow()
//@ bind {"canonical_signature": "void ()", "id": "clang:3b7844d4f2cd06f4e3616b4036496377ef4ee024bbb47c7b7820de66ffed271f", "owner": {"column": 29, "file": "src/core/sstring.cc", "line": 30, "offset": 943}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2693326e757366356e090bd70029ea81ce70cf6f3e74811af911ae89d95175fb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++23-dev": {"dependency_fingerprint": "487df07896f533d8d970775fa926444b12bde563b3cea3927a66f7f64e655e0c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++23-release": {"dependency_fingerprint": "f1be3b0dfae1d26881b99fe804ec67b3e9722658eeb3a9f8d1ede7ef63c5ad3b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-debug": {"dependency_fingerprint": "8c7ca84e93a81a30076e7951d960a599d983d90c0e0bcc49054a67973724388f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-dev": {"dependency_fingerprint": "0faa02c2c16409ce9ddec61807700f9ea003218e1120a4114d480ba7498bacb3", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-release": {"dependency_fingerprint": "96c8661db7de32f492f4150c5f6af3285323d38e5cbd4822fc9073816bf9d091", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt sstring_contents_consistent() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures sstring_contents_consistent()
//@ throws true
//@ modifies nothing
//@ ensures sstring_contents_consistent() && 1 > 0
void contract_3b7844d4f2cd06f4e361();

//@ target seastar::internal::throw_bad_alloc()
//@ bind {"canonical_signature": "void ()", "id": "clang:5dbc78e6b94551d10ed42ffe8c89250b4911b91daa9c15de3db3133ff4e01f7b", "owner": {"column": 29, "file": "src/core/sstring.cc", "line": 26, "offset": 864}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2693326e757366356e090bd70029ea81ce70cf6f3e74811af911ae89d95175fb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++23-dev": {"dependency_fingerprint": "487df07896f533d8d970775fa926444b12bde563b3cea3927a66f7f64e655e0c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++23-release": {"dependency_fingerprint": "f1be3b0dfae1d26881b99fe804ec67b3e9722658eeb3a9f8d1ede7ef63c5ad3b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-debug": {"dependency_fingerprint": "8c7ca84e93a81a30076e7951d960a599d983d90c0e0bcc49054a67973724388f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-dev": {"dependency_fingerprint": "0faa02c2c16409ce9ddec61807700f9ea003218e1120a4114d480ba7498bacb3", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}, "c++26-release": {"dependency_fingerprint": "96c8661db7de32f492f4150c5f6af3285323d38e5cbd4822fc9073816bf9d091", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt sstring_contents_consistent() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures sstring_contents_consistent()
//@ throws true
//@ modifies nothing
//@ ensures sstring_contents_consistent() && 1 > 0
void contract_5dbc78e6b94551d10ed4();
}
