// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: std::span<const iovec>
struct type_32f498ab9b0e424d;
// symbolic C++ type: std::span<iovec>
struct type_4a31c5d54042ba6e;
// symbolic C++ type: const iovec *
struct type_caaf764665b5d7e5;

//@ target seastar::internal::iovec_len(std::span<const iovec>)
//@ bind {"canonical_signature": "unsigned long (std::span<const iovec>)", "id": "clang:027b7493596affd2c02bbed539149ee8b09fdf9d54ababe46cb2dc9cc46d1237", "owner": {"column": 15, "file": "include/seastar/util/internal/iovec_utils.hh", "line": 42, "offset": 1078}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iovec_total_bytes_summed(iov, result) -> bool
//@ requires true
//@ ensures iovec_total_bytes_summed(iov, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_027b7493596affd2c02b(type_32f498ab9b0e424d iov);

//@ target seastar::internal::iovec_trim_front(std::span<iovec>, unsigned long)
//@ bind {"canonical_signature": "std::span<iovec> (std::span<iovec>, unsigned long)", "id": "clang:6a4e4f170ed7f94912f5f12b3ef5fc691fcd2e233c2576fc841a502ae2e2513e", "owner": {"column": 25, "file": "include/seastar/util/internal/iovec_utils.hh", "line": 52, "offset": 1331}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iovec_prefix_trimmed(iov, result) -> bool
//@ requires true
//@ ensures iovec_prefix_trimmed(iov, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_4a31c5d54042ba6e contract_6a4e4f170ed7f94912f5(type_4a31c5d54042ba6e iov, type_1ccd4ff48d738a8a size);

//@ target seastar::internal::iovec_len(const iovec *, unsigned long)
//@ bind {"canonical_signature": "unsigned long (const iovec *, unsigned long)", "id": "clang:e209b2224bef2def510d37f6906c529e9507d3953c0054c8d8bd7efd2968de5b", "owner": {"column": 15, "file": "include/seastar/util/internal/iovec_utils.hh", "line": 31, "offset": 886}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_iovec_range(begin, len) -> bool
//@ antt iovec_total_bytes_summed(begin, result) -> bool
//@ requires valid_iovec_range(begin, len)
//@ ensures iovec_total_bytes_summed(begin, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_e209b2224bef2def510d(type_caaf764665b5d7e5 begin, type_1ccd4ff48d738a8a len);
}
