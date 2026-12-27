// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const continue_consuming &
struct type_01275d21326e5cb0;
// symbolic C++ type: consumption_variant &
struct type_0b6e492cbcb071b5;
// symbolic C++ type: const tmp_buf &
struct type_0ca4e481c67f61d5;
// symbolic C++ type: output_stream<CharType> &&
struct type_0ebe999be33b9328;
// symbolic C++ type: output_stream<CharType> &
struct type_1087ee1cfa69e6cd;
// symbolic C++ type: data_sink &
struct type_10e31c98b6400372;
// symbolic C++ type: seastar::skip_bytes
struct type_15549c2ed5fdcbb2;
// symbolic C++ type: seastar::data_source
struct type_1777448641170987;
// symbolic C++ type: seastar::stop_consuming<CharType>
struct type_1c647d21dc4bfd12;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::consumption_result<CharType>
struct type_1f39b6bfc89ebbb6;
// symbolic C++ type: seastar::output_stream<CharType>
struct type_224128c0247a7422;
// symbolic C++ type: data_source &&
struct type_29878a115ddde093;
// symbolic C++ type: Fn
struct type_35d4dcc4fbc55113;
// symbolic C++ type: tmp_buf &
struct type_35dff54d67d74fd6;
// symbolic C++ type: skip_bytes &&
struct type_36e3a195843c4cc1;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: input_stream<CharType> &&
struct type_57e8192bfe921392;
// symbolic C++ type: input_stream<CharType> &
struct type_5855a34e1c9cd38d;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: data_source_impl *
struct type_62452cafa26e7b24;
// symbolic C++ type: std::unique_ptr<data_source_impl>
struct type_6e674130bd3c7de1;
// symbolic C++ type: seastar::input_stream<CharType>
struct type_6f833795566c4811;
// symbolic C++ type: seastar::data_source_impl
struct type_6fe7141732e22cbf;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: seastar::data_sink
struct type_7eeeb57b9d4cd9c8;
// symbolic C++ type: const consumption_variant &
struct type_82244a573051e64b;
// symbolic C++ type: std::vector<temporary_buffer<char>>
struct type_8aca86d60f5eabfb;
// symbolic C++ type: data_source *
struct type_8fbee4873277a475;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: data_sink &&
struct type_a06287c5742a609b;
// symbolic C++ type: data_source
struct type_a39482eb72bd939a;
// symbolic C++ type: data_source &
struct type_b1cee8492819248a;
// symbolic C++ type: seastar::data_sink_impl
struct type_be09c91728a4db56;
// symbolic C++ type: seastar::data_sink_impl::fallback_put(std::span<temporary_buffer<char>>, Fn)::(lambda at include/seastar/core/iostream.hh:195:35)
struct type_bf6329401ff89b5a;
// symbolic C++ type: std::optional<tmp_buf>
struct type_c17f2a6bc96cd2c0;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: future<tmp_buf>
struct type_d3f73c9024e21f00;
// symbolic C++ type: stop_consuming_type &&
struct type_e1f84ca4a4d8b69f;
// symbolic C++ type: std::unique_ptr<data_sink_impl>
struct type_e46771a2993e78b9;
// symbolic C++ type: output_stream_options
struct type_e499dae4c637f5f8;
// symbolic C++ type: tmp_buf
struct type_f25f027cc91c55f2;
// symbolic C++ type: data_sink
struct type_fbf96404fc73b572;

//@ type {"cpp": "seastar::consumption_result<char>", "id": "a70aafaf48338a85ffac8cb4583df909617e9bfda3c67a984615673df087af3b", "location": {"column": 7, "file": "include/seastar/core/iostream.hh", "line": 324, "offset": 11078}}
//@ ghost owns(self)
struct record_a70aafaf48338a85ffac;

//@ type {"cpp": "seastar::input_stream<char>", "id": "abc7d2ed0900681cc3e8f8ef58365f6b82981fc586cffefa72a5f247295bc98d", "location": {"column": 7, "file": "include/seastar/core/iostream.hh", "line": 383, "offset": 13606}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_abc7d2ed0900681cc3e8;

//@ type {"cpp": "seastar::output_stream<char>", "id": "7edec4e5f12ec2213308b350b1d626d0187abbbe4ac1d0f4c9ee49dcbeff9cbf", "location": {"column": 7, "file": "include/seastar/core/iostream.hh", "line": 504, "offset": 19716}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_7edec4e5f12ec2213308;

//@ type {"cpp": "(lambda at include/seastar/core/iostream.hh:195:35)", "id": "b95876a2900e18ae093a985f95ea69b4b2dc5042e5c097d02c3fae9bdf42f70e", "location": {"column": 35, "file": "include/seastar/core/iostream.hh", "line": 195, "offset": 6892}}
struct record_b95876a2900e18ae093a;

