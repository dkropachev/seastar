// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const lazy_eval<Func> &
struct type_165761f0237c9d02;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: seastar::lazy_deref_wrapper<T>
struct type_3bace80a71afa1d2;
// symbolic C++ type: lazy_eval<Func> &&
struct type_40acc8bd8444f94c;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: const seastar::lazy_eval<Func> &
struct type_55eab80acfeea05f;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: const seastar::lazy_deref_wrapper<T> &
struct type_83bc55e0dc7614c2;
// symbolic C++ type: F &&
struct type_86447d6afb9f22e4;
// symbolic C++ type: fmt::v11::formatter<seastar::lazy_eval<Func>>
struct type_8e9fc8932558bc19;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: fmt::v11::formatter<seastar::lazy_deref_wrapper<T>>
struct type_bb941dadd5863297;
// symbolic C++ type: lazy_eval<Func>
struct type_cb60a3b96cccf0f8;
// symbolic C++ type: FormatContext &
struct type_ce1f65fed5e4ddd1;
// symbolic C++ type: lazy_deref_wrapper<T>
struct type_d6bb6fb2471fbede;
// symbolic C++ type: lazy_eval<Func> &
struct type_d950349839b061eb;
// symbolic C++ type: lazy_eval<F>
struct type_da004ac04b3a1856;
// symbolic C++ type: seastar::lazy_eval<Func>
struct type_de6d0e3f7bfcbec9;

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::lazy_eval<type-parameter-0-0> &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::lazy_eval<type-parameter-0-0> &)", "id": "clang:33cd669b88011000b944a17ed045060d024bbb00e3762c582fb5a9b5ae60d2bf", "owner": {"column": 15, "file": "include/seastar/util/lazy.hh", "line": 128, "offset": 3818}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/lazy.hh", "line": 127, "offset": 3789}, "end": {"column": 24, "file": "include/seastar/util/lazy.hh", "line": 127, "offset": 3802}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(lf) -> bool
//@ antt lazy_value_streamed(os, result) -> bool
//@ requires callback_contract_217(lf)
//@ ensures lazy_value_streamed(os, result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_33cd669b88011000b944(type_62ef9f4c47e26107 os, type_165761f0237c9d02 lf);

//@ target seastar::operator<<(std::basic_ostream<char> &, seastar::lazy_eval<type-parameter-0-0> &&)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, seastar::lazy_eval<type-parameter-0-0> &&)", "id": "clang:3b15d9047e5cab0ccb406ca304422cd4c9e41fbb1b8dbe849a127a929cd2615e", "owner": {"column": 15, "file": "include/seastar/util/lazy.hh", "line": 138, "offset": 4058}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/lazy.hh", "line": 137, "offset": 4029}, "end": {"column": 24, "file": "include/seastar/util/lazy.hh", "line": 137, "offset": 4042}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(lf) -> bool
//@ antt lazy_value_streamed(os, result) -> bool
//@ requires callback_contract_217(lf)
//@ ensures lazy_value_streamed(os, result)
//@ throws true
//@ modifies os
//@ modifies lf
type_62ef9f4c47e26107 contract_3b15d9047e5cab0ccb40(type_62ef9f4c47e26107 os, type_40acc8bd8444f94c lf);

//@ target seastar::lazy_eval::lazy_eval<Func>(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:6de0bf73ae5b373f904cc22b5d655410749795dc88e719c4f5de1c8cffd7be14", "owner": {"column": 5, "file": "include/seastar/util/lazy.hh", "line": 45, "offset": 1317}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "lazy_eval<Func>", "kind": "ClassTemplate", "name": "lazy_eval", "usr": "c:@N@seastar@ST>1#T@lazy_eval"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt lazy_thunk_stored(self) -> bool
//@ requires callback_contract_217(f)
//@ ensures lazy_thunk_stored(self)
//@ throws true
//@ modifies self
//@ modifies f
void contract_6de0bf73ae5b373f904c(type_de6d0e3f7bfcbec9& self, type_4201cba68c0c3f34 f);

//@ target seastar::lazy_deref_wrapper::lazy_deref_wrapper<T>(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:7186afc53117ec407ffde5233a1a46ec6185d947157eabe9ac9e3d28fc2951d8", "owner": {"column": 15, "file": "include/seastar/util/lazy.hh", "line": 93, "offset": 2782}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "lazy_deref_wrapper<T>", "kind": "ClassTemplate", "name": "lazy_deref_wrapper", "usr": "c:@N@seastar@ST>1#T@lazy_deref_wrapper"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lazy_pointer_wrapped(self) -> bool
//@ requires true
//@ ensures lazy_pointer_wrapped(self)
//@ throws true
//@ modifies self
void contract_7186afc53117ec407ffd(type_3bace80a71afa1d2& self, type_1f48c1a6649c43dd p);

