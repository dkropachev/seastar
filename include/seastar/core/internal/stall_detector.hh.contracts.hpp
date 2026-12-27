// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: cpu_stall_detector_linux_perf_event &
struct type_563af2af1ef43788;
// symbolic C++ type: S
struct type_8de0b3c47f112c59;
// symbolic C++ type: backtrace_buffer &
struct type_cc71f95e77da26e3;
// symbolic C++ type: seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader
struct type_d15d7567b0145ade;
// symbolic C++ type: seastar::internal::cpu_stall_detector
struct type_ecd911f1102670e9;

//@ type {"cpp": "seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader", "id": "fe8a60f608d13e781df87da5926fa02835f5c41bfaaac99a90015b5c5abf01b8", "location": {"column": 11, "file": "include/seastar/core/internal/stall_detector.hh", "line": 117, "offset": 3941}}
struct record_fe8a60f608d13e781df8;

//@ type {"cpp": "seastar::internal::cpu_stall_detector_linux_perf_event", "id": "27e0e58867761966bb59425d648481bf88c845bd97088db2c4f30b2c86304c44", "location": {"column": 7, "file": "include/seastar/core/internal/stall_detector.hh", "line": 105, "offset": 3433}}
struct record_27e0e58867761966bb59;

//@ type {"cpp": "seastar::internal::cpu_stall_detector_posix_timer", "id": "d4ed821e65ff14e4ca167c737c0af0b85c6122186896af329795c7cbcff92cfa", "location": {"column": 7, "file": "include/seastar/core/internal/stall_detector.hh", "line": 95, "offset": 3108}}
struct record_d4ed821e65ff14e4ca16;

//@ type {"cpp": "seastar::internal::cpu_stall_detector", "id": "2877d8179bb055cc1b7064959d54f8ac67de8dfdd87a333c42e54b9934597afd", "location": {"column": 7, "file": "include/seastar/core/internal/stall_detector.hh", "line": 52, "offset": 1606}}
struct record_2877d8179bb055cc1b70;

//@ type {"cpp": "seastar::internal::cpu_stall_detector_config", "id": "020b9201ba5fec3b34c29cc5bc5d8865041df8455da1bf42a69e1b80a7dbf69f", "location": {"column": 8, "file": "include/seastar/core/internal/stall_detector.hh", "line": 43, "offset": 1153}}
struct record_020b9201ba5fec3b34c2;

//@ target seastar::internal::cpu_stall_detector::is_spurious_signal()
//@ bind {"canonical_signature": "bool ()", "id": "clang:2262fc70bb657150a76744b24516f9e05d29e96c177fd30ecab9e48379a35585", "owner": {"column": 18, "file": "include/seastar/core/internal/stall_detector.hh", "line": 70, "offset": 2266}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt cpu_stall_detector_is_spurious_signal_holds(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == cpu_stall_detector_is_spurious_signal_holds(self)
//@ throws true
//@ modifies self
bool contract_2262fc70bb657150a767(type_ecd911f1102670e9& self);

//@ target seastar::internal::cpu_stall_detector::~cpu_stall_detector()
//@ bind {"canonical_signature": "void ()", "id": "clang:2580d790f4f64b1e8f73a6a93149f02699231ffe2ee3f25af1a2790a2b882aba", "owner": {"column": 13, "file": "include/seastar/core/internal/stall_detector.hh", "line": 83, "offset": 2718}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt cpu_stall_detector_destroyed_resources_released(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures cpu_stall_detector_destroyed_resources_released(self)
//@ throws false
//@ modifies self
void contract_2580d790f4f64b1e8f73(type_ecd911f1102670e9& self);

//@ target seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader::skip_all()
//@ bind {"canonical_signature": "void ()", "id": "clang:2778d7ad63c7a0da86812ddf40f629f66ea6ff2660abff3701163ac62404c618", "owner": {"column": 14, "file": "include/seastar/core/internal/stall_detector.hh", "line": 159, "offset": 5644}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt data_area_reader_skip_all_completed(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures data_area_reader_skip_all_completed(self)
//@ throws true
//@ modifies self
void contract_2778d7ad63c7a0da8681(type_d15d7567b0145ade& self);

//@ target seastar::internal::cpu_stall_detector::arm_timer()
//@ bind {"canonical_signature": "void ()", "id": "clang:299687bd39b372dee2b38da6f3a26b2746cd4bd58e8f000713d99b3c8bbb362c", "owner": {"column": 18, "file": "include/seastar/core/internal/stall_detector.hh", "line": 76, "offset": 2437}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt cpu_stall_detector_arm_timer_completed(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures cpu_stall_detector_arm_timer_completed(self)
//@ throws true
//@ modifies self
void contract_299687bd39b372dee2b3(type_ecd911f1102670e9& self);

//@ target seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader::~data_area_reader() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:3cb642a8ea6d65c5ba74f994677cbd83931179065e883549feb2d4184c65d7fd", "owner": {"column": 9, "file": "include/seastar/core/internal/stall_detector.hh", "line": 132, "offset": 4530}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt data_area_reader_destroyed_resources_released(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures data_area_reader_destroyed_resources_released(self)
//@ throws false
//@ modifies self
void contract_3cb642a8ea6d65c5ba74(type_d15d7567b0145ade& self) noexcept;

