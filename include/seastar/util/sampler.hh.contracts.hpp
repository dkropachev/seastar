// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: sampler::disable_sampling_temporarily
struct type_4918d949d8d13064;
// symbolic C++ type: sampler &
struct type_51899cf031369a1b;
// symbolic C++ type: disable_sampling_temporarily
struct type_af628331825d4a98;
// symbolic C++ type: sampler
struct type_b7a56c61657d4e5c;
// symbolic C++ type: int64_t
struct type_f4434026a8fc5bca;

//@ type {"cpp": "sampler::disable_sampling_temporarily", "id": "5e5af392d8f9508eac2c047fc6f42d767e4912e678258f48160fe8322730c8f1", "location": {"column": 12, "file": "include/seastar/util/sampler.hh", "line": 98, "offset": 4278}}
struct record_5e5af392d8f9508eac2c;

//@ type {"cpp": "sampler", "id": "b060fe958fd9a1420425257d021bf1c69c274df97b8def83a4e3ddbea8c18871", "location": {"column": 7, "file": "include/seastar/util/sampler.hh", "line": 45, "offset": 1749}}
struct record_b060fe958fd9a1420425;

//@ target sampler::sampler()
//@ bind {"canonical_signature": "void ()", "id": "clang:1cef50fef37ecd004dffee0988379bb8435545677665d7e1c35b179d28ea85b2", "owner": {"column": 15, "file": "include/seastar/util/sampler.hh", "line": 53, "offset": 2109}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sampler_initialized(self) -> bool
//@ requires true
//@ ensures sampler_initialized(self)
//@ throws true
//@ modifies self
void contract_1cef50fef37ecd004dff(type_b7a56c61657d4e5c& self);

//@ target sampler::disable_sampling_temporarily::disable_sampling_temporarily()
//@ bind {"canonical_signature": "void ()", "id": "clang:36855c35ac56265f4037613740993c52fa7b5de70723a5051350269844ea54bd", "owner": {"column": 9, "file": "include/seastar/util/sampler.hh", "line": 99, "offset": 4317}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sampling_paused(self) -> bool
//@ requires true
//@ ensures sampling_paused(self)
//@ throws true
//@ modifies self
void contract_36855c35ac56265f4037(type_4918d949d8d13064& self);

//@ target sampler::definitely_sample(unsigned long)
//@ bind {"canonical_signature": "bool (unsigned long)", "id": "clang:60e9524f03466dea1782ffe544044882753e1e4e0f10c2b4d48ed9c097b98186", "owner": {"column": 10, "file": "include/seastar/util/sampler.hh", "line": 81, "offset": 3621}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt forced_sample_recorded(self, result) -> bool
//@ requires true
//@ ensures forced_sample_recorded(self, result)
//@ throws true
//@ modifies self
bool contract_60e9524f03466dea1782(type_b7a56c61657d4e5c& self, type_1ccd4ff48d738a8a alloc_size);

//@ target sampler::set_sampling_interval(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:636a9270c9a50672ad7c08ea295dbcd391fb0b298673e21e418a6a7d755fbf88", "owner": {"column": 10, "file": "include/seastar/util/sampler.hh", "line": 55, "offset": 2222}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sampling_interval_configured(self) -> bool
//@ requires true
//@ ensures sampling_interval_configured(self)
//@ throws true
//@ modifies self
void contract_636a9270c9a50672ad7c(type_b7a56c61657d4e5c& self, type_433ad827b46c52dd sampling_interval);

//@ target sampler::maybe_sample(unsigned long)
//@ bind {"canonical_signature": "bool (unsigned long)", "id": "clang:6cf5f8d187480a5b6b523dd2c91e4e02b953d6ea9ecd19f8d434fe7c336a5a05", "owner": {"column": 10, "file": "include/seastar/util/sampler.hh", "line": 74, "offset": 3303}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sample_decision_updated(self, result) -> bool
//@ requires true
//@ ensures sample_decision_updated(self, result)
//@ throws true
//@ modifies self
bool contract_6cf5f8d187480a5b6b52(type_b7a56c61657d4e5c& self, type_1ccd4ff48d738a8a alloc_size);

