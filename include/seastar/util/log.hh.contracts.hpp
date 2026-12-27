// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: log_level
struct type_05dceb512be29311;
// symbolic C++ type: fmt::v11::formatter<seastar::internal::formattable_exception_ptr>
struct type_08d7ef7a1844d7c0;
// symbolic C++ type: format_info_t<>
struct type_0f7f19a60b312001;
// symbolic C++ type: format_info_t<Args...>
struct type_1422ad5ab5674727;
// symbolic C++ type: seastar::logger::log(log_level, rate_limit &, log_writer &, format_info_t<>)::(lambda at include/seastar/util/log.hh:337:50)
struct type_1a8325207b592a0f;
// symbolic C++ type: seastar::logger::log_writer
struct type_3671539737100d1f;
// symbolic C++ type: seastar::logger
struct type_3a93daf37122326a;
// symbolic C++ type: format_parse_context &
struct type_41b8b69c2e343099;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: const S &
struct type_436539e206a5c92f;
// symbolic C++ type: seastar::logger::lambda_log_writer<Func>
struct type_495f769f192311f1;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: fmt::format_string<Args...>
struct type_6e48718731c53f7b;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: seastar::logger::log(log_level, format_info_t<Args...>, Args &&...)::(lambda at include/seastar/util/log.hh:279:42)
struct type_8aedea53d452661d;
// symbolic C++ type: seastar::logger::silencer
struct type_8d0cc5e004fe3432;
// symbolic C++ type: seastar::logger::format_info<Args>
struct type_8e16704424fdcf2a;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: internal::log_buf::inserter_iterator
struct type_94df3091aa6647a1;
// symbolic C++ type: fmt::v11::formatter<std::exception_ptr>
struct type_97b838300100f579;
// symbolic C++ type: fmt::format_context &
struct type_987e725911ee1aa0;
// symbolic C++ type: internal::formattable_exception_ptr
struct type_999dededbcd0078b;
// symbolic C++ type: seastar::logger::log(log_level, rate_limit &, format_info_t<Args...>, Args &&...)::(lambda at include/seastar/util/log.hh:311:42)
struct type_a9b0ee11589c101c;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: log_writer &
struct type_b9f5d3258bdae526;
// symbolic C++ type: seastar::logger::rate_limit
struct type_beea6f9abc339af9;
// symbolic C++ type: fmt::string_view
struct type_c1ca84a1368e1ca7;
// symbolic C++ type: rate_limit &
struct type_c47c63711b7746a6;
// symbolic C++ type: const std::exception_ptr &
struct type_d685256372b2927f;
// symbolic C++ type: const FormatString &
struct type_d75cfab28e2d35d7;
// symbolic C++ type: decltype(ctx.out())
struct type_d794c69b6da19dfb;
// symbolic C++ type: runtime_format_string_t
struct type_dcce10543dc98979;
// symbolic C++ type: iterator
struct type_ef9baedff2f457dd;
// symbolic C++ type: seastar::logger_for<T>
struct type_f5b2124bef8c0869;

//@ type {"cpp": "(lambda at include/seastar/util/log.hh:337:50)", "id": "4b1f0f2f9e4169d3ff2dd7c6f305da53ec674876c85593ed8c566b8035a4a02e", "location": {"column": 50, "file": "include/seastar/util/log.hh", "line": 337, "offset": 12898}}
struct record_4b1f0f2f9e4169d3ff2d;

//@ type {"cpp": "seastar::logger::format_info<>", "id": "e3a78699e189850bd2ac1ed789650488d3968f405149bf2e05abfda2e2d9fb01", "location": {"column": 12, "file": "include/seastar/util/log.hh", "line": 114, "offset": 3704}}
struct record_e3a78699e189850bd2ac;

//@ type {"cpp": "(lambda at include/seastar/util/log.hh:311:42)", "id": "2e944a82b336d86a7447e9edb5f15bd45c544ac81d69f36bed652a3feb27836d", "location": {"column": 42, "file": "include/seastar/util/log.hh", "line": 311, "offset": 11450}}
struct record_2e944a82b336d86a7447;

//@ type {"cpp": "(lambda at include/seastar/util/log.hh:279:42)", "id": "602294a17c497c0d7344b6a3fed76f54a0d4f753a50d00fc39494fbf37890be0", "location": {"column": 42, "file": "include/seastar/util/log.hh", "line": 279, "offset": 10022}}
struct record_602294a17c497c0d7344;

//@ type {"cpp": "fmt::formatter<std::exception_ptr>", "id": "a0705157f7eedc1aacee9ba5cdb04b508f4d54b2aabd5f44785533d2c393ff18", "location": {"column": 13, "file": "include/seastar/util/log.hh", "line": 615, "offset": 23105}}
struct record_a0705157f7eedc1aacee;

