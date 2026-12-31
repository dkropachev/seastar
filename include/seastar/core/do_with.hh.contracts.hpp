// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: T2 &&
struct type_0d733eeeb8049a59;
// symbolic C++ type: std::index_sequence<Idx...>
struct type_14964722af1c82ca;
// symbolic C++ type: T1 &&
struct type_1c7a82b69ca2dce3;
// symbolic C++ type: seastar::with_lock(Lock &, Func &&)::(lambda at include/seastar/core/do_with.hh:146:29)::operator()()::(lambda at include/seastar/core/do_with.hh:147:46)
struct type_1e30a29ab4b11697;
// symbolic C++ type: auto &&...
struct type_3067a2e5b5bbe643;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: Future
struct type_61636cdef5472283;
// symbolic C++ type: seastar::internal::do_with_state<HeldState, Future>
struct type_61f0ca4d26ab0b43;
// symbolic C++ type: seastar::internal::do_with_impl(T1 &&, T2 &&, More &&...)::(lambda at include/seastar/core/do_with.hh:92:9)
struct type_6985d40a5c4e6071;
// symbolic C++ type: More &&...
struct type_74489bc3d09426f3;
// symbolic C++ type: T &&...
struct type_76d6b00ed40ad170;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: Lock &
struct type_9d13e52d5d0afdf5;
// symbolic C++ type: Tuple &&
struct type_b1dc66b5853de58d;
// symbolic C++ type: HeldState &
struct type_c03db3638859fa6c;
// symbolic C++ type: seastar::with_lock(Lock &, Func &&)::(lambda at include/seastar/core/do_with.hh:146:29)
struct type_ea4aef10b915d1aa;

//@ type {"cpp": "(lambda at include/seastar/core/do_with.hh:147:46)", "id": "8bd980e6439dc2ecce2f6583cea49ac72c389cc3cb513d9b966114b8007efdbb", "location": {"column": 46, "file": "include/seastar/core/do_with.hh", "line": 147, "offset": 4882}}
struct record_8bd980e6439dc2ecce2f;

//@ type {"cpp": "(lambda at include/seastar/core/do_with.hh:146:29)", "id": "91b088b3b2b75600b398fc2f807bd296b0e4f96591ce0a21d0d1ac35481f37e5", "location": {"column": 29, "file": "include/seastar/core/do_with.hh", "line": 146, "offset": 4783}}
struct record_91b088b3b2b75600b398;

//@ type {"cpp": "(lambda at include/seastar/core/do_with.hh:92:9)", "id": "f23a18613250db1c381c18d23f866c79d431fc82ed90037d0f75c4cbef9b1783", "location": {"column": 9, "file": "include/seastar/core/do_with.hh", "line": 92, "offset": 2776}}
struct record_f23a18613250db1c381c;

//@ target seastar::with_lock::(lambda at include/seastar/core/do_with.hh:146:29)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:176cfd25976f2cc20aa138d4168c41d1879f08ed3e2dd85be425ebb57e1759ad", "owner": {"column": 29, "file": "include/seastar/core/do_with.hh", "line": 146, "offset": 4783}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_lock(Lock &, Func &&)", "kind": "FunctionTemplate", "name": "with_lock", "usr": "c:@N@seastar@FT@>2#T#Twith_lock#&t0.0#&&t0.1# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt do_with_owned_tuple_live(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_lifetime_consistent(self, result) -> bool
//@ requires do_with_owned_tuple_live(self)
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_owned_tuple_live(self) && do_with_lifetime_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_176cfd25976f2cc20aa1(type_ea4aef10b915d1aa& self);

//@ target seastar::internal::do_with_state::data()
//@ bind {"canonical_signature": "type-parameter-0-0 &()", "id": "clang:1a6bda727b672bec13a439195545bacf453fb21394453989ef75f4001318b37d", "owner": {"column": 16, "file": "include/seastar/core/do_with.hh", "line": 50, "offset": 1494}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "do_with_state<HeldState, Future>", "kind": "ClassTemplate", "name": "do_with_state", "usr": "c:@N@seastar@N@internal@ST>2#T#T@do_with_state"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt do_with_owned_tuple_live(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_lifetime_consistent(self, result) -> bool
//@ requires do_with_owned_tuple_live(self)
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_owned_tuple_live(self) && do_with_lifetime_consistent(self, result)
//@ ensures result == self._held
//@ throws false
//@ modifies nothing
type_c03db3638859fa6c contract_1a6bda727b672bec13a4(type_61f0ca4d26ab0b43& self);

