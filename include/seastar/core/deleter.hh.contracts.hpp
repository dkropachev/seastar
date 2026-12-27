// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: free_deleter_impl &&
struct type_07099adb0d91a097;
// symbolic C++ type: object_deleter_impl<Object> *
struct type_100a9da25d2a76e0;
// symbolic C++ type: seastar::object_deleter_impl<Object>
struct type_1492d50d79d7317f;
// symbolic C++ type: deleter &&
struct type_1f0f5ec44c172446;
// symbolic C++ type: seastar::make_free_deleter(deleter, void *)::(lambda at include/seastar/core/deleter.hh:261:42)
struct type_225616add813b2ac;
// symbolic C++ type: seastar::free_deleter_impl
struct type_27ac7edb763998d2;
// symbolic C++ type: const free_deleter_impl &
struct type_32566ea75f75be98;
// symbolic C++ type: deleter &
struct type_34b9a14018972658;
// symbolic C++ type: const deleter &
struct type_3ed9de739f583806;
// symbolic C++ type: Deleter &&
struct type_4de912fc85379b9b;
// symbolic C++ type: seastar::deleter
struct type_53b2b89f719d75ab;
// symbolic C++ type: Object
struct type_62a6da8735c18e2d;
// symbolic C++ type: deleter
struct type_89ea52150545c5da;
// symbolic C++ type: raw_object_tag
struct type_9d934beb4f01b10c;
// symbolic C++ type: Object &&
struct type_ac98032ca98ea1fd;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: impl *
struct type_caf3b9ce2672b705;
// symbolic C++ type: seastar::deleter::impl
struct type_dbcf58889468327d;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: seastar::lambda_deleter_impl<Deleter>
struct type_e0ac878bd6b88ccc;

//@ type {"cpp": "(lambda at include/seastar/core/deleter.hh:261:42)", "id": "c5337d490ef6169e0167f042abb60e9aab705ec1d9ba08ae853ab2a26d0670a1", "location": {"column": 42, "file": "include/seastar/core/deleter.hh", "line": 261, "offset": 7915}}
struct record_c5337d490ef6169e0167;

//@ type {"cpp": "seastar::free_deleter_impl", "id": "3f9a640f1f8c74fe612605414388cb118c5ce3d368fa7f6844fd916b0623f8f0", "location": {"column": 8, "file": "include/seastar/core/deleter.hh", "line": 187, "offset": 5929}}
//@ antt deleter_chain_acyclic(self) -> bool
//@ invariant deleter_chain_acyclic(self)
//@ ghost owns(self)
struct record_3f9a640f1f8c74fe6126;

//@ type {"cpp": "seastar::deleter::raw_object_tag", "id": "e76b66f9810178dc6791b23e60eb7e6a67c2ac29ed788da01c8c35bbd175231a", "location": {"column": 12, "file": "include/seastar/core/deleter.hh", "line": 51, "offset": 1618}}
//@ antt deleter_chain_acyclic(self) -> bool
//@ invariant deleter_chain_acyclic(self)
//@ ghost owns(self)
struct record_e76b66f9810178dc6791;

//@ type {"cpp": "seastar::deleter::impl", "id": "6826008a4f431fe9d9241db8bbe517b95f22914c622166ef11db2a5bdb7ac262", "location": {"column": 17, "file": "include/seastar/core/deleter.hh", "line": 110, "offset": 3739}}
//@ antt deleter_chain_acyclic(self) -> bool
//@ invariant deleter_chain_acyclic(self)
//@ ghost owns(self)
struct record_6826008a4f431fe9d924;

//@ type {"cpp": "seastar::deleter", "id": "0d650826b86dc2e15ba531f33c5f184d9a6f16aff3118d48f6e0dc512ab166c7", "location": {"column": 7, "file": "include/seastar/core/deleter.hh", "line": 47, "offset": 1543}}
//@ antt deleter_chain_acyclic(self) -> bool
//@ invariant deleter_chain_acyclic(self)
//@ ghost owns(self)
struct record_0d650826b86dc2e15ba5;

