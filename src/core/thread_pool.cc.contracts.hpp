// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: file_desc &
struct type_05bf07cce4e84009;
// symbolic C++ type: seastar::thread_pool::work(sstring)::(lambda at src/core/thread_pool.cc:53:46)
struct type_25bf421861d2e22e;
// symbolic C++ type: syscall_work_queue::work_item *
struct type_3200e2aee71fef2b;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: seastar::thread_pool
struct type_d62fb16eacaf6928;
// symbolic C++ type: seastar::thread_pool::thread_pool(sstring, file_desc &)::(lambda at src/core/thread_pool.cc:35:101)
struct type_dbb22f458ea03bfd;

//@ type {"cpp": "(lambda at src/core/thread_pool.cc:53:46)", "id": "205b3fa2668c14c11f5c55bdeae256522f3f89d18f800b5a4d9af524c2810c77", "location": {"column": 46, "file": "src/core/thread_pool.cc", "line": 53, "offset": 1754}}
struct record_205b3fa2668c14c11f5c;

//@ type {"cpp": "(lambda at src/core/thread_pool.cc:35:101)", "id": "a111ed4de4f4cddbf7aef101fd7a57b8b6731dd86c84330a691fc26f3aa232b8", "location": {"column": 101, "file": "src/core/thread_pool.cc", "line": 35, "offset": 1064}}
struct record_a111ed4de4f4cddbf7ae;

//@ target seastar::thread_pool::work::(lambda at src/core/thread_pool.cc:53:46)::operator()(seastar::syscall_work_queue::work_item *) const
//@ bind {"canonical_signature": "void (seastar::syscall_work_queue::work_item *) const", "id": "clang:39740d2f855694b0419f9bab5b9644e7a6d823c8864ff94f6830a04a8946e07a", "owner": {"column": 46, "file": "src/core/thread_pool.cc", "line": 53, "offset": 1754}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8ca414d5eb0f9b8727fe53495cbd786345a6c5cc5b8db566ca81044c67741b56", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a96cfd087cbc512b1302bfe59585b26a9b772c39745cf5a4bcb537b1315f5161"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt syscall_thread_pool_valid(self) -> bool
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self)
//@ throws true
//@ modifies wi
void contract_39740d2f855694b0419f(const type_25bf421861d2e22e& self, type_3200e2aee71fef2b wi);

//@ target seastar::thread_pool::thread_pool(seastar::basic_sstring<char, unsigned int, 15>, seastar::file_desc &)
//@ bind {"canonical_signature": "void (seastar::basic_sstring<char, unsigned int, 15>, seastar::file_desc &)", "id": "clang:719c16648713ad95634ffb72ff747185512b770ac8646c0916e6019473024a7a", "owner": {"column": 14, "file": "src/core/thread_pool.cc", "line": 35, "offset": 977}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00cdece1be24afd4963b2e15f7e7b600ff5659eb22401d2b9f7f9787b36c4136"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self)
//@ throws true
//@ modifies self
//@ modifies notify
void contract_719c16648713ad95634f(type_d62fb16eacaf6928& self, type_4f168b953a30da5c name, type_05bf07cce4e84009 notify);

//@ target seastar::thread_pool::thread_pool::(lambda at src/core/thread_pool.cc:35:101)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:80d470131e820f5435b4bb48abd77d8886df28e469cd9621667523654bddb0bd", "owner": {"column": 101, "file": "src/core/thread_pool.cc", "line": 35, "offset": 1064}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8ca414d5eb0f9b8727fe53495cbd786345a6c5cc5b8db566ca81044c67741b56", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a96cfd087cbc512b1302bfe59585b26a9b772c39745cf5a4bcb537b1315f5161"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt syscall_thread_pool_valid(self) -> bool
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self)
//@ throws true
//@ modifies nothing
void contract_80d470131e820f5435b4(const type_dbb22f458ea03bfd& self);

//@ target seastar::thread_pool::work(seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "void (seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:f3f19489366da4df53e06f306d9679afcd164e81e2595d06c90fcaae531d300f", "owner": {"column": 19, "file": "src/core/thread_pool.cc", "line": 38, "offset": 1117}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00cdece1be24afd4963b2e15f7e7b600ff5659eb22401d2b9f7f9787b36c4136"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self)
//@ throws true
//@ modifies self
void contract_f3f19489366da4df53e0(type_d62fb16eacaf6928& self, type_4f168b953a30da5c name);

//@ target seastar::thread_pool::~thread_pool() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f4bee0653e862d0d752fb6f53363936605db7232ae5ba7d73a4496508d06efce", "owner": {"column": 14, "file": "src/core/thread_pool.cc", "line": 72, "offset": 2480}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "55c7ef4ea64d91a0c6a247566ea60b6c038a7f56058550d53a990c58dff948e1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00cdece1be24afd4963b2e15f7e7b600ff5659eb22401d2b9f7f9787b36c4136"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires syscall_thread_pool_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_f4bee0653e862d0d752f(type_d62fb16eacaf6928& self) noexcept;
}
