// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: pipe_reader<T> &&
struct type_047dec09759cd6d7;
// symbolic C++ type: seastar::unread_overflow_exception
struct type_0930bad2146d0988;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::pipe<T>
struct type_1da275e18da11b98;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: internal::pipe_buffer<T> *
struct type_3e5c73a392754fe2;
// symbolic C++ type: pipe_writer<T> &
struct type_4d14d8c618a28d6f;
// symbolic C++ type: seastar::pipe_writer<T>
struct type_8e66680bafd4a17b;
// symbolic C++ type: pipe_reader<T> &
struct type_97b6b0adb99f7678;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: pipe_writer<T> &&
struct type_99a336ca80dfd3fa;
// symbolic C++ type: seastar::internal::pipe_buffer<T>
struct type_9cf71d2d46bb6085;
// symbolic C++ type: seastar::pipe_reader<T>
struct type_9e4c8bd79eff35ae;
// symbolic C++ type: seastar::broken_pipe_exception
struct type_c8783acd28b831cd;
// symbolic C++ type: future<std::optional<T>>
struct type_ccbc1fd8ea64722e;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;

//@ type {"cpp": "seastar::unread_overflow_exception", "id": "99ea3f5e5e47705b7c7dfe7189cd93a4cc4694d56e6a5ca14674aa7fd6967006", "location": {"column": 7, "file": "include/seastar/core/pipe.hh", "line": 72, "offset": 2727}}
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ invariant pipe_channel_buffer_valid(self)
//@ ghost owns(self)
struct record_99ea3f5e5e47705b7c7d;

//@ type {"cpp": "seastar::broken_pipe_exception", "id": "ef4891acee68d58ac4116bc45464663524107b53612ec216e9be392c2449da1a", "location": {"column": 7, "file": "include/seastar/core/pipe.hh", "line": 65, "offset": 2577}}
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ invariant pipe_channel_buffer_valid(self)
//@ ghost owns(self)
struct record_ef4891acee68d58ac411;

//@ target seastar::pipe::pipe<T>(seastar::internal::pipe_buffer<type-parameter-0-0> *) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::pipe_buffer<type-parameter-0-0> *) noexcept", "id": "clang:1085e34508278720e68b2e82db9ea237aa675023130b3b8d2ee7ce07a65753f0", "owner": {"column": 5, "file": "include/seastar/core/pipe.hh", "line": 262, "offset": 9643}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe<T>", "kind": "ClassTemplate", "name": "pipe", "usr": "c:@N@seastar@ST>1#T@pipe"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_pipe_channel_buffer_valid(bufp) -> bool
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ requires source_pipe_channel_buffer_valid(bufp)
//@ ensures pipe_channel_buffer_valid(self)
//@ throws false
//@ modifies self
//@ modifies bufp
//@ ensures self == bufp
void contract_1085e34508278720e68b(type_1da275e18da11b98& self, type_3e5c73a392754fe2 bufp) noexcept;

//@ target seastar::internal::pipe_buffer::read()
//@ bind {"canonical_signature": "seastar::future<std::optional<type-parameter-0-0>> ()", "id": "clang:15258dc1bd692427ac8183d0957429cb058b3358115f50be8809b9e04f0a16df", "owner": {"column": 30, "file": "include/seastar/core/pipe.hh", "line": 89, "offset": 3158}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_buffer<T>", "kind": "ClassTemplate", "name": "pipe_buffer", "usr": "c:@N@seastar@N@internal@ST>1#T@pipe_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (self._buf.pop_eventually())
type_ccbc1fd8ea64722e contract_15258dc1bd692427ac81(type_9cf71d2d46bb6085& self);

//@ target seastar::internal::pipe_buffer::pipe_buffer<T>(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:178197ce75820907ef0277b293a633404ca53343ea12a5b6ba73b59c5c356e51", "owner": {"column": 5, "file": "include/seastar/core/pipe.hh", "line": 88, "offset": 3088}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_buffer<T>", "kind": "ClassTemplate", "name": "pipe_buffer", "usr": "c:@N@seastar@N@internal@ST>1#T@pipe_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ requires true
//@ ensures pipe_channel_buffer_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == size
void contract_178197ce75820907ef02(type_9cf71d2d46bb6085& self, type_1ccd4ff48d738a8a size);

//@ target seastar::pipe::pipe<T>(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:1faac1cc7b91b8e56cb24328d1d276a5e30c2e4359740a8fffbb6dc6ef868c79", "owner": {"column": 14, "file": "include/seastar/core/pipe.hh", "line": 260, "offset": 9565}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe<T>", "kind": "ClassTemplate", "name": "pipe", "usr": "c:@N@seastar@ST>1#T@pipe"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ requires true
//@ ensures pipe_channel_buffer_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == size
void contract_1faac1cc7b91b8e56cb2(type_1da275e18da11b98& self, type_1ccd4ff48d738a8a size);