//@ type {"cpp": "seastar::output_stream_options", "id": "da79568da7fdeb3dfa5bb95e331ea0dda76c1191486d75e622ee8b05afea28d2", "location": {"column": 8, "file": "include/seastar/core/iostream.hh", "line": 466, "offset": 17731}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_da79568da7fdeb3dfa5b;

//@ type {"cpp": "seastar::skip_bytes", "id": "ac39eaf45b0b2b313c88bbb8d8e99201d1fab0f7bca6ac433e977fa9df266692", "location": {"column": 7, "file": "include/seastar/core/iostream.hh", "line": 315, "offset": 10887}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_ac39eaf45b0b2b313c88;

//@ type {"cpp": "seastar::continue_consuming", "id": "70ca1999db3ee4340a2aadd8de6e6ea9b1c73f2101664f9d496eeeb260cb989b", "location": {"column": 8, "file": "include/seastar/core/iostream.hh", "line": 301, "offset": 10552}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_70ca1999db3ee4340a2a;

//@ type {"cpp": "seastar::data_sink", "id": "4a6f618010ee8ae18ce7d689edb939db606db1cea3676cf5d8993f8db65f6494", "location": {"column": 7, "file": "include/seastar/core/iostream.hh", "line": 223, "offset": 7948}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_4a6f618010ee8ae18ce7;

//@ type {"cpp": "seastar::data_sink_impl", "id": "352af284ce216ed65436b3ee0c3fceaca5a45a42d5dc917e4e9042feeb832007", "location": {"column": 7, "file": "include/seastar/core/iostream.hh", "line": 111, "offset": 3232}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_352af284ce216ed65436;

//@ type {"cpp": "seastar::data_source", "id": "e6d5d70cd2b847dae941ebc30fd7597fc509263de55eab29e47bac7776bf81a0", "location": {"column": 7, "file": "include/seastar/core/iostream.hh", "line": 76, "offset": 2238}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_e6d5d70cd2b847dae941;

//@ type {"cpp": "seastar::data_source_impl", "id": "2064b8cc27302890a6bf63fdc8a6c1cf3c85f7d84302a2ab84ee9f2b9fea383c", "location": {"column": 7, "file": "include/seastar/core/iostream.hh", "line": 68, "offset": 1988}}
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ invariant iostream_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_2064b8cc27302890a6bf;

//@ target seastar::data_sink::allocate_buffer(unsigned long)
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> (unsigned long)", "id": "clang:00a4e2e6841cd97c7f56f0a3f3d3fd2e57bb7735bbca361ac531cff412f3b2c5", "owner": {"column": 28, "file": "include/seastar/core/iostream.hh", "line": 230, "offset": 8277}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_5d82556cecb7d450 contract_00a4e2e6841cd97c7f56(type_7eeeb57b9d4cd9c8& self, type_1ccd4ff48d738a8a size);

//@ target seastar::output_stream::output_stream<CharType>(seastar::data_sink) noexcept
//@ bind {"canonical_signature": "void (seastar::data_sink) noexcept", "id": "clang:02c54ca42493b471c416e7b185187e9da2db1c70c1c9a27b9c08bb905d874c25", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 546, "offset": 21778}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "output_stream<CharType>", "kind": "ClassTemplate", "name": "output_stream", "usr": "c:@N@seastar@ST>1#T@output_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_02c54ca42493b471c416(type_224128c0247a7422& self, type_fbf96404fc73b572 fd) noexcept;

//@ target seastar::data_sink::can_batch_flushes() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:19d68db3f9583852d235ee953a60b7fb9f5e841e98c445867839b3154ca7d0fd", "owner": {"column": 10, "file": "include/seastar/core/iostream.hh", "line": 297, "offset": 10393}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_19d68db3f9583852d235(const type_7eeeb57b9d4cd9c8& self) noexcept;

//@ target seastar::data_sink_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:1bc5ca472ff254f3c066a532a70b6be0f5b982bd5139db1e6606b4271e60fa4b", "owner": {"column": 22, "file": "include/seastar/core/iostream.hh", "line": 158, "offset": 5235}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_1bc5ca472ff254f3c066(type_be09c91728a4db56& self);

//@ target seastar::data_sink::put(seastar::temporary_buffer<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (seastar::temporary_buffer<char>) noexcept", "id": "clang:1c8e4fb70953fe2cbfed53e453b767948b14c1efbee9ff9bac49df762bbb4cf2", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 255, "offset": 9279}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_1c8e4fb70953fe2cbfed(type_7eeeb57b9d4cd9c8& self, type_5d82556cecb7d450 data) noexcept;

