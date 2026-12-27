// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::named_semaphore_timed_out
struct type_00f99ff476c21b5e;
// symbolic C++ type: seastar::named_semaphore_exception_factory
struct type_01588a7e4b84033d;
// symbolic C++ type: seastar::broken_named_semaphore
struct type_216afd7702a6e835;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::named_semaphore_aborted
struct type_3c3aee24acaf97df;
// symbolic C++ type: seastar::broken_semaphore
struct type_3f520ad72f03223b;
// symbolic C++ type: named_semaphore_timed_out
struct type_7e78ab1cf5ad526b;
// symbolic C++ type: semaphore_timed_out
struct type_7f93c52e362550c2;
// symbolic C++ type: seastar::semaphore_aborted
struct type_82eedc555ad9dacd;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: broken_named_semaphore
struct type_9554249a7d8add4d;
// symbolic C++ type: named_semaphore_aborted
struct type_998223d77244a080;
// symbolic C++ type: semaphore_aborted
struct type_caa902d69a7023f0;
// symbolic C++ type: seastar::semaphore_timed_out
struct type_d43419e0453836de;
// symbolic C++ type: broken_semaphore
struct type_f9b40377a38f0d8f;

//@ target seastar::broken_named_semaphore::broken_named_semaphore(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "void (std::basic_string_view<char>) noexcept", "id": "clang:053b19fcfd053398ac3ba5298328c0af4de4101e6a6e49c8be65f7c7cd1df01f", "owner": {"column": 25, "file": "src/core/semaphore.cc", "line": 86, "offset": 3175}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt formatted_or_empty(self, msg) -> bool
//@ requires true
//@ ensures formatted_or_empty(self, msg)
//@ throws false
//@ modifies self._msg
void contract_053b19fcfd053398ac3b(type_216afd7702a6e835& self, type_944a8c1d9b091ec2 msg) noexcept;

//@ target seastar::semaphore_aborted::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:0cbc3fce84c8c050a58391a73e8aeedb1dcec2010a6fc2d22bc0feadda2cba13", "owner": {"column": 32, "file": "src/core/semaphore.cc", "line": 49, "offset": 1625}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_0cbc3fce84c8c050a583(const type_82eedc555ad9dacd& self) noexcept;

//@ target seastar::named_semaphore_exception_factory::aborted() const noexcept
//@ bind {"canonical_signature": "seastar::named_semaphore_aborted () const noexcept", "id": "clang:2443c47d1696f0795354cd0a57de286be26e08a3f3a4f0f4e3d3fed2dbab120c", "owner": {"column": 60, "file": "src/core/semaphore.cc", "line": 125, "offset": 4615}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt created_from_name(result, self) -> bool
//@ requires true
//@ ensures created_from_name(result, self)
//@ throws false
//@ modifies nothing
type_998223d77244a080 contract_2443c47d1696f0795354(const type_01588a7e4b84033d& self) noexcept;

//@ target seastar::named_semaphore_exception_factory::timeout() const noexcept
//@ bind {"canonical_signature": "seastar::named_semaphore_timed_out () const noexcept", "id": "clang:2573f8bc5bfe53b1c201071adf9ec32a561fb61cb1393e21bf7c3775897c7e36", "owner": {"column": 62, "file": "src/core/semaphore.cc", "line": 117, "offset": 4354}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt created_from_name(result, self) -> bool
//@ requires true
//@ ensures created_from_name(result, self)
//@ throws false
//@ modifies nothing
type_7e78ab1cf5ad526b contract_2573f8bc5bfe53b1c201(const type_01588a7e4b84033d& self) noexcept;

//@ target seastar::semaphore_default_exception_factory::aborted() noexcept
//@ bind {"canonical_signature": "seastar::semaphore_aborted () noexcept", "id": "clang:29bfeb020bb6afbe6d8b6a598c5671232ec49511b6aa75b18a9912e71d188612", "owner": {"column": 56, "file": "src/core/semaphore.cc", "line": 63, "offset": 2121}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_caa902d69a7023f0 contract_29bfeb020bb6afbe6d8b() noexcept;

//@ target seastar::named_semaphore_timed_out::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:2de17a0d7351a5fc6986d4526fca55b8262ca3b937e7a78128596f9e216b969d", "owner": {"column": 40, "file": "src/core/semaphore.cc", "line": 102, "offset": 3715}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_2de17a0d7351a5fc6986(const type_00f99ff476c21b5e& self) noexcept;

