// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: logger &
struct type_148286d944283e77;
// symbolic C++ type: const Message &
struct type_5530b3fe3eb12889;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;

//@ target seastar::on_internal_error_noexcept(seastar::logger &, std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "void (seastar::logger &, std::basic_string_view<char>) noexcept", "id": "clang:304e71802a6b113f66477a82453690901622094582552b6a3f0cfdfb64694ad7", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 72, "offset": 2113}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-dev": {"dependency_fingerprint": "698543f3b9dacb8360c9cc91efa3e96fd0cf54a933bd097a43f63068691d81ab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-release": {"dependency_fingerprint": "5da30ee99ef78d6ddad5dea9ff4f57d92e3943224287486d33125e86e1008cbd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-dev": {"dependency_fingerprint": "9240bc5fcc0767ca749176781e1837ea28f53cd61750bbe240549ce756721993", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-release": {"dependency_fingerprint": "e37fca3cc8e007e4290d1a95ba0e9e44b443fedcb4ceb29273ac10dbaf15ea2b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_or_abort_boundary_218() -> bool
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires oom_or_abort_boundary_218()
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws false
//@ modifies logger
//@ ensures &logger == &old(logger)
void contract_304e71802a6b113f6647(type_148286d944283e77 logger, type_944a8c1d9b091ec2 msg) noexcept;

//@ target seastar::internal::increase_internal_errors_counter() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4af1facbb60057aa30af75297975932641c1089f56e59ba5c9348613634a1f50", "owner": {"column": 6, "file": "src/core/on_internal_error.cc", "line": 43, "offset": 1276}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fb45d05c617cb6b4fa7d07c8e05c7ca00fb0253edcc0a6aea83b2e10d61b910b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f1e6d8346e873adb694af909b9ceb63d3e7e01773dc80de1172a2e61f58d7e2a"}, "c++23-dev": {"dependency_fingerprint": "7c90dd4168fbae10bc9959b5d6b7ca1141694a5b4fea222f65f7e8269035797a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f1e6d8346e873adb694af909b9ceb63d3e7e01773dc80de1172a2e61f58d7e2a"}, "c++23-release": {"dependency_fingerprint": "c3f1c9612dce51fb4eb4ac4f136c806c5633730cb174e9ecfad0d933e81bc4ff", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f1e6d8346e873adb694af909b9ceb63d3e7e01773dc80de1172a2e61f58d7e2a"}, "c++26-debug": {"dependency_fingerprint": "e2e7d16e26e4df6911afc58a5b99a73e16aed1500d0de8ea539278102344d65f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f1e6d8346e873adb694af909b9ceb63d3e7e01773dc80de1172a2e61f58d7e2a"}, "c++26-dev": {"dependency_fingerprint": "d3e62a506f4c91776ad56cfd5d2b2adb5ae87a3824b38c7876edb3ab81a8dd05", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f1e6d8346e873adb694af909b9ceb63d3e7e01773dc80de1172a2e61f58d7e2a"}, "c++26-release": {"dependency_fingerprint": "8bc215f62d5a2dd2cf0317cfc2d66957e740aa209298c43a6aaa9289f37be2da", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f1e6d8346e873adb694af909b9ceb63d3e7e01773dc80de1172a2e61f58d7e2a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent() -> bool
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent()
//@ throws false
//@ modifies nothing
//@ ensures internal_error_handling_consistent() && 1 > 0
void contract_4af1facbb60057aa30af() noexcept;

//@ target seastar::set_abort_on_internal_error(bool) noexcept
//@ bind {"canonical_signature": "bool (bool) noexcept", "id": "clang:7e1b1cdf02fcb24262a0c98889774eee178b23d622618899f54067e5e6eef1b2", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 37, "offset": 1086}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-dev": {"dependency_fingerprint": "698543f3b9dacb8360c9cc91efa3e96fd0cf54a933bd097a43f63068691d81ab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-release": {"dependency_fingerprint": "5da30ee99ef78d6ddad5dea9ff4f57d92e3943224287486d33125e86e1008cbd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-dev": {"dependency_fingerprint": "9240bc5fcc0767ca749176781e1837ea28f53cd61750bbe240549ce756721993", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-release": {"dependency_fingerprint": "e37fca3cc8e007e4290d1a95ba0e9e44b443fedcb4ceb29273ac10dbaf15ea2b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(do_abort, result) -> bool
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(do_abort, result)
//@ throws false
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_7e1b1cdf02fcb24262a0(bool do_abort) noexcept;

//@ target seastar::on_internal_error(seastar::logger &, std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (seastar::logger &, std::__exception_ptr::exception_ptr)", "id": "clang:80750a56c63f31639120a3a19576a3ebb9b59a36dc8a12ec61e18d323a85cab9", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 63, "offset": 1849}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-dev": {"dependency_fingerprint": "698543f3b9dacb8360c9cc91efa3e96fd0cf54a933bd097a43f63068691d81ab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-release": {"dependency_fingerprint": "5da30ee99ef78d6ddad5dea9ff4f57d92e3943224287486d33125e86e1008cbd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-dev": {"dependency_fingerprint": "9240bc5fcc0767ca749176781e1837ea28f53cd61750bbe240549ce756721993", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-release": {"dependency_fingerprint": "e37fca3cc8e007e4290d1a95ba0e9e44b443fedcb4ceb29273ac10dbaf15ea2b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_or_abort_boundary_218() -> bool
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires oom_or_abort_boundary_218()
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws true
//@ modifies logger
//@ ensures &logger == &old(logger)
void contract_80750a56c63f31639120(type_148286d944283e77 logger, type_57beb24ed10e6c79 ex);

