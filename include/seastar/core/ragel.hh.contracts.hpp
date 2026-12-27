// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: sstring &
struct type_91e08f15401c4201;
// symbolic C++ type: seastar::ragel_parser_base<ConcreteParser>
struct type_b2b8725c23340707;
// symbolic C++ type: future<consumption_result<char>>
struct type_e61d395f2c886c9a;
// symbolic C++ type: sstring_builder &
struct type_e93e726f7bb598b5;
// symbolic C++ type: seastar::sstring_builder
struct type_f3c8b26af3ed9dcb;
// symbolic C++ type: seastar::sstring_builder::guard
struct type_f8ffe60f55647239;

//@ type {"cpp": "seastar::sstring_builder::guard", "id": "6ff02cdd3e9f173eb4f372eada4f3323f25a6e3c5be293c85f6a2b32be869c3c", "location": {"column": 24, "file": "include/seastar/core/ragel.hh", "line": 66, "offset": 1878}}
//@ antt ragel_fsm_state_valid(self) -> bool
//@ invariant ragel_fsm_state_valid(self)
//@ ghost owns(self)
struct record_6ff02cdd3e9f173eb4f3;

//@ type {"cpp": "seastar::sstring_builder", "id": "06e3ced9cf38144801e7887194d8b1db42de3133e02049fd934901e0bdb26bc5", "location": {"column": 7, "file": "include/seastar/core/ragel.hh", "line": 50, "offset": 1587}}
//@ antt ragel_fsm_state_valid(self) -> bool
//@ invariant ragel_fsm_state_valid(self)
//@ ghost owns(self)
struct record_06e3ced9cf38144801e7;

//@ target seastar::ragel_parser_base::init_base()
//@ bind {"canonical_signature": "void ()", "id": "clang:08d3c882e7ad930bc01b6b807ccff9afe2129c46b77dd12376dfa951fd04313e", "owner": {"column": 10, "file": "include/seastar/core/ragel.hh", "line": 109, "offset": 2970}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "ragel_parser_base<ConcreteParser>", "kind": "ClassTemplate", "name": "ragel_parser_base", "usr": "c:@N@seastar@ST>1#T@ragel_parser_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_fsm_state_valid(self) -> bool
//@ requires ragel_fsm_state_valid(self)
//@ ensures ragel_fsm_state_valid(self)
//@ throws true
//@ modifies self
void contract_08d3c882e7ad930bc01b(type_b2b8725c23340707& self);

//@ target seastar::ragel_parser_base::postpop()
//@ bind {"canonical_signature": "void ()", "id": "clang:0d6e8c5cbb8c0d086db4365c62b46f422af0364ffc5b1fc69092957a67d08b6d", "owner": {"column": 10, "file": "include/seastar/core/ragel.hh", "line": 122, "offset": 3466}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "ragel_parser_base<ConcreteParser>", "kind": "ClassTemplate", "name": "ragel_parser_base", "usr": "c:@N@seastar@ST>1#T@ragel_parser_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_fsm_state_valid(self) -> bool
//@ requires ragel_fsm_state_valid(self)
//@ ensures ragel_fsm_state_valid(self)
//@ throws false
//@ modifies self
void contract_0d6e8c5cbb8c0d086db4(type_b2b8725c23340707& self);

//@ target seastar::sstring_builder::guard::mark_end(const char *)
//@ bind {"canonical_signature": "void (const char *)", "id": "clang:205fac67c1b8df3ac9f82707336a8b8b508572b8e7318c2ae397466bd0fd4932", "owner": {"column": 10, "file": "include/seastar/core/ragel.hh", "line": 84, "offset": 2360}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires ragel_fsm_state_valid(self)
//@ ensures ragel_fsm_state_valid(self)
//@ throws true
//@ modifies self
void contract_205fac67c1b8df3ac9f8(type_f8ffe60f55647239& self, type_387c7058f6e8c669 p);

//@ target seastar::ragel_parser_base::operator()(seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>)", "id": "clang:25b45e6132ac5909fd166a127f3bdbb05d261572357e43727a36c96f240270ce", "owner": {"column": 38, "file": "include/seastar/core/ragel.hh", "line": 127, "offset": 3596}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "ragel_parser_base<ConcreteParser>", "kind": "ClassTemplate", "name": "ragel_parser_base", "usr": "c:@N@seastar@ST>1#T@ragel_parser_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_fsm_state_valid(self) -> bool
//@ antt ragel_parse_consistent(self, result) -> bool
//@ requires ragel_fsm_state_valid(self)
//@ ensures ragel_fsm_state_valid(self) && ragel_parse_consistent(self, result)
//@ throws true
//@ modifies self
type_e61d395f2c886c9a contract_25b45e6132ac5909fd16(type_b2b8725c23340707& self, type_5d82556cecb7d450 buf);