//@ target seastar::deleter::is_raw_object(seastar::deleter::impl *) noexcept
//@ bind {"canonical_signature": "bool (seastar::deleter::impl *) noexcept", "id": "clang:044f7d588b88e678f89c21d31db9a8ea5bb2cbe9d99edb04418f06bbab8bdc7a", "owner": {"column": 17, "file": "include/seastar/core/deleter.hh", "line": 89, "offset": 3095}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_ownership_consistent(i, result) -> bool
//@ requires true
//@ ensures deleter_ownership_consistent(i, result)
//@ throws false
//@ modifies i
bool contract_044f7d588b88e678f89c(type_caf3b9ce2672b705 i) noexcept;

//@ target seastar::free_deleter_impl::free_deleter_impl(seastar::free_deleter_impl &&)
//@ bind {"canonical_signature": "void (seastar::free_deleter_impl &&)", "id": "clang:0b3b93504ff5de2627bf0b75b59811acfcfaa15a90ca441586d9bf5071f88d99", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 191, "offset": 6112}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_deleter_chain_acyclic(arg0) -> bool
//@ requires source_deleter_chain_acyclic(arg0)
//@ ensures deleter_chain_acyclic(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_0b3b93504ff5de2627bf(type_27ac7edb763998d2& self, type_07099adb0d91a097 arg0);

//@ target seastar::make_deleter(type-parameter-0-0)
//@ bind {"canonical_signature": "seastar::deleter (type-parameter-0-0)", "id": "clang:11c9b3797e3748b1e09a9b208f4535cadf8043c774bba81d18fcc05625df93c9", "owner": {"column": 1, "file": "include/seastar/core/deleter.hh", "line": 182, "offset": 5825}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/deleter.hh", "line": 180, "offset": 5800}, "end": {"column": 26, "file": "include/seastar/core/deleter.hh", "line": 180, "offset": 5815}}, "kind": "TemplateTypeParameter", "name": "Object"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt deleter_ownership_consistent(o, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_ownership_consistent(o, result)
//@ throws true
//@ modifies nothing
type_89ea52150545c5da contract_11c9b3797e3748b1e09a(type_62a6da8735c18e2d o);

//@ target seastar::make_object_deleter(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::deleter (type-parameter-0-0 &&)", "id": "clang:1af0571c53740d985ee76796dddc207036f6eb2012c9b4c5586675513847f173", "owner": {"column": 1, "file": "include/seastar/core/deleter.hh", "line": 269, "offset": 8045}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/deleter.hh", "line": 266, "offset": 8018}, "end": {"column": 21, "file": "include/seastar/core/deleter.hh", "line": 266, "offset": 8028}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt deleter_ownership_consistent(obj, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_ownership_consistent(obj, result)
//@ throws true
//@ modifies obj
type_89ea52150545c5da contract_1af0571c53740d985ee7(type_dc1ed78c45d9add3 obj);

//@ target seastar::make_free_deleter(void *)
//@ bind {"canonical_signature": "seastar::deleter (void *)", "id": "clang:24ffffea137078a14504a1906dccefccadf1b202085553dee0427a3e65cd768a", "owner": {"column": 1, "file": "include/seastar/core/deleter.hh", "line": 245, "offset": 7453}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt deleter_ownership_consistent(obj, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_ownership_consistent(obj, result)
//@ throws true
//@ modifies obj
type_89ea52150545c5da contract_24ffffea137078a14504(type_bbccd59c2eb9b737 obj);

//@ target seastar::deleter::~deleter() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:2a5b17b9d9818ef61b11f882fa1138f4a4b5f7a3a2e1ab488c3cf9f91742cc7c", "owner": {"column": 10, "file": "include/seastar/core/deleter.hh", "line": 119, "offset": 3893}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_2a5b17b9d9818ef61b11(type_53b2b89f719d75ab& self) noexcept;

//@ target seastar::deleter::reset(seastar::deleter::impl *)
//@ bind {"canonical_signature": "void (seastar::deleter::impl *)", "id": "clang:3272a874b121e66ce2f72e56c5c4300c465a58697ac637ef04b34c302bb3bc85", "owner": {"column": 10, "file": "include/seastar/core/deleter.hh", "line": 80, "offset": 2808}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires deleter_chain_acyclic(self)
//@ ensures deleter_chain_acyclic(self)
//@ throws true
//@ modifies self
//@ modifies i
void contract_3272a874b121e66ce2f7(type_53b2b89f719d75ab& self, type_caf3b9ce2672b705 i);