//@ target seastar::consumption_result::consumption_result<CharType>(std::optional<seastar::stop_consuming<type-parameter-0-0>::tmp_buf>)
//@ bind {"canonical_signature": "void (std::optional<seastar::stop_consuming<type-parameter-0-0>::tmp_buf>)", "id": "clang:1d0222c7d7c89a53d5c14676f3f09cbed439c6c65313103e4058176086b41376", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 331, "offset": 11412}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "consumption_result<CharType>", "kind": "ClassTemplate", "name": "consumption_result", "usr": "c:@N@seastar@ST>1#T@consumption_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_1d0222c7d7c89a53d5c1(type_1f39b6bfc89ebbb6& self, type_c17f2a6bc96cd2c0 opt_buf);

//@ target seastar::data_source::impl() const
//@ bind {"canonical_signature": "seastar::data_source_impl *() const", "id": "clang:20423de6d35ce9928e64e2a96ad6cb40c7b5d08f263ebaa3d7d427fae228d7f3", "owner": {"column": 23, "file": "include/seastar/core/iostream.hh", "line": 79, "offset": 2329}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies nothing
type_62452cafa26e7b24 contract_20423de6d35ce9928e64(const type_1777448641170987& self);

//@ target seastar::data_sink_impl::allocate_buffer(unsigned long)
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> (unsigned long)", "id": "clang:20593024edc3b7be898595e17f565eb39a1beea8b97532c656b069b5ab597234", "owner": {"column": 36, "file": "include/seastar/core/iostream.hh", "line": 129, "offset": 3961}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_5d82556cecb7d450 contract_20593024edc3b7be8985(type_be09c91728a4db56& self, type_1ccd4ff48d738a8a size);

//@ target seastar::data_sink::put(std::vector<seastar::temporary_buffer<char>>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::vector<seastar::temporary_buffer<char>>) noexcept", "id": "clang:2219eb5e23804876ee8f757d982304a6ea493631e0399214c91c70ea45cee099", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 252, "offset": 9142}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_2219eb5e23804876ee8f(type_7eeeb57b9d4cd9c8& self, type_8aca86d60f5eabfb data) noexcept;

//@ target seastar::data_source_impl::~data_source_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:24a7b62f73bc87147cf4eeaaf3436cc69ca24b85f43b6974847f57fadf525b07", "owner": {"column": 13, "file": "include/seastar/core/iostream.hh", "line": 70, "offset": 2027}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_24a7b62f73bc87147cf4(type_6fe7141732e22cbf& self) noexcept;

//@ target seastar::input_stream::operator=(seastar::input_stream<CharType> &&)
//@ bind {"canonical_signature": "seastar::input_stream<CharType> &(seastar::input_stream<CharType> &&)", "id": "clang:330f2d0198798bd93d14f38d2f25fa864b86dd6fd582811fba26730c6b92cf93", "owner": {"column": 19, "file": "include/seastar/core/iostream.hh", "line": 404, "offset": 14620}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_5855a34e1c9cd38d contract_330f2d0198798bd93d14(type_6f833795566c4811& self, type_57e8192bfe921392 arg0);

//@ target seastar::data_source::data_source() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:3954fea8055bb82262ec58f336de9a4fa9178b30d244f13b5127a604f07bb33e", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 83, "offset": 2422}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_3954fea8055bb82262ec(type_1777448641170987& self) noexcept;

//@ target seastar::data_sink_impl::buffer_size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:430e97b81b8f28a3289ba7684ae2dabdd4b586790b0f8f51e4cb9c83e2fcc3dd", "owner": {"column": 20, "file": "include/seastar/core/iostream.hh", "line": 164, "offset": 5571}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_430e97b81b8f28a3289b(const type_be09c91728a4db56& self) noexcept;

//@ target seastar::input_stream::eof() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:431cfd8274a08af39b531b9cd405c40fbd405620d34fe5b34f399ad3354c668d", "owner": {"column": 10, "file": "include/seastar/core/iostream.hh", "line": 427, "offset": 16140}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_431cfd8274a08af39b53(const type_6f833795566c4811& self) noexcept;

//@ target seastar::output_stream::output_stream<CharType>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:49383873509522792a8075ff793f7123ee935bef33270f3c68a77feb40e741ac", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 543, "offset": 21502}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "output_stream<CharType>", "kind": "ClassTemplate", "name": "output_stream", "usr": "c:@N@seastar@ST>1#T@output_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_49383873509522792a80(type_224128c0247a7422& self) noexcept;

