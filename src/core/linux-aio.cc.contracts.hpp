// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: iocb **
struct type_223772e34b887754;
// symbolic C++ type: const sigset_t *
struct type_2435e48d667bb833;
// symbolic C++ type: io_event *
struct type_4903ebea1a7e8be6;
// symbolic C++ type: linux_aio_ring *
struct type_5ce6b8b74761dca5;
// symbolic C++ type: linux_abi::aio_context_t *
struct type_63ac982f30cbf550;
// symbolic C++ type: const linux_aio_ring *
struct type_7b40174db635ce5f;
// symbolic C++ type: aio_context_t
struct type_a84bf3c702da6c0e;
// symbolic C++ type: const ::timespec *
struct type_c96cbbd64a396ec7;
// symbolic C++ type: aio_context_t *
struct type_e71f8b9e71292241;
// symbolic C++ type: iocb *
struct type_ebde2a8f215da01b;

//@ type {"cpp": "seastar::internal::linux_abi::linux_aio_ring", "id": "2456c8247f71e6ab0afa8fd88ec3e095f178addd150522bcf1394db6ba25562b", "location": {"column": 8, "file": "src/core/linux-aio.cc", "line": 41, "offset": 1121}}
struct record_2456c8247f71e6ab0afa;

//@ target seastar::internal::usable(const seastar::internal::linux_abi::linux_aio_ring *)
//@ bind {"canonical_signature": "bool (const seastar::internal::linux_abi::linux_aio_ring *)", "id": "clang:18826bd62c768c0c00004f1113d2ddb4373b1f505f05521f6631a55b17da482f", "owner": {"column": 13, "file": "src/core/linux-aio.cc", "line": 60, "offset": 1524}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f5e1653c2b1ba1305717196c5b850757215eac5bec0aa313494a482caffeb9a0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++23-dev": {"dependency_fingerprint": "368e6af9975268be0246bb260cb6ad677df885f626be0104a829bb0f9e24013a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++23-release": {"dependency_fingerprint": "ae93a8214b1060c41caac87d93fe46ea72bc729364efc107aac64f125cd69ea8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-debug": {"dependency_fingerprint": "71ced57ff9e07f1dcfd557240936ebd8747fa8690388edcb0f9a4f1896e5acf5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-dev": {"dependency_fingerprint": "83e5a51fde952f1e6f72e8087e4fab8ea4c660a739f6e7fd05cf613013521cb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-release": {"dependency_fingerprint": "8fa3d24400234af1c38d4f3671cdcd3fc8af623adbbf108327a43a8e15132b9e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt aio_ring_ready(ring) -> bool
//@ requires true
//@ ensures result == aio_ring_ready(ring)
//@ throws true
//@ modifies nothing
bool contract_18826bd62c768c0c0000(type_7b40174db635ce5f ring);

//@ target seastar::internal::to_ring(unsigned long)
//@ bind {"canonical_signature": "seastar::internal::linux_abi::linux_aio_ring *(unsigned long)", "id": "clang:3684fd20f4c802dc0a5a199c8ced195ab7d08a519e2873d299233e106e5bdd59", "owner": {"column": 24, "file": "src/core/linux-aio.cc", "line": 56, "offset": 1404}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f5e1653c2b1ba1305717196c5b850757215eac5bec0aa313494a482caffeb9a0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++23-dev": {"dependency_fingerprint": "368e6af9975268be0246bb260cb6ad677df885f626be0104a829bb0f9e24013a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++23-release": {"dependency_fingerprint": "ae93a8214b1060c41caac87d93fe46ea72bc729364efc107aac64f125cd69ea8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-debug": {"dependency_fingerprint": "71ced57ff9e07f1dcfd557240936ebd8747fa8690388edcb0f9a4f1896e5acf5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-dev": {"dependency_fingerprint": "83e5a51fde952f1e6f72e8087e4fab8ea4c660a739f6e7fd05cf613013521cb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-release": {"dependency_fingerprint": "8fa3d24400234af1c38d4f3671cdcd3fc8af623adbbf108327a43a8e15132b9e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_iocb_bound(result) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_iocb_bound(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_5ce6b8b74761dca5 contract_3684fd20f4c802dc0a5a(type_a84bf3c702da6c0e io_context);

