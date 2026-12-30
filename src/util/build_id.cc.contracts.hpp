// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: dl_phdr_info *
struct type_73b2543ef20e4b18;
// symbolic C++ type: const Elf64_Nhdr *
struct type_9beb8cdc7fb473f9;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::internal::build_id
struct type_fbe0145e7a88fe49;

//@ type {"cpp": "seastar::internal::build_id", "id": "9d1f678d3bec4d72135e26d8175ed22cb591679e5ff8aca8d49a61a6bdb576d1", "location": {"column": 8, "file": "src/util/build_id.cc", "line": 108, "offset": 3033}}
struct record_9d1f678d3bec4d72135e;

//@ target seastar::internal::get_nt_build_id(dl_phdr_info *)
//@ bind {"canonical_signature": "const Elf64_Nhdr *(dl_phdr_info *)", "id": "clang:4cba7526ecc91f3444a2c46f0109c4bb6f6343b8bb5698e42e828e5247960f26", "owner": {"column": 26, "file": "src/util/build_id.cc", "line": 43, "offset": 1217}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e688375c9729643d2d217e93d0b6109bedea5ed0ab06ed3cdd8a9903e7dc77c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++23-dev": {"dependency_fingerprint": "f66291e335f28e0b14518185f513d8e4865dec9b2cff217f9a8d10b32080e316", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++23-release": {"dependency_fingerprint": "aa40713fae077cca5028c9f017b2ce2e59f8b65b6e81a462654cea0655c479c6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-debug": {"dependency_fingerprint": "1384da4f4368926fd695b96e9566c783a40e8586743e70f66c6866e1c890ece8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-dev": {"dependency_fingerprint": "5a2618a82d87eeea99868ccaeedc48190ca4b1747d3e5fdc92ecff5e928ea7bc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-release": {"dependency_fingerprint": "7e9cb019fc8a8bd4776c289e198a62210c8ea74692cc238a7c6f3412f2c47239", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt valid_phdr_info(info) -> bool
//@ antt elf_build_id_note_located(info, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ requires valid_phdr_info(info)
//@ ensures elf_build_id_note_located(info, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_9beb8cdc7fb473f9 contract_4cba7526ecc91f3444a2(type_73b2543ef20e4b18 info);

//@ target seastar::internal::build_id::get() const
//@ bind {"canonical_signature": "const char *() const", "id": "clang:8397205721305abe41c7918040450aa411146769bc732bfed6bc0c2ba6877dd8", "owner": {"column": 17, "file": "src/util/build_id.cc", "line": 117, "offset": 3219}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e688375c9729643d2d217e93d0b6109bedea5ed0ab06ed3cdd8a9903e7dc77c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++23-dev": {"dependency_fingerprint": "f66291e335f28e0b14518185f513d8e4865dec9b2cff217f9a8d10b32080e316", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++23-release": {"dependency_fingerprint": "aa40713fae077cca5028c9f017b2ce2e59f8b65b6e81a462654cea0655c479c6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-debug": {"dependency_fingerprint": "1384da4f4368926fd695b96e9566c783a40e8586743e70f66c6866e1c890ece8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-dev": {"dependency_fingerprint": "5a2618a82d87eeea99868ccaeedc48190ca4b1747d3e5fdc92ecff5e928ea7bc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-release": {"dependency_fingerprint": "7e9cb019fc8a8bd4776c289e198a62210c8ea74692cc238a7c6f3412f2c47239", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt build_id_cstr_returned(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures build_id_cstr_returned(self, result)
//@ ensures result == self.buf
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_8397205721305abe41c7(const type_fbe0145e7a88fe49& self);
//@ target seastar::internal::get_build_id()
//@ bind {"canonical_signature": "const char *()", "id": "clang:b00c594d1a4abdf053efcd971db03fb07a4beb9e073ae5b13f8db0225b4987e4", "owner": {"column": 13, "file": "src/util/build_id.cc", "line": 132, "offset": 3396}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d6403d4229491733d208cea08b1993e7778bc9c8108b0282077bd287d61dba57", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "313b5b7741142a4e6978b0ba58ba8d7dc1a9f404542026003f404976d28f001f"}, "c++23-dev": {"dependency_fingerprint": "9cbd742fe600da80b8ed7bfdf5291270dcfc10149e09947a1d0afedd91ef829e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "313b5b7741142a4e6978b0ba58ba8d7dc1a9f404542026003f404976d28f001f"}, "c++23-release": {"dependency_fingerprint": "dcc9d8d4bf38c979885348b8ac93a9a01bb115d9817e5ab8e0bd1dd30320762e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "313b5b7741142a4e6978b0ba58ba8d7dc1a9f404542026003f404976d28f001f"}, "c++26-debug": {"dependency_fingerprint": "16d8de5d4459e0fe3de4cbe9adcb11062bfdb4b5e6561e253824a9da07a0afae", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "313b5b7741142a4e6978b0ba58ba8d7dc1a9f404542026003f404976d28f001f"}, "c++26-dev": {"dependency_fingerprint": "e089905b380ff934af0fec7fd939813daef05c511f24d3048837d559a228f4f4", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "313b5b7741142a4e6978b0ba58ba8d7dc1a9f404542026003f404976d28f001f"}, "c++26-release": {"dependency_fingerprint": "87c5b7af7eb1b9e18e8b221e736d328920530c19ecad749d6439145f3f7f58f4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "313b5b7741142a4e6978b0ba58ba8d7dc1a9f404542026003f404976d28f001f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt process_build_id_returned(result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures process_build_id_returned(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_387c7058f6e8c669 contract_b00c594d1a4abdf053ef();

