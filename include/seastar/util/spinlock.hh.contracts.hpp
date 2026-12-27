// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const spinlock &
struct type_2ed28762d9ee6b07;
// symbolic C++ type: seastar::util::spinlock
struct type_87cde6c2de014878;

//@ type {"cpp": "seastar::util::spinlock", "id": "7f43dd2c8709dff2a38df329581ea1310bd8ff44e8019c88e8f3305bf117a1fc", "location": {"column": 61, "file": "include/seastar/util/spinlock.hh", "line": 96, "offset": 2541}}
struct record_7f43dd2c8709dff2a38d;

//@ target seastar::util::spinlock::spinlock(const seastar::util::spinlock &)
//@ bind {"canonical_signature": "void (const seastar::util::spinlock &)", "id": "clang:0ca7676f798e9d3ec9979239f61fa60eda40a6331631b04a0a82542223157c92", "owner": {"column": 5, "file": "include/seastar/util/spinlock.hh", "line": 104, "offset": 2699}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91b97ccd3b606f3d64df160bdb9043eebed686d1f53cfcd1ef2dbc7eaed78ae0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "90b00de97f7b99f0ad90053b2abbd75522b52196bf7c6bc26e3a289560ba7f3d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_0ca7676f798e9d3ec997(type_87cde6c2de014878& self, type_2ed28762d9ee6b07 arg0);

//@ target seastar::util::spinlock::~spinlock() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:624a3169dd95ea15f35272b30bde2291723e179e8867bde0729065e7d7509fbf", "owner": {"column": 5, "file": "include/seastar/util/spinlock.hh", "line": 105, "offset": 2739}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91b97ccd3b606f3d64df160bdb9043eebed686d1f53cfcd1ef2dbc7eaed78ae0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "90b00de97f7b99f0ad90053b2abbd75522b52196bf7c6bc26e3a289560ba7f3d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt locked(self) -> bool
//@ requires !locked(self)
//@ ensures !locked(self)
//@ throws false
//@ modifies self._busy
void contract_624a3169dd95ea15f352(type_87cde6c2de014878& self) noexcept;

//@ target seastar::util::spinlock::spinlock()
//@ bind {"canonical_signature": "void ()", "id": "clang:78fc7f6e43a1c9439ef0d5ff7a252822fbe5075cc609734bb4fa74e0b214f899", "owner": {"column": 5, "file": "include/seastar/util/spinlock.hh", "line": 103, "offset": 2673}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91b97ccd3b606f3d64df160bdb9043eebed686d1f53cfcd1ef2dbc7eaed78ae0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "90b00de97f7b99f0ad90053b2abbd75522b52196bf7c6bc26e3a289560ba7f3d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt locked(self) -> bool
//@ requires true
//@ ensures !locked(self)
//@ throws false
//@ modifies self._busy
void contract_78fc7f6e43a1c9439ef0(type_87cde6c2de014878& self);

//@ target seastar::util::spinlock::lock() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:93612b571a4c5c6222be49541f512c2b40de635b9ab3a506d5681216dc3bc270", "owner": {"column": 10, "file": "include/seastar/util/spinlock.hh", "line": 109, "offset": 2922}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91b97ccd3b606f3d64df160bdb9043eebed686d1f53cfcd1ef2dbc7eaed78ae0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "90b00de97f7b99f0ad90053b2abbd75522b52196bf7c6bc26e3a289560ba7f3d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt locked(self) -> bool
//@ antt cpu_memory_ordering_219(self) -> bool
//@ antt fair_unlock_progress_216(self) -> bool
//@ requires cpu_memory_ordering_219(self)
//@ requires fair_unlock_progress_216(self)
//@ ensures locked(self)
//@ throws false
//@ modifies self._busy
void contract_93612b571a4c5c6222be(type_87cde6c2de014878& self) noexcept;

//@ target seastar::util::spinlock::try_lock() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:b4cd992189299fd45daf37455edc8301ca2eb8808cbb5c878dfc1b53ed37f3f2", "owner": {"column": 10, "file": "include/seastar/util/spinlock.hh", "line": 106, "offset": 2820}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91b97ccd3b606f3d64df160bdb9043eebed686d1f53cfcd1ef2dbc7eaed78ae0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "90b00de97f7b99f0ad90053b2abbd75522b52196bf7c6bc26e3a289560ba7f3d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt locked(self) -> bool
//@ antt cpu_memory_ordering_219(self) -> bool
//@ requires cpu_memory_ordering_219(self)
//@ ensures result ==> locked(self)
//@ throws false
//@ modifies self._busy
bool contract_b4cd992189299fd45daf(type_87cde6c2de014878& self) noexcept;

//@ target seastar::util::spinlock::unlock() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:e2011948a3272c020093fc463dbfd546fae4c0a8febe23d5bcfe23b5e4c5baae", "owner": {"column": 10, "file": "include/seastar/util/spinlock.hh", "line": 116, "offset": 3144}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91b97ccd3b606f3d64df160bdb9043eebed686d1f53cfcd1ef2dbc7eaed78ae0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "90b00de97f7b99f0ad90053b2abbd75522b52196bf7c6bc26e3a289560ba7f3d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt locked(self) -> bool
//@ antt cpu_memory_ordering_219(self) -> bool
//@ requires locked(self)
//@ requires cpu_memory_ordering_219(self)
//@ ensures !locked(self)
//@ throws false
//@ modifies self._busy
void contract_e2011948a3272c020093(type_87cde6c2de014878& self) noexcept;

//@ target seastar::internal::cpu_relax()
//@ bind {"canonical_signature": "void ()", "id": "clang:ff54d735aa3be3ae2d8e8789b3a62ef754ce4bb6d79bbc3401c39d68a3e289a8", "owner": {"column": 13, "file": "include/seastar/util/spinlock.hh", "line": 44, "offset": 1477}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91b97ccd3b606f3d64df160bdb9043eebed686d1f53cfcd1ef2dbc7eaed78ae0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "90b00de97f7b99f0ad90053b2abbd75522b52196bf7c6bc26e3a289560ba7f3d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ requires cpu_memory_ordering_219()
//@ ensures cpu_memory_ordering_219()
//@ throws false
//@ modifies nothing
void contract_ff54d735aa3be3ae2d8e();
}