//@ target seastar::output_stream::~output_stream<CharType>()
//@ bind {"canonical_signature": "void ()", "id": "clang:4b4be358ef9f2616a7e815120da0a1f79335e6bb1ff1d9defc7eb3263b6eda3a", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 580, "offset": 23395}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "output_stream<CharType>", "kind": "ClassTemplate", "name": "output_stream", "usr": "c:@N@seastar@ST>1#T@output_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_4b4be358ef9f2616a7e8(type_224128c0247a7422& self);

//@ target seastar::consumption_result::consumption_result<CharType>(const seastar::continue_consuming &)
//@ bind {"canonical_signature": "void (const seastar::continue_consuming &)", "id": "clang:4ca142e1a085d444daf3e851d84af0e4dd5824644b358409009bce4fc7f7c91a", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 337, "offset": 11580}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "consumption_result<CharType>", "kind": "ClassTemplate", "name": "consumption_result", "usr": "c:@N@seastar@ST>1#T@consumption_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_4ca142e1a085d444daf3(type_1f39b6bfc89ebbb6& self, type_01275d21326e5cb0 arg0);

//@ target seastar::output_stream::output_stream<CharType>(seastar::data_sink, unsigned long, seastar::output_stream_options) noexcept
//@ bind {"canonical_signature": "void (seastar::data_sink, unsigned long, seastar::output_stream_options) noexcept", "id": "clang:537c6e3c085817170a5d368c406bbc6853a6d985b3f4b9a87d39200f1e40534f", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 544, "offset": 21542}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "output_stream<CharType>", "kind": "ClassTemplate", "name": "output_stream", "usr": "c:@N@seastar@ST>1#T@output_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_537c6e3c085817170a5d(type_224128c0247a7422& self, type_fbf96404fc73b572 fd, type_1ccd4ff48d738a8a size, type_e499dae4c637f5f8 opts) noexcept;

//@ target seastar::data_source::operator=(seastar::data_source &&) noexcept
//@ bind {"canonical_signature": "seastar::data_source &(seastar::data_source &&) noexcept", "id": "clang:57a92799e63f6eb729f73e35536f3dca45dfd640c6acd56b58f8b9c281eb5293", "owner": {"column": 18, "file": "include/seastar/core/iostream.hh", "line": 86, "offset": 2625}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies x
type_b1cee8492819248a contract_57a92799e63f6eb729f7(type_1777448641170987& self, type_29878a115ddde093 x) noexcept;

//@ target seastar::input_stream::available() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:5a26459f6fce60d86cdb64a89238564752d1eadd457cbd9c871c30f3d6e8cb6e", "owner": {"column": 12, "file": "include/seastar/core/iostream.hh", "line": 390, "offset": 13849}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_5a26459f6fce60d86cdb(const type_6f833795566c4811& self) noexcept;

//@ target seastar::consumption_result::consumption_result<CharType>(seastar::stop_consuming<type-parameter-0-0> &&)
//@ bind {"canonical_signature": "void (seastar::stop_consuming<type-parameter-0-0> &&)", "id": "clang:5f0aa56ce0b3c8af63b037261551f5c896bc9b5a01f49bb16c3abd329e268e64", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 338, "offset": 11633}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "consumption_result<CharType>", "kind": "ClassTemplate", "name": "consumption_result", "usr": "c:@N@seastar@ST>1#T@consumption_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws true
//@ modifies self
//@ modifies stop
void contract_5f0aa56ce0b3c8af63b0(type_1f39b6bfc89ebbb6& self, type_e1f84ca4a4d8b69f stop);

//@ target seastar::data_sink::data_sink() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:667a0f42937b508361e7e0ee504f26b1ffa6b253a8cbe54a5c1ef1a298662373", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 226, "offset": 8014}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_667a0f42937b508361e7(type_7eeeb57b9d4cd9c8& self) noexcept;

//@ target seastar::data_sink::on_batch_flush_error() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:67e29ef2ef4fdbf5fd0e51a46304f626f656fd3055f05fc207618f83859c0c32", "owner": {"column": 10, "file": "include/seastar/core/iostream.hh", "line": 298, "offset": 10475}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_67e29ef2ef4fdbf5fd0e(type_7eeeb57b9d4cd9c8& self) noexcept;

//@ target seastar::input_stream::reset() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:6eda25583e255a779e69fe95505bf1118fe2dae7dc250d12e448a24fb1a9b346", "owner": {"column": 10, "file": "include/seastar/core/iostream.hh", "line": 392, "offset": 13920}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_6eda25583e255a779e69(type_6f833795566c4811& self) noexcept;