//@ target seastar::deleter::operator=(seastar::deleter &)
//@ bind {"canonical_signature": "seastar::deleter &(seastar::deleter &)", "id": "clang:333303d7df69734ea60cc3e45a30452fd3e10faa83eabd89ea11f124249ed86d", "owner": {"column": 14, "file": "include/seastar/core/deleter.hh", "line": 70, "offset": 2334}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_ownership_consistent(self, result) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures deleter_chain_acyclic(self) && deleter_ownership_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies arg0
type_34b9a14018972658 contract_333303d7df69734ea60c(type_53b2b89f719d75ab& self, type_34b9a14018972658 arg0);

//@ target seastar::deleter::to_raw_object(seastar::deleter::impl *) noexcept
//@ bind {"canonical_signature": "void *(seastar::deleter::impl *) noexcept", "id": "clang:336633238b65e0836889a82269450d454cdd290a7d455afee9dedb73c3067782", "owner": {"column": 18, "file": "include/seastar/core/deleter.hh", "line": 96, "offset": 3308}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_ownership_consistent(i, result) -> bool
//@ requires true
//@ ensures deleter_ownership_consistent(i, result)
//@ throws false
//@ modifies i
type_bbccd59c2eb9b737 contract_336633238b65e0836889(type_caf3b9ce2672b705 i) noexcept;

//@ target seastar::deleter::to_raw_object() const noexcept
//@ bind {"canonical_signature": "void *() const noexcept", "id": "clang:3d09a428339cbefcd42b2102af586c70b2521cdc2f73e99735edf80b15dad6e7", "owner": {"column": 11, "file": "include/seastar/core/deleter.hh", "line": 100, "offset": 3466}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt deleter_ownership_consistent(self, result) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures deleter_chain_acyclic(self) && deleter_ownership_consistent(self, result)
//@ throws false
//@ modifies nothing
type_bbccd59c2eb9b737 contract_3d09a428339cbefcd42b(const type_53b2b89f719d75ab& self) noexcept;

//@ target seastar::make_free_deleter::(lambda at include/seastar/core/deleter.hh:261:42)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:423a9927725e4b8e2608d022f5c04b38ea2e2beda582c48804ccb396e138b8b5", "owner": {"column": 42, "file": "include/seastar/core/deleter.hh", "line": 261, "offset": 7915}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_chain_acyclic(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires deleter_chain_acyclic(self)
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_chain_acyclic(self)
//@ throws true
//@ modifies self
void contract_423a9927725e4b8e2608(type_225616add813b2ac& self);

//@ target seastar::free_deleter_impl::free_deleter_impl(void *)
//@ bind {"canonical_signature": "void (void *)", "id": "clang:43653db7224a00f01d6e69134d4477424802f3064232a2759290016c19e26af7", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 189, "offset": 5990}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures deleter_chain_acyclic(self)
//@ throws true
//@ modifies self
//@ modifies obj
void contract_43653db7224a00f01d6e(type_27ac7edb763998d2& self, type_bbccd59c2eb9b737 obj);

//@ target seastar::make_object_deleter_impl(seastar::deleter, type-parameter-0-0)
//@ bind {"canonical_signature": "seastar::object_deleter_impl<type-parameter-0-0> *(seastar::deleter, type-parameter-0-0)", "id": "clang:4847745b73e01783382f2016bf61f4e767a09b57e0302555398648355b84e46b", "owner": {"column": 30, "file": "include/seastar/core/deleter.hh", "line": 156, "offset": 4789}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/deleter.hh", "line": 154, "offset": 4736}, "end": {"column": 26, "file": "include/seastar/core/deleter.hh", "line": 154, "offset": 4751}}, "kind": "TemplateTypeParameter", "name": "Object"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt deleter_ownership_consistent(next, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_ownership_consistent(next, result)
//@ throws true
//@ modifies nothing
type_100a9da25d2a76e0 contract_4847745b73e01783382f(type_89ea52150545c5da next, type_62a6da8735c18e2d obj);

//@ target seastar::make_free_deleter(seastar::deleter, void *)
//@ bind {"canonical_signature": "seastar::deleter (seastar::deleter, void *)", "id": "clang:5736d0c1a0553f7e7c885833faf4784b559f50a2ea17bf67ccaa98ef90575469", "owner": {"column": 1, "file": "include/seastar/core/deleter.hh", "line": 260, "offset": 7829}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt deleter_ownership_consistent(next, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_ownership_consistent(next, result)
//@ throws true
//@ modifies obj
type_89ea52150545c5da contract_5736d0c1a0553f7e7c88(type_89ea52150545c5da next, type_bbccd59c2eb9b737 obj);

