// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const seastar::simple_backtrace &
struct type_04542ef4ecbeeac8;
// symbolic C++ type: saved_backtrace
struct type_0cdc55a696d81941;
// symbolic C++ type: seastar::tasktrace
struct type_11e3c407e58dc6a5;
// symbolic C++ type: const seastar::tasktrace &
struct type_1aec717fc0cbff75;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::current_backtrace_tasklocal()::(lambda at src/util/backtrace.cc:89:15)
struct type_24a93daafb5b2f82;
// symbolic C++ type: const frame &
struct type_27ee4de79ab36020;
// symbolic C++ type: fmt::v11::formatter<seastar::frame>
struct type_34ca5279e23def00;
// symbolic C++ type: fmt::v11::formatter<seastar::simple_backtrace>
struct type_356cb9029ce6d1fa;
// symbolic C++ type: const task_entry &
struct type_3695a7782a08a340;
// symbolic C++ type: fmt::v11::formatter<seastar::tasktrace>::format(const seastar::tasktrace &, format_context &)::(lambda at src/util/backtrace.cc:207:13)
struct type_44b51fe7b3ea3f3a;
// symbolic C++ type: const tasktrace &
struct type_488d9f7621bd64d9;
// symbolic C++ type: format_context &
struct type_4e53685c684ab66a;
// symbolic C++ type: fmt::v11::formatter<seastar::tasktrace>
struct type_5e3d895fa60ec6af;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: const shared_object &
struct type_689ae22bb1440235;
// symbolic C++ type: seastar::simple_backtrace
struct type_7166a96746890276;
// symbolic C++ type: const seastar::task_entry &
struct type_7c5268ddc502cf50;
// symbolic C++ type: struct dl_phdr_info *
struct type_90150a22ac1da1d0;
// symbolic C++ type: remove_cvref_t<fmt::basic_appender<char> &>
struct type_9cd80d766e3fa47d;
// symbolic C++ type: frame
struct type_9dff50df08c63581;
// symbolic C++ type: seastar::decorate(uintptr_t)::(lambda at src/util/backtrace.cc:78:74)
struct type_a097dc9889c0e72b;
// symbolic C++ type: simple_backtrace
struct type_a37ee0c020d8b083;
// symbolic C++ type: uintptr_t
struct type_acd88a2345108354;
// symbolic C++ type: std::vector<shared_object>
struct type_b1df07719de0e7ae;
// symbolic C++ type: fmt::v11::formatter<seastar::tasktrace>::format(const seastar::tasktrace &, format_context &)::(lambda at src/util/backtrace.cc:204:13)
struct type_b87dbd96dd01cf99;
// symbolic C++ type: tasktrace::vector_type
struct type_ba45481c57707527;
// symbolic C++ type: const simple_backtrace &
struct type_bb556d45569fbbef;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: fmt::v11::formatter<seastar::task_entry>
struct type_c6acd3deffb0fa04;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;
// symbolic C++ type: decltype(ctx.out())
struct type_d794c69b6da19dfb;
// symbolic C++ type: const seastar::shared_backtrace &
struct type_ef8c44708dfbef09;
// symbolic C++ type: tasktrace
struct type_f2ebfb0fe02c2a9b;
// symbolic C++ type: const seastar::frame &
struct type_f7f4b404d9fcf453;

//@ type {"cpp": "(lambda at src/util/backtrace.cc:207:13)", "id": "986a0f98715e0504cbb588c8db3de69e6a83160cc72d9a21bde36795cc38c2f5", "location": {"column": 13, "file": "src/util/backtrace.cc", "line": 207, "offset": 6515}}
struct record_986a0f98715e0504cbb5;

//@ type {"cpp": "(lambda at src/util/backtrace.cc:204:13)", "id": "bc4fc381d6cbf291a4f030d706258201b0d7529fc89e140fb518a3ba3f601275", "location": {"column": 13, "file": "src/util/backtrace.cc", "line": 204, "offset": 6387}}
struct record_bc4fc381d6cbf291a4f0;

//@ type {"cpp": "(lambda at src/util/backtrace.cc:89:15)", "id": "925f8370e3497736b980b53cbba3f20215384e99270a43babc241e4bbfa70585", "location": {"column": 15, "file": "src/util/backtrace.cc", "line": 89, "offset": 2928}}
struct record_925f8370e3497736b980;

