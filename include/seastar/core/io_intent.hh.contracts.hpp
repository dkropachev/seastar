// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: io_intent &
struct type_1785d8c26bb2a6c8;
// symbolic C++ type: seastar::io_intent
struct type_240a5ebf9ed50c56;
// symbolic C++ type: references &&
struct type_2d1351f3dbb2a177;
// symbolic C++ type: internal::intent_reference &
struct type_3c4c518415c5ef38;
// symbolic C++ type: io_intent &&
struct type_3e90d0c5652f1689;
// symbolic C++ type: internal::intent_reference *
struct type_3f19bd51a5f5f18a;
// symbolic C++ type: seastar::io_intent::references::clear()::(lambda at include/seastar/core/io_intent.hh:61:36)
struct type_62543bc517892555;
// symbolic C++ type: internal::cancellable_queue &
struct type_6ec793bb368b52d8;
// symbolic C++ type: intents_for_queue &&
struct type_6f03b8689c740e93;
// symbolic C++ type: io_priority_class_id
struct type_704996b2929e21e8;
// symbolic C++ type: seastar::io_intent::references
struct type_87edb8818fe357a5;
// symbolic C++ type: const io_intent &
struct type_be2ccbcfe8f11ee3;
// symbolic C++ type: seastar::io_intent::intents_for_queue
struct type_d0e8c9a3cda574bc;
// symbolic C++ type: intents_for_queue &
struct type_ec47c95356f57799;

//@ type {"cpp": "(lambda at include/seastar/core/io_intent.hh:61:36)", "id": "406ee91b85d340c85cbd1a6b1aaf1861a7a8f5ae571f0c8979aea14c7695d3ba", "location": {"column": 36, "file": "include/seastar/core/io_intent.hh", "line": 61, "offset": 2108}}
struct record_406ee91b85d340c85cbd;

//@ type {"cpp": "seastar::io_intent::references", "id": "6529e815d7dda3f8fec3f053ab8fdeb9e8e6458d7ecaad5b972d9694b230b6c0", "location": {"column": 12, "file": "include/seastar/core/io_intent.hh", "line": 53, "offset": 1828}}
//@ antt io_intent_ref_valid(self) -> bool
//@ invariant io_intent_ref_valid(self)
//@ ghost owns(self)
struct record_6529e815d7dda3f8fec3;

//@ type {"cpp": "seastar::io_intent::intents_for_queue", "id": "0230166b56b8e70283b0e5a2dea74230772fa1cf117136eccdf04086af4cc7d1", "location": {"column": 12, "file": "include/seastar/core/io_intent.hh", "line": 41, "offset": 1425}}
//@ antt io_intent_ref_valid(self) -> bool
//@ invariant io_intent_ref_valid(self)
//@ ghost owns(self)
struct record_0230166b56b8e70283b0;

//@ target seastar::io_intent::intents_for_queue::intents_for_queue(seastar::io_intent::intents_for_queue &&) noexcept
//@ bind {"canonical_signature": "void (seastar::io_intent::intents_for_queue &&) noexcept", "id": "clang:05297a3a757d2c136061139c6cc00a5c0f4c38f58df632f75c8e50f0c2c58798", "owner": {"column": 9, "file": "include/seastar/core/io_intent.hh", "line": 49, "offset": 1672}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_intent_ref_valid(arg0) -> bool
//@ requires source_io_intent_ref_valid(arg0)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_05297a3a757d2c136061(type_d0e8c9a3cda574bc& self, type_6f03b8689c740e93 arg0) noexcept;

//@ target seastar::io_intent::references::bind(seastar::internal::intent_reference &) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::intent_reference &) noexcept", "id": "clang:09cfbd6698c115822d38c28d74eb722cfb38a099eec579780ef692e3dcf6fa73", "owner": {"column": 14, "file": "include/seastar/core/io_intent.hh", "line": 64, "offset": 2189}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
//@ modifies iref
void contract_09cfbd6698c115822d38(type_87edb8818fe357a5& self, type_3c4c518415c5ef38 iref) noexcept;

//@ target seastar::io_intent::~io_intent()
//@ bind {"canonical_signature": "void ()", "id": "clang:24f100dfa30996d149d8f58b6fce3d2d42a9b0577983c1ad8fe34c0f127f6b21", "owner": {"column": 5, "file": "include/seastar/core/io_intent.hh", "line": 75, "offset": 2498}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_ref_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_24f100dfa30996d149d8(type_240a5ebf9ed50c56& self);

