// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: stream<T...> &&
struct type_164df54d9c98bbe7;
// symbolic C++ type: stream<T...> *
struct type_2b80670dfe390389;
// symbolic C++ type: seastar::stream<T>::produce(T...)::(lambda at include/seastar/core/stream.hh:163:29)
struct type_3b6b03b71319dcca;
// symbolic C++ type: seastar::subscription<T>
struct type_400a63f8fa8628c1;
// symbolic C++ type: T...
struct type_53f372826dc5ac77;
// symbolic C++ type: subscription<T...>
struct type_712027955e4d86d6;
// symbolic C++ type: next_fn
struct type_77ccae0cc3b73cc6;
// symbolic C++ type: auto &&
struct type_7ca62bf08eed9b77;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: E
struct type_a9f51566bd6705f7;
// symbolic C++ type: seastar::stream<T>
struct type_c2eef827fa941fd8;
// symbolic C++ type: subscription<T...> &&
struct type_d4f5884bfd33371c;
// symbolic C++ type: const stream<T...> &
struct type_e96ec5e540b13c8d;

//@ type {"cpp": "seastar::stream<seastar::net::packet>", "id": "0398bb87760a3533f6df00a51c317ab378b93310ec87c6c0327ef98b17206af0", "location": {"column": 7, "file": "include/seastar/core/stream.hh", "line": 55, "offset": 1825}}
//@ ghost owns(self)
struct record_0398bb87760a3533f6df;

//@ type {"cpp": "seastar::stream<seastar::net::packet, seastar::net::ethernet_address>", "id": "75f9f5bf9f5e664aa5fafba35e3529ac874842fce8b170543f929731039e9a53", "location": {"column": 7, "file": "include/seastar/core/stream.hh", "line": 55, "offset": 1825}}
//@ ghost owns(self)
struct record_75f9f5bf9f5e664aa5fa;

//@ type {"cpp": "seastar::stream<seastar::directory_entry>", "id": "d97366f18c40fad13a51ea54af8028119645bd9a3c62a2003b1663bb37da328d", "location": {"column": 7, "file": "include/seastar/core/stream.hh", "line": 55, "offset": 1825}}
//@ antt async_stream_subscription_valid(self) -> bool
//@ invariant async_stream_subscription_valid(self)
//@ ghost owns(self)
struct record_d97366f18c40fad13a51;

//@ type {"cpp": "seastar::subscription<seastar::directory_entry>", "id": "728810f9cdeaf2a20a3f027ab7a219f5281a518cfa7d38ed57fa56d3de9772d9", "location": {"column": 7, "file": "include/seastar/core/stream.hh", "line": 122, "offset": 3611}}
//@ antt async_stream_subscription_valid(self) -> bool
//@ invariant async_stream_subscription_valid(self)
//@ ghost owns(self)
struct record_728810f9cdeaf2a20a3f;

//@ type {"cpp": "(lambda at include/seastar/core/stream.hh:163:29)", "id": "4032d1c985b31ad60ef478acab9c3f2bcb260ac4138cc9811196905701b63298", "location": {"column": 29, "file": "include/seastar/core/stream.hh", "line": 163, "offset": 4941}}
struct record_4032d1c985b31ad60ef4;

//@ target seastar::stream::close()
//@ bind {"canonical_signature": "void ()", "id": "clang:011e42026c1cd595b7b3b536f6bd835344e649dfb739fe19d3f0bac59bf53c71", "owner": {"column": 10, "file": "include/seastar/core/stream.hh", "line": 106, "offset": 3250}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt stream_consumer_progress_216(self) -> bool
//@ requires async_stream_subscription_valid(self)
//@ requires stream_consumer_progress_216(self)
//@ ensures async_stream_subscription_valid(self)
//@ throws true
//@ modifies self
void contract_011e42026c1cd595b7b3(type_c2eef827fa941fd8& self);