//@ target seastar::pipe_writer::operator=(seastar::pipe_writer<T> &&) noexcept
//@ bind {"canonical_signature": "seastar::pipe_writer<T> &(seastar::pipe_writer<T> &&) noexcept", "id": "clang:2616a5b67cb651f4e74e0ecda6e6ae74752bb6b3db404b7cc993fa52f8056233", "owner": {"column": 18, "file": "include/seastar/core/pipe.hh", "line": 222, "offset": 7747}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_writer<T>", "kind": "ClassTemplate", "name": "pipe_writer", "usr": "c:@N@seastar@ST>1#T@pipe_writer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ ensures self._bufp == old(other._bufp) && other._bufp == old(self._bufp)
//@ throws false
//@ modifies self
//@ modifies other
type_4d14d8c618a28d6f contract_2616a5b67cb651f4e74e(type_8e66680bafd4a17b& self, type_99a336ca80dfd3fa other) noexcept;

//@ target seastar::pipe_reader::~pipe_reader<T>()
//@ bind {"canonical_signature": "void ()", "id": "clang:4271bf6a309c27cfd1966aa26f8fabedc85c56d1c9175aeb3b4fed53f127308a", "owner": {"column": 5, "file": "include/seastar/core/pipe.hh", "line": 173, "offset": 6095}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_reader<T>", "kind": "ClassTemplate", "name": "pipe_reader", "usr": "c:@N@seastar@ST>1#T@pipe_reader"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self._bufp == &old(self._bufp)
void contract_4271bf6a309c27cfd196(type_9e4c8bd79eff35ae& self);

//@ target seastar::internal::pipe_buffer::close_read()
//@ bind {"canonical_signature": "bool ()", "id": "clang:50d26b62fc6d2d11d96c5f95d314fc965bab7617c79797725bbb97ef05ddda71", "owner": {"column": 10, "file": "include/seastar/core/pipe.hh", "line": 101, "offset": 3452}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_buffer<T>", "kind": "ClassTemplate", "name": "pipe_buffer", "usr": "c:@N@seastar@N@internal@ST>1#T@pipe_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (!(self._write_open))
bool contract_50d26b62fc6d2d11d96c(type_9cf71d2d46bb6085& self);

//@ target seastar::pipe_reader::operator=(seastar::pipe_reader<T> &&) noexcept
//@ bind {"canonical_signature": "seastar::pipe_reader<T> &(seastar::pipe_reader<T> &&) noexcept", "id": "clang:543ae6b9e8bb355072eebce2682ee489d29f415efce6160889bd9158deec65e2", "owner": {"column": 18, "file": "include/seastar/core/pipe.hh", "line": 182, "offset": 6369}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_reader<T>", "kind": "ClassTemplate", "name": "pipe_reader", "usr": "c:@N@seastar@ST>1#T@pipe_reader"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ ensures self._bufp == old(other._bufp) && other._bufp == old(self._bufp)
//@ throws false
//@ modifies self
//@ modifies other
type_97b6b0adb99f7678 contract_543ae6b9e8bb355072ee(type_9e4c8bd79eff35ae& self, type_047dec09759cd6d7 other) noexcept;

//@ target seastar::internal::pipe_buffer::readable() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:58815b0760d88c35baeb9c64d3ce1b0799d7ed286d7425f19cb54ea3d3155d77", "owner": {"column": 10, "file": "include/seastar/core/pipe.hh", "line": 95, "offset": 3311}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_buffer<T>", "kind": "ClassTemplate", "name": "pipe_buffer", "usr": "c:@N@seastar@N@internal@ST>1#T@pipe_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && &self._write_open != nullptr
bool contract_58815b0760d88c35baeb(const type_9cf71d2d46bb6085& self);

//@ target seastar::pipe_reader::unread(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:784ff81cbaf7ceb57914306689531aef6c3f237a0c8fe64bb747537b9c7d6dd7", "owner": {"column": 10, "file": "include/seastar/core/pipe.hh", "line": 167, "offset": 5951}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_reader<T>", "kind": "ClassTemplate", "name": "pipe_reader", "usr": "c:@N@seastar@ST>1#T@pipe_reader"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self._unread == &old(self._unread)
void contract_784ff81cbaf7ceb57914(type_9e4c8bd79eff35ae& self, type_dc1ed78c45d9add3 item);

