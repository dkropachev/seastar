// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::with_timeout(std::chrono::time_point<Clock, Duration>, future<T...>)::(lambda at include/seastar/core/with_timeout.hh:56:24)
struct type_339a79a039ff1c14;
// symbolic C++ type: seastar::with_timeout(std::chrono::time_point<Clock, Duration>, future<T...>)::(lambda at include/seastar/core/with_timeout.hh:61:26)
struct type_548a907d8f2bbb00;
// symbolic C++ type: auto &&
struct type_7ca62bf08eed9b77;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<T...>
struct type_a174e25d538b0b8e;
// symbolic C++ type: std::chrono::time_point<Clock, Duration>
struct type_cd13dd5bf1c5066d;

//@ type {"cpp": "(lambda at include/seastar/core/with_timeout.hh:61:26)", "id": "f48a2c07a0a70e6492eb27b13767b8abdf6dbcd6845397ef270dd791deb15786", "location": {"column": 26, "file": "include/seastar/core/with_timeout.hh", "line": 61, "offset": 2136}}
struct record_f48a2c07a0a70e6492eb;

//@ type {"cpp": "(lambda at include/seastar/core/with_timeout.hh:56:24)", "id": "84d31f4dce20d40715a7b7f38e88d0177999435a9d219ab85bd67587d0250bad", "location": {"column": 24, "file": "include/seastar/core/with_timeout.hh", "line": 56, "offset": 1947}}
struct record_84d31f4dce20d40715a7;

//@ target seastar::with_timeout(std::chrono::time_point<type-parameter-0-1, type-parameter-0-2>, seastar::future<type-parameter-0-3...>)
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-3...> (std::chrono::time_point<type-parameter-0-1, type-parameter-0-2>, seastar::future<type-parameter-0-3...>)", "id": "clang:73e0fa55bb03d6e225de4aed7edffd9ccc93c7963883ae24a294b8060f30cd60", "owner": {"column": 14, "file": "include/seastar/core/with_timeout.hh", "line": 50, "offset": 1709}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e7de8de3c168563fdc2f8d8522d4fadaf91f6deaa36988d8ab49f7fcb8c0053c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a640e43092d63c8c490ff37da78ea2d23e91728e11fd807cbfbc65558039e644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/with_timeout.hh", "line": 49, "offset": 1583}, "end": {"column": 71, "file": "include/seastar/core/with_timeout.hh", "line": 49, "offset": 1644}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 73, "file": "include/seastar/core/with_timeout.hh", "line": 49, "offset": 1646}, "end": {"column": 87, "file": "include/seastar/core/with_timeout.hh", "line": 49, "offset": 1660}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 89, "file": "include/seastar/core/with_timeout.hh", "line": 49, "offset": 1662}, "end": {"column": 106, "file": "include/seastar/core/with_timeout.hh", "line": 49, "offset": 1679}}, "kind": "TemplateTypeParameter", "name": "Duration"}, {"extent": {"begin": {"column": 108, "file": "include/seastar/core/with_timeout.hh", "line": 49, "offset": 1681}, "end": {"column": 121, "file": "include/seastar/core/with_timeout.hh", "line": 49, "offset": 1694}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_with_timeout_dispatched_future(timeout, f, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_with_timeout_dispatched_future(timeout, f, result)
//@ throws true
//@ modifies f
type_a174e25d538b0b8e contract_73e0fa55bb03d6e225de(type_cd13dd5bf1c5066d timeout, type_a174e25d538b0b8e f);

//@ target seastar::with_timeout::(lambda at include/seastar/core/with_timeout.hh:61:26)::operator()(type-parameter-1-0 &&)
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&)", "id": "clang:c52f92407dbbac189977c38cec3042f4e09922b33372afebe8002582a3f98822", "owner": {"column": 26, "file": "include/seastar/core/with_timeout.hh", "line": 61, "offset": 2136}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e7de8de3c168563fdc2f8d8522d4fadaf91f6deaa36988d8ab49f7fcb8c0053c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a640e43092d63c8c490ff37da78ea2d23e91728e11fd807cbfbc65558039e644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_timeout(std::chrono::time_point<Clock, Duration>, future<T...>)", "kind": "FunctionTemplate", "name": "with_timeout", "usr": "c:@N@seastar@FT@>4#T#T#T#pTwith_timeout#>@N@std@N@chrono@ST>2#T#T@time_point2t0.1t0.2#>@N@seastar@ST>1#T@future1Pt0.3#S3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt with_timeout_op_produced(self, f, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures with_timeout_op_produced(self, f, result)
//@ throws true
//@ modifies self
//@ modifies f
type_929260ad9b9ea9fe contract_c52f92407dbbac189977(type_548a907d8f2bbb00& self, type_7ca62bf08eed9b77 f);

//@ target seastar::with_timeout::(lambda at include/seastar/core/with_timeout.hh:56:24)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:ff5ae0d5b70965b8421e63cb23db6eb14c8978be27dc9d805cd66756132f870b", "owner": {"column": 24, "file": "include/seastar/core/with_timeout.hh", "line": 56, "offset": 1947}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e7de8de3c168563fdc2f8d8522d4fadaf91f6deaa36988d8ab49f7fcb8c0053c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a640e43092d63c8c490ff37da78ea2d23e91728e11fd807cbfbc65558039e644"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_timeout(std::chrono::time_point<Clock, Duration>, future<T...>)", "kind": "FunctionTemplate", "name": "with_timeout", "usr": "c:@N@seastar@FT@>4#T#T#T#pTwith_timeout#>@N@std@N@chrono@ST>2#T#T@time_point2t0.1t0.2#>@N@seastar@ST>1#T@future1Pt0.3#S3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt with_timeout_op_produced(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures with_timeout_op_produced(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_ff5ae0d5b70965b8421e(const type_339a79a039ff1c14& self);
}
