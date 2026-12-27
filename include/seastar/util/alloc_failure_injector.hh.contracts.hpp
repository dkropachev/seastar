// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: seastar::memory::alloc_failure_injector::(lambda at include/seastar/util/alloc_failure_injector.hh:51:54)
struct type_531525daa6251b78;
// symbolic C++ type: alloc_failure_injector &
struct type_858c9a5843fb786e;
// symbolic C++ type: seastar::memory::alloc_failure_injector
struct type_fa6c7b31471748ba;

//@ type {"cpp": "seastar::memory::alloc_failure_injector::(lambda at include/seastar/util/alloc_failure_injector.hh:51:54)", "id": "99faba38c63b38a163320c7883c7675c633bfd6c3af04bb47fa1641fac54c90c", "location": {"column": 54, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 51, "offset": 1622}}
struct record_99faba38c63b38a16332;

//@ type {"cpp": "seastar::memory::alloc_failure_injector", "id": "f7ab10a37c8963fbab7f4ca0dde36194c76295e8b76348be76c59d4ffde6082d", "location": {"column": 7, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 48, "offset": 1451}}
struct record_f7ab10a37c8963fbab7f;

//@ target seastar::memory::local_failure_injector()
//@ bind {"canonical_signature": "seastar::memory::alloc_failure_injector &()", "id": "clang:0887469cce2a1ebc252a03244f21ba300168be1a18e36f1dd10a0fd24f7a8245", "owner": {"column": 25, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 98, "offset": 3049}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2412ceb7c8ae819bd5c8caa9c7bc9eea52ea7113b1f95095233ac7e8b966d717"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shard_local_injector(result) -> bool
//@ requires true
//@ ensures shard_local_injector(result)
//@ throws false
//@ modifies nothing
type_858c9a5843fb786e contract_0887469cce2a1ebc252a();

//@ target seastar::memory::alloc_failure_injector::failed() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:33eb8eefb79ef89f9cff52ac348581ce2e0bea9a352777f1e9cd8a566a6f2bc4", "owner": {"column": 10, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 84, "offset": 2584}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2412ceb7c8ae819bd5c8caa9c7bc9eea52ea7113b1f95095233ac7e8b966d717"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._failed
//@ throws false
//@ modifies nothing
bool contract_33eb8eefb79ef89f9cff(const type_fa6c7b31471748ba& self);

//@ target seastar::memory::alloc_failure_injector::on_alloc_point()
//@ bind {"canonical_signature": "void ()", "id": "clang:3a454726891afd1f1a0a0f11f20285786cca2d0492b0007c1a09229265f23fd6", "owner": {"column": 10, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 57, "offset": 1810}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2412ceb7c8ae819bd5c8caa9c7bc9eea52ea7113b1f95095233ac7e8b966d717"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt in_critical_section(self) -> bool
//@ antt callback_contract_217(self) -> bool
//@ requires callback_contract_217(self)
//@ requires self._alloc_count < 18446744073709551615
//@ ensures old(in_critical_section(self)) ==> (self._alloc_count == old(self._alloc_count) && self._failed == old(self._failed))
//@ ensures !old(in_critical_section(self)) ==> self._alloc_count == old(self._alloc_count) + 1
//@ throws !old(in_critical_section(self)) && old(self._alloc_count) >= old(self._fail_at)
//@ modifies self._alloc_count
//@ modifies self._fail_at
//@ modifies self._failed
void contract_3a454726891afd1f1a0a(type_fa6c7b31471748ba& self);

//@ target seastar::memory::alloc_failure_injector::(lambda at include/seastar/util/alloc_failure_injector.hh:51:54)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:400c8d4c0f6c14b1b2afea4f124a9fdea02866789a5c8815e9c7e1a9bd68bff1", "owner": {"column": 54, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 51, "offset": 1622}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2412ceb7c8ae819bd5c8caa9c7bc9eea52ea7113b1f95095233ac7e8b966d717"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures false
//@ throws true
//@ modifies nothing
void contract_400c8d4c0f6c14b1b2af(const type_531525daa6251b78& self);

//@ target seastar::memory::alloc_failure_injector::cancel()
//@ bind {"canonical_signature": "void ()", "id": "clang:5d662aea037f71dcdbf49e15e0bae2b0bf2ec655303c00053fdb4857ef8a4cb3", "owner": {"column": 10, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 79, "offset": 2428}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2412ceb7c8ae819bd5c8caa9c7bc9eea52ea7113b1f95095233ac7e8b966d717"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._fail_at == 18446744073709551615
//@ ensures self._alloc_count == old(self._alloc_count)
//@ ensures self._failed == old(self._failed)
//@ throws false
//@ modifies self._fail_at
void contract_5d662aea037f71dcdbf4(type_fa6c7b31471748ba& self);

//@ target seastar::memory::on_alloc_point()
//@ bind {"canonical_signature": "void ()", "id": "clang:6926152c59efe9084ca1a85441ede44ed784a942aad9504f1608ac86016668ba", "owner": {"column": 6, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 113, "offset": 3410}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2412ceb7c8ae819bd5c8caa9c7bc9eea52ea7113b1f95095233ac7e8b966d717"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt local_injector_alloc_count() -> integer
//@ antt local_injector_fail_at() -> integer
//@ antt in_critical_alloc_section() -> bool
//@ requires local_injector_alloc_count() < 18446744073709551615
//@ ensures old(in_critical_alloc_section()) ==> local_injector_alloc_count() == old(local_injector_alloc_count())
//@ ensures !old(in_critical_alloc_section()) ==> local_injector_alloc_count() == old(local_injector_alloc_count()) + 1
//@ throws !old(in_critical_alloc_section()) && old(local_injector_alloc_count()) >= old(local_injector_fail_at())
//@ modifies nothing
void contract_6926152c59efe9084ca1();

//@ target seastar::memory::alloc_failure_injector::alloc_count() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:9520735b1ff5bdbd37e723cf6c92d20506f6cc088c80d5bbb75e13710fa9fc32", "owner": {"column": 14, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 68, "offset": 2115}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2412ceb7c8ae819bd5c8caa9c7bc9eea52ea7113b1f95095233ac7e8b966d717"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._alloc_count
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_9520735b1ff5bdbd37e7(const type_fa6c7b31471748ba& self);

//@ target seastar::memory::alloc_failure_injector::fail_after(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:cdbffd478bde108d55729bff7395d41951f1956aaf4c200282d4f60f383ede74", "owner": {"column": 10, "file": "include/seastar/util/alloc_failure_injector.hh", "line": 73, "offset": 2262}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2412ceb7c8ae819bd5c8caa9c7bc9eea52ea7113b1f95095233ac7e8b966d717"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires self._alloc_count + count <= 18446744073709551615
//@ ensures self._fail_at == old(self._alloc_count) + count
//@ ensures self._failed == false
//@ ensures self._alloc_count == old(self._alloc_count)
//@ throws false
//@ modifies self._fail_at
//@ modifies self._failed
void contract_cdbffd478bde108d5572(type_fa6c7b31471748ba& self, type_433ad827b46c52dd count);
}
