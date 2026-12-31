// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: kernel_completion &
struct type_0d36a9385ea9d41a;
// symbolic C++ type: kernel_completion &&
struct type_50f9b82cd11fc580;
// symbolic C++ type: ssize_t
struct type_5d211299914f66d1;
// symbolic C++ type: seastar::kernel_completion
struct type_99d94d0944e28457;

//@ type {"cpp": "seastar::kernel_completion", "id": "642a1cfc2c724eb7567d0a2a839a3956a803aa87bf56bfa0004bcd9f9cfbd89b", "location": {"column": 7, "file": "include/seastar/core/internal/io_desc.hh", "line": 28, "offset": 842}}
//@ antt io_completion_desc_valid(self) -> bool
//@ invariant io_completion_desc_valid(self)
//@ ghost owns(self)
struct record_642a1cfc2c724eb7567d;

//@ target seastar::kernel_completion::operator=(seastar::kernel_completion &&)
//@ bind {"canonical_signature": "seastar::kernel_completion &(seastar::kernel_completion &&)", "id": "clang:87f174369719b29c0ceebeb54b757f42dc2db1dfcff42c9bc8ce81fa8b96cd5d", "owner": {"column": 25, "file": "include/seastar/core/internal/io_desc.hh", "line": 32, "offset": 988}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_state_consistent(self, result) -> bool
//@ requires io_completion_desc_valid(self)
//@ ensures io_completion_desc_valid(self) && io_completion_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
//@ ensures &result == &self && self == old(arg0)
type_0d36a9385ea9d41a contract_87f174369719b29c0cee(type_99d94d0944e28457& self, type_50f9b82cd11fc580 arg0);

//@ target seastar::kernel_completion::complete_with(long)
//@ bind {"canonical_signature": "void (long)", "id": "clang:8a0a2f7e6d772bc013fb4108063d245dfdb9839434e66fe53f6790d9dbcbd587", "owner": {"column": 18, "file": "include/seastar/core/internal/io_desc.hh", "line": 35, "offset": 1092}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires io_completion_desc_valid(self)
//@ ensures io_completion_desc_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_8a0a2f7e6d772bc013fb(type_99d94d0944e28457& self, type_5d211299914f66d1 res);

//@ target seastar::kernel_completion::kernel_completion(seastar::kernel_completion &&)
//@ bind {"canonical_signature": "void (seastar::kernel_completion &&)", "id": "clang:ae1fbf9fb8a2b938e7087e3971cf40a6b08770bed58942d743bd4b7471a8e653", "owner": {"column": 6, "file": "include/seastar/core/internal/io_desc.hh", "line": 31, "offset": 914}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_completion_desc_valid(arg0) -> bool
//@ requires source_io_completion_desc_valid(arg0)
//@ ensures io_completion_desc_valid(self)
//@ throws true
//@ modifies self
//@ modifies arg0
//@ ensures self == old(arg0)
void contract_ae1fbf9fb8a2b938e708(type_99d94d0944e28457& self, type_50f9b82cd11fc580 arg0);

//@ target seastar::kernel_completion::~kernel_completion()
//@ bind {"canonical_signature": "void ()", "id": "clang:b141ced8a148fd1fbc8f0e5ed6613e1c852d180789c02f1bc178a718909853ce", "owner": {"column": 6, "file": "include/seastar/core/internal/io_desc.hh", "line": 33, "offset": 1035}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires io_completion_desc_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_b141ced8a148fd1fbc8f(type_99d94d0944e28457& self);

//@ target seastar::kernel_completion::kernel_completion()
//@ bind {"canonical_signature": "void ()", "id": "clang:ded062a67a25cf718df726d4c390d98da197df72e7bf9a5307cf177bc646e0f6", "owner": {"column": 6, "file": "include/seastar/core/internal/io_desc.hh", "line": 30, "offset": 878}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_completion_desc_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_ded062a67a25cf718df7(type_99d94d0944e28457& self);
}