//@ type {"cpp": "(lambda at src/util/backtrace.cc:78:74)", "id": "67d729bd94bacd6b4eebbfccc29e7f47bbd4f46f63d445d11e333e6a584722f2", "location": {"column": 74, "file": "src/util/backtrace.cc", "line": 78, "offset": 2540}}
struct record_67d729bd94bacd6b4eeb;

//@ target seastar::simple_backtrace::calculate_hash() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:056948721a98e5c03c99ad36018b6330bb59f5e0a7b6d7320dcb125aa48539c7", "owner": {"column": 26, "file": "src/util/backtrace.cc", "line": 97, "offset": 3114}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt frames_hash_computed(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures frames_hash_computed(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_056948721a98e5c03c99(const type_7166a96746890276& self) noexcept;

//@ target fmt::v11::formatter::format(const seastar::task_entry &, fmt::context &) const
//@ bind {"canonical_signature": "fmt::basic_appender<char> (const seastar::task_entry &, fmt::context &) const", "id": "clang:0a153751ec193e4473df312c2be17e24f9e51f3d8fdf818c117215369d942bf2", "owner": {"column": 38, "file": "src/util/backtrace.cc", "line": 214, "offset": 6693}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt trace_formatted(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures trace_formatted(self, result)
//@ throws true
//@ modifies ctx
//@ ensures self == old(self) && &result != nullptr
type_d794c69b6da19dfb contract_0a153751ec193e4473df(const type_c6acd3deffb0fa04& self, type_7c5268ddc502cf50 e, type_4e53685c684ab66a ctx);

//@ target seastar::current_backtrace_tasklocal() noexcept
//@ bind {"canonical_signature": "seastar::simple_backtrace () noexcept", "id": "clang:0ac753271c96fc0b0c5c18e6330f1f133320e311f1d8e36992893b683f4e6141", "owner": {"column": 18, "file": "src/util/backtrace.cc", "line": 87, "offset": 2836}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt tasklocal_backtrace_captured(result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures tasklocal_backtrace_captured(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_a37ee0c020d8b083 contract_0ac753271c96fc0b0c5c() noexcept;

//@ target fmt::v11::formatter::format(const seastar::tasktrace &, fmt::context &) const
//@ bind {"canonical_signature": "fmt::basic_appender<char> (const seastar::tasktrace &, fmt::context &) const", "id": "clang:134e4187180de3c9b5bd6059e5e92d444c4b4ec25309adccaac222a8b04f2677", "owner": {"column": 37, "file": "src/util/backtrace.cc", "line": 193, "offset": 5881}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt trace_formatted(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures trace_formatted(self, result)
//@ throws true
//@ modifies ctx
//@ ensures &result != nullptr
type_d794c69b6da19dfb contract_134e4187180de3c9b5bd(const type_5e3d895fa60ec6af& self, type_1aec717fc0cbff75 b, type_4e53685c684ab66a ctx);

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::simple_backtrace &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::simple_backtrace &)", "id": "clang:13b0b021d8af0eaffdf7a51f62dce7ba3c2fee3b821194116d43dfcee439ca3a", "owner": {"column": 15, "file": "src/util/backtrace.cc", "line": 110, "offset": 3396}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt trace_streamed(out, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures trace_streamed(out, result)
//@ throws true
//@ modifies out
//@ ensures result == (out)
type_62ef9f4c47e26107 contract_13b0b021d8af0eaffdf7(type_62ef9f4c47e26107 out, type_bb556d45569fbbef b);

//@ target seastar::decorate(unsigned long) noexcept
//@ bind {"canonical_signature": "seastar::frame (unsigned long) noexcept", "id": "clang:1b32f89328c9689039e9e924a923165bc509f4fe9e525a77927aa5c5f7c8281e", "owner": {"column": 7, "file": "src/util/backtrace.cc", "line": 71, "offset": 2208}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt frame_decorated_with_so(addr, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures frame_decorated_with_so(addr, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_9dff50df08c63581 contract_1b32f89328c9689039e9(type_acd88a2345108354 addr) noexcept;

//@ target seastar::tasktrace::~tasktrace() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:25f40f4c5cd5a46ebb483f96930fd2b09c19027daebce725eea00fec3f215dad", "owner": {"column": 12, "file": "src/util/backtrace.cc", "line": 173, "offset": 5232}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt tasktrace_released(self) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures tasktrace_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_25f40f4c5cd5a46ebb48(type_11e3c407e58dc6a5& self) noexcept;