//@ target seastar::internal::do_with_impl::(lambda at include/seastar/core/do_with.hh:92:9)::operator()(type-parameter-1-0 &&...) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&...) const", "id": "clang:2fee79d980db35c834d4c89d268564db2e8838fcc58c295983cd0fd6454ea5b6", "owner": {"column": 9, "file": "include/seastar/core/do_with.hh", "line": 92, "offset": 2776}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "do_with_impl(T1 &&, T2 &&, More &&...)", "kind": "FunctionTemplate", "name": "do_with_impl", "usr": "c:@N@seastar@N@internal@FT@>3#T#T#pTdo_with_impl#&&t0.0#&&t0.1#P&&t0.2# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt do_with_owned_tuple_live(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_lifetime_consistent(self, result) -> bool
//@ requires do_with_owned_tuple_live(self)
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_owned_tuple_live(self) && do_with_lifetime_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_2fee79d980db35c834d4(const type_6985d40a5c4e6071& self, type_3067a2e5b5bbe643 x);

//@ target seastar::internal::do_with_state::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:36e667f4ac1e853b9bf5e20d18ee9bf7ee26a158532ff5c3fa083ee43b52943e", "owner": {"column": 11, "file": "include/seastar/core/do_with.hh", "line": 47, "offset": 1403}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "do_with_state<HeldState, Future>", "kind": "ClassTemplate", "name": "do_with_state", "usr": "c:@N@seastar@N@internal@ST>2#T#T@do_with_state"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt do_with_owned_tuple_live(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_lifetime_consistent(self, result) -> bool
//@ requires do_with_owned_tuple_live(self)
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_owned_tuple_live(self) && do_with_lifetime_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures result == (self._pr.waiting_task())
type_554dd0f36047a30b contract_36e667f4ac1e853b9bf5(type_61f0ca4d26ab0b43& self) noexcept;

//@ target seastar::internal::do_with_impl(type-parameter-0-0 &&, type-parameter-0-1 &&, type-parameter-0-2 &&...)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&, type-parameter-0-1 &&, type-parameter-0-2 &&...)", "id": "clang:39c244a86d30258c879e48744e3732556e7caf67540fba573f1e85dfe370b388", "owner": {"column": 1, "file": "include/seastar/core/do_with.hh", "line": 80, "offset": 2140}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/do_with.hh", "line": 77, "offset": 2084}, "end": {"column": 22, "file": "include/seastar/core/do_with.hh", "line": 77, "offset": 2095}}, "kind": "TemplateTypeParameter", "name": "T1"}, {"extent": {"begin": {"column": 24, "file": "include/seastar/core/do_with.hh", "line": 77, "offset": 2097}, "end": {"column": 35, "file": "include/seastar/core/do_with.hh", "line": 77, "offset": 2108}}, "kind": "TemplateTypeParameter", "name": "T2"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/do_with.hh", "line": 77, "offset": 2110}, "end": {"column": 53, "file": "include/seastar/core/do_with.hh", "line": 77, "offset": 2126}}, "kind": "TemplateTypeParameter", "name": "More"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_lifetime_consistent(rv1, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_lifetime_consistent(rv1, result)
//@ throws true
//@ modifies rv1
//@ modifies rv2
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_39c244a86d30258c879e(type_1c7a82b69ca2dce3 rv1, type_0d733eeeb8049a59 rv2, type_74489bc3d09426f3 more);