//@ target seastar::semaphore_timed_out::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:3c268933e61860d1112949528628544282bffa7b69a9ecc595a2e80d0e7e34d1", "owner": {"column": 34, "file": "src/core/semaphore.cc", "line": 45, "offset": 1534}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_3c268933e61860d11129(const type_d43419e0453836de& self) noexcept;

//@ target seastar::broken_semaphore::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:411c68195f4e33ef37e004c16071f2071ace719c3f431bd43efd49fea0632eb4", "owner": {"column": 31, "file": "src/core/semaphore.cc", "line": 41, "offset": 1443}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_411c68195f4e33ef37e0(const type_3f520ad72f03223b& self) noexcept;

//@ target seastar::named_semaphore_timed_out::named_semaphore_timed_out(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "void (std::basic_string_view<char>) noexcept", "id": "clang:47b8381e703a2920b5180085ac28e9f315f0a6e8d91ba7c2c88cc97c3b0ee536", "owner": {"column": 28, "file": "src/core/semaphore.cc", "line": 78, "offset": 2908}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt formatted_or_empty(self, msg) -> bool
//@ requires true
//@ ensures formatted_or_empty(self, msg)
//@ throws false
//@ modifies self._msg
void contract_47b8381e703a2920b518(type_00f99ff476c21b5e& self, type_944a8c1d9b091ec2 msg) noexcept;

//@ target seastar::semaphore_default_exception_factory::broken() noexcept
//@ bind {"canonical_signature": "seastar::broken_semaphore () noexcept", "id": "clang:4f11bf4c1f4bdee9106bffdc2c9d20f7374a2bd68736de7ba131ec746e63f293", "owner": {"column": 55, "file": "src/core/semaphore.cc", "line": 58, "offset": 1934}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_f9b40377a38f0d8f contract_4f11bf4c1f4bdee9106b() noexcept;

//@ target seastar::named_semaphore_aborted::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:51ebef4f7c034de2c408c78e45cffce8f025105572843fc0c12441aa113a98b6", "owner": {"column": 38, "file": "src/core/semaphore.cc", "line": 112, "offset": 4125}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_51ebef4f7c034de2c408(const type_3c3aee24acaf97df& self) noexcept;

//@ target seastar::named_semaphore_exception_factory::broken() const noexcept
//@ bind {"canonical_signature": "seastar::broken_named_semaphore () const noexcept", "id": "clang:743e3a12e91f1870895ed024176b34d1e94de45b5672bfcc85e48f68a4e9cdc3", "owner": {"column": 59, "file": "src/core/semaphore.cc", "line": 121, "offset": 4486}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt created_from_name(result, self) -> bool
//@ requires true
//@ ensures created_from_name(result, self)
//@ throws false
//@ modifies nothing
type_9554249a7d8add4d contract_743e3a12e91f1870895e(const type_01588a7e4b84033d& self) noexcept;

//@ target seastar::broken_named_semaphore::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:aedc00fc888a9655b4f8153d9b6efa8afa155f831f7e07c62a5d33b61f974068", "owner": {"column": 37, "file": "src/core/semaphore.cc", "line": 107, "offset": 3921}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_aedc00fc888a9655b4f8(const type_216afd7702a6e835& self) noexcept;

//@ target seastar::named_semaphore_aborted::named_semaphore_aborted(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "void (std::basic_string_view<char>) noexcept", "id": "clang:cff43d517161e37a169759b3a275c5c4b15fb955a8c142d01b1c0c4145420ea6", "owner": {"column": 26, "file": "src/core/semaphore.cc", "line": 94, "offset": 3437}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt formatted_or_empty(self, msg) -> bool
//@ requires true
//@ ensures formatted_or_empty(self, msg)
//@ throws false
//@ modifies self._msg
void contract_cff43d517161e37a1697(type_3c3aee24acaf97df& self, type_944a8c1d9b091ec2 msg) noexcept;

//@ target seastar::semaphore_default_exception_factory::timeout() noexcept
//@ bind {"canonical_signature": "seastar::semaphore_timed_out () noexcept", "id": "clang:e5c78604f2017469cfa942b3c7126316e02416e46d4702a60f94e46356d65f24", "owner": {"column": 58, "file": "src/core/semaphore.cc", "line": 53, "offset": 1741}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "113631c2ec0082e25e1f8d156b2d0fcbd1427b56dfd2841c8600628fe724501a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_7f93c52e362550c2 contract_e5c78604f2017469cfa9() noexcept;
}
