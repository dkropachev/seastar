// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::layered_file_impl
struct type_27d1cb2503a365a1;
// symbolic C++ type: file
struct type_3b9c358f36f0a31b;
// symbolic C++ type: const file &
struct type_74e3b7ce7760ca29;
// symbolic C++ type: file &
struct type_ecd4f8bc83f1a27c;

//@ type {"cpp": "seastar::layered_file_impl", "id": "414a95007b50893fbe208cf557416c87f5997b04d259a53c3871771c90a5ad64", "location": {"column": 7, "file": "include/seastar/core/layered_file.hh", "line": 39, "offset": 1319}}
//@ antt layered_file_delegate_valid(self) -> bool
//@ invariant layered_file_delegate_valid(self)
//@ ghost owns(self)
struct record_414a95007b50893fbe20;

//@ target seastar::layered_file_impl::underlying_file() noexcept
//@ bind {"canonical_signature": "seastar::file &() noexcept", "id": "clang:aa7a563863bd646d40fe83b8ed915c092835115a1531df6f4a00dd0afcac3e78", "owner": {"column": 11, "file": "include/seastar/core/layered_file.hh", "line": 54, "offset": 2093}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "68ca0aec0096dbba34c450b6494643f5fcebf1c833e6efc11ca3009481cec43e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++23-dev": {"dependency_fingerprint": "de960cdd3e5ff7d97d3d72da14af8245b46d84fe8ebe7eb3b48c1d648b649dd5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++23-release": {"dependency_fingerprint": "f126df496cb9a76c57d2956c7e25673b9713fdf8825b86b4687b656591cbf61b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-debug": {"dependency_fingerprint": "ceee7b9a69346b2629ea4d96926ac78503d5b58218e47e8555b0165286892f46", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-dev": {"dependency_fingerprint": "e699797ad03ac4708e174b4598957f10cab9e61ff639ef0062d03ec39040ad6d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-release": {"dependency_fingerprint": "61dff1f494e176ebdc1772b71b30179f3554372ad1ab57f9cf969f0c70e71db7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt layered_file_state_consistent(self, result) -> bool
//@ requires layered_file_delegate_valid(self)
//@ ensures layered_file_delegate_valid(self) && layered_file_state_consistent(self, result)
//@ ensures result == self._underlying_file
//@ throws false
//@ modifies self
type_ecd4f8bc83f1a27c contract_aa7a563863bd646d40fe(type_27d1cb2503a365a1& self) noexcept;

//@ target seastar::layered_file_impl::layered_file_impl(seastar::file) noexcept
//@ bind {"canonical_signature": "void (seastar::file) noexcept", "id": "clang:c63528b3c2ee61955f6a56056afff23c30320136588adfa5de4cc4124e96ed1f", "owner": {"column": 14, "file": "include/seastar/core/layered_file.hh", "line": 45, "offset": 1577}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "68ca0aec0096dbba34c450b6494643f5fcebf1c833e6efc11ca3009481cec43e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++23-dev": {"dependency_fingerprint": "de960cdd3e5ff7d97d3d72da14af8245b46d84fe8ebe7eb3b48c1d648b649dd5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++23-release": {"dependency_fingerprint": "f126df496cb9a76c57d2956c7e25673b9713fdf8825b86b4687b656591cbf61b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-debug": {"dependency_fingerprint": "ceee7b9a69346b2629ea4d96926ac78503d5b58218e47e8555b0165286892f46", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-dev": {"dependency_fingerprint": "e699797ad03ac4708e174b4598957f10cab9e61ff639ef0062d03ec39040ad6d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-release": {"dependency_fingerprint": "61dff1f494e176ebdc1772b71b30179f3554372ad1ab57f9cf969f0c70e71db7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures layered_file_delegate_valid(self)
//@ throws false
//@ modifies self
//@ ensures self._memory_dma_alignment == self._underlying_file.memory_dma_alignment() && self._disk_read_dma_alignment == self._underlying_file.disk_read_dma_alignment() && self._disk_write_dma_alignment == self._underlying_file.disk_write_dma_alignment() && self._disk_overwrite_dma_alignment == self._underlying_file.disk_overwrite_dma_alignment()
void contract_c63528b3c2ee61955f6a(type_27d1cb2503a365a1& self, type_3b9c358f36f0a31b underlying_file) noexcept;

//@ target seastar::layered_file_impl::underlying_file() const noexcept
//@ bind {"canonical_signature": "const seastar::file &() const noexcept", "id": "clang:d24ddffb7004a8d4d2de7622b2eb3f31fed4983267e7f6cc603f144f9e42df51", "owner": {"column": 17, "file": "include/seastar/core/layered_file.hh", "line": 59, "offset": 2245}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "68ca0aec0096dbba34c450b6494643f5fcebf1c833e6efc11ca3009481cec43e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++23-dev": {"dependency_fingerprint": "de960cdd3e5ff7d97d3d72da14af8245b46d84fe8ebe7eb3b48c1d648b649dd5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++23-release": {"dependency_fingerprint": "f126df496cb9a76c57d2956c7e25673b9713fdf8825b86b4687b656591cbf61b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-debug": {"dependency_fingerprint": "ceee7b9a69346b2629ea4d96926ac78503d5b58218e47e8555b0165286892f46", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-dev": {"dependency_fingerprint": "e699797ad03ac4708e174b4598957f10cab9e61ff639ef0062d03ec39040ad6d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}, "c++26-release": {"dependency_fingerprint": "61dff1f494e176ebdc1772b71b30179f3554372ad1ab57f9cf969f0c70e71db7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._underlying_file
//@ throws false
//@ modifies nothing
type_74e3b7ce7760ca29 contract_d24ddffb7004a8d4d2de(const type_27d1cb2503a365a1& self) noexcept;
}