//@ target seastar::consumption_result::get() const
//@ bind {"canonical_signature": "const std::variant<seastar::continue_consuming, seastar::stop_consuming<type-parameter-0-0>, seastar::skip_bytes> &() const", "id": "clang:6f0f0f6aa858381457d67598c62f6d2ea157866cc6c54238c95264659f44391d", "owner": {"column": 32, "file": "include/seastar/core/iostream.hh", "line": 342, "offset": 11865}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "consumption_result<CharType>", "kind": "ClassTemplate", "name": "consumption_result", "usr": "c:@N@seastar@ST>1#T@consumption_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_82244a573051e64b contract_6f0f0f6aa858381457d6(const type_1f39b6bfc89ebbb6& self);

//@ target seastar::data_source::data_source(seastar::data_source &&) noexcept
//@ bind {"canonical_signature": "void (seastar::data_source &&) noexcept", "id": "clang:772e562f830fea231e55f01d9b182d89bd7ee2afffdade92c5e278313d60d48e", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 85, "offset": 2559}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_iostream_buffer_bounds_valid(x) -> bool
//@ requires source_iostream_buffer_bounds_valid(x)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_772e562f830fea231e55(type_1777448641170987& self, type_29878a115ddde093 x) noexcept;

//@ target seastar::input_stream::input_stream<CharType>(seastar::input_stream<CharType> &&)
//@ bind {"canonical_signature": "void (seastar::input_stream<CharType> &&)", "id": "clang:77519f07f4f20484fce34640254b3253deac4ffc1abbc7d6406944507ba09acb", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 402, "offset": 14455}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_iostream_buffer_bounds_valid(arg0) -> bool
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires source_iostream_buffer_bounds_valid(arg0)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_77519f07f4f20484fce3(type_6f833795566c4811& self, type_57e8192bfe921392 arg0);

//@ target seastar::input_stream::fd() noexcept
//@ bind {"canonical_signature": "seastar::data_source *() noexcept", "id": "clang:800a4cb5c9f23179b053dfce3e718c96192431309d4f5907f82ddd8a87ad0127", "owner": {"column": 18, "file": "include/seastar/core/iostream.hh", "line": 393, "offset": 13969}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_8fbee4873277a475 contract_800a4cb5c9f23179b053(type_6f833795566c4811& self) noexcept;

//@ target seastar::data_sink_impl::~data_sink_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:820227c075ae2dae9e1b8d30b7373dd10c3a3e84294c0d1dae16dda2548bfc30", "owner": {"column": 13, "file": "include/seastar/core/iostream.hh", "line": 124, "offset": 3811}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_820227c075ae2dae9e1b(type_be09c91728a4db56& self) noexcept;

//@ target seastar::output_stream::output_stream<CharType>(seastar::output_stream<CharType> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::output_stream<CharType> &&) noexcept", "id": "clang:8fcfb2c765f042f82acca66d16fd32e4fb1e1b286bc109ae7fc880fdfdff3af4", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 548, "offset": 21905}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "output_stream<CharType>", "kind": "ClassTemplate", "name": "output_stream", "usr": "c:@N@seastar@ST>1#T@output_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_iostream_buffer_bounds_valid(o) -> bool
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires source_iostream_buffer_bounds_valid(o)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_8fcfb2c765f042f82acc(type_224128c0247a7422& self, type_0ebe999be33b9328 o) noexcept;

//@ target seastar::output_stream::operator=(seastar::output_stream<CharType> &&) noexcept
//@ bind {"canonical_signature": "seastar::output_stream<CharType> &(seastar::output_stream<CharType> &&) noexcept", "id": "clang:90f7f038839338eb2e6a835375acaeb6c42d682b60316b9847b9ab82553e7fee", "owner": {"column": 20, "file": "include/seastar/core/iostream.hh", "line": 563, "offset": 22660}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "output_stream<CharType>", "kind": "ClassTemplate", "name": "output_stream", "usr": "c:@N@seastar@ST>1#T@output_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies o
type_1087ee1cfa69e6cd contract_90f7f038839338eb2e6a(type_224128c0247a7422& self, type_0ebe999be33b9328 o) noexcept;

//@ target seastar::data_sink_impl::put(std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>)", "id": "clang:93cb796435c39d33f5fab60cfdba8d3546a644a4639bbfd7fad4b312e78953b4", "owner": {"column": 22, "file": "include/seastar/core/iostream.hh", "line": 140, "offset": 4567}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_93cb796435c39d33f5fa(type_be09c91728a4db56& self, type_7733aff5b35b3512 data);

//@ target seastar::data_sink::operator=(seastar::data_sink &&) noexcept
//@ bind {"canonical_signature": "seastar::data_sink &(seastar::data_sink &&) noexcept", "id": "clang:95a5e72dad1d636d3114aab96c62da2fdee40beec03e2538efe8ac97dac2de5c", "owner": {"column": 16, "file": "include/seastar/core/iostream.hh", "line": 229, "offset": 8205}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies x
type_10e31c98b6400372 contract_95a5e72dad1d636d3114(type_7eeeb57b9d4cd9c8& self, type_a06287c5742a609b x) noexcept;

