// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const ::iovec *
struct type_196ec764fcdb91b0;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: const linux_abi::io_event &
struct type_2eb60109f5cd7f29;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: const linux_abi::iocb &
struct type_88973e004b132cb1;
// symbolic C++ type: linux_abi::iocb *
struct type_8da86e314aea559e;
// symbolic C++ type: linux_abi::iocb
struct type_b0c9bc538bc53959;
// symbolic C++ type: linux_abi::iocb &
struct type_b2ac9812657275a6;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ type {"cpp": "seastar::internal::linux_abi::aio_sigset", "id": "7858157172ad1a043ee5b2fdc370a0b5c81a13ef8b33c715b0995d1a6319edfd", "location": {"column": 8, "file": "include/seastar/core/internal/linux-aio.hh", "line": 85, "offset": 1826}}
struct record_7858157172ad1a043ee5;

//@ type {"cpp": "seastar::internal::linux_abi::iocb", "id": "7e8c2ccbecd659d6977cced662c9184da9c6af471034fa211d3b45e105d96fc9", "location": {"column": 8, "file": "include/seastar/core/internal/linux-aio.hh", "line": 57, "offset": 1272}}
struct record_7e8c2ccbecd659d6977c;

//@ type {"cpp": "seastar::internal::linux_abi::io_event", "id": "61ebc87338d0d89a1b816c8d6befb706f2a508c15a86ca2c55b65d68561560ee", "location": {"column": 8, "file": "include/seastar/core/internal/linux-aio.hh", "line": 48, "offset": 1142}}
struct record_61ebc87338d0d89a1b81;

//@ target seastar::internal::make_poll_iocb(int, unsigned int)
//@ bind {"canonical_signature": "seastar::internal::linux_abi::iocb (int, unsigned int)", "id": "clang:0043eac0291cbee996e4ec2969f0bf7d5846b1ff05ebd88855eeccbc9f281fb6", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 165, "offset": 4630}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_consistent(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_b0c9bc538bc53959 contract_0043eac0291cbee996e4(int fd, type_b30614e938007035 events);

//@ target seastar::internal::set_nowait(seastar::internal::linux_abi::iocb &, bool)
//@ bind {"canonical_signature": "void (seastar::internal::linux_abi::iocb &, bool)", "id": "clang:342cd69df2facb56aaf2118b6334584e7ec2a71a33edb4d016655d0765e673bb", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 213, "offset": 5723}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_ring_invariant(iocb) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_ring_invariant(iocb)
//@ throws true
//@ modifies iocb
//@ ensures &iocb == &old(iocb)
void contract_342cd69df2facb56aaf2(type_b2ac9812657275a6 iocb, bool nowait);

//@ target seastar::internal::set_eventfd_notification(seastar::internal::linux_abi::iocb &, int)
//@ bind {"canonical_signature": "void (seastar::internal::linux_abi::iocb &, int)", "id": "clang:372339014681b2483842fc098d74bcb8c4b751b5e2b86e29f485db83cab9258c", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 200, "offset": 5430}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt aio_ring_invariant(iocb) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ requires kernel_signal_timer_syscall_219()
//@ ensures aio_ring_invariant(iocb)
//@ throws true
//@ modifies iocb
//@ ensures &iocb == &old(iocb)
void contract_372339014681b2483842(type_b2ac9812657275a6 iocb, int eventfd);

//@ target seastar::internal::set_user_data(seastar::internal::linux_abi::iocb &, void *)
//@ bind {"canonical_signature": "void (seastar::internal::linux_abi::iocb &, void *)", "id": "clang:5069b7c50633f545143c4710e98bf5f913905107d34c2854b0997cdf38036642", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 184, "offset": 5017}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_ring_invariant(iocb) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_ring_invariant(iocb)
//@ throws true
//@ modifies iocb
//@ modifies data
//@ ensures &iocb == &old(iocb)
void contract_5069b7c50633f545143c(type_b2ac9812657275a6 iocb, type_bbccd59c2eb9b737 data);

//@ target seastar::internal::get_user_data(const seastar::internal::linux_abi::io_event &) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 *(const seastar::internal::linux_abi::io_event &) noexcept", "id": "clang:5daa53f3551b9063a701d495ff40feefef319ca56cd161bde7952926e5056fe5", "owner": {"column": 11, "file": "include/seastar/core/internal/linux-aio.hh", "line": 194, "offset": 5306}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/internal/linux-aio.hh", "line": 193, "offset": 5284}, "end": {"column": 21, "file": "include/seastar/core/internal/linux-aio.hh", "line": 193, "offset": 5294}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_bound(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_bound(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_20a548915dd456af contract_5daa53f3551b9063a701(type_2eb60109f5cd7f29 ev) noexcept;