//@ target seastar::unread_overflow_exception::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:9cab5609b05cd7cfd4c9d945c6493972d1d8cf031ffe763a4a8835e737ee0437", "owner": {"column": 25, "file": "include/seastar/core/pipe.hh", "line": 74, "offset": 2811}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ ensures result != nullptr
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_9cab5609b05cd7cfd4c9(const type_0930bad2146d0988& self) noexcept;
//@ target seastar::internal::pipe_buffer::writeable() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:9e6a66d24aead152d2fb06eaff364f32b55438f5054bfe93cde39f5d3a503348", "owner": {"column": 10, "file": "include/seastar/core/pipe.hh", "line": 98, "offset": 3390}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_buffer<T>", "kind": "ClassTemplate", "name": "pipe_buffer", "usr": "c:@N@seastar@N@internal@ST>1#T@pipe_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ ensures result == self._read_open
//@ throws false
//@ modifies nothing
bool contract_9e6a66d24aead152d2fb(const type_9cf71d2d46bb6085& self);

//@ target seastar::pipe_reader::read()
//@ bind {"canonical_signature": "seastar::future<std::optional<type-parameter-0-0>> ()", "id": "clang:9efd99bc21ab392bc2800a32c5d4b3d4fc86eed0c13cc2241f3b607da870a3de", "owner": {"column": 30, "file": "include/seastar/core/pipe.hh", "line": 146, "offset": 5079}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_reader<T>", "kind": "ClassTemplate", "name": "pipe_reader", "usr": "c:@N@seastar@ST>1#T@pipe_reader"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._unread != nullptr
type_ccbc1fd8ea64722e contract_9efd99bc21ab392bc280(type_9e4c8bd79eff35ae& self);

//@ target seastar::internal::pipe_buffer::write(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0 &&)", "id": "clang:a969dc2f0e44be618f3634ec1b1393217a0b75c96401445287d2d2ba56998db3", "owner": {"column": 14, "file": "include/seastar/core/pipe.hh", "line": 92, "offset": 3224}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_buffer<T>", "kind": "ClassTemplate", "name": "pipe_buffer", "usr": "c:@N@seastar@N@internal@ST>1#T@pipe_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies data
//@ ensures &result != nullptr && &self._buf != nullptr
type_985ccee9f848aaa0 contract_a969dc2f0e44be618f36(type_9cf71d2d46bb6085& self, type_dc1ed78c45d9add3 data);

//@ target seastar::internal::pipe_buffer::close_write()
//@ bind {"canonical_signature": "bool ()", "id": "clang:b631af2e932d10eed36eafd3d14f8405d23f56c13576fa1a511cc522aafc85f8", "owner": {"column": 10, "file": "include/seastar/core/pipe.hh", "line": 109, "offset": 3718}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_buffer<T>", "kind": "ClassTemplate", "name": "pipe_buffer", "usr": "c:@N@seastar@N@internal@ST>1#T@pipe_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (!(self._read_open))
bool contract_b631af2e932d10eed36e(type_9cf71d2d46bb6085& self);

//@ target seastar::pipe_reader::pipe_reader<T>(seastar::internal::pipe_buffer<type-parameter-0-0> *) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::pipe_buffer<type-parameter-0-0> *) noexcept", "id": "clang:b7e8008e202a2c9e1e4f71b5d7236eedf743230c69a217e5e7ec1fddf5d3fecb", "owner": {"column": 5, "file": "include/seastar/core/pipe.hh", "line": 137, "offset": 4595}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_reader<T>", "kind": "ClassTemplate", "name": "pipe_reader", "usr": "c:@N@seastar@ST>1#T@pipe_reader"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ requires true
//@ ensures pipe_channel_buffer_valid(self)
//@ ensures self._bufp == bufp
//@ throws false
//@ modifies self
//@ modifies bufp
void contract_b7e8008e202a2c9e1e4f(type_9e4c8bd79eff35ae& self, type_3e5c73a392754fe2 bufp) noexcept;

//@ target seastar::pipe_reader::pipe_reader<T>(seastar::pipe_reader<T> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::pipe_reader<T> &&) noexcept", "id": "clang:c04347c15f860f2036a2d93b4ff7fb79d8b78c0586e465d03eedf23578e801c1", "owner": {"column": 5, "file": "include/seastar/core/pipe.hh", "line": 179, "offset": 6250}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_reader<T>", "kind": "ClassTemplate", "name": "pipe_reader", "usr": "c:@N@seastar@ST>1#T@pipe_reader"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_pipe_channel_buffer_valid(other) -> bool
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ requires source_pipe_channel_buffer_valid(other)
//@ ensures pipe_channel_buffer_valid(self)
//@ ensures self._bufp == old(other._bufp) && other._bufp == nullptr
//@ throws false
//@ modifies self
//@ modifies other
void contract_c04347c15f860f2036a2(type_9e4c8bd79eff35ae& self, type_047dec09759cd6d7 other) noexcept;