//@ target seastar::io_intent::operator=(const seastar::io_intent &)
//@ bind {"canonical_signature": "seastar::io_intent &(const seastar::io_intent &)", "id": "clang:2592490c0ce6d7a377e8b5b990e61609aac83e35a5a4dca1c8cfdfddb8f470de", "owner": {"column": 16, "file": "include/seastar/core/io_intent.hh", "line": 78, "offset": 2580}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_ref_valid(self) -> bool
//@ antt io_intent_cancellation_consistent(self, result) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self) && io_intent_cancellation_consistent(self, result)
//@ throws false
//@ modifies self
type_1785d8c26bb2a6c8 contract_2592490c0ce6d7a377e8(type_240a5ebf9ed50c56& self, type_be2ccbcfe8f11ee3 arg0);

//@ target seastar::io_intent::intents_for_queue::operator=(seastar::io_intent::intents_for_queue &&) noexcept
//@ bind {"canonical_signature": "seastar::io_intent::intents_for_queue &(seastar::io_intent::intents_for_queue &&) noexcept", "id": "clang:2c5497b9c2489fa3bb03621adb4dd046c134995d76d4f4200d7d7201aac9209f", "owner": {"column": 28, "file": "include/seastar/core/io_intent.hh", "line": 50, "offset": 1758}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_cancellation_consistent(self, result) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self) && io_intent_cancellation_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies arg0
type_ec47c95356f57799 contract_2c5497b9c2489fa3bb03(type_d0e8c9a3cda574bc& self, type_6f03b8689c740e93 arg0) noexcept;

//@ target seastar::io_intent::find_or_create_cancellable_queue(unsigned int, unsigned int)
//@ bind {"canonical_signature": "seastar::internal::cancellable_queue &(unsigned int, unsigned int)", "id": "clang:33c3f99d44080254081c8f04de605161673386ff6e41f828fd2e5f435331ee5b", "owner": {"column": 34, "file": "include/seastar/core/io_intent.hh", "line": 95, "offset": 3163}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_ref_valid(self) -> bool
//@ antt io_intent_cancellation_consistent(self, result) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self) && io_intent_cancellation_consistent(self, result)
//@ throws true
//@ modifies self
type_6ec793bb368b52d8 contract_33c3f99d44080254081c(type_240a5ebf9ed50c56& self, unsigned int qid, type_704996b2929e21e8 cid);

//@ target seastar::io_intent::references::references() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:33f639866f69bcc029fe606c08fa6b514e420683746fa11f3475f4d70ee535c8", "owner": {"column": 9, "file": "include/seastar/core/io_intent.hh", "line": 57, "offset": 1980}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_33f639866f69bcc029fe(type_87edb8818fe357a5& self) noexcept;

//@ target seastar::io_intent::io_intent(seastar::io_intent &&) noexcept
//@ bind {"canonical_signature": "void (seastar::io_intent &&) noexcept", "id": "clang:42ce34fe592a393fac8f259b3572a2278da8c1435c3f44c652805d669dd52047", "owner": {"column": 5, "file": "include/seastar/core/io_intent.hh", "line": 80, "offset": 2670}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_intent_ref_valid(o) -> bool
//@ antt io_intent_ref_valid(self) -> bool
//@ requires source_io_intent_ref_valid(o)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_42ce34fe592a393fac8f(type_240a5ebf9ed50c56& self, type_3e90d0c5652f1689 o) noexcept;

//@ target seastar::io_intent::references::clear()
//@ bind {"canonical_signature": "void ()", "id": "clang:46dde29d27152b13fe6f3ba10d8b5f23fef309705a9347ba765afa3951fc1340", "owner": {"column": 14, "file": "include/seastar/core/io_intent.hh", "line": 60, "offset": 2063}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self)
//@ throws true
//@ modifies self
void contract_46dde29d27152b13fe6f(type_87edb8818fe357a5& self);

//@ target seastar::io_intent::io_intent()
//@ bind {"canonical_signature": "void ()", "id": "clang:509d342a0c18090a589b47efdc76a14747c3b2c2d3d6af31283ab509790c76e4", "owner": {"column": 5, "file": "include/seastar/core/io_intent.hh", "line": 74, "offset": 2471}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_ref_valid(self) -> bool
//@ requires true
//@ ensures io_intent_ref_valid(self)
//@ throws true
//@ modifies self
void contract_509d342a0c18090a589b(type_240a5ebf9ed50c56& self);