//@ target seastar::operator<<(std::basic_ostream<char> &, seastar::lazy_deref_wrapper<type-parameter-0-0>)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, seastar::lazy_deref_wrapper<type-parameter-0-0>)", "id": "clang:73f4c3c872e17644d80f9a1efc9dd47f08e61727f214fb7f7abd352e6d6953d2", "owner": {"column": 15, "file": "include/seastar/util/lazy.hh", "line": 143, "offset": 4173}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/lazy.hh", "line": 142, "offset": 4147}, "end": {"column": 21, "file": "include/seastar/util/lazy.hh", "line": 142, "offset": 4157}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lazy_value_streamed(os, result) -> bool
//@ requires true
//@ ensures lazy_value_streamed(os, result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_73f4c3c872e17644d80f(type_62ef9f4c47e26107 os, type_d6bb6fb2471fbede ld);

//@ target seastar::lazy_eval::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:795420adc2e17e0ef8adef26908eb60d9a56f3f3a6ff83c08b1206cb6d5c2734", "owner": {"column": 10, "file": "include/seastar/util/lazy.hh", "line": 58, "offset": 1614}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "lazy_eval<Func>", "kind": "ClassTemplate", "name": "lazy_eval", "usr": "c:@N@seastar@ST>1#T@lazy_eval"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt lazy_thunk_evaluated(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures lazy_thunk_evaluated(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_795420adc2e17e0ef8ad(const type_de6d0e3f7bfcbec9& self);

//@ target seastar::lazy_eval::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:90827fcc5fe86e2236a4ea14cd25790d7e99f1415ee4742e56e2ef374e335eeb", "owner": {"column": 10, "file": "include/seastar/util/lazy.hh", "line": 51, "offset": 1466}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "lazy_eval<Func>", "kind": "ClassTemplate", "name": "lazy_eval", "usr": "c:@N@seastar@ST>1#T@lazy_eval"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt lazy_thunk_evaluated(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures lazy_thunk_evaluated(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_90827fcc5fe86e2236a4(type_de6d0e3f7bfcbec9& self);

//@ target seastar::value_of(type-parameter-1-0 &&)
//@ bind {"canonical_signature": "seastar::lazy_eval<type-parameter-1-0> (type-parameter-1-0 &&)", "id": "clang:910197d52fa19e928ad65606cb8495bdb0cba681480d3b1fa83d490d3c121eb3", "owner": {"column": 25, "file": "include/seastar/util/lazy.hh", "line": 63, "offset": 1716}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/lazy.hh", "line": 62, "offset": 1680}, "end": {"column": 25, "file": "include/seastar/util/lazy.hh", "line": 62, "offset": 1690}}, "kind": "TemplateTypeParameter", "name": "F"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lazy_eval_created(func, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures lazy_eval_created(func, result)
//@ throws true
//@ modifies func
type_da004ac04b3a1856 contract_910197d52fa19e928ad6(type_86447d6afb9f22e4 func);

//@ target fmt::v11::formatter::format(const seastar::lazy_eval<type-parameter-0-0> &, type-parameter-1-0 &) const
//@ bind {"canonical_signature": "auto (const seastar::lazy_eval<type-parameter-0-0> &, type-parameter-1-0 &) const", "id": "clang:be0eeef58ceb41e702eac029e3330e1188e9c1f33bd0df68a8016afa57357a1c", "owner": {"column": 10, "file": "include/seastar/util/lazy.hh", "line": 155, "offset": 4463}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "formatter<seastar::lazy_eval<Func>>", "kind": "ClassTemplatePartialSpecialization", "name": "formatter", "usr": "c:@N@fmt@N@v11@SP>1#T@formatter>#>@N@seastar@ST>1#T@lazy_eval1t0.0#C#v"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/lazy.hh", "line": 154, "offset": 4430}, "end": {"column": 37, "file": "include/seastar/util/lazy.hh", "line": 154, "offset": 4452}}, "kind": "TemplateTypeParameter", "name": "FormatContext"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(lf) -> bool
//@ antt lazy_value_formatted(self, result) -> bool
//@ requires callback_contract_217(lf)
//@ ensures lazy_value_formatted(self, result)
//@ throws true
//@ modifies ctx
type_929260ad9b9ea9fe contract_be0eeef58ceb41e702ea(const type_8e9fc8932558bc19& self, type_55eab80acfeea05f lf, type_ce1f65fed5e4ddd1 ctx);