//@ target seastar::subscription::subscription<T...>(seastar::stream<type-parameter-0-0...> *)
//@ bind {"canonical_signature": "void (seastar::stream<type-parameter-0-0...> *)", "id": "clang:18850db01c07f28d6a707b7e339bc67dee00563af9373b85059bcb0c6061ceb0", "owner": {"column": 14, "file": "include/seastar/core/stream.hh", "line": 125, "offset": 3686}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "subscription<T>", "kind": "ClassTemplate", "name": "subscription", "usr": "c:@N@seastar@ST>1#pT@subscription"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ requires true
//@ ensures async_stream_subscription_valid(self)
//@ throws true
//@ modifies self
//@ modifies s
void contract_18850db01c07f28d6a70(type_400a63f8fa8628c1& self, type_2b80670dfe390389 s);

//@ target seastar::stream::stream<T...>(seastar::stream<T...> &&)
//@ bind {"canonical_signature": "void (seastar::stream<T...> &&)", "id": "clang:23985c86dab9cc080c74762419662a384cc6f52814728672d463cc88ac31916c", "owner": {"column": 5, "file": "include/seastar/core/stream.hh", "line": 75, "offset": 2260}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_async_stream_subscription_valid(arg0) -> bool
//@ antt async_stream_subscription_valid(self) -> bool
//@ requires source_async_stream_subscription_valid(arg0)
//@ ensures async_stream_subscription_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_23985c86dab9cc080c74(type_c2eef827fa941fd8& self, type_164df54d9c98bbe7 arg0);

//@ target seastar::subscription::subscription<T...>(seastar::subscription<T...> &&)
//@ bind {"canonical_signature": "void (seastar::subscription<T...> &&)", "id": "clang:3d7310c65cf0af5e5884afc31c67ab4ddb472ff1c250484179b8143a7854debf", "owner": {"column": 5, "file": "include/seastar/core/stream.hh", "line": 130, "offset": 3832}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "subscription<T>", "kind": "ClassTemplate", "name": "subscription", "usr": "c:@N@seastar@ST>1#pT@subscription"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_async_stream_subscription_valid(x) -> bool
//@ antt async_stream_subscription_valid(self) -> bool
//@ requires source_async_stream_subscription_valid(x)
//@ ensures async_stream_subscription_valid(self)
//@ throws true
//@ modifies self
//@ modifies x
void contract_3d7310c65cf0af5e5884(type_400a63f8fa8628c1& self, type_d4f5884bfd33371c x);

//@ target seastar::stream::operator=(const seastar::stream<T...> &)
//@ bind {"canonical_signature": "void (const seastar::stream<T...> &)", "id": "clang:7642884590c7ae0cda34ac50c5ccfa22d0d70f737bdca03cec07ac593dffdb35", "owner": {"column": 10, "file": "include/seastar/core/stream.hh", "line": 76, "offset": 2296}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ requires async_stream_subscription_valid(self)
//@ ensures async_stream_subscription_valid(self)
//@ throws false
//@ modifies self
void contract_7642884590c7ae0cda34(type_c2eef827fa941fd8& self, type_e96ec5e540b13c8d arg0);

//@ target seastar::stream::listen(seastar::noncopyable_function<seastar::future<void> (type-parameter-0-0...)>)
//@ bind {"canonical_signature": "seastar::subscription<type-parameter-0-0...> (seastar::noncopyable_function<seastar::future<void> (type-parameter-0-0...)>)", "id": "clang:7b26b84507136f8036d55b803a2806e7244423b7d1def034298880230baaae36", "owner": {"column": 24, "file": "include/seastar/core/stream.hh", "line": 87, "offset": 2658}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt callback_contract_217(next) -> bool
//@ antt async_stream_delivery_consistent(self, result) -> bool
//@ requires async_stream_subscription_valid(self)
//@ requires callback_contract_217(next)
//@ ensures async_stream_subscription_valid(self) && async_stream_delivery_consistent(self, result)
//@ throws true
//@ modifies self
type_712027955e4d86d6 contract_7b26b84507136f8036d5(type_c2eef827fa941fd8& self, type_77ccae0cc3b73cc6 next);