//@ target seastar::internal::io_pgetevents(unsigned long, long, long, seastar::internal::linux_abi::io_event *, const timespec *, const __sigset_t *, bool)
//@ bind {"canonical_signature": "int (unsigned long, long, long, seastar::internal::linux_abi::io_event *, const timespec *, const __sigset_t *, bool)", "id": "clang:5412abc1c4217bde999c94520e8813084fad7f4e1f48055753659523fbf4d952", "owner": {"column": 5, "file": "src/core/linux-aio.cc", "line": 143, "offset": 4669}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt aio_events_count(io_context) -> integer
//@ requires kernel_linux_aio_syscall_219()
//@ requires kernel_posix_io_syscall_219()
//@ ensures result == aio_events_count(io_context)
//@ throws true
//@ modifies events
int contract_5412abc1c4217bde999c(type_a84bf3c702da6c0e io_context, long min_nr, long nr, type_4903ebea1a7e8be6 events, type_c96cbbd64a396ec7 timeout, type_2435e48d667bb833 sigmask, bool force_syscall);

//@ target seastar::internal::io_getevents(unsigned long, long, long, seastar::internal::linux_abi::io_event *, const timespec *, bool)
//@ bind {"canonical_signature": "int (unsigned long, long, long, seastar::internal::linux_abi::io_event *, const timespec *, bool)", "id": "clang:71b0ff72d66c2c0b524808bb34b3011c1a34bdae77ea80525f6eeda680d0f757", "owner": {"column": 5, "file": "src/core/linux-aio.cc", "line": 123, "offset": 4148}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_events_count(io_context) -> integer
//@ requires kernel_linux_aio_syscall_219()
//@ ensures result == aio_events_count(io_context)
//@ throws true
//@ modifies events
int contract_71b0ff72d66c2c0b5248(type_a84bf3c702da6c0e io_context, long min_nr, long nr, type_4903ebea1a7e8be6 events, type_c96cbbd64a396ec7 timeout, bool force_syscall);

//@ target seastar::internal::io_setup(int, unsigned long *)
//@ bind {"canonical_signature": "int (int, unsigned long *)", "id": "clang:755df3a792324530ddbce84c28167dc26fd5408c7a1375b922b4bdca6d80932e", "owner": {"column": 5, "file": "src/core/linux-aio.cc", "line": 64, "offset": 1638}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_events_count(nr_events) -> integer
//@ requires kernel_linux_aio_syscall_219()
//@ ensures result == aio_events_count(nr_events)
//@ throws true
//@ modifies io_context
int contract_755df3a792324530ddbc(int nr_events, type_e71f8b9e71292241 io_context);

//@ target seastar::internal::setup_aio_context(unsigned long, unsigned long *)
//@ bind {"canonical_signature": "void (unsigned long, unsigned long *)", "id": "clang:93b99fef3ba3655e7a79b732a06a2f19565407a4314ab68c4a6311912e711ea8", "owner": {"column": 6, "file": "src/core/linux-aio.cc", "line": 160, "offset": 5278}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_ring_invariant(nr) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ ensures aio_ring_invariant(nr)
//@ throws true
//@ modifies io_context
//@ ensures &nr == &old(nr)
void contract_93b99fef3ba3655e7a79(type_1ccd4ff48d738a8a nr, type_63ac982f30cbf550 io_context);

//@ target seastar::internal::try_reap_events(unsigned long, long, long, seastar::internal::linux_abi::io_event *, const timespec *, bool)
//@ bind {"canonical_signature": "int (unsigned long, long, long, seastar::internal::linux_abi::io_event *, const timespec *, bool)", "id": "clang:9455fa2ca0a94bb285d4a03af59872b71d9bb45521da77356eb4fb02e4170708", "owner": {"column": 12, "file": "src/core/linux-aio.cc", "line": 80, "offset": 2134}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f5e1653c2b1ba1305717196c5b850757215eac5bec0aa313494a482caffeb9a0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++23-dev": {"dependency_fingerprint": "368e6af9975268be0246bb260cb6ad677df885f626be0104a829bb0f9e24013a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++23-release": {"dependency_fingerprint": "ae93a8214b1060c41caac87d93fe46ea72bc729364efc107aac64f125cd69ea8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-debug": {"dependency_fingerprint": "71ced57ff9e07f1dcfd557240936ebd8747fa8690388edcb0f9a4f1896e5acf5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-dev": {"dependency_fingerprint": "83e5a51fde952f1e6f72e8087e4fab8ea4c660a739f6e7fd05cf613013521cb5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}, "c++26-release": {"dependency_fingerprint": "8fa3d24400234af1c38d4f3671cdcd3fc8af623adbbf108327a43a8e15132b9e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "72adb82a3ecdf8efacb298bfa6ab1ddd1ee102ead435c6263c6a24ed65ebe9e2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt cpu_memory_ordering_219() -> bool
//@ antt aio_events_count(io_context) -> integer
//@ requires kernel_linux_aio_syscall_219()
//@ requires cpu_memory_ordering_219()
//@ ensures result == aio_events_count(io_context)
//@ throws true
//@ modifies events
int contract_9455fa2ca0a94bb285d4(type_a84bf3c702da6c0e io_context, long min_nr, long nr, type_4903ebea1a7e8be6 events, type_c96cbbd64a396ec7 timeout, bool force_syscall);