//@ target seastar::current_tasktrace() noexcept
//@ bind {"canonical_signature": "seastar::tasktrace () noexcept", "id": "clang:32ffa0885aa18573e719bae6d3bf59448bc2c3e26fe09cc6f4db751178067692", "owner": {"column": 11, "file": "src/util/backtrace.cc", "line": 125, "offset": 3745}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt tasktrace_captured(result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures tasktrace_captured(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_f2ebfb0fe02c2a9b contract_32ffa0885aa18573e719() noexcept;

//@ target fmt::v11::formatter::format(const seastar::simple_backtrace &, fmt::context &) const
//@ bind {"canonical_signature": "fmt::basic_appender<char> (const seastar::simple_backtrace &, fmt::context &) const", "id": "clang:340338d151b30dd14f1f3f84e1bb845f6abd74f17f5524500763afdf36db6c87", "owner": {"column": 44, "file": "src/util/backtrace.cc", "line": 188, "offset": 5623}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt trace_formatted(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures trace_formatted(self, result)
//@ throws true
//@ modifies ctx
//@ ensures self == old(self) && &result != nullptr
type_d794c69b6da19dfb contract_340338d151b30dd14f1f(const type_356cb9029ce6d1fa& self, type_04542ef4ecbeeac8 b, type_4e53685c684ab66a ctx);

//@ target seastar::operator==(const seastar::frame &, const seastar::frame &) noexcept
//@ bind {"canonical_signature": "bool (const seastar::frame &, const seastar::frame &) noexcept", "id": "clang:35c954d7e1b91d8ac5868ae851df87df27937c3b693d6a8aa1e888e650333c35", "owner": {"column": 6, "file": "src/util/backtrace.cc", "line": 67, "offset": 2100}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt traces_equal(a, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures traces_equal(a, result)
//@ ensures result == (a.so == b.so && a.addr == b.addr)
//@ throws false
//@ modifies nothing
bool contract_35c954d7e1b91d8ac586(type_27ee4de79ab36020 a, type_27ee4de79ab36020 b) noexcept;

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::tasktrace &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::tasktrace &)", "id": "clang:533422923fc2d55964371332deb58659f90d9bc7d4c556a4e2dffb46fdfb2e57", "owner": {"column": 15, "file": "src/util/backtrace.cc", "line": 115, "offset": 3518}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt trace_streamed(out, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures trace_streamed(out, result)
//@ throws true
//@ modifies out
//@ ensures result == (out)
type_62ef9f4c47e26107 contract_533422923fc2d5596437(type_62ef9f4c47e26107 out, type_488d9f7621bd64d9 b);

//@ target seastar::dl_iterate_phdr_callback(dl_phdr_info *, unsigned long, void *)
//@ bind {"canonical_signature": "int (dl_phdr_info *, unsigned long, void *)", "id": "clang:568073b844c11939521240a1071794a41542acb3a34e1e0cef39bfae582f147b", "owner": {"column": 12, "file": "src/util/backtrace.cc", "line": 40, "offset": 1218}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt valid_phdr_info(info) -> bool
//@ antt phdr_entry_recorded(info, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ requires valid_phdr_info(info)
//@ ensures phdr_entry_recorded(info, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (0)
int contract_568073b844c119395212(type_90150a22ac1da1d0 info, type_1ccd4ff48d738a8a size, type_bbccd59c2eb9b737 data);

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::frame &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::frame &)", "id": "clang:653beb65884f2c7496d2415e78c1c5d95ae53c1ac218383bb04d33fa6d166710", "owner": {"column": 15, "file": "src/util/backtrace.cc", "line": 105, "offset": 3285}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt trace_streamed(out, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures trace_streamed(out, result)
//@ throws true
//@ modifies out
//@ ensures result == (out)
type_62ef9f4c47e26107 contract_653beb65884f2c7496d2(type_62ef9f4c47e26107 out, type_27ee4de79ab36020 f);