//@ type {"cpp": "fmt::formatter<seastar::internal::formattable_exception_ptr>", "id": "041d16fb8ebb4028fdde42e0fcc7059ff8e447743c6e48849ee3c68beb42cfcc", "location": {"column": 13, "file": "include/seastar/util/log.hh", "line": 589, "offset": 21601}}
struct record_041d16fb8ebb4028fdde;

//@ type {"cpp": "seastar::internal::formattable_exception_ptr", "id": "29e87ec6d52b3934c8dd3bd9550a27784fbe7ca251fb1c1c80106d6e749263e9", "location": {"column": 8, "file": "include/seastar/util/log.hh", "line": 567, "offset": 20825}}
struct record_29e87ec6d52b3934c8dd;

//@ type {"cpp": "seastar::logging_settings", "id": "f066eef48c1e21fb15175009bceacfba2f6cb56878c5949794df5d26be1810d0", "location": {"column": 8, "file": "include/seastar/util/log.hh", "line": 533, "offset": 19923}}
struct record_f066eef48c1e21fb1517;

//@ type {"cpp": "seastar::logger_registry", "id": "bcea4153730c45c86468bbf70f228941766a84abc2a23699e0f0f059d7662b93", "location": {"column": 7, "file": "include/seastar/util/log.hh", "line": 474, "offset": 18321}}
struct record_bcea4153730c45c86468;

//@ type {"cpp": "seastar::logger::rate_limit", "id": "cd0d0acbfa4aec6f44f398612e9061398077856bda2b01547c146299ab7ebba2", "location": {"column": 11, "file": "include/seastar/util/log.hh", "line": 228, "offset": 8220}}
struct record_cd0d0acbfa4aec6f44f3;

//@ type {"cpp": "seastar::logger::silencer", "id": "709107006233253d39648ad9ea0283fe093ea9ed873463a64366f964eecfebae", "location": {"column": 11, "file": "include/seastar/util/log.hh", "line": 195, "offset": 7097}}
struct record_709107006233253d3964;

//@ type {"cpp": "seastar::logger::log_writer", "id": "fa89370cc6ff3f8f37c05f980744a345b4274ee9b2383ec230f2cd2064e78cf4", "location": {"column": 11, "file": "include/seastar/util/log.hh", "line": 93, "offset": 2845}}
struct record_fa89370cc6ff3f8f37c0;

//@ type {"cpp": "seastar::logger", "id": "b4543add97de30cdea12a368ea6859e666fa8e603d1ca3cfec958a6a0740be0b", "location": {"column": 7, "file": "include/seastar/util/log.hh", "line": 79, "offset": 2458}}
struct record_b4543add97de30cdea12;

//@ target seastar::logger::set_level(seastar::log_level) noexcept
//@ bind {"canonical_signature": "void (seastar::log_level) noexcept", "id": "clang:0e11ee45bf54fb0e5b17f6f8e1c54f2be9206af11767e8bfe67fa3ca0730ca5e", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 434, "offset": 16839}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt logger_level_updated(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures logger_level_updated(self)
//@ throws false
//@ modifies self
void contract_0e11ee45bf54fb0e5b17(type_3a93daf37122326a& self, type_05dceb512be29311 level) noexcept;

//@ target seastar::logger::log_writer::operator()(seastar::internal::log_buf::inserter_iterator)
//@ bind {"canonical_signature": "seastar::internal::log_buf::inserter_iterator (seastar::internal::log_buf::inserter_iterator)", "id": "clang:17bb8b7f2c59e7beb3cec887ffd181d155d9980411ce1454f72e99b53246232f", "owner": {"column": 54, "file": "include/seastar/util/log.hh", "line": 96, "offset": 2964}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_writer_invoked(self, result) -> bool
//@ requires callback_contract_217(self)
//@ requires os_logging_ffi_219(self)
//@ ensures log_writer_invoked(self, result)
//@ throws true
//@ modifies self
type_94df3091aa6647a1 contract_17bb8b7f2c59e7beb3ce(type_3671539737100d1f& self, type_94df3091aa6647a1 arg0);

//@ target seastar::logger::name() const noexcept
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const noexcept", "id": "clang:1896bc06a30ce6ea77c50ec797d89cb9c3c68c1e2928ae04d1cc25fd621cd8bc", "owner": {"column": 20, "file": "include/seastar/util/log.hh", "line": 422, "offset": 16569}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt os_logging_ffi_219(self) -> bool
//@ antt logger_name_returned(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures logger_name_returned(self, result)
//@ throws false
//@ modifies nothing
type_ab24cb8636b93760 contract_1896bc06a30ce6ea77c5(const type_3a93daf37122326a& self) noexcept;