//@ target sampler::next_sampling_interval()
//@ bind {"canonical_signature": "long ()", "id": "clang:70e3c85994dbad22c6e5728fae7ca758c2496f3301609f4e5507b57f7cb0975c", "owner": {"column": 13, "file": "include/seastar/util/sampler.hh", "line": 157, "offset": 6852}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt geometric_sample_interval_drawn(self, result) -> bool
//@ requires true
//@ ensures geometric_sample_interval_drawn(self, result)
//@ throws true
//@ modifies self
type_f4434026a8fc5bca contract_70e3c85994dbad22c6e5(type_b7a56c61657d4e5c& self);

//@ target sampler::disable_sampling_temporarily::disable_sampling_temporarily(sampler &)
//@ bind {"canonical_signature": "void (sampler &)", "id": "clang:93214c5875a422c4fe7f05656e2aa6a26576e6449a3d3d18bd15868b38eb6ab1", "owner": {"column": 9, "file": "include/seastar/util/sampler.hh", "line": 100, "offset": 4367}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sampling_paused(self) -> bool
//@ requires true
//@ ensures sampling_paused(self)
//@ throws true
//@ modifies self
//@ modifies sampler
void contract_93214c5875a422c4fe7f(type_4918d949d8d13064& self, type_51899cf031369a1b sampler);

//@ target sampler::sample_size(unsigned long) const
//@ bind {"canonical_signature": "unsigned long (unsigned long) const", "id": "clang:961bddd96e7beb5841f9a9d64584d6a0a98ce813b97016022cd1d0becdde61c3", "owner": {"column": 12, "file": "include/seastar/util/sampler.hh", "line": 93, "offset": 4105}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt estimated_sample_size_returned(self, result) -> bool
//@ requires true
//@ ensures estimated_sample_size_returned(self, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_961bddd96e7beb5841f9(const type_b7a56c61657d4e5c& self, type_1ccd4ff48d738a8a allocation_size);

//@ target sampler::reset_interval_to_next_sample(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:bee394bae223bff014eb027edaf839309e67e28d8bd8970541ab8730782a1054", "owner": {"column": 10, "file": "include/seastar/util/sampler.hh", "line": 137, "offset": 6078}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt next_sample_interval_reset(self) -> bool
//@ requires true
//@ ensures next_sample_interval_reset(self)
//@ throws true
//@ modifies self
void contract_bee394bae223bff014eb(type_b7a56c61657d4e5c& self, type_1ccd4ff48d738a8a alloc_size);

//@ target sampler::sampling_interval() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:c1434128e6e3c4d1710a21a01a243875fdcf53f4d6f22e8da3be370db9262919", "owner": {"column": 14, "file": "include/seastar/util/sampler.hh", "line": 90, "offset": 3962}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.sampling_interval_
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_c1434128e6e3c4d1710a(const type_b7a56c61657d4e5c& self);

//@ target sampler::disable_sampling_temporarily::~disable_sampling_temporarily() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cb28ad4965d14806d0acf1935b08ce40e91f3f42ab96cac5a4165b9c7afbdcec", "owner": {"column": 9, "file": "include/seastar/util/sampler.hh", "line": 108, "offset": 4720}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sampling_state_restored(self) -> bool
//@ requires true
//@ ensures sampling_state_restored(self)
//@ throws false
//@ modifies self
void contract_cb28ad4965d14806d0ac(type_4918d949d8d13064& self) noexcept;

//@ target sampler::pause_sampling()
//@ bind {"canonical_signature": "sampler::disable_sampling_temporarily ()", "id": "clang:ed25c50ae953b96839991fc7928a05a4a1b3a4a7caff6e7621395f2237bfabde", "owner": {"column": 34, "file": "include/seastar/util/sampler.hh", "line": 129, "offset": 5799}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9eb234a1db1389da6e80ae48d0379c85a17d3620cddbf2d6e81cc2c392af373"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sampling_pause_guard_created(self, result) -> bool
//@ requires true
//@ ensures sampling_pause_guard_created(self, result)
//@ throws true
//@ modifies self
type_af628331825d4a98 contract_ed25c50ae953b9683999(type_b7a56c61657d4e5c& self);
}