//@ target seastar::sstring_builder::get() &&
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () &&", "id": "clang:45f2eead9ecf53bf3f99b3f1741eacddf0eed83cb6ef95b8ad3061765880fe2c", "owner": {"column": 13, "file": "include/seastar/core/ragel.hh", "line": 56, "offset": 1704}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "&&", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_parse_consistent(self, result) -> bool
//@ requires ragel_fsm_state_valid(self)
//@ ensures ragel_fsm_state_valid(self) && ragel_parse_consistent(self, result)
//@ throws true
//@ modifies self
type_4f168b953a30da5c contract_45f2eead9ecf53bf3f99(type_f3c8b26af3ed9dcb& self);

//@ target seastar::sstring_builder::reset()
//@ bind {"canonical_signature": "void ()", "id": "clang:4d449972d5ac4f6dd81719bd36f27772650c23c3db0e55480da9b9c0a1a227b9", "owner": {"column": 10, "file": "include/seastar/core/ragel.hh", "line": 59, "offset": 1764}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires ragel_fsm_state_valid(self)
//@ ensures ragel_fsm_state_valid(self)
//@ throws true
//@ modifies self
void contract_4d449972d5ac4f6dd817(type_f3c8b26af3ed9dcb& self);

//@ target seastar::ragel_parser_base::prepush()
//@ bind {"canonical_signature": "void ()", "id": "clang:5bd32ec583b6c885e7a4de69ef219cfcb5026210cb25994d93d45234a860b96a", "owner": {"column": 10, "file": "include/seastar/core/ragel.hh", "line": 112, "offset": 3025}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "ragel_parser_base<ConcreteParser>", "kind": "ClassTemplate", "name": "ragel_parser_base", "usr": "c:@N@seastar@ST>1#T@ragel_parser_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_fsm_state_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires ragel_fsm_state_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures ragel_fsm_state_valid(self)
//@ throws true
//@ modifies self
void contract_5bd32ec583b6c885e7a4(type_b2b8725c23340707& self);

//@ target seastar::trim_trailing_spaces_and_tabs(seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:67b0909a93e2bff7c43da58ba50d1eebc97f14fe556e370c21a08df5d69d4158", "owner": {"column": 13, "file": "include/seastar/core/ragel.hh", "line": 140, "offset": 4111}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_parse_consistent(str) -> bool
//@ requires true
//@ ensures ragel_parse_consistent(str)
//@ throws true
//@ modifies str
void contract_67b0909a93e2bff7c43d(type_91e08f15401c4201 str);

//@ target seastar::sstring_builder::guard::~guard() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b291e3eedc6b421ee5fe8ccaed47ef80dbe4252ac954fea3a3a79e4c0a31e5b0", "owner": {"column": 5, "file": "include/seastar/core/ragel.hh", "line": 76, "offset": 2187}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires ragel_fsm_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_b291e3eedc6b421ee5fe(type_f8ffe60f55647239& self) noexcept;

//@ target seastar::ragel_parser_base::get_str()
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> ()", "id": "clang:d0e9cea754c79f495ae7530ec8673a1f50cf1ba8cb82ad88b89a7de3ce7d0bc7", "owner": {"column": 13, "file": "include/seastar/core/ragel.hh", "line": 123, "offset": 3491}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "ragel_parser_base<ConcreteParser>", "kind": "ClassTemplate", "name": "ragel_parser_base", "usr": "c:@N@seastar@ST>1#T@ragel_parser_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_fsm_state_valid(self) -> bool
//@ antt ragel_parse_consistent(self, result) -> bool
//@ requires ragel_fsm_state_valid(self)
//@ ensures ragel_fsm_state_valid(self) && ragel_parse_consistent(self, result)
//@ throws true
//@ modifies self
type_4f168b953a30da5c contract_d0e9cea754c79f495ae7(type_b2b8725c23340707& self);

//@ target seastar::sstring_builder::guard::guard(seastar::sstring_builder &, const char *, const char *)
//@ bind {"canonical_signature": "void (seastar::sstring_builder &, const char *, const char *)", "id": "clang:efaa8fd5f009e78f471cadc4f43459c4db750021fa4264887c96bdcd11007ff4", "owner": {"column": 5, "file": "include/seastar/core/ragel.hh", "line": 70, "offset": 1957}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures ragel_fsm_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies builder
void contract_efaa8fd5f009e78f471c(type_f8ffe60f55647239& self, type_e93e726f7bb598b5 builder, type_387c7058f6e8c669 block_start, type_387c7058f6e8c669 block_end);

//@ target seastar::sstring_builder::guard::mark_start(const char *)
//@ bind {"canonical_signature": "void (const char *)", "id": "clang:f125e2e09e8674b610aaae9b1079036b9546735b15b245132184a1ed114f1e2d", "owner": {"column": 10, "file": "include/seastar/core/ragel.hh", "line": 81, "offset": 2288}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "be161bf27a5c5d93d946268a164abe23c49d55f4ff37fa584f53ca55b2e045a9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0f792eb127b20c8d5cb5bc47ab9745fcc8dc79b18bab279f8d5e5faf57b48e14"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires ragel_fsm_state_valid(self)
//@ ensures ragel_fsm_state_valid(self)
//@ throws true
//@ modifies self
void contract_f125e2e09e8674b610aa(type_f8ffe60f55647239& self, type_387c7058f6e8c669 p);
}
