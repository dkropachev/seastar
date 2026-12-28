// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: internal::io_request
struct type_54dc3fcf58c9f6b9;
// symbolic C++ type: Fn &&
struct type_825af0d1ae43cf95;
// symbolic C++ type: seastar::internal::io_sink
struct type_8451f6d4a539bcec;
// symbolic C++ type: io_completion *
struct type_8dc179796c4d031a;
// symbolic C++ type: seastar::internal::pending_io_request
struct type_92d2d79f79c32ca6;
// symbolic C++ type: io_sink &&
struct type_f793b7f028a2d810;

//@ type {"cpp": "seastar::internal::pending_io_request", "id": "458c7c7a0ffa2232ced022a21d46252551ca92eef50d0845e9259aabdd34ae91", "location": {"column": 7, "file": "include/seastar/core/internal/io_sink.hh", "line": 39, "offset": 1021}}
//@ antt io_sink_queue_valid(self) -> bool
//@ invariant io_sink_queue_valid(self)
//@ ghost owns(self)
struct record_458c7c7a0ffa2232ced0;

//@ type {"cpp": "seastar::internal::io_sink", "id": "5fc6b6614c171188cc7e429735e4d0e8df649fbfd5ab21940ae075aa1d0f43cc", "location": {"column": 7, "file": "include/seastar/core/internal/io_sink.hh", "line": 50, "offset": 1310}}
//@ antt io_sink_queue_valid(self) -> bool
//@ invariant io_sink_queue_valid(self)
//@ ghost owns(self)
struct record_5fc6b6614c171188cc7e;

//@ target seastar::internal::pending_io_request::pending_io_request(seastar::internal::io_request, seastar::io_completion *) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::io_request, seastar::io_completion *) noexcept", "id": "clang:3a44e0fddfdaa4ce033795c7f3cc036f53af52c95f6f89f13799e0f573911d76", "owner": {"column": 5, "file": "include/seastar/core/internal/io_sink.hh", "line": 44, "offset": 1144}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_sink_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies desc
void contract_3a44e0fddfdaa4ce0337(type_92d2d79f79c32ca6& self, type_54dc3fcf58c9f6b9 req, type_8dc179796c4d031a desc) noexcept;

//@ target seastar::internal::io_sink::io_sink(seastar::internal::io_sink &&)
//@ bind {"canonical_signature": "void (seastar::internal::io_sink &&)", "id": "clang:6012d1a1b4c0d6e6527d0523f57c142334c7440ad704e55c15b2d9307353e9b5", "owner": {"column": 5, "file": "include/seastar/core/internal/io_sink.hh", "line": 54, "offset": 1407}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_sink_queue_valid(arg0) -> bool
//@ requires source_io_sink_queue_valid(arg0)
//@ ensures io_sink_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_6012d1a1b4c0d6e6527d(type_8451f6d4a539bcec& self, type_f793b7f028a2d810 arg0);

//@ target seastar::internal::io_sink::drain(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "unsigned long (type-parameter-0-0 &&)", "id": "clang:78eb9a46c81c648f93a00056789b1f4ffb935f2f3e1aaa92b17f70dd6d6f1d31", "owner": {"column": 12, "file": "include/seastar/core/internal/io_sink.hh", "line": 61, "offset": 1739}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/internal/io_sink.hh", "line": 57, "offset": 1524}, "end": {"column": 26, "file": "include/seastar/core/internal/io_sink.hh", "line": 57, "offset": 1535}}, "kind": "TemplateTypeParameter", "name": "Fn"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(consume) -> bool
//@ antt io_queue_starvation_216(self) -> bool
//@ antt io_sink_submission_consistent(self, result) -> bool
//@ requires io_sink_queue_valid(self)
//@ requires callback_contract_217(consume)
//@ requires io_queue_starvation_216(self)
//@ ensures io_sink_queue_valid(self) && io_sink_submission_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies consume
type_1ccd4ff48d738a8a contract_78eb9a46c81c648f93a0(type_8451f6d4a539bcec& self, type_825af0d1ae43cf95 consume);

//@ target seastar::internal::io_sink::io_sink()
//@ bind {"canonical_signature": "void ()", "id": "clang:c201b1713efb86bd65557c9df1b441b8ba49ef98c67668640cddd014f61c08be", "owner": {"column": 5, "file": "include/seastar/core/internal/io_sink.hh", "line": 53, "offset": 1382}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "19727bda4b73762c26df3f836fc1a0f4072aaa8a7479b858dd84ed1be70bc092"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_sink_queue_valid(self)
//@ throws true
//@ modifies self
void contract_c201b1713efb86bd6555(type_8451f6d4a539bcec& self);
}
