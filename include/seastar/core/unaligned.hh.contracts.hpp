// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: unaligned<T> &
struct type_d8256d463092795c;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: seastar::unaligned<T>
struct type_ec75796685d681ad;

//@ type {"cpp": "seastar::unaligned<unsigned int>", "id": "6a1214c1006dc58310ef862137854f4b590018940b058a9e06fe266e32ddb132", "location": {"column": 8, "file": "include/seastar/core/unaligned.hh", "line": 54, "offset": 2273}}
//@ ghost owns(self)
struct record_6a1214c1006dc58310ef;

//@ type {"cpp": "seastar::unaligned<unsigned short>", "id": "01400d895395a504677b9af9bb5c787a3a47d9af4b4807a58e1859b4929f4406", "location": {"column": 8, "file": "include/seastar/core/unaligned.hh", "line": 54, "offset": 2273}}
//@ ghost owns(self)
struct record_01400d895395a504677b;

//@ target seastar::unaligned::unaligned<T>(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:4a5d6d6e87f8c7e4199bd5507130dfec04a92fca57450e4b253e0f300d0839cb", "owner": {"column": 5, "file": "include/seastar/core/unaligned.hh", "line": 60, "offset": 2521}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d16725585585b8992fe42f5e0510062905fe687b359c639e7425ee3a500824fd", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++23-dev": {"dependency_fingerprint": "c6030f6ecfe5a62ba8f855d225089158d4d1a7e5df881384d8a9d98862fdeba0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++23-release": {"dependency_fingerprint": "b9dbeccd30b05110c7445ce72a4568cfa4394e1ce33edb9d4ba17b7e180754b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-debug": {"dependency_fingerprint": "c69e098985d1af7530d538c8962835f7e387b3b843139178039d43fd140f5dd9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-dev": {"dependency_fingerprint": "fbe6d90efe3947738332afc9896895fdb6937a57e7b2aa7c6722ce479e32015c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-release": {"dependency_fingerprint": "086b27488b6eb6a928e24aae1daf21da22e6094b34543b3fd58df431d15c57d1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "unaligned<T>", "kind": "ClassTemplate", "name": "unaligned", "usr": "c:@N@seastar@ST>1#T@unaligned"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unaligned_storage_valid(self) -> bool
//@ requires true
//@ ensures unaligned_storage_valid(self)
//@ throws false
//@ modifies self
//@ ensures self == x
void contract_4a5d6d6e87f8c7e4199b(type_ec75796685d681ad& self, type_e632b7095b0bf32c x) noexcept;

//@ target seastar::unaligned::operator type-parameter-0-0() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:4c90ed478da474d4b69ac86fc46708c362bb87b6d253a8a7735ab9b128e47c4a", "owner": {"column": 5, "file": "include/seastar/core/unaligned.hh", "line": 62, "offset": 2634}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d16725585585b8992fe42f5e0510062905fe687b359c639e7425ee3a500824fd", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++23-dev": {"dependency_fingerprint": "c6030f6ecfe5a62ba8f855d225089158d4d1a7e5df881384d8a9d98862fdeba0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++23-release": {"dependency_fingerprint": "b9dbeccd30b05110c7445ce72a4568cfa4394e1ce33edb9d4ba17b7e180754b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-debug": {"dependency_fingerprint": "c69e098985d1af7530d538c8962835f7e387b3b843139178039d43fd140f5dd9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-dev": {"dependency_fingerprint": "fbe6d90efe3947738332afc9896895fdb6937a57e7b2aa7c6722ce479e32015c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-release": {"dependency_fingerprint": "086b27488b6eb6a928e24aae1daf21da22e6094b34543b3fd58df431d15c57d1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "unaligned<T>", "kind": "ClassTemplate", "name": "unaligned", "usr": "c:@N@seastar@ST>1#T@unaligned"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt unaligned_storage_valid(self) -> bool
//@ antt unaligned_access_consistent(self, result) -> bool
//@ requires unaligned_storage_valid(self)
//@ ensures unaligned_storage_valid(self) && unaligned_access_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_e632b7095b0bf32c contract_4c90ed478da474d4b69a(const type_ec75796685d681ad& self) noexcept;

//@ target seastar::unaligned::operator=(const type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "seastar::unaligned<T> &(const type-parameter-0-0 &) noexcept", "id": "clang:a7ea70adabaf14c12d19a83b4f7d249c85c158d5f6d8c56b6f14533aeef573fe", "owner": {"column": 16, "file": "include/seastar/core/unaligned.hh", "line": 61, "offset": 2572}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d16725585585b8992fe42f5e0510062905fe687b359c639e7425ee3a500824fd", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++23-dev": {"dependency_fingerprint": "c6030f6ecfe5a62ba8f855d225089158d4d1a7e5df881384d8a9d98862fdeba0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++23-release": {"dependency_fingerprint": "b9dbeccd30b05110c7445ce72a4568cfa4394e1ce33edb9d4ba17b7e180754b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-debug": {"dependency_fingerprint": "c69e098985d1af7530d538c8962835f7e387b3b843139178039d43fd140f5dd9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-dev": {"dependency_fingerprint": "fbe6d90efe3947738332afc9896895fdb6937a57e7b2aa7c6722ce479e32015c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-release": {"dependency_fingerprint": "086b27488b6eb6a928e24aae1daf21da22e6094b34543b3fd58df431d15c57d1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "unaligned<T>", "kind": "ClassTemplate", "name": "unaligned", "usr": "c:@N@seastar@ST>1#T@unaligned"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unaligned_storage_valid(self) -> bool
//@ antt unaligned_access_consistent(self, result) -> bool
//@ requires unaligned_storage_valid(self)
//@ ensures unaligned_storage_valid(self) && unaligned_access_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures &result == &self && self == x
type_d8256d463092795c contract_a7ea70adabaf14c12d19(type_ec75796685d681ad& self, type_1f48c1a6649c43dd x) noexcept;

//@ target seastar::unaligned::unaligned<T>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b1b5ff6e4e3195ed04b38c7e8177fc62275ae425c00bd1b55f84d71a7f60b102", "owner": {"column": 5, "file": "include/seastar/core/unaligned.hh", "line": 59, "offset": 2485}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d16725585585b8992fe42f5e0510062905fe687b359c639e7425ee3a500824fd", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++23-dev": {"dependency_fingerprint": "c6030f6ecfe5a62ba8f855d225089158d4d1a7e5df881384d8a9d98862fdeba0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++23-release": {"dependency_fingerprint": "b9dbeccd30b05110c7445ce72a4568cfa4394e1ce33edb9d4ba17b7e180754b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-debug": {"dependency_fingerprint": "c69e098985d1af7530d538c8962835f7e387b3b843139178039d43fd140f5dd9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-dev": {"dependency_fingerprint": "fbe6d90efe3947738332afc9896895fdb6937a57e7b2aa7c6722ce479e32015c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}, "c++26-release": {"dependency_fingerprint": "086b27488b6eb6a928e24aae1daf21da22e6094b34543b3fd58df431d15c57d1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "unaligned<T>", "kind": "ClassTemplate", "name": "unaligned", "usr": "c:@N@seastar@ST>1#T@unaligned"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unaligned_storage_valid(self) -> bool
//@ requires true
//@ ensures unaligned_storage_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_b1b5ff6e4e3195ed04b3(type_ec75796685d681ad& self) noexcept;
}