//@ target seastar::deleter::impl::~impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:5dae3d80f8d24002016daf5abc9c7ef31df6f15f56a745334efa1479f42822e5", "owner": {"column": 13, "file": "include/seastar/core/deleter.hh", "line": 114, "offset": 3849}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_5dae3d80f8d24002016d(type_dbcf58889468327d& self) noexcept;

//@ target seastar::deleter::deleter() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:6865453fa11f4f22ae299f9847e3b2a24c2734fe90fa649407304a11e997d0be", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 58, "offset": 1834}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures deleter_chain_acyclic(self)
//@ throws false
//@ modifies self
void contract_6865453fa11f4f22ae29(type_53b2b89f719d75ab& self) noexcept;

//@ target seastar::object_deleter_impl::object_deleter_impl<Object>(seastar::deleter, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (seastar::deleter, type-parameter-0-0 &&)", "id": "clang:744b43b649aa1bdfe09b16d6353f4a4563f7e67dd0f32cbe6f22dbd8aa6202ef", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 150, "offset": 4618}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "object_deleter_impl<Object>", "kind": "ClassTemplate", "name": "object_deleter_impl", "usr": "c:@N@seastar@ST>1#T@object_deleter_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_chain_acyclic(self) -> bool
//@ requires true
//@ ensures deleter_chain_acyclic(self)
//@ throws true
//@ modifies self
//@ modifies obj
void contract_744b43b649aa1bdfe09b(type_1492d50d79d7317f& self, type_89ea52150545c5da next, type_ac98032ca98ea1fd obj);

//@ target seastar::deleter::is_raw_object() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:7b3b1326d8c660927481034612af156133c09c15aeba6ed30b592413b2da2253", "owner": {"column": 10, "file": "include/seastar/core/deleter.hh", "line": 93, "offset": 3215}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt deleter_ownership_consistent(self, result) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures deleter_chain_acyclic(self) && deleter_ownership_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_7b3b1326d8c660927481(const type_53b2b89f719d75ab& self) noexcept;

//@ target seastar::make_object_deleter(seastar::deleter, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::deleter (seastar::deleter, type-parameter-0-0 &&)", "id": "clang:7cae5d9dbe286dfbf5bec9809db38c0207555707b25ab24a0d31a026d52257d8", "owner": {"column": 1, "file": "include/seastar/core/deleter.hh", "line": 278, "offset": 8249}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/deleter.hh", "line": 275, "offset": 8222}, "end": {"column": 21, "file": "include/seastar/core/deleter.hh", "line": 275, "offset": 8232}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt deleter_ownership_consistent(d, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_ownership_consistent(d, result)
//@ throws true
//@ modifies obj
type_89ea52150545c5da contract_7cae5d9dbe286dfbf5be(type_89ea52150545c5da d, type_dc1ed78c45d9add3 obj);

//@ target seastar::deleter::impl::impl(seastar::deleter)
//@ bind {"canonical_signature": "void (seastar::deleter)", "id": "clang:7de4d33e7a5c210a2c9883f3e248485d24d3d7b0850e3ecb0e78fd29b23f6b47", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 113, "offset": 3791}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures deleter_chain_acyclic(self)
//@ throws true
//@ modifies self
void contract_7de4d33e7a5c210a2c98(type_dbcf58889468327d& self, type_89ea52150545c5da next);

//@ target seastar::lambda_deleter_impl::~lambda_deleter_impl<Deleter>()
//@ bind {"canonical_signature": "void ()", "id": "clang:7ee5f149ffe720bd0fca789bfdf35095f8cb333ee06e53c0230d4b08ce60b34b", "owner": {"column": 13, "file": "include/seastar/core/deleter.hh", "line": 144, "offset": 4473}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "lambda_deleter_impl<Deleter>", "kind": "ClassTemplate", "name": "lambda_deleter_impl", "usr": "c:@N@seastar@ST>1#T@lambda_deleter_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_chain_acyclic(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_7ee5f149ffe720bd0fca(type_e0ac878bd6b88ccc& self);