//@ target seastar::data_sink_impl::can_batch_flushes() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:98e31c3d4a9089cfcd4447519db09a294040ee619afbd1e9706325aacd65e145", "owner": {"column": 18, "file": "include/seastar/core/iostream.hh", "line": 173, "offset": 6027}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_98e31c3d4a9089cfcd44(const type_be09c91728a4db56& self) noexcept;

//@ target seastar::input_stream::close() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:9d6eae686435c0425a86389556d7cddf942360826c3300bbae4bd1707659e791", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 443, "offset": 16926}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_9d6eae686435c0425a86(type_6f833795566c4811& self) noexcept;

//@ target seastar::data_source::close() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:a4061b30a724837fa6d5021053ac64a7f31dbf49959c9a3cb463867d5a994c5f", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 102, "offset": 3063}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_a4061b30a724837fa6d5(type_1777448641170987& self) noexcept;

//@ target seastar::skip_bytes::skip_bytes(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:a4d22e0dfcd70953e7a093f265dd33f75de2a0a8509ce179dea61810630a4277", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 317, "offset": 10921}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_a4d22e0dfcd70953e7a0(type_15549c2ed5fdcbb2& self, type_433ad827b46c52dd v);

//@ target seastar::data_sink_impl::fallback_put::(lambda at include/seastar/core/iostream.hh:195:35)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:ab22e19b38cb9d0f15af80715c9c46576ff692acc09a6abfcdcb44e29b30bcea", "owner": {"column": 35, "file": "include/seastar/core/iostream.hh", "line": 195, "offset": 6892}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_invocable_r_v", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@future", "spelling": "future", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@temporary_buffer", "spelling": "temporary_buffer", "type": ""}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "fallback_put(std::span<temporary_buffer<char>>, Fn)", "kind": "FunctionTemplate", "name": "fallback_put", "usr": "c:@N@seastar@S@data_sink_impl@FT@>1#Tfallback_put#$@N@std@S@span>#$@N@seastar@S@temporary_buffer>#C#Vl18446744073709551615#t0.0#$@N@seastar@S@future>#v#S"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_ab22e19b38cb9d0f15af(type_bf6329401ff89b5a& self);

//@ target seastar::stop_consuming::get_buffer()
//@ bind {"canonical_signature": "seastar::temporary_buffer<type-parameter-0-0> &()", "id": "clang:b4e7a1d995c4da1911a2a28b9d815fd029a5cba8b4ab8bd404e4d8b1fc2b9a53", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 309, "offset": 10765}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stop_consuming<CharType>", "kind": "ClassTemplate", "name": "stop_consuming", "usr": "c:@N@seastar@ST>1#T@stop_consuming"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_35dff54d67d74fd6 contract_b4e7a1d995c4da1911a2(type_1c647d21dc4bfd12& self);

//@ target seastar::stop_consuming::stop_consuming<CharType>(seastar::temporary_buffer<type-parameter-0-0>)
//@ bind {"canonical_signature": "void (seastar::temporary_buffer<type-parameter-0-0>)", "id": "clang:b64b3bd21b30e4d493f93ac7a455b40eb73d8347876589ba85bc34c14d81be4d", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 307, "offset": 10697}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stop_consuming<CharType>", "kind": "ClassTemplate", "name": "stop_consuming", "usr": "c:@N@seastar@ST>1#T@stop_consuming"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_b64b3bd21b30e4d493f9(type_1c647d21dc4bfd12& self, type_f25f027cc91c55f2 buf);

//@ target seastar::data_source::get() noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> () noexcept", "id": "clang:b7f3cce65e6098f89cf3f131a9b843fbd7806d540a4687a1c6dd90f7bdcc2875", "owner": {"column": 21, "file": "include/seastar/core/iostream.hh", "line": 88, "offset": 2693}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_d3f73c9024e21f00 contract_b7f3cce65e6098f89cf3(type_1777448641170987& self) noexcept;

//@ target seastar::data_source_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:b802f2b63f49fcaae2a93794dd9f876ee8363637311a1d3b3babbdc1a0140c9b", "owner": {"column": 22, "file": "include/seastar/core/iostream.hh", "line": 73, "offset": 2186}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_b802f2b63f49fcaae2a9(type_6fe7141732e22cbf& self);

//@ target seastar::data_sink_impl::flush()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:b9a2ca52ed436ac23a9116e9b9becbb920b0140488ee019c66fd6e94f3bd5f02", "owner": {"column": 22, "file": "include/seastar/core/iostream.hh", "line": 155, "offset": 5160}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_b9a2ca52ed436ac23a91(type_be09c91728a4db56& self);