//@ target seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader::skip(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:5eefa70ebedfa9924fd177e57ec9c37e0f26e943c1a200723956c25a29a78375", "owner": {"column": 14, "file": "include/seastar/core/internal/stall_detector.hh", "line": 154, "offset": 5422}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt data_area_reader_skip_completed(self, bytes_to_skip) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures data_area_reader_skip_completed(self, bytes_to_skip)
//@ throws true
//@ modifies self
void contract_5eefa70ebedfa9924fd1(type_d15d7567b0145ade& self, type_433ad827b46c52dd bytes_to_skip);

//@ target seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader::have_data() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:64185ea9b069c61f798c3183b77c117d0a00f495806f13067a6af4b10e0e297a", "owner": {"column": 14, "file": "include/seastar/core/internal/stall_detector.hh", "line": 162, "offset": 5707}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt data_area_reader_have_data_holds(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == data_area_reader_have_data_holds(self)
//@ throws true
//@ modifies nothing
bool contract_64185ea9b069c61f798c(const type_d15d7567b0145ade& self);

//@ target seastar::internal::cpu_stall_detector::maybe_report_kernel_trace(seastar::backtrace_buffer &)
//@ bind {"canonical_signature": "void (seastar::backtrace_buffer &)", "id": "clang:679e824a9579bbac3803e62926acd5ed3db04918409776762efb2faa2808bba2", "owner": {"column": 18, "file": "include/seastar/core/internal/stall_detector.hh", "line": 73, "offset": 2334}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt cpu_stall_detector_maybe_report_kernel_trace_completed(self, buf) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures cpu_stall_detector_maybe_report_kernel_trace_completed(self, buf)
//@ throws true
//@ modifies self
//@ modifies buf
void contract_679e824a9579bbac3803(type_ecd911f1102670e9& self, type_cc71f95e77da26e3 buf);

//@ target seastar::internal::cpu_stall_detector::signal_number()
//@ bind {"canonical_signature": "int ()", "id": "clang:765956616d8464e57f8fbfabbaa61787e17dd2674ecf7a97ed70282cd58ec1ca", "owner": {"column": 16, "file": "include/seastar/core/internal/stall_detector.hh", "line": 84, "offset": 2766}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt cpu_stall_detector_signal_number_value() -> integer
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == cpu_stall_detector_signal_number_value()
//@ throws true
//@ modifies nothing
int contract_765956616d8464e57f8f();

//@ target seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader::read_u64()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:7a7eca14da514462b04bf0bcc41561477fc58c1f170d0ce502f4a3db4ae2f6fa", "owner": {"column": 18, "file": "include/seastar/core/internal/stall_detector.hh", "line": 136, "offset": 4751}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt data_area_reader_read_u64_value(self) -> integer
//@ requires cpu_memory_ordering_219()
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == data_area_reader_read_u64_value(self)
//@ ensures result >= 0
//@ throws true
//@ modifies self
type_433ad827b46c52dd contract_7a7eca14da514462b04b(type_d15d7567b0145ade& self);

//@ target seastar::internal::cpu_stall_detector::start_sleep()
//@ bind {"canonical_signature": "void ()", "id": "clang:903380ff2612122a687b48855f49f772ca2ebfded17c19a4b8d3c27a014e1b74", "owner": {"column": 18, "file": "include/seastar/core/internal/stall_detector.hh", "line": 91, "offset": 3057}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt cpu_stall_detector_start_sleep_completed(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures cpu_stall_detector_start_sleep_completed(self)
//@ throws true
//@ modifies self
void contract_903380ff2612122a687b(type_ecd911f1102670e9& self);

//@ target seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader::read_struct()
//@ bind {"canonical_signature": "type-parameter-0-0 ()", "id": "clang:9e15fe4c06ee27f979913feffb8f9e802efe6de815bf0dabbbb5348344c055d6", "owner": {"column": 11, "file": "include/seastar/core/internal/stall_detector.hh", "line": 144, "offset": 5054}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 19, "file": "include/seastar/core/internal/stall_detector.hh", "line": 143, "offset": 5032}, "end": {"column": 29, "file": "include/seastar/core/internal/stall_detector.hh", "line": 143, "offset": 5042}}, "kind": "TemplateTypeParameter", "name": "S"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt data_area_reader_read_struct_returns(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures data_area_reader_read_struct_returns(self, result)
//@ throws true
//@ modifies self
type_8de0b3c47f112c59 contract_9e15fe4c06ee27f97991(type_d15d7567b0145ade& self);

//@ target seastar::internal::cpu_stall_detector_linux_perf_event::data_area_reader::data_area_reader(seastar::internal::cpu_stall_detector_linux_perf_event &)
//@ bind {"canonical_signature": "void (seastar::internal::cpu_stall_detector_linux_perf_event &)", "id": "clang:f9b3db30067bdd4e01a44c42fca89c8a270051c3539990b84c2c51b43fb5f5e1", "owner": {"column": 18, "file": "include/seastar/core/internal/stall_detector.hh", "line": 124, "offset": 4150}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c49ab771c2d6ee47a33abe5897729d6d1b784b80d4ad6b3d8ccf290e76cd72ba", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fcc3fb582aa7d141e7266f5af5475561af37548588bd5bf08ebe553818d6cce0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt data_area_reader_initialized_contract(self, p) -> bool
//@ requires cpu_memory_ordering_219()
//@ ensures data_area_reader_initialized_contract(self, p)
//@ throws true
//@ modifies self
//@ modifies p
void contract_f9b3db30067bdd4e01a4(type_d15d7567b0145ade& self, type_563af2af1ef43788 p);
}