//@ target seastar::do_with(type-parameter-0-0 &&, type-parameter-0-1 &&, type-parameter-0-2 &&...) noexcept
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&, type-parameter-0-1 &&, type-parameter-0-2 &&...) noexcept", "id": "clang:68fb1a2f431118a8d170118ea29c6539436c2dc05412c1612cb2d4d39799c1f4", "owner": {"column": 1, "file": "include/seastar/core/do_with.hh", "line": 131, "offset": 4099}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/do_with.hh", "line": 128, "offset": 4043}, "end": {"column": 22, "file": "include/seastar/core/do_with.hh", "line": 128, "offset": 4054}}, "kind": "TemplateTypeParameter", "name": "T1"}, {"extent": {"begin": {"column": 24, "file": "include/seastar/core/do_with.hh", "line": 128, "offset": 4056}, "end": {"column": 35, "file": "include/seastar/core/do_with.hh", "line": 128, "offset": 4067}}, "kind": "TemplateTypeParameter", "name": "T2"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/do_with.hh", "line": 128, "offset": 4069}, "end": {"column": 53, "file": "include/seastar/core/do_with.hh", "line": 128, "offset": 4085}}, "kind": "TemplateTypeParameter", "name": "More"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_lifetime_consistent(rv1, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_lifetime_consistent(rv1, result)
//@ throws false
//@ modifies rv1
//@ modifies rv2
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_68fb1a2f431118a8d170(type_1c7a82b69ca2dce3 rv1, type_0d733eeeb8049a59 rv2, type_74489bc3d09426f3 more) noexcept;

//@ target seastar::internal::do_with_state::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:8406b6e4a7e28a28b7e86c691c5ae9af1156b70baa41e0a6962c8974c57ecc68", "owner": {"column": 18, "file": "include/seastar/core/do_with.hh", "line": 43, "offset": 1273}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "do_with_state<HeldState, Future>", "kind": "ClassTemplate", "name": "do_with_state", "usr": "c:@N@seastar@N@internal@ST>2#T#T@do_with_state"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt do_with_owned_tuple_live(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires do_with_owned_tuple_live(self)
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_owned_tuple_live(self)
//@ throws false
//@ modifies self
//@ ensures &self._pr == &old(self._pr)
void contract_8406b6e4a7e28a28b7e8(type_61f0ca4d26ab0b43& self) noexcept;

//@ target seastar::internal::do_with_state::get_future()
//@ bind {"canonical_signature": "type-parameter-0-1 ()", "id": "clang:8b961d80ae834d08408a6cc5946827aacbb7035e362dc80acdc5a739ac5b4643", "owner": {"column": 12, "file": "include/seastar/core/do_with.hh", "line": 53, "offset": 1542}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "do_with_state<HeldState, Future>", "kind": "ClassTemplate", "name": "do_with_state", "usr": "c:@N@seastar@N@internal@ST>2#T#T@do_with_state"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt do_with_owned_tuple_live(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_lifetime_consistent(self, result) -> bool
//@ requires do_with_owned_tuple_live(self)
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_owned_tuple_live(self) && do_with_lifetime_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (self._pr.get_future())
type_61636cdef5472283 contract_8b961d80ae834d08408a(type_61f0ca4d26ab0b43& self);

//@ target seastar::internal::cherry_pick_tuple(std::integer_sequence<unsigned long, value-parameter-0-1...>, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "auto (std::integer_sequence<unsigned long, value-parameter-0-1...>, type-parameter-0-0 &&)", "id": "clang:9e07e815c1e2ea8218aa6456d9d03d165ab484e61610e15ab68d30c5cfaeb57f", "owner": {"column": 1, "file": "include/seastar/core/do_with.hh", "line": 65, "offset": 1690}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/do_with.hh", "line": 62, "offset": 1647}, "end": {"column": 25, "file": "include/seastar/core/do_with.hh", "line": 62, "offset": 1661}}, "kind": "TemplateTypeParameter", "name": "Tuple"}, {"extent": {"begin": {"column": 27, "file": "include/seastar/core/do_with.hh", "line": 62, "offset": 1663}, "end": {"column": 40, "file": "include/seastar/core/do_with.hh", "line": 62, "offset": 1676}}, "kind": "NonTypeTemplateParameter", "name": "Idx"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt do_with_lifetime_consistent(arg0, result) -> bool
//@ requires true
//@ ensures do_with_lifetime_consistent(arg0, result)
//@ throws true
//@ modifies tuple
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_9e07e815c1e2ea8218aa(type_14964722af1c82ca arg0, type_b1dc66b5853de58d tuple);

//@ target seastar::with_lock::(lambda at include/seastar/core/do_with.hh:146:29)::operator()::(lambda at include/seastar/core/do_with.hh:147:46)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:9fd2b43fdff93f45183313b096d45dfeb0a145bd1fb70a01443d5f8b71254351", "owner": {"column": 46, "file": "include/seastar/core/do_with.hh", "line": 147, "offset": 4882}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_lock(Lock &, Func &&)", "kind": "FunctionTemplate", "name": "with_lock", "usr": "c:@N@seastar@FT@>2#T#Twith_lock#&t0.0#&&t0.1# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt do_with_owned_tuple_live(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_lifetime_consistent(self, result) -> bool
//@ requires do_with_owned_tuple_live(self)
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_owned_tuple_live(self) && do_with_lifetime_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_9fd2b43fdff93f451833(const type_1e30a29ab4b11697& self);

//@ target seastar::internal::do_with_state::do_with_state<HeldState, Future>(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&...)", "id": "clang:bf1625f44f0e9591a65cad9323c18b8d973a9c7e96f09face5c80dc29bd2f374", "owner": {"column": 14, "file": "include/seastar/core/do_with.hh", "line": 42, "offset": 1192}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "do_with_state<HeldState, Future>", "kind": "ClassTemplate", "name": "do_with_state", "usr": "c:@N@seastar@N@internal@ST>2#T#T@do_with_state"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/do_with.hh", "line": 41, "offset": 1164}, "end": {"column": 27, "file": "include/seastar/core/do_with.hh", "line": 41, "offset": 1177}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt do_with_owned_tuple_live(self) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures do_with_owned_tuple_live(self)
//@ throws true
//@ modifies self
//@ ensures self == old(args)
void contract_bf1625f44f0e9591a65c(type_61f0ca4d26ab0b43& self, type_76d6b00ed40ad170 args);

//@ target seastar::with_lock(type-parameter-0-0 &, type-parameter-0-1 &&)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &, type-parameter-0-1 &&)", "id": "clang:d8ea41bff2c5b29e7896aba04d96546b4ad075d2ae0dc5adf471f09556fa357d", "owner": {"column": 6, "file": "include/seastar/core/do_with.hh", "line": 145, "offset": 4718}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5355e38a911469ff534f7710c64d8171012e708d8cb972a0dd81d9403ec079e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-dev": {"dependency_fingerprint": "5db2312e37b07be8da9e9117e4b6237c7de607a9bf88731b7c9fa972f3cd42df", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++23-release": {"dependency_fingerprint": "d27b0e935f06836c073c4f20599f93d7036c9a0350d577ba5adcf44024d51def", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-debug": {"dependency_fingerprint": "3ebaebd403b5909d025f498540b05fcc6de7ddf857586f34d80d8162a4ec758f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-dev": {"dependency_fingerprint": "b864adb91dd220ea236d3c54c11cd166b1ac2408f7350f35d6d51647f97c1cf7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}, "c++26-release": {"dependency_fingerprint": "05e8741d1631ebb96aa9e7ab1ae3358190c3cd973e4e081e8c19295dbfbb1348", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "85f248d286c07cbdb0ecf4c04b0792c7ea798099d790ff57ae2581ae8189a405"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/do_with.hh", "line": 143, "offset": 4676}, "end": {"column": 23, "file": "include/seastar/core/do_with.hh", "line": 143, "offset": 4689}}, "kind": "TemplateTypeParameter", "name": "Lock"}, {"extent": {"begin": {"column": 25, "file": "include/seastar/core/do_with.hh", "line": 143, "offset": 4691}, "end": {"column": 38, "file": "include/seastar/core/do_with.hh", "line": 143, "offset": 4704}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt do_with_lifetime_consistent(lock, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures do_with_lifetime_consistent(lock, result)
//@ throws true
//@ modifies lock
//@ modifies func
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_d8ea41bff2c5b29e7896(type_9d13e52d5d0afdf5 lock, type_4201cba68c0c3f34 func);
}
