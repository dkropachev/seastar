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
//@ bind {"canonical_signature": "unsigned long (std::span<const iovec>)", "id": "clang:027b7493596affd2c02bbed539149ee8b09fdf9d54ababe46cb2dc9cc46d1237", "owner": {"column": 15, "file": "include/seastar/util/internal/iovec_utils.hh", "line": 42, "offset": 1078}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iovec_total_bytes_summed(iov, result) -> bool
//@ requires true
//@ ensures iovec_total_bytes_summed(iov, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_027b7493596affd2c02b(type_32f498ab9b0e424d iov);

//@ target seastar::internal::iovec_trim_front(std::span<iovec>, unsigned long)
//@ bind {"canonical_signature": "std::span<iovec> (std::span<iovec>, unsigned long)", "id": "clang:6a4e4f170ed7f94912f5f12b3ef5fc691fcd2e233c2576fc841a502ae2e2513e", "owner": {"column": 25, "file": "include/seastar/util/internal/iovec_utils.hh", "line": 52, "offset": 1331}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iovec_prefix_trimmed(iov, result) -> bool
//@ requires true
//@ ensures iovec_prefix_trimmed(iov, result)
//@ throws true
//@ modifies nothing
type_4a31c5d54042ba6e contract_6a4e4f170ed7f94912f5(type_4a31c5d54042ba6e iov, type_1ccd4ff48d738a8a size);

//@ target seastar::internal::iovec_len(const iovec *, unsigned long)
//@ bind {"canonical_signature": "unsigned long (const iovec *, unsigned long)", "id": "clang:e209b2224bef2def510d37f6906c529e9507d3953c0054c8d8bd7efd2968de5b", "owner": {"column": 15, "file": "include/seastar/util/internal/iovec_utils.hh", "line": 31, "offset": 886}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c870a3dcd3e6e2f4b51adc283921a8bc8f9ceb3b70f48204eb8edbf22d4a07df"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_iovec_range(begin, len) -> bool
//@ antt iovec_total_bytes_summed(begin, result) -> bool
//@ requires valid_iovec_range(begin, len)
//@ ensures iovec_total_bytes_summed(begin, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_e209b2224bef2def510d(type_caaf764665b5d7e5 begin, type_1ccd4ff48d738a8a len);
}