//@ target seastar::consumption_result::get()
//@ bind {"canonical_signature": "std::variant<seastar::continue_consuming, seastar::stop_consuming<type-parameter-0-0>, seastar::skip_bytes> &()", "id": "clang:bb42f691328f458d75376be80aedca9d43e7391868f5c67773a9eba99c2bdaa5", "owner": {"column": 26, "file": "include/seastar/core/iostream.hh", "line": 341, "offset": 11808}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "consumption_result<CharType>", "kind": "ClassTemplate", "name": "consumption_result", "usr": "c:@N@seastar@ST>1#T@consumption_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_0b6e492cbcb071b5 contract_bb42f691328f458d7537(type_1f39b6bfc89ebbb6& self);

//@ target seastar::data_source::data_source(std::unique_ptr<seastar::data_source_impl>) noexcept
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::data_source_impl>) noexcept", "id": "clang:bc0dc04a4fda7bf40651610fb0ffa5ce86b92a5a4ac56456adc9e12ea3c9a7d8", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 84, "offset": 2469}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_iostream_buffer_bounds_valid(dsi) -> bool
//@ requires source_iostream_buffer_bounds_valid(dsi)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_bc0dc04a4fda7bf40651(type_1777448641170987& self, type_6e674130bd3c7de1 dsi) noexcept;

//@ target seastar::data_sink_impl::fallback_put(std::span<seastar::temporary_buffer<char>>, type-parameter-0-0)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>, type-parameter-0-0)", "id": "clang:c0cc7d156975b81437faf85458578b4dcd9740b30f643858e6637880f5f8783f", "owner": {"column": 21, "file": "include/seastar/core/iostream.hh", "line": 188, "offset": 6603}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/iostream.hh", "line": 186, "offset": 6495}, "end": {"column": 26, "file": "include/seastar/core/iostream.hh", "line": 186, "offset": 6506}}, "kind": "TemplateTypeParameter", "name": "Fn"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(fn) -> bool
//@ antt stream_io_progress_216() -> bool
//@ antt iostream_transfer_consistent(bufs, result) -> bool
//@ requires callback_contract_217(fn)
//@ requires stream_io_progress_216()
//@ ensures iostream_transfer_consistent(bufs, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_c0cc7d156975b81437fa(type_7733aff5b35b3512 bufs, type_35d4dcc4fbc55113 fn);

//@ target seastar::data_sink::data_sink(seastar::data_sink &&) noexcept
//@ bind {"canonical_signature": "void (seastar::data_sink &&) noexcept", "id": "clang:c4f246565ab068b89b5acc7bfcd887c09af64f02b86ea259ff00fbe5aa9a1708", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 228, "offset": 8145}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_iostream_buffer_bounds_valid(x) -> bool
//@ requires source_iostream_buffer_bounds_valid(x)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_c4f246565ab068b89b5a(type_7eeeb57b9d4cd9c8& self, type_a06287c5742a609b x) noexcept;

//@ target seastar::data_source::skip(unsigned long) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (unsigned long) noexcept", "id": "clang:c811a157647d2dd58244f0e3a97f10e5a28f0a94d2fd6eab8222fe87c9750277", "owner": {"column": 21, "file": "include/seastar/core/iostream.hh", "line": 95, "offset": 2875}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_d3f73c9024e21f00 contract_c811a157647d2dd58244(type_1777448641170987& self, type_433ad827b46c52dd n) noexcept;

//@ target seastar::consumption_result::consumption_result<CharType>(seastar::skip_bytes &&)
//@ bind {"canonical_signature": "void (seastar::skip_bytes &&)", "id": "clang:c852f80d57910799d44e52e3d85de8ab5952ca0d8199b155e79449b79262ceeb", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 339, "offset": 11714}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "consumption_result<CharType>", "kind": "ClassTemplate", "name": "consumption_result", "usr": "c:@N@seastar@ST>1#T@consumption_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws true
//@ modifies self
//@ modifies skip
void contract_c852f80d57910799d44e(type_1f39b6bfc89ebbb6& self, type_36e3a195843c4cc1 skip);

//@ target seastar::input_stream::input_stream<CharType>(seastar::data_source) noexcept
//@ bind {"canonical_signature": "void (seastar::data_source) noexcept", "id": "clang:caea4ce24066ab9545e378dc63ba2092cb8345dcd5fbafa5f58f22969b03609c", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 401, "offset": 14381}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_caea4ce24066ab9545e3(type_6f833795566c4811& self, type_a39482eb72bd939a fd) noexcept;