//@ target seastar::formattable(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "seastar::internal::formattable_exception_ptr (std::__exception_ptr::exception_ptr)", "id": "clang:1afefbd63c6c83b3a2625c97f70ce186b70e795622b2eaf3ce2bce2b5ce7469e", "owner": {"column": 44, "file": "include/seastar/util/log.hh", "line": 582, "offset": 21442}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt exception_ptr_wrapped_for_fmt(eptr, result) -> bool
//@ requires os_logging_ffi_219()
//@ ensures exception_ptr_wrapped_for_fmt(eptr, result)
//@ throws true
//@ modifies nothing
type_999dededbcd0078b contract_1afefbd63c6c83b3a262(type_57beb24ed10e6c79 eptr);

//@ target seastar::logger::debug(seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "void (seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept", "id": "clang:309bee8a4661bbdfd8cdb411ca39ee8d1c51fa673b026aedadd393af62905744", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 405, "offset": 15830}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/log.hh", "line": 404, "offset": 15803}, "end": {"column": 31, "file": "include/seastar/util/log.hh", "line": 404, "offset": 15819}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt debug_log_emitted(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures debug_log_emitted(self)
//@ throws false
//@ modifies self
//@ modifies args
void contract_309bee8a4661bbdfd8cd(type_3a93daf37122326a& self, type_1422ad5ab5674727 fmt, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::logger::rate_limit::get_and_reset_dropped_messages()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:38b2cc3647858e4db2560dee7cd574238444b3dd7bf375a8e5bcf89f3a972e0b", "owner": {"column": 18, "file": "include/seastar/util/log.hh", "line": 240, "offset": 8530}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == old(self._dropped_messages)
//@ ensures self._dropped_messages == 0
//@ throws false
//@ modifies self._dropped_messages
type_433ad827b46c52dd contract_38b2cc3647858e4db256(type_beea6f9abc339af9& self);

//@ target fmt::v11::formatter::parse(fmt::parse_context<char> &)
//@ bind {"canonical_signature": "const char *(fmt::parse_context<char> &)", "id": "clang:3a2215e713145e99347e96f4c3c2cbee8d29f0dbfdfa0631e07fd6f8bd883bb4", "owner": {"column": 20, "file": "include/seastar/util/log.hh", "line": 590, "offset": 21678}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt fmt_spec_parsed(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures fmt_spec_parsed(self, result)
//@ throws true
//@ modifies self
//@ modifies ctx
type_ef9baedff2f457dd contract_3a2215e713145e99347e(type_08d7ef7a1844d7c0& self, type_41b8b69c2e343099 ctx);

//@ target seastar::logger::lambda_log_writer::lambda_log_writer<Func>(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:401d5dfd5669e82cebad7e041eab762c35467d43b76d9322417b88606007bbda", "owner": {"column": 9, "file": "include/seastar/util/log.hh", "line": 105, "offset": 3246}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B1.0", "children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@seastar@N@internal", "spelling": "internal", "type": ""}, {"children": [], "kind": "TypeRef", "referenced": "c:@N@seastar@N@internal@S@log_buf", "spelling": "class seastar::internal::log_buf", "type": "seastar::internal::log_buf"}, {"children": [], "kind": "TypeRef", "referenced": "c:@N@seastar@N@internal@S@log_buf@S@inserter_iterator", "spelling": "class seastar::internal::log_buf::inserter_iterator", "type": "seastar::internal::log_buf::inserter_iterator"}], "kind": "ParmDecl", "type": "seastar::internal::log_buf::inserter_iterator"}, {"binding": "$B1.1", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0"}, {"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "seastar::internal::log_buf::inserter_iterator"}, {"binding": "$B1.1", "children": [{"binding": "$B1.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "seastar::internal::log_buf::inserter_iterator"}], "kind": "CallExpr", "type": "<dependent type>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "$B1.1", ",", "internal", "::", "log_buf", "::", "inserter_iterator", "$B1.0", ")", "{", "$B1.0", "=", "$B1.1", "(", "$B1.0", ")", ";", "}"]}], "display_name": "lambda_log_writer<Func>", "kind": "ClassTemplate", "name": "lambda_log_writer", "usr": "c:@N@seastar@S@logger@ST>1#T@lambda_log_writer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt os_logging_ffi_219() -> bool
//@ antt log_writer_bound(self) -> bool
//@ requires callback_contract_217(func)
//@ requires os_logging_ffi_219()
//@ ensures log_writer_bound(self)
//@ throws true
//@ modifies self
//@ modifies func
void contract_401d5dfd5669e82cebad(type_495f769f192311f1& self, type_4201cba68c0c3f34 func);

//@ target seastar::logger::lambda_log_writer::~lambda_log_writer<Func>()
//@ bind {"canonical_signature": "void ()", "id": "clang:43734193b3407b11c489894c88d8a44395fda1ef72c4091fcaeba8a2b459fe09", "owner": {"column": 17, "file": "include/seastar/util/log.hh", "line": 106, "offset": 3331}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B1.0", "children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@seastar@N@internal", "spelling": "internal", "type": ""}, {"children": [], "kind": "TypeRef", "referenced": "c:@N@seastar@N@internal@S@log_buf", "spelling": "class seastar::internal::log_buf", "type": "seastar::internal::log_buf"}, {"children": [], "kind": "TypeRef", "referenced": "c:@N@seastar@N@internal@S@log_buf@S@inserter_iterator", "spelling": "class seastar::internal::log_buf::inserter_iterator", "type": "seastar::internal::log_buf::inserter_iterator"}], "kind": "ParmDecl", "type": "seastar::internal::log_buf::inserter_iterator"}, {"binding": "$B1.1", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0"}, {"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "seastar::internal::log_buf::inserter_iterator"}, {"binding": "$B1.1", "children": [{"binding": "$B1.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "seastar::internal::log_buf::inserter_iterator"}], "kind": "CallExpr", "type": "<dependent type>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "$B1.1", ",", "internal", "::", "log_buf", "::", "inserter_iterator", "$B1.0", ")", "{", "$B1.0", "=", "$B1.1", "(", "$B1.0", ")", ";", "}"]}], "display_name": "lambda_log_writer<Func>", "kind": "ClassTemplate", "name": "lambda_log_writer", "usr": "c:@N@seastar@S@logger@ST>1#T@lambda_log_writer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt logger_unregistered(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures logger_unregistered(self)
//@ throws false
//@ modifies self
void contract_43734193b3407b11c489(type_495f769f192311f1& self);

//@ target seastar::internal::format_string_view(const type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "fmt::basic_string_view<char> (const type-parameter-0-0 &) noexcept", "id": "clang:544b24809a79a3c12ebbb4720c2dc8f8a847ae1b92869d7f16c99343df207247", "owner": {"column": 18, "file": "include/seastar/util/log.hh", "line": 58, "offset": 1831}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/log.hh", "line": 57, "offset": 1791}, "end": {"column": 32, "file": "include/seastar/util/log.hh", "line": 57, "offset": 1812}}, "kind": "TemplateTypeParameter", "name": "FormatString"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt format_string_extracted(format, result) -> bool
//@ requires os_logging_ffi_219()
//@ ensures format_string_extracted(format, result)
//@ throws false
//@ modifies nothing
type_c1ca84a1368e1ca7 contract_544b24809a79a3c12ebb(type_d75cfab28e2d35d7 format) noexcept;

//@ target seastar::logger::~logger()
//@ bind {"canonical_signature": "void ()", "id": "clang:56c2ca5933726c238d3522091f41da621cd8f0e3d409546aacc7523d22792c75", "owner": {"column": 5, "file": "include/seastar/util/log.hh", "line": 257, "offset": 9132}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "60f5e01f96bc83fba03c643242e1bc27f8f1554661ff5926f7eaa909302846f4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt logger_unregistered(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures logger_unregistered(self)
//@ throws false
//@ modifies self
void contract_56c2ca5933726c238d35(type_3a93daf37122326a& self);

//@ target seastar::logger::trace(seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "void (seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept", "id": "clang:63343d7a68dee89342cdb5dd1e851541facea7175ac7053227c75dab6f166da5", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 416, "offset": 16332}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/log.hh", "line": 415, "offset": 16305}, "end": {"column": 31, "file": "include/seastar/util/log.hh", "line": 415, "offset": 16321}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt trace_log_emitted(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures trace_log_emitted(self)
//@ throws false
//@ modifies self
//@ modifies args
void contract_63343d7a68dee89342cd(type_3a93daf37122326a& self, type_1422ad5ab5674727 fmt, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::logger::log::(lambda at include/seastar/util/log.hh:311:42)::operator()(seastar::internal::log_buf::inserter_iterator) const
//@ bind {"canonical_signature": "auto (seastar::internal::log_buf::inserter_iterator) const", "id": "clang:7073fc9dba5cc4257cae225fab730ddf58f9cc86a9ccf62260608840476db583", "owner": {"column": 42, "file": "include/seastar/util/log.hh", "line": 311, "offset": 11450}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "log(log_level, rate_limit &, format_info_t<Args...>, Args &&...)", "kind": "FunctionTemplate", "name": "log", "usr": "c:@N@seastar@S@logger@FT@>1#pTlog#$@N@seastar@E@log_level#&$@N@seastar@S@logger@S@rate_limit#>@N@seastar@S@logger@ST>1#pT@format_info1p1P^std::type_identity<type-parameter-0-0>:::type#P&&t0.0#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_format_written(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_format_written(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_7073fc9dba5cc4257cae(const type_a9b0ee11589c101c& self, type_94df3091aa6647a1 it);

//@ target seastar::logger::log_writer::~log_writer()
//@ bind {"canonical_signature": "void ()", "id": "clang:71435c8b42928f6855e6ce91bbfc4813da258f4b9f0c40d993bd32c5dcaa9b02", "owner": {"column": 17, "file": "include/seastar/util/log.hh", "line": 95, "offset": 2886}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt logger_unregistered(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures logger_unregistered(self)
//@ throws false
//@ modifies self
void contract_71435c8b42928f6855e6(type_3671539737100d1f& self);

//@ target seastar::logger::log::(lambda at include/seastar/util/log.hh:337:50)::operator()(seastar::internal::log_buf::inserter_iterator) const
//@ bind {"canonical_signature": "seastar::internal::log_buf::inserter_iterator (seastar::internal::log_buf::inserter_iterator) const", "id": "clang:7764829f4e20cc1beaf2314ea82e1a0fe2a16f36f47ad89ca712bebd9e0c10d0", "owner": {"column": 50, "file": "include/seastar/util/log.hh", "line": 337, "offset": 12898}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_format_written(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_format_written(self, result)
//@ throws true
//@ modifies nothing
type_94df3091aa6647a1 contract_7764829f4e20cc1beaf2(const type_1a8325207b592a0f& self, type_94df3091aa6647a1 it);

//@ target seastar::logger::warn(seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "void (seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept", "id": "clang:7a046fb252dbe0d943cf053b2debaa334e50f6944bed6c0204d3ce8dc39eb84f", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 370, "offset": 14269}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/log.hh", "line": 369, "offset": 14242}, "end": {"column": 31, "file": "include/seastar/util/log.hh", "line": 369, "offset": 14258}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt warn_log_emitted(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures warn_log_emitted(self)
//@ throws false
//@ modifies self
//@ modifies args
void contract_7a046fb252dbe0d943cf(type_3a93daf37122326a& self, type_1422ad5ab5674727 fmt, type_7d8e6edaa97ceb7e args) noexcept;

//@ target fmt::v11::formatter::format(const std::__exception_ptr::exception_ptr &, fmt::context &) const
//@ bind {"canonical_signature": "fmt::basic_appender<char> (const std::__exception_ptr::exception_ptr &, fmt::context &) const", "id": "clang:7a5a910c73e5c8d7aedc14602f0eb2fc616b0e06a167b17014cb898436899408", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 618, "offset": 23327}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_value_formatted(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_value_formatted(self, result)
//@ throws true
//@ modifies ctx
type_d794c69b6da19dfb contract_7a5a910c73e5c8d7aedc(const type_97b838300100f579& self, type_d685256372b2927f eptr, type_987e725911ee1aa0 ctx);

//@ target seastar::logger_for::logger_for<T>()
//@ bind {"canonical_signature": "void ()", "id": "clang:897959df87aea11c2b21eba87aa8a57040b4a3d6b89f04cbbbe2dcca24555977", "owner": {"column": 5, "file": "include/seastar/util/log.hh", "line": 559, "offset": 20606}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "logger_for<T>", "kind": "ClassTemplate", "name": "logger_for", "usr": "c:@N@seastar@ST>1#T@logger_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logger_registered(self) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logger_registered(self)
//@ throws true
//@ modifies self
void contract_897959df87aea11c2b21(type_f5b2124bef8c0869& self);

//@ target seastar::logger::log(seastar::log_level, seastar::logger::rate_limit &, seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "void (seastar::log_level, seastar::logger::rate_limit &, seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept", "id": "clang:96bad372648f76c934950b64b0fbde22f5e16e018106e7178b1a7eed73951dde", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 308, "offset": 11244}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/log.hh", "line": 307, "offset": 11217}, "end": {"column": 31, "file": "include/seastar/util/log.hh", "line": 307, "offset": 11233}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_message_emitted(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_message_emitted(self)
//@ throws false
//@ modifies self
//@ modifies rl
//@ modifies args
void contract_96bad372648f76c93495(type_3a93daf37122326a& self, type_05dceb512be29311 level, type_c47c63711b7746a6 rl, type_1422ad5ab5674727 fmt, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::logger::log(seastar::log_level, seastar::logger::rate_limit &, seastar::logger::log_writer &, seastar::logger::format_info<>) noexcept
//@ bind {"canonical_signature": "void (seastar::log_level, seastar::logger::rate_limit &, seastar::logger::log_writer &, seastar::logger::format_info<>) noexcept", "id": "clang:9ca00fc58e37bf2aeaee4ddf80ee31e8d902a1f4d78f6380bf08623dcd2e1845", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 334, "offset": 12682}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(writer) -> bool
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_message_emitted(self) -> bool
//@ requires callback_contract_217(writer)
//@ requires os_logging_ffi_219(self)
//@ ensures log_message_emitted(self)
//@ throws false
//@ modifies self
//@ modifies rl
//@ modifies writer
void contract_9ca00fc58e37bf2aeaee(type_3a93daf37122326a& self, type_05dceb512be29311 level, type_c47c63711b7746a6 rl, type_b9f5d3258bdae526 writer, type_0f7f19a60b312001 fmt) noexcept;

//@ target seastar::logger::level() const noexcept
//@ bind {"canonical_signature": "seastar::log_level () const noexcept", "id": "clang:9e6658c4a7c575f3332d4c372358c96bf084fa1a767db3d88ad6bfcd59705604", "owner": {"column": 15, "file": "include/seastar/util/log.hh", "line": 428, "offset": 16694}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt os_logging_ffi_219(self) -> bool
//@ antt logger_level_returned(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures logger_level_returned(self, result)
//@ throws false
//@ modifies nothing
type_05dceb512be29311 contract_9e6658c4a7c575f3332d(const type_3a93daf37122326a& self) noexcept;

//@ target seastar::logger::format_info::format_info<Args...>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a05581ac848601a8004dd7301f3bad01594a8702668942fc6f835b83ff137705", "owner": {"column": 19, "file": "include/seastar/util/log.hh", "line": 143, "offset": 5006}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "format_info<Args>", "kind": "ClassTemplate", "name": "format_info", "usr": "c:@N@seastar@S@logger@ST>1#pT@format_info"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt format_info_bound(self) -> bool
//@ requires os_logging_ffi_219()
//@ ensures format_info_bound(self)
//@ throws false
//@ modifies self
void contract_a05581ac848601a8004d(type_8e16704424fdcf2a& self) noexcept;

//@ target seastar::logger::silencer::silencer() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a5193342703e789cb90ecb1381ecdf1b8d4fbb1c5d912e0dcce1218a7f6504af", "owner": {"column": 9, "file": "include/seastar/util/log.hh", "line": 197, "offset": 7128}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logger_silenced(self) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logger_silenced(self)
//@ throws false
//@ modifies self
void contract_a5193342703e789cb90e(type_8d0cc5e004fe3432& self) noexcept;

//@ target fmt::v11::formatter::parse(fmt::parse_context<char> &)
//@ bind {"canonical_signature": "const char *(fmt::parse_context<char> &)", "id": "clang:ae8dfb652dbac5baa8557e406a3d2c9e35f3adbce7c7b8b7a7fe3c1666341802", "owner": {"column": 20, "file": "include/seastar/util/log.hh", "line": 617, "offset": 23261}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt fmt_spec_parsed(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures fmt_spec_parsed(self, result)
//@ throws true
//@ modifies self
//@ modifies ctx
type_ef9baedff2f457dd contract_ae8dfb652dbac5baa855(type_97b838300100f579& self, type_41b8b69c2e343099 ctx);

//@ target seastar::logger::format_info::format_info<Args...>(fmt::runtime_format_string<>, std::source_location) noexcept
//@ bind {"canonical_signature": "void (fmt::runtime_format_string<>, std::source_location) noexcept", "id": "clang:b448285a24d4cbb7f1aac9b976dae1da378512e17c620b3f760888b3a892e7e8", "owner": {"column": 16, "file": "include/seastar/util/log.hh", "line": 137, "offset": 4727}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "format_info<Args>", "kind": "ClassTemplate", "name": "format_info", "usr": "c:@N@seastar@S@logger@ST>1#pT@format_info"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt format_info_bound(self) -> bool
//@ requires os_logging_ffi_219()
//@ ensures format_info_bound(self)
//@ throws false
//@ modifies self
void contract_b448285a24d4cbb7f1aa(type_8e16704424fdcf2a& self, type_dcce10543dc98979 s, type_60ce8a633809b33c loc) noexcept;

//@ target seastar::logger::log::(lambda at include/seastar/util/log.hh:279:42)::operator()(seastar::internal::log_buf::inserter_iterator) const
//@ bind {"canonical_signature": "auto (seastar::internal::log_buf::inserter_iterator) const", "id": "clang:bf9ac4537f887dc80e2abc2705f1adeb97c33881805585db9f2b5f7e163129fc", "owner": {"column": 42, "file": "include/seastar/util/log.hh", "line": 279, "offset": 10022}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "log(log_level, format_info_t<Args...>, Args &&...)", "kind": "FunctionTemplate", "name": "log", "usr": "c:@N@seastar@S@logger@FT@>1#pTlog#$@N@seastar@E@log_level#>@N@seastar@S@logger@ST>1#pT@format_info1p1P^std::type_identity<type-parameter-0-0>:::type#P&&t0.0#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_format_written(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_format_written(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_bf9ac4537f887dc80e2a(const type_8aedea53d452661d& self, type_94df3091aa6647a1 it);

//@ target seastar::logger::error(seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "void (seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept", "id": "clang:c081a3c3039641a77ff059cc73f5aba6098467a3862116a346a6eba10787b9c0", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 359, "offset": 13766}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/log.hh", "line": 358, "offset": 13739}, "end": {"column": 31, "file": "include/seastar/util/log.hh", "line": 358, "offset": 13755}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt error_log_emitted(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures error_log_emitted(self)
//@ throws false
//@ modifies self
//@ modifies args
void contract_c081a3c3039641a77ff0(type_3a93daf37122326a& self, type_1422ad5ab5674727 fmt, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::logger::lambda_log_writer::operator()(seastar::internal::log_buf::inserter_iterator)
//@ bind {"canonical_signature": "seastar::internal::log_buf::inserter_iterator (seastar::internal::log_buf::inserter_iterator)", "id": "clang:c30731217295f017ee19dd982c5d2d9a182f42d329d86b339472cabd2ed26a9e", "owner": {"column": 54, "file": "include/seastar/util/log.hh", "line": 107, "offset": 3425}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B1.0", "children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@seastar@N@internal", "spelling": "internal", "type": ""}, {"children": [], "kind": "TypeRef", "referenced": "c:@N@seastar@N@internal@S@log_buf", "spelling": "class seastar::internal::log_buf", "type": "seastar::internal::log_buf"}, {"children": [], "kind": "TypeRef", "referenced": "c:@N@seastar@N@internal@S@log_buf@S@inserter_iterator", "spelling": "class seastar::internal::log_buf::inserter_iterator", "type": "seastar::internal::log_buf::inserter_iterator"}], "kind": "ParmDecl", "type": "seastar::internal::log_buf::inserter_iterator"}, {"binding": "$B1.1", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0"}, {"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "seastar::internal::log_buf::inserter_iterator"}, {"binding": "$B1.1", "children": [{"binding": "$B1.1", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}, {"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "seastar::internal::log_buf::inserter_iterator"}], "kind": "CallExpr", "type": "<dependent type>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "$B1.1", ",", "internal", "::", "log_buf", "::", "inserter_iterator", "$B1.0", ")", "{", "$B1.0", "=", "$B1.1", "(", "$B1.0", ")", ";", "}"]}], "display_name": "lambda_log_writer<Func>", "kind": "ClassTemplate", "name": "lambda_log_writer", "usr": "c:@N@seastar@S@logger@ST>1#T@lambda_log_writer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_format_written(self, result) -> bool
//@ requires callback_contract_217(self)
//@ requires os_logging_ffi_219(self)
//@ ensures log_format_written(self, result)
//@ throws true
//@ modifies self
type_94df3091aa6647a1 contract_c30731217295f017ee19(type_495f769f192311f1& self, type_94df3091aa6647a1 it);

//@ target seastar::logger::rate_limit::has_dropped_messages() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:c378b60fc21655527df2cf2e9f29878a7f38ef451f733fe7377bcbf79ee01e46", "owner": {"column": 14, "file": "include/seastar/util/log.hh", "line": 239, "offset": 8448}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == (self._dropped_messages > 0)
//@ throws false
//@ modifies nothing
bool contract_c378b60fc21655527df2(const type_beea6f9abc339af9& self);

//@ target seastar::logger::info(seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "void (seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept", "id": "clang:ca282f9da3568d155943a5e3833b719d1b42613f210f7d50a05e41ae1dfcfd22", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 381, "offset": 14767}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/log.hh", "line": 380, "offset": 14740}, "end": {"column": 31, "file": "include/seastar/util/log.hh", "line": 380, "offset": 14756}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt info_log_emitted(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures info_log_emitted(self)
//@ throws false
//@ modifies self
//@ modifies args
void contract_ca282f9da3568d155943(type_3a93daf37122326a& self, type_1422ad5ab5674727 fmt, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::logger::log(seastar::log_level, seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "void (seastar::log_level, seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept", "id": "clang:cbe3775d7d337945c22ea0b2ac4758c7207ec065345cddfa459d444a52ade4a9", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 276, "offset": 9854}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/log.hh", "line": 275, "offset": 9827}, "end": {"column": 31, "file": "include/seastar/util/log.hh", "line": 275, "offset": 9843}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_message_emitted(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_message_emitted(self)
//@ throws false
//@ modifies self
//@ modifies args
void contract_cbe3775d7d337945c22e(type_3a93daf37122326a& self, type_05dceb512be29311 level, type_1422ad5ab5674727 fmt, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::logger::is_enabled(seastar::log_level) const noexcept
//@ bind {"canonical_signature": "bool (seastar::log_level) const noexcept", "id": "clang:ceb84ab1088d9a243fe86e3a4e4a56a4020c133988ba4e24482ea57331f65a28", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 265, "offset": 9354}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_level_enabled_checked(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_level_enabled_checked(self, result)
//@ throws false
//@ modifies nothing
bool contract_ceb84ab1088d9a243fe8(const type_3a93daf37122326a& self, type_05dceb512be29311 level) noexcept;

//@ target seastar::logger::format_info::format_info<Args...>(const type-parameter-1-0 &, std::source_location) noexcept
//@ bind {"canonical_signature": "void (const type-parameter-1-0 &, std::source_location) noexcept", "id": "clang:dd8b22e21984b2521590da8e6629de9f83dc1c956a423547fbef31f7c3da9a81", "owner": {"column": 26, "file": "include/seastar/util/log.hh", "line": 118, "offset": 3928}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "format_info<Args>", "kind": "ClassTemplate", "name": "format_info", "usr": "c:@N@seastar@S@logger@ST>1#pT@format_info"}], "template_parameters": [{"extent": {"begin": {"column": 24, "file": "include/seastar/util/log.hh", "line": 117, "offset": 3867}, "end": {"column": 58, "file": "include/seastar/util/log.hh", "line": 117, "offset": 3901}}, "kind": "TemplateTypeParameter", "name": "S"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt format_info_bound(self) -> bool
//@ requires os_logging_ffi_219()
//@ ensures format_info_bound(self)
//@ throws false
//@ modifies self
void contract_dd8b22e21984b2521590(type_8e16704424fdcf2a& self, type_436539e206a5c92f format, type_60ce8a633809b33c loc) noexcept;

//@ target seastar::logger::info0(seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "void (seastar::logger::format_info<std::type_identity<type-parameter-0-0>::type...>, type-parameter-0-0 &&...) noexcept", "id": "clang:e31f337b7dcd7d543f8711f588eebe3fad8a1d38da53ad92c33d5685d6c2c014", "owner": {"column": 10, "file": "include/seastar/util/log.hh", "line": 392, "offset": 15284}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/log.hh", "line": 391, "offset": 15257}, "end": {"column": 31, "file": "include/seastar/util/log.hh", "line": 391, "offset": 15273}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt shard0_info_log_emitted(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures shard0_info_log_emitted(self)
//@ throws false
//@ modifies self
//@ modifies args
void contract_e31f337b7dcd7d543f87(type_3a93daf37122326a& self, type_1422ad5ab5674727 fmt, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::logger::silencer::~silencer() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:e965bfbac7cef943743c01c1d5e66318b5a630910c488ba75b487703da2ffb11", "owner": {"column": 9, "file": "include/seastar/util/log.hh", "line": 201, "offset": 7196}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt logger_silencer_restored(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures logger_silencer_restored(self)
//@ throws false
//@ modifies self
void contract_e965bfbac7cef943743c(type_8d0cc5e004fe3432& self) noexcept;

//@ target seastar::logger::format_info::format_info<Args...>(fmt::fstring<type-parameter-0-0...>::t, std::source_location) noexcept
//@ bind {"canonical_signature": "void (fmt::fstring<type-parameter-0-0...>::t, std::source_location) noexcept", "id": "clang:f2f5ba2307d8f6eda31a210d02f6d5d5caf20f08dde388229761a3ecc67de36f", "owner": {"column": 16, "file": "include/seastar/util/log.hh", "line": 127, "offset": 4328}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78d76b279941524b91291704ec5f5ddc3e97d38ccf9a06e1e4fdf5c01ca8bd39"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "format_info<Args>", "kind": "ClassTemplate", "name": "format_info", "usr": "c:@N@seastar@S@logger@ST>1#pT@format_info"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt format_info_bound(self) -> bool
//@ requires os_logging_ffi_219()
//@ ensures format_info_bound(self)
//@ throws false
//@ modifies self
void contract_f2f5ba2307d8f6eda31a(type_8e16704424fdcf2a& self, type_6e48718731c53f7b s, type_60ce8a633809b33c loc) noexcept;
}