//@ target seastar::internal::callback(dl_phdr_info *, unsigned long, void *)
//@ bind {"canonical_signature": "int (dl_phdr_info *, unsigned long, void *)", "id": "clang:c9157fe871971e751164f713194243b02c1991d4d544e9c8badf3b41b5aa14cb", "owner": {"column": 12, "file": "src/util/build_id.cc", "line": 73, "offset": 2004}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e688375c9729643d2d217e93d0b6109bedea5ed0ab06ed3cdd8a9903e7dc77c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++23-dev": {"dependency_fingerprint": "f66291e335f28e0b14518185f513d8e4865dec9b2cff217f9a8d10b32080e316", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++23-release": {"dependency_fingerprint": "aa40713fae077cca5028c9f017b2ce2e59f8b65b6e81a462654cea0655c479c6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-debug": {"dependency_fingerprint": "1384da4f4368926fd695b96e9566c783a40e8586743e70f66c6866e1c890ece8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-dev": {"dependency_fingerprint": "5a2618a82d87eeea99868ccaeedc48190ca4b1747d3e5fdc92ecff5e928ea7bc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-release": {"dependency_fingerprint": "7e9cb019fc8a8bd4776c289e198a62210c8ea74692cc238a7c6f3412f2c47239", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt valid_phdr_info(info) -> bool
//@ antt phdr_build_id_scanned(info, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ requires valid_phdr_info(info)
//@ ensures phdr_build_id_scanned(info, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
int contract_c9157fe871971e751164(type_73b2543ef20e4b18 info, type_1ccd4ff48d738a8a size, type_bbccd59c2eb9b737 data);

//@ target seastar::internal::build_id::build_id()
//@ bind {"canonical_signature": "void ()", "id": "clang:f23e727ab9a21fdd92be4a42c1ffd650813c5ccaf083dfaea2304e30bc88f7da", "owner": {"column": 5, "file": "src/util/build_id.cc", "line": 111, "offset": 3081}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e688375c9729643d2d217e93d0b6109bedea5ed0ab06ed3cdd8a9903e7dc77c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++23-dev": {"dependency_fingerprint": "f66291e335f28e0b14518185f513d8e4865dec9b2cff217f9a8d10b32080e316", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++23-release": {"dependency_fingerprint": "aa40713fae077cca5028c9f017b2ce2e59f8b65b6e81a462654cea0655c479c6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-debug": {"dependency_fingerprint": "1384da4f4368926fd695b96e9566c783a40e8586743e70f66c6866e1c890ece8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-dev": {"dependency_fingerprint": "5a2618a82d87eeea99868ccaeedc48190ca4b1747d3e5fdc92ecff5e928ea7bc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}, "c++26-release": {"dependency_fingerprint": "7e9cb019fc8a8bd4776c289e198a62210c8ea74692cc238a7c6f3412f2c47239", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt build_id_loaded(self) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures build_id_loaded(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_f23e727ab9a21fdd92be(type_fbe0145e7a88fe49& self);
}