//@ target seastar::tasktrace::tasktrace(seastar::simple_backtrace, boost::container::static_vector<seastar::tasktrace::entry, 16>, unsigned long, seastar::scheduling_group) noexcept
//@ bind {"canonical_signature": "void (seastar::simple_backtrace, boost::container::static_vector<seastar::tasktrace::entry, 16>, unsigned long, seastar::scheduling_group) noexcept", "id": "clang:8183d95569fb12cc9d39ece1b870082ea4c1724aaa6f45bc488674cb662cf401", "owner": {"column": 12, "file": "src/util/backtrace.cc", "line": 162, "offset": 4855}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt tasktrace_initialized(self) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures tasktrace_initialized(self)
//@ throws false
//@ modifies self
//@ ensures self._main == main
void contract_8183d95569fb12cc9d39(type_11e3c407e58dc6a5& self, type_a37ee0c020d8b083 main, type_ba45481c57707527 prev, type_1ccd4ff48d738a8a prev_hash, type_d4ff23ae7cf91a39 sg) noexcept;

//@ target seastar::tasktrace::operator==(const seastar::tasktrace &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::tasktrace &) const noexcept", "id": "clang:8843876b1241e83610d68aebdaa85fa4f38261c5690fbecccd1dbbd0b3e2ce66", "owner": {"column": 17, "file": "src/util/backtrace.cc", "line": 169, "offset": 5101}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt traces_equal(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures traces_equal(self, result)
//@ throws false
//@ modifies nothing
//@ ensures (result == true || result == false) && &self._hash != nullptr
bool contract_8843876b1241e83610d6(const type_11e3c407e58dc6a5& self, type_488d9f7621bd64d9 o) noexcept;

//@ target seastar::enumerate_shared_objects()
//@ bind {"canonical_signature": "std::vector<seastar::shared_object> ()", "id": "clang:9402f93c40710a9c564672da5ac83c84a20a3bd04fbee24cf8154d10ab63c374", "owner": {"column": 35, "file": "src/util/backtrace.cc", "line": 57, "offset": 1744}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt shared_objects_enumerated(result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures shared_objects_enumerated(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_b1df07719de0e7ae contract_9402f93c40710a9c5646();

//@ target seastar::current_backtrace_tasklocal::(lambda at src/util/backtrace.cc:89:15)::operator()(seastar::frame) const
//@ bind {"canonical_signature": "void (seastar::frame) const", "id": "clang:9579c62f9c471566fb11613d8974bf9d4922e842c3ba24c32555c64e69a5eda2", "owner": {"column": 15, "file": "src/util/backtrace.cc", "line": 89, "offset": 2928}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt trace_callback_or_hash_computed(self) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures trace_callback_or_hash_computed(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_9579c62f9c471566fb11(const type_24a93daafb5b2f82& self, type_9dff50df08c63581 f);

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::task_entry &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::task_entry &)", "id": "clang:ac3676ce755afb5ff416fdd1bdfb8fa459c5be6b277c211da4fa804624e207b4", "owner": {"column": 15, "file": "src/util/backtrace.cc", "line": 120, "offset": 3633}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt trace_streamed(out, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures trace_streamed(out, result)
//@ throws true
//@ modifies out
//@ ensures result == (out)
type_62ef9f4c47e26107 contract_ac3676ce755afb5ff416(type_62ef9f4c47e26107 out, type_3695a7782a08a340 e);

//@ target fmt::v11::formatter::format(const seastar::frame &, fmt::context &) const
//@ bind {"canonical_signature": "fmt::basic_appender<char> (const seastar::frame &, fmt::context &) const", "id": "clang:ad983481136a6f281c35c00d01d175e483f9074236e2a7c90824d6268efbdba5", "owner": {"column": 33, "file": "src/util/backtrace.cc", "line": 179, "offset": 5322}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt trace_formatted(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures trace_formatted(self, result)
//@ throws true
//@ modifies ctx
//@ ensures &result != nullptr
type_d794c69b6da19dfb contract_ad983481136a6f281c35(const type_34ca5279e23def00& self, type_f7f4b404d9fcf453 f, type_4e53685c684ab66a ctx);