//@ target log_error_and_backtrace(seastar::logger &, const type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "void (seastar::logger &, const type-parameter-0-0 &) noexcept", "id": "clang:87477439ad1c89bd108f2e8a913b983cf6193a7154c606dc2785d063bc2c0e83", "owner": {"column": 13, "file": "src/core/on_internal_error.cc", "line": 49, "offset": 1390}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "bd53c8bfe5b0cd15409e390fad4fcee68a5e4c3c6ca55c2c240d87122ed98d74", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a87ef7e1d5aaf0459d50e0928e7dd1ee78e6263845e8b988245c3c4b35245063"}, "c++23-dev": {"dependency_fingerprint": "66a477f2d7d69f7f0e4edf7f9ba768594fdc736ec927bd6f6f24fa59b5b6b63a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a87ef7e1d5aaf0459d50e0928e7dd1ee78e6263845e8b988245c3c4b35245063"}, "c++23-release": {"dependency_fingerprint": "e76615e9076b5c10bcffbfbe0b48d949f0d5fd26c7046a8c49d913a48bec188a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a87ef7e1d5aaf0459d50e0928e7dd1ee78e6263845e8b988245c3c4b35245063"}, "c++26-debug": {"dependency_fingerprint": "532fbabaaec0848c104c8999db6db9ca2468dfcdb884be4435e6a7865a824ec4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a87ef7e1d5aaf0459d50e0928e7dd1ee78e6263845e8b988245c3c4b35245063"}, "c++26-dev": {"dependency_fingerprint": "e8c110ab5526cdad0bb2544c10aa888bc3169d6953c8d42e72c43be93f4e42cd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a87ef7e1d5aaf0459d50e0928e7dd1ee78e6263845e8b988245c3c4b35245063"}, "c++26-release": {"dependency_fingerprint": "d55cffae84dc01f8256fe0916e62b593e728887d7fe0b495cb3c2aa95fae0b16", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a87ef7e1d5aaf0459d50e0928e7dd1ee78e6263845e8b988245c3c4b35245063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/on_internal_error.cc", "line": 48, "offset": 1360}, "end": {"column": 27, "file": "src/core/on_internal_error.cc", "line": 48, "offset": 1376}}, "kind": "TemplateTypeParameter", "name": "Message"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws false
//@ modifies logger
//@ ensures &logger == &old(logger)
void contract_87477439ad1c89bd108f(type_148286d944283e77 logger, type_5530b3fe3eb12889 msg) noexcept;

//@ target seastar::on_fatal_internal_error(seastar::logger &, std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "void (seastar::logger &, std::basic_string_view<char>) noexcept", "id": "clang:b3d25f32236e891407f126e18877404e790f36f1cbcf380596298467c0fe0f3b", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 79, "offset": 2313}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-dev": {"dependency_fingerprint": "698543f3b9dacb8360c9cc91efa3e96fd0cf54a933bd097a43f63068691d81ab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-release": {"dependency_fingerprint": "5da30ee99ef78d6ddad5dea9ff4f57d92e3943224287486d33125e86e1008cbd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-dev": {"dependency_fingerprint": "9240bc5fcc0767ca749176781e1837ea28f53cd61750bbe240549ce756721993", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-release": {"dependency_fingerprint": "e37fca3cc8e007e4290d1a95ba0e9e44b443fedcb4ceb29273ac10dbaf15ea2b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_or_abort_boundary_218() -> bool
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires oom_or_abort_boundary_218()
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws false
//@ modifies logger
//@ ensures &logger == &old(logger)
void contract_b3d25f32236e891407f1(type_148286d944283e77 logger, type_944a8c1d9b091ec2 msg) noexcept;

//@ target seastar::on_internal_error(seastar::logger &, std::basic_string_view<char>)
//@ bind {"canonical_signature": "void (seastar::logger &, std::basic_string_view<char>)", "id": "clang:b73d2cfa5d7a967c7ca65e90e9f49bf81fbbbf0d0722b5c70ca8925d93278b28", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 54, "offset": 1586}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8aaafdd17875f7f04c8ea5ed0a9254dc161352b7129ab10514a52a7d55837aea", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-dev": {"dependency_fingerprint": "698543f3b9dacb8360c9cc91efa3e96fd0cf54a933bd097a43f63068691d81ab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++23-release": {"dependency_fingerprint": "5da30ee99ef78d6ddad5dea9ff4f57d92e3943224287486d33125e86e1008cbd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-debug": {"dependency_fingerprint": "d409285b491731dd084e040045639ebc7aaf34ce59ffe012bfb20e3319aa3455", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-dev": {"dependency_fingerprint": "9240bc5fcc0767ca749176781e1837ea28f53cd61750bbe240549ce756721993", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}, "c++26-release": {"dependency_fingerprint": "e37fca3cc8e007e4290d1a95ba0e9e44b443fedcb4ceb29273ac10dbaf15ea2b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_or_abort_boundary_218() -> bool
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires oom_or_abort_boundary_218()
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws true
//@ modifies logger
//@ ensures &logger == &old(logger)
void contract_b73d2cfa5d7a967c7ca6(type_148286d944283e77 logger, type_944a8c1d9b091ec2 msg);
}
