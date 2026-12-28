// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: debug_shared_ptr_counter_type &
struct type_79d7d3b0c6e15fa4;
// symbolic C++ type: seastar::debug_shared_ptr_counter_type
struct type_7e71a6b6404fe91b;

//@ type {"cpp": "seastar::debug_shared_ptr_counter_type", "id": "b03c7e149c094792b3fdd8ed1eb33608e121fb9383839bc1ef04e552efaf8f41", "location": {"column": 7, "file": "include/seastar/core/shared_ptr_debug_helper.hh", "line": 38, "offset": 1153}}
//@ antt on_owner_cpu(self) -> bool
//@ ghost owns(self)
struct record_b03c7e149c094792b3fd;
//@ target seastar::debug_shared_ptr_counter_type::check() const
//@ bind {"canonical_signature": "void () const", "id": "clang:1b3b1379247de131c3a086fb50dd1c3618d05af2022644aba3936093cfabcfb4", "owner": {"column": 10, "file": "include/seastar/core/shared_ptr_debug_helper.hh", "line": 66, "offset": 1817}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_cpu(self)
//@ ensures self._counter == old(self._counter)
//@ throws false
//@ modifies nothing
void contract_1b3b1379247de131c3a0(const type_7e71a6b6404fe91b& self);

//@ target seastar::debug_shared_ptr_counter_type::operator--()
//@ bind {"canonical_signature": "seastar::debug_shared_ptr_counter_type &()", "id": "clang:45e59585170f09b2e0ec6e8ec8786836ae909498d878db4d718fe35ed76df7e6", "owner": {"column": 36, "file": "include/seastar/core/shared_ptr_debug_helper.hh", "line": 56, "offset": 1642}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_cpu(self)
//@ requires self._counter > -9223372036854775808
//@ ensures self._counter == old(self._counter) - 1
//@ throws false
//@ modifies self._counter
type_79d7d3b0c6e15fa4 contract_45e59585170f09b2e0ec(type_7e71a6b6404fe91b& self);

//@ target seastar::debug_shared_ptr_counter_type::operator long() const
//@ bind {"canonical_signature": "long () const", "id": "clang:467b834bd4b0ba929577a51be070418ec7e22326fd5a79869a53668a6f89654e", "owner": {"column": 5, "file": "include/seastar/core/shared_ptr_debug_helper.hh", "line": 43, "offset": 1343}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_cpu(self)
//@ ensures result == self._counter
//@ throws false
//@ modifies nothing
long contract_467b834bd4b0ba929577(const type_7e71a6b6404fe91b& self);

//@ target seastar::debug_shared_ptr_counter_type::debug_shared_ptr_counter_type(long) noexcept
//@ bind {"canonical_signature": "void (long) noexcept", "id": "clang:708cbe4d8c77b32a91fb57a6a10d1c37545a8560b87aaff2b0f560e6372b8ac1", "owner": {"column": 5, "file": "include/seastar/core/shared_ptr_debug_helper.hh", "line": 42, "offset": 1275}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._counter == x
//@ ensures on_owner_cpu(self)
//@ throws false
//@ modifies self._counter
//@ modifies self._cpu
void contract_708cbe4d8c77b32a91fb(type_7e71a6b6404fe91b& self, long x) noexcept;

//@ target seastar::debug_shared_ptr_counter_type::operator--(int)
//@ bind {"canonical_signature": "long (int)", "id": "clang:cf8fc8184e5488f1b1a9e1b122e504f4c781c9b0f0b95110d5470e9ac7eecf61", "owner": {"column": 10, "file": "include/seastar/core/shared_ptr_debug_helper.hh", "line": 61, "offset": 1731}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_cpu(self)
//@ requires self._counter > -9223372036854775808
//@ ensures result == old(self._counter)
//@ ensures self._counter == old(self._counter) - 1
//@ throws false
//@ modifies self._counter
long contract_cf8fc8184e5488f1b1a9(type_7e71a6b6404fe91b& self, int arg0);

//@ target seastar::debug_shared_ptr_counter_type::operator++()
//@ bind {"canonical_signature": "seastar::debug_shared_ptr_counter_type &()", "id": "clang:d1ef7c8babebd07d97ee2549dc85af801107f93d652cc56ad45ed109a406f07c", "owner": {"column": 36, "file": "include/seastar/core/shared_ptr_debug_helper.hh", "line": 47, "offset": 1450}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_cpu(self)
//@ requires self._counter < 9223372036854775807
//@ ensures self._counter == old(self._counter) + 1
//@ throws false
//@ modifies self._counter
type_79d7d3b0c6e15fa4 contract_d1ef7c8babebd07d97ee(type_7e71a6b6404fe91b& self);

//@ target seastar::debug_shared_ptr_counter_type::operator++(int)
//@ bind {"canonical_signature": "long (int)", "id": "clang:f9249a4a736571e3a3581c956ca30f95d46e37ecd57f772f6a8e8a0a14930ae4", "owner": {"column": 10, "file": "include/seastar/core/shared_ptr_debug_helper.hh", "line": 52, "offset": 1539}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5069868aed4677a071c917a5cdcd38030ef4bf3dbd0feb12cad21838f6ce1116"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_cpu(self)
//@ requires self._counter < 9223372036854775807
//@ ensures result == old(self._counter)
//@ ensures self._counter == old(self._counter) + 1
//@ throws false
//@ modifies self._counter
long contract_f9249a4a736571e3a358(type_7e71a6b6404fe91b& self, int arg0);
}