//@ target seastar::lambda_deleter_impl::lambda_deleter_impl<Deleter>(seastar::deleter, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (seastar::deleter, type-parameter-0-0 &&)", "id": "clang:8243bcfb55c57f69d11af25bb6cca6775093047a7b6f7bb73be492fd6f0ea6ac", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 142, "offset": 4356}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "lambda_deleter_impl<Deleter>", "kind": "ClassTemplate", "name": "lambda_deleter_impl", "usr": "c:@N@seastar@ST>1#T@lambda_deleter_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_chain_acyclic(self) -> bool
//@ requires true
//@ ensures deleter_chain_acyclic(self)
//@ throws true
//@ modifies self
//@ modifies del
void contract_8243bcfb55c57f69d11a(type_e0ac878bd6b88ccc& self, type_89ea52150545c5da next, type_4de912fc85379b9b del);

//@ target seastar::deleter::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:954021af763be7a37a90dd74564ce6c1fdadd88ffdfb4803cf619fd54809084f", "owner": {"column": 14, "file": "include/seastar/core/deleter.hh", "line": 78, "offset": 2721}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt deleter_ownership_consistent(self, result) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures deleter_chain_acyclic(self) && deleter_ownership_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_954021af763be7a37a90(const type_53b2b89f719d75ab& self) noexcept;

//@ target seastar::deleter::share()
//@ bind {"canonical_signature": "seastar::deleter ()", "id": "clang:96327c08c4b84fa436e8b8b852d031000ff744bf716ee890d176bbe84aa0bddc", "owner": {"column": 10, "file": "include/seastar/core/deleter.hh", "line": 198, "offset": 6264}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt deleter_ownership_consistent(self, result) -> bool
//@ requires deleter_chain_acyclic(self)
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_chain_acyclic(self) && deleter_ownership_consistent(self, result)
//@ throws true
//@ modifies self
type_89ea52150545c5da contract_96327c08c4b84fa436e8(type_53b2b89f719d75ab& self);

//@ target seastar::deleter::append(seastar::deleter)
//@ bind {"canonical_signature": "void (seastar::deleter)", "id": "clang:9aa79a41c3d43fdad5f692622560ab9dc0fa9285eb6324e454c3b8b060bcf2c9", "owner": {"column": 15, "file": "include/seastar/core/deleter.hh", "line": 213, "offset": 6647}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires deleter_chain_acyclic(self)
//@ ensures deleter_chain_acyclic(self)
//@ throws true
//@ modifies self
void contract_9aa79a41c3d43fdad5f6(type_53b2b89f719d75ab& self, type_89ea52150545c5da d);

//@ target seastar::free_deleter_impl::free_deleter_impl(const seastar::free_deleter_impl &)
//@ bind {"canonical_signature": "void (const seastar::free_deleter_impl &)", "id": "clang:9fde7dba5c5b2d4918696ef02e35cbef04228815a4b9bde2d29c9b52919b926b", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 190, "offset": 6054}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_deleter_chain_acyclic(arg0) -> bool
//@ requires source_deleter_chain_acyclic(arg0)
//@ ensures deleter_chain_acyclic(self)
//@ throws false
//@ modifies self
void contract_9fde7dba5c5b2d491869(type_27ac7edb763998d2& self, type_32566ea75f75be98 arg0);

//@ target seastar::deleter::from_raw_object(void *) noexcept
//@ bind {"canonical_signature": "seastar::deleter::impl *(void *) noexcept", "id": "clang:a557c250e4e89523bbce337fc2ce27920a0a2dc59887a0a57a05dfcacbb6ac73", "owner": {"column": 11, "file": "include/seastar/core/deleter.hh", "line": 103, "offset": 3552}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_ownership_consistent(self, result) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures deleter_chain_acyclic(self) && deleter_ownership_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies object
type_caf3b9ce2672b705 contract_a557c250e4e89523bbce(type_53b2b89f719d75ab& self, type_bbccd59c2eb9b737 object) noexcept;

//@ target seastar::deleter::deleter(seastar::deleter &&) noexcept
//@ bind {"canonical_signature": "void (seastar::deleter &&) noexcept", "id": "clang:b4a095c24b2b1671c0f56421403e38a225025c0d64fb8855839e11fdf86d4c08", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 61, "offset": 1931}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_deleter_chain_acyclic(x) -> bool
//@ requires source_deleter_chain_acyclic(x)
//@ ensures deleter_chain_acyclic(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_b4a095c24b2b1671c0f5(type_53b2b89f719d75ab& self, type_1f0f5ec44c172446 x) noexcept;

