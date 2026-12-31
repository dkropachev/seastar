// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;

//@ target seastar::maybe_yield() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:d31a2ce43b90aff9f306ff6318702e59f9631bd3dddbe23f5e0236a034acabb3", "owner": {"column": 10, "file": "include/seastar/util/later.hh", "line": 57, "offset": 1769}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f679bb3f4f5728c90d176899a9a68a6186520b445d80d1803820f396247793d7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++23-dev": {"dependency_fingerprint": "b48842eebac9928ad002bb3a201614f42be3103540b00cddb6d5eee11514b0ec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++23-release": {"dependency_fingerprint": "316e2abc560cba7b2f839c442ada19ad041c17f43325327bf2b96b336ea32be7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++26-debug": {"dependency_fingerprint": "db7ad3213c3dbe55f837bf11bf9d4249887c1ae39c2095cbba25dba192970f4e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++26-dev": {"dependency_fingerprint": "cfabf11d4f6f4627185369fc632f596f66f430498f99be443dc62528059537db", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++26-release": {"dependency_fingerprint": "c177bceb7523ede84d4b1d41496782e2d8e44bc998a6e3257545781581b3c61a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt preemption_yield_or_ready_future(result) -> bool
//@ requires true
//@ ensures preemption_yield_or_ready_future(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_d31a2ce43b90aff9f306() noexcept;

//@ target seastar::now()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:fc06a8439e3360750ae7e3d2cd282096c27120562f61ff25731a1dbef6d9cb4b", "owner": {"column": 10, "file": "include/seastar/util/later.hh", "line": 35, "offset": 934}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f679bb3f4f5728c90d176899a9a68a6186520b445d80d1803820f396247793d7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++23-dev": {"dependency_fingerprint": "b48842eebac9928ad002bb3a201614f42be3103540b00cddb6d5eee11514b0ec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++23-release": {"dependency_fingerprint": "316e2abc560cba7b2f839c442ada19ad041c17f43325327bf2b96b336ea32be7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++26-debug": {"dependency_fingerprint": "db7ad3213c3dbe55f837bf11bf9d4249887c1ae39c2095cbba25dba192970f4e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++26-dev": {"dependency_fingerprint": "cfabf11d4f6f4627185369fc632f596f66f430498f99be443dc62528059537db", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}, "c++26-release": {"dependency_fingerprint": "c177bceb7523ede84d4b1d41496782e2d8e44bc998a6e3257545781581b3c61a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ready_void_future_returned(result) -> bool
//@ requires true
//@ ensures ready_void_future_returned(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_fc06a8439e3360750ae7();
}