//@ target seastar::internal::make_readv_iocb(int, unsigned long, const iovec *, unsigned long)
//@ bind {"canonical_signature": "seastar::internal::linux_abi::iocb (int, unsigned long, const iovec *, unsigned long)", "id": "clang:679a4aa3724b98dcae8f79b5f187599af4c542cc753e1edde20fa99037f3ba2a", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 141, "offset": 3950}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_consistent(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_b0c9bc538bc53959 contract_679a4aa3724b98dcae8f(int fd, type_433ad827b46c52dd offset, type_196ec764fcdb91b0 iov, type_1ccd4ff48d738a8a niov);

//@ target seastar::internal::get_user_data(const seastar::internal::linux_abi::iocb &) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 *(const seastar::internal::linux_abi::iocb &) noexcept", "id": "clang:6c68d9a9cf657ae415ed6c6f4631093646c4b581d7d01d7bd34bc7ab8c9522a3", "owner": {"column": 11, "file": "include/seastar/core/internal/linux-aio.hh", "line": 189, "offset": 5158}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/internal/linux-aio.hh", "line": 188, "offset": 5136}, "end": {"column": 21, "file": "include/seastar/core/internal/linux-aio.hh", "line": 188, "offset": 5146}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_bound(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_bound(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_20a548915dd456af contract_6c68d9a9cf657ae415ed(type_88973e004b132cb1 iocb) noexcept;

//@ target seastar::internal::make_write_iocb(int, unsigned long, const void *, unsigned long)
//@ bind {"canonical_signature": "seastar::internal::linux_abi::iocb (int, unsigned long, const void *, unsigned long)", "id": "clang:a955b15969a163c7af9878d8916b65d87f085ca50fede829c6a6bfb9dc9134a9", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 129, "offset": 3610}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_consistent(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_b0c9bc538bc53959 contract_a955b15969a163c7af98(int fd, type_433ad827b46c52dd offset, type_f7f87915e479fb97 buffer, type_1ccd4ff48d738a8a len);

//@ target seastar::internal::make_read_iocb(int, unsigned long, void *, unsigned long)
//@ bind {"canonical_signature": "seastar::internal::linux_abi::iocb (int, unsigned long, void *, unsigned long)", "id": "clang:ae8e6e495f23ba723b79ace1bb0c079b5afd0bf661bee3e7bd91506e8a3dc01b", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 117, "offset": 3278}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_consistent(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_consistent(result)
//@ throws true
//@ modifies buffer
//@ ensures &result != nullptr
type_b0c9bc538bc53959 contract_ae8e6e495f23ba723b79(int fd, type_433ad827b46c52dd offset, type_bbccd59c2eb9b737 buffer, type_1ccd4ff48d738a8a len);

//@ target seastar::internal::get_iocb(const seastar::internal::linux_abi::io_event &)
//@ bind {"canonical_signature": "seastar::internal::linux_abi::iocb *(const seastar::internal::linux_abi::io_event &)", "id": "clang:aeef1feb707d4a910c295e10ed71d484764200352ecb88a6bca2c61ce3089c3d", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 207, "offset": 5600}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_bound(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_bound(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_8da86e314aea559e contract_aeef1feb707d4a910c29(type_2eb60109f5cd7f29 ev);

//@ target seastar::internal::make_fdsync_iocb(int)
//@ bind {"canonical_signature": "seastar::internal::linux_abi::iocb (int)", "id": "clang:d708b2c2c6d967d6c244529b114d8073332eac868339340ab12dd00b181c1d08", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 175, "offset": 4849}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_consistent(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_b0c9bc538bc53959 contract_d708b2c2c6d967d6c244(int fd);

//@ target seastar::internal::make_writev_iocb(int, unsigned long, const iovec *, unsigned long)
//@ bind {"canonical_signature": "seastar::internal::linux_abi::iocb (int, unsigned long, const iovec *, unsigned long)", "id": "clang:dbdd2c57d8ae5096e8875f8dc6279053be14c8edaf5bfb7170949573a608024f", "owner": {"column": 1, "file": "include/seastar/core/internal/linux-aio.hh", "line": 153, "offset": 4289}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64b97f653dbe27abf9226645abe1a4ba542e88e935960f648e871cb211b205f1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_consistent(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_b0c9bc538bc53959 contract_dbdd2c57d8ae5096e887(int fd, type_433ad827b46c52dd offset, type_196ec764fcdb91b0 iov, type_1ccd4ff48d738a8a niov);
}
