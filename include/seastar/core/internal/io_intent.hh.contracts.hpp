// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: cancellable_queue &
struct type_2fa75577d4923de4;
// symbolic C++ type: seastar::internal::cancellable_queue
struct type_5fd2dda766384e8d;
// symbolic C++ type: seastar::internal::cancellable_queue::link
struct type_71e1c703f844a987;
// symbolic C++ type: intent_reference &&
struct type_7311d225898f2bcf;
// symbolic C++ type: intent_reference &
struct type_9d959fceaa84877d;
// symbolic C++ type: seastar::internal::intent_reference
struct type_ad3fc1182f9e9d86;
// symbolic C++ type: const cancellable_queue &
struct type_f932637e24f65b7c;

//@ type {"cpp": "seastar::internal::intent_reference", "id": "074ef281140f1e34d7de2cc68b5d7f5dc0e8bacdaaf63aa6c6381e9637b65374", "location": {"column": 7, "file": "include/seastar/core/internal/io_intent.hh", "line": 100, "offset": 2940}}
//@ antt io_intent_ref_valid(self) -> bool
//@ invariant io_intent_ref_valid(self)
//@ ghost owns(self)
struct record_074ef281140f1e34d7de;

//@ type {"cpp": "seastar::internal::cancellable_queue::link::(anonymous union at include/seastar/core/internal/io_intent.hh:52:9)", "id": "193f266847ea1a7f9d26fc948574fceb83f627277c9df975e57220dee48dc8ff", "location": {"column": 9, "file": "include/seastar/core/internal/io_intent.hh", "line": 52, "offset": 1512}}
struct record_193f266847ea1a7f9d26;

//@ type {"cpp": "seastar::internal::cancellable_queue::link", "id": "356528816ec5ad00ea6b1d491d29f65c9f92cdf9db7ce1930c134b33f063123a", "location": {"column": 11, "file": "include/seastar/core/internal/io_intent.hh", "line": 49, "offset": 1456}}
//@ antt io_intent_ref_valid(self) -> bool
//@ invariant io_intent_ref_valid(self)
//@ ghost owns(self)
struct record_356528816ec5ad00ea6b;

//@ type {"cpp": "seastar::internal::cancellable_queue", "id": "f3bb09a3bbf804601093794efd47e703a0835572dc7d1b72ca0f6a91b5734a8a", "location": {"column": 7, "file": "include/seastar/core/internal/io_intent.hh", "line": 47, "offset": 1418}}
//@ antt io_intent_ref_valid(self) -> bool
//@ invariant io_intent_ref_valid(self)
//@ ghost owns(self)
struct record_f3bb09a3bbf804601093;

//@ target seastar::internal::cancellable_queue::cancellable_queue() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:13c95e0b5d8dee5a748864f1bd7e9e1d9778d2d62017968c678dcd1b7bb2285c", "owner": {"column": 5, "file": "include/seastar/core/internal/io_intent.hh", "line": 86, "offset": 2378}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_13c95e0b5d8dee5a7488(type_5fd2dda766384e8d& self) noexcept;

//@ target seastar::internal::intent_reference::is_cancelled() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:87362ae1e73d4f9cb2e79031c5c896397c444f330a10ae5c4717a664f073d148", "owner": {"column": 10, "file": "include/seastar/core/internal/io_intent.hh", "line": 107, "offset": 3323}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_cancellation_consistent(self, result) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self) && io_intent_cancellation_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_87362ae1e73d4f9cb2e7(const type_ad3fc1182f9e9d86& self) noexcept;

//@ target seastar::internal::intent_reference::intent_reference(seastar::internal::intent_reference &&) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::intent_reference &&) noexcept", "id": "clang:9041a404ab8f1a4f5d4ce9bf69be8db5b11868f535bed2eff36ea6e1f2425387", "owner": {"column": 5, "file": "include/seastar/core/internal/io_intent.hh", "line": 112, "offset": 3488}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_intent_ref_valid(o) -> bool
//@ requires source_io_intent_ref_valid(o)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_9041a404ab8f1a4f5d4c(type_ad3fc1182f9e9d86& self, type_7311d225898f2bcf o) noexcept;