//@ target seastar::pipe_writer::pipe_writer<T>(seastar::pipe_writer<T> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::pipe_writer<T> &&) noexcept", "id": "clang:d1a48f7316d90b56b099c06be0161abcfe321169a600d942db66dc60b0f3ddf3", "owner": {"column": 5, "file": "include/seastar/core/pipe.hh", "line": 219, "offset": 7628}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_writer<T>", "kind": "ClassTemplate", "name": "pipe_writer", "usr": "c:@N@seastar@ST>1#T@pipe_writer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_pipe_channel_buffer_valid(other) -> bool
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ requires source_pipe_channel_buffer_valid(other)
//@ ensures pipe_channel_buffer_valid(self)
//@ ensures self._bufp == old(other._bufp) && other._bufp == nullptr
//@ throws false
//@ modifies self
//@ modifies other
void contract_d1a48f7316d90b56b099(type_8e66680bafd4a17b& self, type_99a336ca80dfd3fa other) noexcept;

//@ target seastar::broken_pipe_exception::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:e25b36134f824a97df9c97ebabb1056abb0ad12d185f6ae9166501615a67a967", "owner": {"column": 25, "file": "include/seastar/core/pipe.hh", "line": 67, "offset": 2657}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ ensures result != nullptr
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_e25b36134f824a97df9c(const type_c8783acd28b831cd& self) noexcept;
//@ target seastar::pipe_writer::~pipe_writer<T>()
//@ bind {"canonical_signature": "void ()", "id": "clang:e560d26e27d73ce7a49da9d2e19a25e92610bb6d0fb37bc4259c3fbd55007f39", "owner": {"column": 5, "file": "include/seastar/core/pipe.hh", "line": 213, "offset": 7472}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_writer<T>", "kind": "ClassTemplate", "name": "pipe_writer", "usr": "c:@N@seastar@ST>1#T@pipe_writer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self._bufp == &old(self._bufp)
void contract_e560d26e27d73ce7a49d(type_8e66680bafd4a17b& self);

//@ target seastar::pipe_writer::write(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0 &&)", "id": "clang:f0173e841a8cec25bec9d6333ba939d017163e9b7d8eac9b094949c266353e0c", "owner": {"column": 14, "file": "include/seastar/core/pipe.hh", "line": 206, "offset": 7264}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_writer<T>", "kind": "ClassTemplate", "name": "pipe_writer", "usr": "c:@N@seastar@ST>1#T@pipe_writer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ antt pipe_waiter_progress_216(self) -> bool
//@ antt pipe_channel_transfer_consistent(self, result) -> bool
//@ requires pipe_channel_buffer_valid(self)
//@ requires pipe_waiter_progress_216(self)
//@ ensures pipe_channel_buffer_valid(self) && pipe_channel_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies data
//@ ensures &result != nullptr && &self._bufp != nullptr
type_985ccee9f848aaa0 contract_f0173e841a8cec25bec9(type_8e66680bafd4a17b& self, type_dc1ed78c45d9add3 data);

//@ target seastar::pipe_writer::pipe_writer<T>(seastar::internal::pipe_buffer<type-parameter-0-0> *) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::pipe_buffer<type-parameter-0-0> *) noexcept", "id": "clang:f4f431905abbd16fd897bb831f799c14c092f246b9c43b72f25a552c1b3d35a8", "owner": {"column": 5, "file": "include/seastar/core/pipe.hh", "line": 197, "offset": 6821}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b60f26b75cdb919c94729ebf006c4ed75bb2ca0ad8a5edb75e12d2d226d625e1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-dev": {"dependency_fingerprint": "5577164e723fd3a5d49b78340923502c0fd99b550e8776faae8cd0ecc2c6025c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++23-release": {"dependency_fingerprint": "0c05319db6cd392609a1a33a67d0dbffec6411d2a18f131df7a09a70c5ef094b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-debug": {"dependency_fingerprint": "ab9cfafd082af33e559b99929bd2f0b10f2372e4157a898e2af68657e5487581", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-dev": {"dependency_fingerprint": "d0c661626f3a403f615def0b46ebfbd58363015a9dad2a3e53c3a3de2857a731", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}, "c++26-release": {"dependency_fingerprint": "ecdc06a85d867f80d6ba7bc5cf82876b3c76d6d1ab1eafc8454930bdd6bf8fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "139c4adc7527ceebfc8fe03d2950deb5505cdfc2878f9061b71618c280228969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "pipe_writer<T>", "kind": "ClassTemplate", "name": "pipe_writer", "usr": "c:@N@seastar@ST>1#T@pipe_writer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pipe_channel_buffer_valid(self) -> bool
//@ requires true
//@ ensures pipe_channel_buffer_valid(self)
//@ ensures self._bufp == bufp
//@ throws false
//@ modifies self
//@ modifies bufp
void contract_f4f431905abbd16fd897(type_8e66680bafd4a17b& self, type_3e5c73a392754fe2 bufp) noexcept;
}