//@ target fmt::v11::formatter::format::(lambda at src/util/backtrace.cc:207:13)::operator()(const seastar::task_entry &) const
//@ bind {"canonical_signature": "fmt::basic_appender<char> (const seastar::task_entry &) const", "id": "clang:b76e9839560887359ea2ef4fdd3eb0b3ed007571af775eb376b98f61b6390199", "owner": {"column": 13, "file": "src/util/backtrace.cc", "line": 207, "offset": 6515}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt trace_callback_or_hash_computed(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures trace_callback_or_hash_computed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_9cd80d766e3fa47d contract_b76e9839560887359ea2(const type_44b51fe7b3ea3f3a& self, type_7c5268ddc502cf50 f);

//@ target seastar::decorate::(lambda at src/util/backtrace.cc:78:74)::operator()(const seastar::shared_object &) const
//@ bind {"canonical_signature": "bool (const seastar::shared_object &) const", "id": "clang:cec78c99ee28dafe287282b774eca5408bf66a42adc89828bc02ed10d39083ff", "owner": {"column": 74, "file": "src/util/backtrace.cc", "line": 78, "offset": 2540}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt trace_callback_or_hash_computed(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures trace_callback_or_hash_computed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_cec78c99ee28dafe2872(const type_a097dc9889c0e72b& self, type_689ae22bb1440235 so);

//@ target fmt::v11::formatter::format::(lambda at src/util/backtrace.cc:204:13)::operator()(const seastar::lw_shared_ptr<seastar::simple_backtrace> &) const
//@ bind {"canonical_signature": "fmt::basic_appender<char> (const seastar::lw_shared_ptr<seastar::simple_backtrace> &) const", "id": "clang:d19724fccc348f5d1e6eaa8bcb71c222fafb7cc1552fb5df7e42a97da58469df", "owner": {"column": 13, "file": "src/util/backtrace.cc", "line": 204, "offset": 6387}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fc35fc702dfb3c66d4d9b43f0d51dbdaef64e52874d6cf90ec246c88cc7d1845", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-dev": {"dependency_fingerprint": "8e718b93a99d4b573e76640551832c43826191d0b4b5fc6a31d1fbec99212d20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++23-release": {"dependency_fingerprint": "72893abf1a68b4f58f8c9bbd2d84e472bdc57491588c29829544df95942fc79f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-debug": {"dependency_fingerprint": "62be6f97940554843dae2428c0288e4441941530cd3d80a02ad043c84e92eb09", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-dev": {"dependency_fingerprint": "2aebc3a740235bdef2003831a20ad646f7ec651160d561cf473e8728c0e09775", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}, "c++26-release": {"dependency_fingerprint": "cf1b03b64c34b0d47fc7455ca4d10ad715014bf0b0e507d7c7e1c3cb85326af5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5e5a1bfe6d96237fcd71c609c861da7d54320d06b1533f3f25e6f5784f79302f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt trace_callback_or_hash_computed(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures trace_callback_or_hash_computed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_9cd80d766e3fa47d contract_d19724fccc348f5d1e6e(const type_b87dbd96dd01cf99& self, type_ef8c44708dfbef09 sb);

//@ target seastar::current_backtrace() noexcept
//@ bind {"canonical_signature": "seastar::tasktrace () noexcept", "id": "clang:ef4784ced133d62b1dcb51e61ab1ee255b35b17043cb1921a899cff8d34746b9", "owner": {"column": 17, "file": "src/util/backtrace.cc", "line": 158, "offset": 4778}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "00348ef45fd7f3a592ec35357f12b2a2fe230f77234523a4d8f436ed9e672237", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-dev": {"dependency_fingerprint": "00a3527a1d56fd578909e06c9a00a47a485d219fda962dd7b86cc79319af9110", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++23-release": {"dependency_fingerprint": "03892598b0ba6a1207aeaa80be9b80bc9f6f3cd3b526d07fd74514c8c0667bd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-debug": {"dependency_fingerprint": "94aac49a4a6d20e276d40a28f60c9ee91c40b69f9e680fb6970a03944f620a67", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-dev": {"dependency_fingerprint": "ed1ac71d28ec81e7f821facb16178fdc654bf97cc81af541ba63bdca94e9dc50", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}, "c++26-release": {"dependency_fingerprint": "bba6e10d14b51b378a525440e2598a241a5a8adf3b4383632296629f171d94d0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3f10fb6dd9b4127e8292c2b878cd1b31e7d085326681d3cc5ad205eae3360a5d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt backtrace_captured(result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures backtrace_captured(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_0cdc55a696d81941 contract_ef4784ced133d62b1dcb() noexcept;
}