//@ target seastar::internal::cancellable_queue::link::~link() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:99080432b4709f691d48270da1d28e648166edae66b9984795afce4e7b225be7", "owner": {"column": 9, "file": "include/seastar/core/internal/io_intent.hh", "line": 59, "offset": 1675}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_99080432b4709f691d48(type_71e1c703f844a987& self) noexcept;

//@ target seastar::internal::cancellable_queue::link::maybe_dequeue() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:9bc7cfaf7bfbd46cdcdc227d1321ccb651f2896d0d4a75c4806af7d356543b0a", "owner": {"column": 14, "file": "include/seastar/core/internal/io_intent.hh", "line": 65, "offset": 1833}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_9bc7cfaf7bfbd46cdcdc(type_71e1c703f844a987& self) noexcept;

//@ target seastar::internal::intent_reference::operator=(seastar::internal::intent_reference &&) noexcept
//@ bind {"canonical_signature": "seastar::internal::intent_reference &(seastar::internal::intent_reference &&) noexcept", "id": "clang:a72d5c5d5a7d8faf82139b9dc562e61a8345ccb67c26782616a6d310b5ad4352", "owner": {"column": 23, "file": "include/seastar/core/internal/io_intent.hh", "line": 116, "offset": 3691}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_intent_cancellation_consistent(self, result) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self) && io_intent_cancellation_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies o
type_9d959fceaa84877d contract_a72d5c5d5a7d8faf8213(type_ad3fc1182f9e9d86& self, type_7311d225898f2bcf o) noexcept;

//@ target seastar::internal::cancellable_queue::~cancellable_queue()
//@ bind {"canonical_signature": "void ()", "id": "clang:b117a52e41ee030068899b45b3345047feb91be5e25e2d178d4d3a528844d736", "owner": {"column": 5, "file": "include/seastar/core/internal/io_intent.hh", "line": 90, "offset": 2611}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires io_intent_ref_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_b117a52e41ee03006889(type_5fd2dda766384e8d& self);

//@ target seastar::internal::intent_reference::on_cancel() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ca492eed1ec0888b4360c58395e3e0d971591503f6698e9be45f08fbc018c3df", "owner": {"column": 10, "file": "include/seastar/core/internal/io_intent.hh", "line": 106, "offset": 3230}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_ca492eed1ec0888b4360(type_ad3fc1182f9e9d86& self) noexcept;

//@ target seastar::internal::cancellable_queue::link::link() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:e551579c708812bd69a6b0769f6156543da41d6f54d0118bc402b34f89cee613", "owner": {"column": 9, "file": "include/seastar/core/internal/io_intent.hh", "line": 58, "offset": 1632}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_e551579c708812bd69a6(type_71e1c703f844a987& self) noexcept;

//@ target seastar::internal::cancellable_queue::cancellable_queue(const seastar::internal::cancellable_queue &)
//@ bind {"canonical_signature": "void (const seastar::internal::cancellable_queue &)", "id": "clang:ea36d5e0d814df56ce4d0f7abd6dfda0f9ea99128706f4fd680c6b693b55bbd1", "owner": {"column": 5, "file": "include/seastar/core/internal/io_intent.hh", "line": 87, "offset": 2432}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_intent_ref_valid(arg0) -> bool
//@ requires source_io_intent_ref_valid(arg0)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
void contract_ea36d5e0d814df56ce4d(type_5fd2dda766384e8d& self, type_f932637e24f65b7c arg0);

//@ target seastar::internal::cancellable_queue::link::enqueue(seastar::internal::cancellable_queue &) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::cancellable_queue &) noexcept", "id": "clang:f74b7db70e798a04dc1929d21124ec789f45330cf7f36405be1cb271a8ab3ac4", "owner": {"column": 14, "file": "include/seastar/core/internal/io_intent.hh", "line": 61, "offset": 1734}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64ac8aa04606249d81fedc141debaea47fcd8ec52e887c1b8119d8d292788ad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e0fd0979ea8ed7a1c20752e36837d20eaf00644748f35698ceb94cdbea65a297"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires io_intent_ref_valid(self)
//@ ensures io_intent_ref_valid(self)
//@ throws false
//@ modifies self
//@ modifies cq
void contract_f74b7db70e798a04dc19(type_71e1c703f844a987& self, type_2fa75577d4923de4 cq) noexcept;
}