//@ target seastar::stream::stream<T...>(const seastar::stream<T...> &)
//@ bind {"canonical_signature": "void (const seastar::stream<T...> &)", "id": "clang:80bbb3dea87074191c34168fe64b3e94fd5a156cd3cd6aff9224731a8ede44d7", "owner": {"column": 5, "file": "include/seastar/core/stream.hh", "line": 74, "offset": 2224}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_async_stream_subscription_valid(arg0) -> bool
//@ antt async_stream_subscription_valid(self) -> bool
//@ requires source_async_stream_subscription_valid(arg0)
//@ ensures async_stream_subscription_valid(self)
//@ throws false
//@ modifies self
void contract_80bbb3dea87074191c34(type_c2eef827fa941fd8& self, type_e96ec5e540b13c8d arg0);

//@ target seastar::subscription::start(seastar::stream<type-parameter-0-0...>::next_fn)
//@ bind {"canonical_signature": "void (seastar::stream<type-parameter-0-0...>::next_fn)", "id": "clang:8e438be1860c75914ace6fcaa7cb49dd0044a70faa0f88688c427f057900d760", "owner": {"column": 10, "file": "include/seastar/core/stream.hh", "line": 137, "offset": 4073}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "subscription<T>", "kind": "ClassTemplate", "name": "subscription", "usr": "c:@N@seastar@ST>1#pT@subscription"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt callback_contract_217(next) -> bool
//@ requires async_stream_subscription_valid(self)
//@ requires callback_contract_217(next)
//@ ensures async_stream_subscription_valid(self)
//@ throws true
//@ modifies self
void contract_8e438be1860c75914ace(type_400a63f8fa8628c1& self, type_77ccae0cc3b73cc6 next);

//@ target seastar::stream::listen()
//@ bind {"canonical_signature": "seastar::subscription<type-parameter-0-0...> ()", "id": "clang:afe9837af882ea48c83882e772ded736cb0437394654a9c67cd9ce3764daa2bb", "owner": {"column": 24, "file": "include/seastar/core/stream.hh", "line": 81, "offset": 2466}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt async_stream_delivery_consistent(self, result) -> bool
//@ requires async_stream_subscription_valid(self)
//@ ensures async_stream_subscription_valid(self) && async_stream_delivery_consistent(self, result)
//@ throws true
//@ modifies self
type_712027955e4d86d6 contract_afe9837af882ea48c838(type_c2eef827fa941fd8& self);

//@ target seastar::stream::stream<T...>()
//@ bind {"canonical_signature": "void ()", "id": "clang:b58e636ac6beb86098f73b66713f71f841a5dd90d330357cbbb327c6a7c995f4", "owner": {"column": 5, "file": "include/seastar/core/stream.hh", "line": 73, "offset": 2200}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ requires true
//@ ensures async_stream_subscription_valid(self)
//@ throws true
//@ modifies self
void contract_b58e636ac6beb86098f7(type_c2eef827fa941fd8& self);

//@ target seastar::subscription::done()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:b9b0c65d66d5c8cba261c1f833cb86a567e83811519eba00c51a95b462c02001", "owner": {"column": 14, "file": "include/seastar/core/stream.hh", "line": 143, "offset": 4280}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "subscription<T>", "kind": "ClassTemplate", "name": "subscription", "usr": "c:@N@seastar@ST>1#pT@subscription"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt async_stream_delivery_consistent(self, result) -> bool
//@ requires async_stream_subscription_valid(self)
//@ ensures async_stream_subscription_valid(self) && async_stream_delivery_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_b9b0c65d66d5c8cba261(type_400a63f8fa8628c1& self);

//@ target seastar::stream::start(seastar::noncopyable_function<seastar::future<void> (type-parameter-0-0...)>)
//@ bind {"canonical_signature": "void (seastar::noncopyable_function<seastar::future<void> (type-parameter-0-0...)>)", "id": "clang:ed8a511b7b597673faf104bb142bbd2caceb2fc713b966534a990861cca1fc1a", "owner": {"column": 10, "file": "include/seastar/core/stream.hh", "line": 67, "offset": 2098}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt callback_contract_217(next) -> bool
//@ requires async_stream_subscription_valid(self)
//@ requires callback_contract_217(next)
//@ ensures async_stream_subscription_valid(self)
//@ throws true
//@ modifies self
void contract_ed8a511b7b597673faf1(type_c2eef827fa941fd8& self, type_77ccae0cc3b73cc6 next);