//@ target seastar::internal::io_submit(unsigned long, long, seastar::internal::linux_abi::iocb **)
//@ bind {"canonical_signature": "int (unsigned long, long, seastar::internal::linux_abi::iocb **)", "id": "clang:97f16371fff31d70efee3cce165efd9aff88b610c33e8d0c9bff96dc03613eaf", "owner": {"column": 5, "file": "src/core/linux-aio.cc", "line": 72, "offset": 1861}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_events_count(io_context) -> integer
//@ requires kernel_linux_aio_syscall_219()
//@ ensures result == aio_events_count(io_context)
//@ throws true
//@ modifies iocbs
int contract_97f16371fff31d70efee(type_a84bf3c702da6c0e io_context, long nr, type_223772e34b887754 iocbs);

//@ target seastar::internal::io_destroy(unsigned long) noexcept
//@ bind {"canonical_signature": "int (unsigned long) noexcept", "id": "clang:cd6b131e6b1eae5b8b922f260c37f4209906cf23f7f37fb2cb10936a398cf23b", "owner": {"column": 5, "file": "src/core/linux-aio.cc", "line": 68, "offset": 1757}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_events_count(io_context) -> integer
//@ requires kernel_linux_aio_syscall_219()
//@ ensures result == aio_events_count(io_context)
//@ throws false
//@ modifies nothing
int contract_cd6b131e6b1eae5b8b92(type_a84bf3c702da6c0e io_context) noexcept;

//@ target seastar::internal::io_cancel(unsigned long, seastar::internal::linux_abi::iocb *, seastar::internal::linux_abi::io_event *)
//@ bind {"canonical_signature": "int (unsigned long, seastar::internal::linux_abi::iocb *, seastar::internal::linux_abi::io_event *)", "id": "clang:f0d5b4308e0518cc4b1762a234a736cb8ced83a0bb9b47c41ff230166d37a520", "owner": {"column": 5, "file": "src/core/linux-aio.cc", "line": 76, "offset": 1989}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "218a5221cb17cc029ffb70b6a76112ff0cdc038cfa84bbadb0851f75d99bbd1d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-dev": {"dependency_fingerprint": "2ff6d7e0b239a4586afbec7dacfecb75762b9930df910e62f9d62048dcc51093", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++23-release": {"dependency_fingerprint": "f6557c388ad471854e7ca650579fc668d8811021cbd832ab28bb50d9d028d320", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-debug": {"dependency_fingerprint": "a23e7defc66389d134d175be37a8014c1117f379fa56eee5210657754c96e6dd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-dev": {"dependency_fingerprint": "98e79d7d9943b93fb21428919cb9064e073f9ddfd3137f5c36b31d507a8241bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}, "c++26-release": {"dependency_fingerprint": "ec5d6cc0bb3caf7215c06b9b4ef0c5049d77115b67b51ef397b9997c9d7cfd09", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "59c0e9b931c3c3f2b3b2801bf3ec1d7cebef4c54d6d9539fd0600a42e59338fc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt aio_events_count(io_context) -> integer
//@ requires kernel_linux_aio_syscall_219()
//@ ensures result == aio_events_count(io_context)
//@ throws true
//@ modifies iocb
//@ modifies arg2_result
int contract_f0d5b4308e0518cc4b17(type_a84bf3c702da6c0e io_context, type_ebde2a8f215da01b iocb, type_4903ebea1a7e8be6 arg2_result);
}