//@ target fmt::v11::formatter::format(const seastar::lazy_deref_wrapper<type-parameter-0-0> &, type-parameter-1-0 &) const
//@ bind {"canonical_signature": "auto (const seastar::lazy_deref_wrapper<type-parameter-0-0> &, type-parameter-1-0 &) const", "id": "clang:d841c48005636a43495ecdb7a528a474b4db3539b0bd60c80d5b2c50851e3ea3", "owner": {"column": 10, "file": "include/seastar/util/lazy.hh", "line": 163, "offset": 4753}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "formatter<seastar::lazy_deref_wrapper<T>>", "kind": "ClassTemplatePartialSpecialization", "name": "formatter", "usr": "c:@N@fmt@N@v11@SP>1#T@formatter>#>@N@seastar@ST>1#T@lazy_deref_wrapper1t0.0#C#v"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/lazy.hh", "line": 162, "offset": 4720}, "end": {"column": 37, "file": "include/seastar/util/lazy.hh", "line": 162, "offset": 4742}}, "kind": "TemplateTypeParameter", "name": "FormatContext"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lazy_value_formatted(self, result) -> bool
//@ requires true
//@ ensures lazy_value_formatted(self, result)
//@ throws true
//@ modifies ctx
type_929260ad9b9ea9fe contract_d841c48005636a43495e(const type_bb941dadd5863297& self, type_83bc55e0dc7614c2 ld, type_ce1f65fed5e4ddd1 ctx);

//@ target seastar::value_of(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::lazy_eval<type-parameter-0-0> (type-parameter-0-0 &&)", "id": "clang:e7bc0c246d3217b45c68fd8bba0dd13ce67044b175b28db7d3d24d43b51ce1cf", "owner": {"column": 24, "file": "include/seastar/util/lazy.hh", "line": 77, "offset": 2141}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/lazy.hh", "line": 76, "offset": 2103}, "end": {"column": 24, "file": "include/seastar/util/lazy.hh", "line": 76, "offset": 2116}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lazy_eval_created(func, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures lazy_eval_created(func, result)
//@ throws true
//@ modifies func
type_cb60a3b96cccf0f8 contract_e7bc0c246d3217b45c68(type_4201cba68c0c3f34 func);

//@ target seastar::lazy_deref(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "seastar::lazy_deref_wrapper<type-parameter-0-0> (const type-parameter-0-0 &)", "id": "clang:f8d60348317836b3689eddce630cd2c0ac38c80fdce3a0e1f05b251645f6b68d", "owner": {"column": 1, "file": "include/seastar/util/lazy.hh", "line": 108, "offset": 3213}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/lazy.hh", "line": 106, "offset": 3179}, "end": {"column": 21, "file": "include/seastar/util/lazy.hh", "line": 106, "offset": 3189}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lazy_deref_wrapper_created(p, result) -> bool
//@ requires true
//@ ensures lazy_deref_wrapper_created(p, result)
//@ throws true
//@ modifies nothing
type_d6bb6fb2471fbede contract_f8d60348317836b3689e(type_1f48c1a6649c43dd p);

//@ target seastar::operator<<(std::basic_ostream<char> &, seastar::lazy_eval<type-parameter-0-0> &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, seastar::lazy_eval<type-parameter-0-0> &)", "id": "clang:f9dea209e7f8be5a912c9e3672d442ab1bc2a9eadd610a60895dde8694107102", "owner": {"column": 15, "file": "include/seastar/util/lazy.hh", "line": 133, "offset": 3941}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "396e2cad717ef16611610135bf60e07cbbb60e301cdaf989493e6e6a2b93c8f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "97bed44281042b3e3df79d850e1c271b5c7e10e72c89405ed43d68b546bd1c75"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/lazy.hh", "line": 132, "offset": 3912}, "end": {"column": 24, "file": "include/seastar/util/lazy.hh", "line": 132, "offset": 3925}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(lf) -> bool
//@ antt lazy_value_streamed(os, result) -> bool
//@ requires callback_contract_217(lf)
//@ ensures lazy_value_streamed(os, result)
//@ throws true
//@ modifies os
//@ modifies lf
type_62ef9f4c47e26107 contract_f9dea209e7f8be5a912c(type_62ef9f4c47e26107 os, type_d950349839b061eb lf);
}