//@ target seastar::stream::set_exception(type-parameter-1-0)
//@ bind {"canonical_signature": "void (type-parameter-1-0)", "id": "clang:ef283318f669cdf23f00c5d9542b2cc3c97e268d9c15c90c2d56ab31480e5e35", "owner": {"column": 10, "file": "include/seastar/core/stream.hh", "line": 114, "offset": 3477}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/stream.hh", "line": 113, "offset": 3456}, "end": {"column": 25, "file": "include/seastar/core/stream.hh", "line": 113, "offset": 3466}}, "kind": "TemplateTypeParameter", "name": "E"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ requires async_stream_subscription_valid(self)
//@ ensures async_stream_subscription_valid(self)
//@ throws true
//@ modifies self
void contract_ef283318f669cdf23f00(type_c2eef827fa941fd8& self, type_a9f51566bd6705f7 ex);

//@ target seastar::stream::produce::(lambda at include/seastar/core/stream.hh:163:29)::operator()(type-parameter-1-0 &&) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&) const", "id": "clang:f204a3440512211f5da89081002f8a376ad61c73e637edd79bc6e7f69a07b795", "owner": {"column": 29, "file": "include/seastar/core/stream.hh", "line": 163, "offset": 4941}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt async_stream_delivery_consistent(self, result) -> bool
//@ requires async_stream_subscription_valid(self)
//@ ensures async_stream_subscription_valid(self) && async_stream_delivery_consistent(self, result)
//@ throws true
//@ modifies f
type_929260ad9b9ea9fe contract_f204a3440512211f5da8(const type_3b6b03b71319dcca& self, type_7ca62bf08eed9b77 f);

//@ target seastar::stream::started()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:f9f1b71499f24a16a8a4143a3b9e681241a70313b583d79f5449fa0babedf598", "owner": {"column": 14, "file": "include/seastar/core/stream.hh", "line": 95, "offset": 2905}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt async_stream_delivery_consistent(self, result) -> bool
//@ requires async_stream_subscription_valid(self)
//@ ensures async_stream_subscription_valid(self) && async_stream_delivery_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_f9f1b71499f24a16a8a4(type_c2eef827fa941fd8& self);

//@ target seastar::stream::produce(type-parameter-0-0...)
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0...)", "id": "clang:fe88a3a36785b6b3838056ca8b6051e64bad22918f102b00cd86cb5134a542a6", "owner": {"column": 15, "file": "include/seastar/core/stream.hh", "line": 153, "offset": 4419}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/stream.hh", "line": 150, "offset": 4374}, "end": {"column": 24, "file": "include/seastar/core/stream.hh", "line": 150, "offset": 4387}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ antt async_stream_delivery_consistent(self, result) -> bool
//@ requires async_stream_subscription_valid(self)
//@ ensures async_stream_subscription_valid(self) && async_stream_delivery_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_fe88a3a36785b6b38380(type_c2eef827fa941fd8& self, type_53f372826dc5ac77 data);

//@ target seastar::stream::operator=(seastar::stream<T...> &&)
//@ bind {"canonical_signature": "void (seastar::stream<T...> &&)", "id": "clang:ff1611d1a9b53a413258bb6d90b7b4d7570631aef9453178963eedbacc23a625", "owner": {"column": 10, "file": "include/seastar/core/stream.hh", "line": 77, "offset": 2340}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3cb740469bbe93296f276f0632cc1b97171cc14586986bf0cc1c075fec738644", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313fc98454da4b9d6b1901bfe933ea930b46abff266b6315ca48eeea309c562a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stream<T>", "kind": "ClassTemplate", "name": "stream", "usr": "c:@N@seastar@ST>1#pT@stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_stream_subscription_valid(self) -> bool
//@ requires async_stream_subscription_valid(self)
//@ ensures async_stream_subscription_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_ff1611d1a9b53a413258(type_c2eef827fa941fd8& self, type_164df54d9c98bbe7 arg0);
}