//@ target seastar::io_intent::io_intent(const seastar::io_intent &)
//@ bind {"canonical_signature": "void (const seastar::io_intent &)", "id": "clang:a59641eab813d246387477df6373dfbd25bf547747089e11428212fac5582c4d", "owner": {"column": 5, "file": "include/seastar/core/io_intent.hh", "line": 77, "offset": 2527}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_intent_ref_valid(arg0) -> bool
//@ antt io_intent_ref_valid(self) -> bool
//@ requires source_io_intent_ref_valid(arg0)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_a59641eab813d2463874(type_240a5ebf9ed50c56& self, type_be2ccbcfe8f11ee3 arg0);

//@ target seastar::io_intent::cancel() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c5cbe54a4d570a0ff4402a8f48adcf296e01c8f34525034292c91f1a7e7abb8f", "owner": {"column": 10, "file": "include/seastar/core/io_intent.hh", "line": 89, "offset": 3037}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_ref_valid(self) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_c5cbe54a4d570a0ff440(type_240a5ebf9ed50c56& self) noexcept;

//@ target seastar::io_intent::references::references(seastar::io_intent::references &&) noexcept
//@ bind {"canonical_signature": "void (seastar::io_intent::references &&) noexcept", "id": "clang:c660338b1b0f3b0b7b37813708db72e590fc88a76ba03cec35fae015d2d22e85", "owner": {"column": 9, "file": "include/seastar/core/io_intent.hh", "line": 56, "offset": 1907}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_intent_ref_valid(o) -> bool
//@ requires source_io_intent_ref_valid(o)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_c660338b1b0f3b0b7b37(type_87edb8818fe357a5& self, type_2d1351f3dbb2a177 o) noexcept;

//@ target seastar::io_intent::references::~references() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c9a5d9bf72af65848465213b8a34c7c18fad7ed88f34df80d1b4793caa354458", "owner": {"column": 9, "file": "include/seastar/core/io_intent.hh", "line": 58, "offset": 2022}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_c9a5d9bf72af65848465(type_87edb8818fe357a5& self) noexcept;

//@ target seastar::io_intent::references::clear::(lambda at include/seastar/core/io_intent.hh:61:36)::operator()(seastar::internal::intent_reference *) const
//@ bind {"canonical_signature": "void (seastar::internal::intent_reference *) const", "id": "clang:dbadec66a49b96ce7bafb94d48e5941cfff2ebbc49c8571000b8a64f0d6aa07b", "owner": {"column": 36, "file": "include/seastar/core/io_intent.hh", "line": 61, "offset": 2108}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_ref_valid(self) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self)
//@ throws true
//@ modifies r
void contract_dbadec66a49b96ce7baf(const type_62543bc517892555& self, type_3f19bd51a5f5f18a r);

//@ target seastar::io_intent::operator=(seastar::io_intent &&)
//@ bind {"canonical_signature": "seastar::io_intent &(seastar::io_intent &&)", "id": "clang:e6f6e59f512308248174f2f29c458dc2bda01de5311eabb0d919b570bd15df76", "owner": {"column": 16, "file": "include/seastar/core/io_intent.hh", "line": 79, "offset": 2633}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_ref_valid(self) -> bool
//@ antt io_intent_cancellation_consistent(self, result) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self) && io_intent_cancellation_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies arg0
type_1785d8c26bb2a6c8 contract_e6f6e59f512308248174(type_240a5ebf9ed50c56& self, type_3e90d0c5652f1689 arg0);

//@ target seastar::io_intent::intents_for_queue::intents_for_queue(unsigned int, unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int, unsigned int) noexcept", "id": "clang:e9d60ac98a737e29e7d2d57c6562a7b02c51ccc50b6020d5431fc2a0581d67e4", "owner": {"column": 9, "file": "include/seastar/core/io_intent.hh", "line": 46, "offset": 1550}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f3936b44ce527f9d70ab5584e6518c0cd32618fdefdf2286ad2bd33a6bcc3bfc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0e115ea67c124051868803f883689140546da4a4adab1ac0b47a07e736353c4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_e9d60ac98a737e29e7d2(type_d0e8c9a3cda574bc& self, unsigned int qid_, type_704996b2929e21e8 cid_) noexcept;
}