//@ target seastar::deleter::deleter(seastar::deleter::raw_object_tag, void *) noexcept
//@ bind {"canonical_signature": "void (seastar::deleter::raw_object_tag, void *) noexcept", "id": "clang:b650c164ed27f0a29b880148107f68b6a262df9a7ce4dedf5ee4d94dc46348b7", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 64, "offset": 2081}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures deleter_chain_acyclic(self)
//@ throws false
//@ modifies self
//@ modifies object
void contract_b650c164ed27f0a29b88(type_53b2b89f719d75ab& self, type_9d934beb4f01b10c arg0, type_bbccd59c2eb9b737 object) noexcept;

//@ target seastar::free_deleter_impl::~free_deleter_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b97af63bda1176130469d380adfc3b0b56fb52b52be10f2cb325756a8584a108", "owner": {"column": 13, "file": "include/seastar/core/deleter.hh", "line": 192, "offset": 6173}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_b97af63bda1176130469(type_27ac7edb763998d2& self) noexcept;

//@ target seastar::make_deleter(seastar::deleter, type-parameter-0-0)
//@ bind {"canonical_signature": "seastar::deleter (seastar::deleter, type-parameter-0-0)", "id": "clang:d1913db6191c20818070b92a35c6df26c6ff31a81a3def52cd7c7af136291bb8", "owner": {"column": 1, "file": "include/seastar/core/deleter.hh", "line": 171, "offset": 5385}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/deleter.hh", "line": 169, "offset": 5360}, "end": {"column": 26, "file": "include/seastar/core/deleter.hh", "line": 169, "offset": 5375}}, "kind": "TemplateTypeParameter", "name": "Object"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt deleter_ownership_consistent(next, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures deleter_ownership_consistent(next, result)
//@ throws true
//@ modifies nothing
type_89ea52150545c5da contract_d1913db6191c20818070(type_89ea52150545c5da next, type_62a6da8735c18e2d o);

//@ target seastar::deleter::deleter(seastar::deleter::impl *) noexcept
//@ bind {"canonical_signature": "void (seastar::deleter::impl *) noexcept", "id": "clang:e057fb87f3ce1c6decb2ba331712eb204ff96617df330981c8bbb5f854dbaaf4", "owner": {"column": 14, "file": "include/seastar/core/deleter.hh", "line": 63, "offset": 2037}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures deleter_chain_acyclic(self)
//@ throws false
//@ modifies self
//@ modifies i
void contract_e057fb87f3ce1c6decb2(type_53b2b89f719d75ab& self, type_caf3b9ce2672b705 i) noexcept;

//@ target seastar::deleter::deleter(const seastar::deleter &)
//@ bind {"canonical_signature": "void (const seastar::deleter &)", "id": "clang:ebfa0216d3b1a8327175e96ae51d4428ac17c3d92e119a31933d4e9bfa8732ad", "owner": {"column": 5, "file": "include/seastar/core/deleter.hh", "line": 59, "offset": 1868}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_deleter_chain_acyclic(arg0) -> bool
//@ requires source_deleter_chain_acyclic(arg0)
//@ ensures deleter_chain_acyclic(self)
//@ throws false
//@ modifies self
void contract_ebfa0216d3b1a8327175(type_53b2b89f719d75ab& self, type_3ed9de739f583806 arg0);

//@ target seastar::deleter::operator=(seastar::deleter &&) noexcept
//@ bind {"canonical_signature": "seastar::deleter &(seastar::deleter &&) noexcept", "id": "clang:ef9bbc7ff84678d6f21cc70c86f92b3afad2ccebe7e0be36f534784383d8335e", "owner": {"column": 19, "file": "include/seastar/core/deleter.hh", "line": 130, "offset": 4086}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "39788a6185bf92c51e661bae7542a1d14114803c40e694138bb949ae7b030c52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a65b9d5c82581899acd46ee925322efd807a34184fad23ae9b20f4d2dd83b5c9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt deleter_ownership_consistent(self, result) -> bool
//@ requires deleter_chain_acyclic(self)
//@ ensures deleter_chain_acyclic(self) && deleter_ownership_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies x
type_34b9a14018972658 contract_ef9bbc7ff84678d6f21c(type_53b2b89f719d75ab& self, type_1f0f5ec44c172446 x) noexcept;
}