//@ target seastar::input_stream::input_stream<CharType>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:d4efcd2d1e0b0b57b6e86b4d14facaa0118705300cebdc28c514282c2bfa0c47", "owner": {"column": 5, "file": "include/seastar/core/iostream.hh", "line": 400, "offset": 14333}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "input_stream<CharType>", "kind": "ClassTemplate", "name": "input_stream", "usr": "c:@N@seastar@ST>1#T@input_stream"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_d4efcd2d1e0b0b57b6e8(type_6f833795566c4811& self) noexcept;

//@ target seastar::data_source_impl::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:db05a60ee457882187d752b76354cfa5407ce0b86c4f988a04bfa1b818b1728b", "owner": {"column": 44, "file": "include/seastar/core/iostream.hh", "line": 71, "offset": 2093}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_c768435079fda568 contract_db05a60ee457882187d7(type_6fe7141732e22cbf& self);

//@ target seastar::data_sink::flush() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:e01e633f5c696f02b0a4bfe1e29b1e6b39c8ef13e169f31c21cbda182be640ee", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 281, "offset": 9998}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_e01e633f5c696f02b0a4(type_7eeeb57b9d4cd9c8& self) noexcept;

//@ target seastar::data_sink::put(std::span<seastar::temporary_buffer<char>>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>) noexcept", "id": "clang:e1fff417efc43b60da1479a42bddfde40b2c4ef33ce4661dce20cd29fc8f3fb7", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 234, "offset": 8398}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_e1fff417efc43b60da14(type_7eeeb57b9d4cd9c8& self, type_7733aff5b35b3512 data) noexcept;

//@ target seastar::skip_bytes::get_value() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:e2b0e34d355c741bf14850e2899361b38dc50aca8363641610b1bc60d6c54079", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 318, "offset": 10972}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_e2b0e34d355c741bf148(const type_15549c2ed5fdcbb2& self);

//@ target seastar::data_sink::close() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:f53795032d21428939032e04d79ab02c4c8e889029dfc220bca81628ccd6ff2b", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 288, "offset": 10154}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_f53795032d2142893903(type_7eeeb57b9d4cd9c8& self) noexcept;

//@ target seastar::data_sink_impl::on_batch_flush_error() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f72885319f68af89cc93f4485f7b0432f3f555e41b4cbbd10c9f1acf7814344d", "owner": {"column": 18, "file": "include/seastar/core/iostream.hh", "line": 177, "offset": 6110}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_io_progress_216(self) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ requires stream_io_progress_216(self)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_f72885319f68af89cc93(type_be09c91728a4db56& self) noexcept;

//@ target seastar::stop_consuming::get_buffer() const
//@ bind {"canonical_signature": "const seastar::temporary_buffer<type-parameter-0-0> &() const", "id": "clang:f8ac47c7af766635f0d271996a587b90c1a026c4e689a4b6cab72c8e1337ba2d", "owner": {"column": 20, "file": "include/seastar/core/iostream.hh", "line": 310, "offset": 10814}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "stop_consuming<CharType>", "kind": "ClassTemplate", "name": "stop_consuming", "usr": "c:@N@seastar@ST>1#T@stop_consuming"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_buffer_bounds_valid(self) -> bool
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_0ca4e481c67f61d5 contract_f8ac47c7af766635f0d2(const type_1c647d21dc4bfd12& self);

//@ target seastar::data_sink::buffer_size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:fdb09caa20d510ff87592bfa22c9e76897dcf92b0c6118f0f6a0d28af2fd33d1", "owner": {"column": 12, "file": "include/seastar/core/iostream.hh", "line": 296, "offset": 10323}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iostream_transfer_consistent(self, result) -> bool
//@ requires iostream_buffer_bounds_valid(self)
//@ ensures iostream_buffer_bounds_valid(self) && iostream_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_fdb09caa20d510ff8759(const type_7eeeb57b9d4cd9c8& self) noexcept;

//@ target seastar::data_sink::data_sink(std::unique_ptr<seastar::data_sink_impl>) noexcept
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::data_sink_impl>) noexcept", "id": "clang:fde492b8d995d28663f2279b4a86fc11408856b9405a736679a2faf6eeb775cc", "owner": {"column": 14, "file": "include/seastar/core/iostream.hh", "line": 227, "offset": 8059}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6dd0cee4c1d33a66ceb92e3feba0e39e0ad2e79ba1ad016c9900e73189468e24", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c9d1a3abc80415846a08275d152f290696df183bfe83056262226c993faf5eed"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_iostream_buffer_bounds_valid(dsi) -> bool
//@ requires source_iostream_buffer_bounds_valid(dsi)
//@ ensures iostream_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_fde492b8d995d28663f2(type_7eeeb57b9d4cd9c8& self, type_e46771a2993e78b9 dsi) noexcept;
}
