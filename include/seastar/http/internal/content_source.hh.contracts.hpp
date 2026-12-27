// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::httpd::internal::chunked_source_impl::chunk_parser
struct type_169cfbefb0995a9b;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::httpd::internal::chunked_source_impl::chunk_parser::operator()(temporary_buffer<char>)::(lambda at include/seastar/http/internal/content_source.hh:180:67)
struct type_238f2f6ab91b6b3f;
// symbolic C++ type: seastar::httpd::internal::content_length_source_impl
struct type_2dab588fe1f7eac7;
// symbolic C++ type: seastar::httpd::internal::chunked_source_impl::chunk_parser::operator()(temporary_buffer<char>)::(lambda at include/seastar/http/internal/content_source.hh:253:62)
struct type_3438d844679309ec;
// symbolic C++ type: seastar::httpd::internal::chunked_source_impl
struct type_3525bca7f24b1758;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: future<consumption_result_type>
struct type_43a9ca62cdc56dd4;
// symbolic C++ type: future<seastar::temporary_buffer<char>>
struct type_5520c6cc2c2eeb4b;
// symbolic C++ type: consumption_result_type
struct type_56021ebae7994816;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: seastar::httpd::internal::close_delimited_source_impl
struct type_67c527e7d55ea824;
// symbolic C++ type: future<seastar::consumption_result<char>>
struct type_68d8140456349ed4;
// symbolic C++ type: std::unordered_map<sstring, sstring> &
struct type_950589f64a847103;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::httpd::internal::content_length_source_impl::get()::(lambda at include/seastar/http/internal/content_source.hh:69:55)
struct type_b737975fb56735dc;
// symbolic C++ type: input_stream<char> &
struct type_bc67a0e5974f87f0;
// symbolic C++ type: seastar::httpd::internal::content_length_source_impl::skip(uint64_t)::(lambda at include/seastar/http/internal/content_source.hh:85:43)
struct type_c25520ce0edef82f;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: size_t &
struct type_d64f6c4a25754376;
// symbolic C++ type: seastar::httpd::internal::chunked_source_impl::get()::(lambda at include/seastar/http/internal/content_source.hh:285:42)
struct type_dd70da567e922eae;

//@ type {"cpp": "(lambda at include/seastar/http/internal/content_source.hh:285:42)", "id": "d4cc5cb73f9e13928734007ad1780dfce38dd6bccecb485fc81e5a5f7c46da49", "location": {"column": 42, "file": "include/seastar/http/internal/content_source.hh", "line": 285, "offset": 13143}}
struct record_d4cc5cb73f9e13928734;

//@ type {"cpp": "(lambda at include/seastar/http/internal/content_source.hh:253:62)", "id": "ccbe590828051e0963cfa6b81bd15e91b633003790e8f13bd159a0137f879b0b", "location": {"column": 62, "file": "include/seastar/http/internal/content_source.hh", "line": 253, "offset": 11507}}
struct record_ccbe590828051e0963cf;

//@ type {"cpp": "(lambda at include/seastar/http/internal/content_source.hh:180:67)", "id": "e4ae6d9c0312f064fd864316db24f849bb1fc28b977ba92e354752220482753d", "location": {"column": 67, "file": "include/seastar/http/internal/content_source.hh", "line": 180, "offset": 7343}}
struct record_e4ae6d9c0312f064fd86;

//@ type {"cpp": "(lambda at include/seastar/http/internal/content_source.hh:85:43)", "id": "2aa35e8cc86798916e9876f1b8460737527108a24e1055f9c0f6e917b0e5e989", "location": {"column": 43, "file": "include/seastar/http/internal/content_source.hh", "line": 85, "offset": 3288}}
struct record_2aa35e8cc86798916e98;

//@ type {"cpp": "(lambda at include/seastar/http/internal/content_source.hh:69:55)", "id": "a00798405447856e55c71406cd2eecc5c5ea6104115dd39633988a659525ccd1", "location": {"column": 55, "file": "include/seastar/http/internal/content_source.hh", "line": 69, "offset": 2359}}
struct record_a00798405447856e55c7;

//@ type {"cpp": "seastar::httpd::internal::chunked_source_impl::chunk_parser", "id": "9ec656f12a13dc08410c0b55c7f70ec4f8817faf557f1537ce0eb747a64d9db6", "location": {"column": 11, "file": "include/seastar/http/internal/content_source.hh", "line": 123, "offset": 4322}}
//@ antt chunk_parser_state_valid(self) -> bool
//@ invariant chunk_parser_state_valid(self)
//@ ghost owns(self)
struct record_9ec656f12a13dc08410c;

//@ type {"cpp": "seastar::httpd::internal::chunked_source_impl", "id": "1ba4f6bf36680e1caafefaa0b0e75b1213265524cd09fdf842b2c85da602fe08", "location": {"column": 7, "file": "include/seastar/http/internal/content_source.hh", "line": 122, "offset": 4264}}
//@ ghost owns(self)
struct record_1ba4f6bf36680e1caafe;

//@ type {"cpp": "seastar::httpd::internal::close_delimited_source_impl", "id": "87f973312856fe9406ce93917baec4183502d40c37a56aa51723faa720bd8c6d", "location": {"column": 7, "file": "include/seastar/http/internal/content_source.hh", "line": 102, "offset": 3794}}
//@ ghost owns(self)
struct record_87f973312856fe9406ce;

//@ type {"cpp": "seastar::httpd::internal::content_length_source_impl", "id": "5368a3977d65304105c2d2852729907e235a3f17f88d9a82e35a9ad388ad76be", "location": {"column": 7, "file": "include/seastar/http/internal/content_source.hh", "line": 43, "offset": 1235}}
//@ invariant self._remaining_bytes <= self._length
//@ ghost owns(self)
struct record_5368a3977d65304105c2;

//@ target seastar::httpd::internal::content_length_source_impl::content_length_source_impl(seastar::input_stream<char> &, unsigned long, unsigned long &)
//@ bind {"canonical_signature": "void (seastar::input_stream<char> &, unsigned long, unsigned long &)", "id": "clang:091a2fd72012fb38e7067bbffbc55b1774bcdbb91eaa1023c3c082d5c3be1e36", "owner": {"column": 5, "file": "include/seastar/http/internal/content_source.hh", "line": 55, "offset": 1739}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._length == length && self._remaining_bytes == length && remaining == length
//@ throws false
//@ modifies self
//@ modifies remaining
void contract_091a2fd72012fb38e706(type_2dab588fe1f7eac7& self, type_bc67a0e5974f87f0 inp, type_1ccd4ff48d738a8a length, type_d64f6c4a25754376 remaining);

//@ target seastar::httpd::internal::chunked_source_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:0a930ec1f6a9fe57a61d5061b101d584427c8855b1bab59710c7c7ffa29e7e1a", "owner": {"column": 22, "file": "include/seastar/http/internal/content_source.hh", "line": 290, "offset": 13236}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ready_void_future(result) -> bool
//@ requires true
//@ ensures ready_void_future(result)
//@ throws false
//@ modifies nothing
type_985ccee9f848aaa0 contract_0a930ec1f6a9fe57a61d(type_3525bca7f24b1758& self);

//@ target seastar::httpd::internal::chunked_source_impl::chunk_parser::operator()::(lambda at include/seastar/http/internal/content_source.hh:180:67)::operator()(seastar::consumption_result<char>) const
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::consumption_result<char>) const", "id": "clang:0f498d7900d74430ead70d27c9801d89f43f5882d5e63194b9cffb999e87f632", "owner": {"column": 67, "file": "include/seastar/http/internal/content_source.hh", "line": 180, "offset": 7343}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219(self) -> bool
//@ antt ragel_chunk_continuation_step(self, res, result) -> bool
//@ requires ragel_http_parser_219(self)
//@ ensures ragel_chunk_continuation_step(self, res, result)
//@ throws true
//@ modifies nothing
type_68d8140456349ed4 contract_0f498d7900d74430ead7(const type_238f2f6ab91b6b3f& self, type_56021ebae7994816 res);

//@ target seastar::httpd::internal::content_length_source_impl::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:11dc0c714fad3aaadf0dc34dd5e6f6cd355db4a63f9d2719cb9ecf3c71efebba", "owner": {"column": 44, "file": "include/seastar/http/internal/content_source.hh", "line": 65, "offset": 2177}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt content_length_read_bounded(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires self._remaining_bytes <= self._length
//@ ensures self._remaining_bytes <= self._length
//@ ensures content_length_read_bounded(self, result)
//@ throws true
//@ modifies self
type_c768435079fda568 contract_11dc0c714fad3aaadf0d(type_2dab588fe1f7eac7& self);

//@ target seastar::httpd::internal::chunked_source_impl::chunked_source_impl(seastar::input_stream<char> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, unsigned long &)
//@ bind {"canonical_signature": "void (seastar::input_stream<char> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, unsigned long &)", "id": "clang:148695e869a2eb4c5dd5c005a866e8b58ad9708f08496b685f020732ea580a04", "owner": {"column": 5, "file": "include/seastar/http/internal/content_source.hh", "line": 276, "offset": 12522}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219() -> bool
//@ antt chunked_source_initialized(self) -> bool
//@ requires ragel_http_parser_219()
//@ ensures chunked_source_initialized(self)
//@ throws false
//@ modifies self
//@ modifies remaining
void contract_148695e869a2eb4c5dd5(type_3525bca7f24b1758& self, type_bc67a0e5974f87f0 inp, type_950589f64a847103 chunk_extensions, type_950589f64a847103 trailing_headers, type_d64f6c4a25754376 remaining);

//@ target seastar::httpd::internal::chunked_source_impl::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:16dc582e83d189e5c34d8a3c3fd0deb12c47286f8c9802a16362279ba0951cb9", "owner": {"column": 44, "file": "include/seastar/http/internal/content_source.hh", "line": 284, "offset": 13085}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt ragel_http_parser_219(self) -> bool
//@ antt chunked_body_fragment_read(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires ragel_http_parser_219(self)
//@ ensures chunked_body_fragment_read(self, result)
//@ throws true
//@ modifies self
type_c768435079fda568 contract_16dc582e83d189e5c34d(type_3525bca7f24b1758& self);

//@ target seastar::httpd::internal::close_delimited_source_impl::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:3d849d21c22e40445e3999986cdb0b45552e234ffcdb67cc6e4cd18072cbd866", "owner": {"column": 44, "file": "include/seastar/http/internal/content_source.hh", "line": 109, "offset": 4026}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt close_delimited_chunk_read(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures close_delimited_chunk_read(self, result)
//@ throws true
//@ modifies self
type_c768435079fda568 contract_3d849d21c22e40445e39(type_67c527e7d55ea824& self);

//@ target seastar::httpd::internal::close_delimited_source_impl::close_delimited_source_impl(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "void (seastar::input_stream<char> &)", "id": "clang:784beb9ae55e4885a34096265ede364be46ad6c0882d4802f4b5c6ea5c7bbf71", "owner": {"column": 14, "file": "include/seastar/http/internal/content_source.hh", "line": 105, "offset": 3901}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt close_delimited_stream_bound(self, inp) -> bool
//@ requires true
//@ ensures close_delimited_stream_bound(self, inp)
//@ throws false
//@ modifies self
void contract_784beb9ae55e4885a340(type_67c527e7d55ea824& self, type_bc67a0e5974f87f0 inp);

//@ target seastar::httpd::internal::content_length_source_impl::get::(lambda at include/seastar/http/internal/content_source.hh:69:55)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (seastar::temporary_buffer<char>) const", "id": "clang:8813a4f43d20922154b60af73a0b551c2c17888c5eaaf4a987f9c36084b56dcd", "owner": {"column": 55, "file": "include/seastar/http/internal/content_source.hh", "line": 69, "offset": 2359}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt short_body_rejected_or_remaining_decremented(self, tmp_buf, result) -> bool
//@ requires true
//@ ensures short_body_rejected_or_remaining_decremented(self, tmp_buf, result)
//@ throws true
//@ modifies nothing
type_5520c6cc2c2eeb4b contract_8813a4f43d20922154b6(const type_b737975fb56735dc& self, type_5d82556cecb7d450 tmp_buf);

//@ target seastar::httpd::internal::content_length_source_impl::skip(unsigned long)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (unsigned long)", "id": "clang:94fcfd3825080a56acf4953e31c3b9470716910da2f400274181bd06c7b210e9", "owner": {"column": 44, "file": "include/seastar/http/internal/content_source.hh", "line": 83, "offset": 3157}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt content_length_skip_bounded(self, n, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires self._remaining_bytes <= self._length
//@ ensures content_length_skip_bounded(self, n, result)
//@ throws true
//@ modifies self
type_c768435079fda568 contract_94fcfd3825080a56acf4(type_2dab588fe1f7eac7& self, type_433ad827b46c52dd n);

//@ target seastar::httpd::internal::chunked_source_impl::chunk_parser::operator()::(lambda at include/seastar/http/internal/content_source.hh:253:62)::operator()(seastar::consumption_result<char>) const
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::consumption_result<char>) const", "id": "clang:9dc0bec4a71f0d6703b478a6609e20d84d5a38fa0d79b8f0060184375d94538e", "owner": {"column": 62, "file": "include/seastar/http/internal/content_source.hh", "line": 253, "offset": 11507}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219(self) -> bool
//@ antt ragel_chunk_continuation_step(self, res, result) -> bool
//@ requires ragel_http_parser_219(self)
//@ ensures ragel_chunk_continuation_step(self, res, result)
//@ throws true
//@ modifies nothing
type_68d8140456349ed4 contract_9dc0bec4a71f0d6703b4(const type_3438d844679309ec& self, type_56021ebae7994816 res);

//@ target seastar::httpd::internal::close_delimited_source_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:a2f167c97b80c6d044678344d5dc7b7ff8464e0435a945abca32de52aefa509b", "owner": {"column": 22, "file": "include/seastar/http/internal/content_source.hh", "line": 113, "offset": 4099}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ready_void_future(result) -> bool
//@ requires true
//@ ensures ready_void_future(result)
//@ throws false
//@ modifies nothing
type_985ccee9f848aaa0 contract_a2f167c97b80c6d04467(type_67c527e7d55ea824& self);

//@ target seastar::httpd::internal::chunked_source_impl::get::(lambda at include/seastar/http/internal/content_source.hh:285:42)::operator()()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> ()", "id": "clang:a5ae389e921c16ccfd6f01477f5b1eea7c1c966389dce6e756b9169dfd72218e", "owner": {"column": 42, "file": "include/seastar/http/internal/content_source.hh", "line": 285, "offset": 13143}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunk_buffer_extracted(self, result) -> bool
//@ requires true
//@ ensures chunk_buffer_extracted(self, result)
//@ throws false
//@ modifies self
type_5d82556cecb7d450 contract_a5ae389e921c16ccfd6f(type_dd70da567e922eae& self);

//@ target seastar::httpd::internal::content_length_source_impl::skip::(lambda at include/seastar/http/internal/content_source.hh:85:43)::operator()() const
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> () const", "id": "clang:b9603b42c647bc07e9d6d8f69353fd3371c39a4c2ac197294000beea1b682952", "owner": {"column": 43, "file": "include/seastar/http/internal/content_source.hh", "line": 85, "offset": 3288}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt skipped_bytes_accounted(self, result) -> bool
//@ requires true
//@ ensures skipped_bytes_accounted(self, result)
//@ throws false
//@ modifies nothing
type_5d82556cecb7d450 contract_b9603b42c647bc07e9d6(const type_c25520ce0edef82f& self);

//@ target seastar::httpd::internal::content_length_source_impl::content_length_source_impl(seastar::input_stream<char> &, unsigned long)
//@ bind {"canonical_signature": "void (seastar::input_stream<char> &, unsigned long)", "id": "clang:b99c1cc75a8cfa990125dd2ebb397d25d5386eb7e4860db5591f94835cde5202", "owner": {"column": 5, "file": "include/seastar/http/internal/content_source.hh", "line": 61, "offset": 1943}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._length == length && self._builtin_remaining_bytes == length && self._remaining_bytes == length
//@ throws false
//@ modifies self
void contract_b99c1cc75a8cfa990125(type_2dab588fe1f7eac7& self, type_bc67a0e5974f87f0 inp, type_1ccd4ff48d738a8a length);

//@ target seastar::httpd::internal::content_length_source_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:bc36da85536ff058fda609dbfb39596588040ff38b1c3bfbf2f119c801c6c79f", "owner": {"column": 22, "file": "include/seastar/http/internal/content_source.hh", "line": 91, "offset": 3438}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ready_void_future(result) -> bool
//@ requires true
//@ ensures ready_void_future(result)
//@ throws false
//@ modifies nothing
type_985ccee9f848aaa0 contract_bc36da85536ff058fda6(type_2dab588fe1f7eac7& self);

//@ target seastar::httpd::internal::chunked_source_impl::chunk_parser::operator()(seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>)", "id": "clang:c6cebe070fbff219bd9e4ab3f390b5ebc073bae383db5a30f871eedea695eb3e", "owner": {"column": 41, "file": "include/seastar/http/internal/content_source.hh", "line": 165, "offset": 6359}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219(self) -> bool
//@ antt rfc9112_chunk_parse_step(self, data, result) -> bool
//@ requires ragel_http_parser_219(self)
//@ requires chunk_parser_state_valid(self)
//@ ensures rfc9112_chunk_parse_step(self, data, result)
//@ throws true
//@ modifies self
type_43a9ca62cdc56dd4 contract_c6cebe070fbff219bd9e(type_169cfbefb0995a9b& self, type_5d82556cecb7d450 data);

//@ target seastar::httpd::internal::chunked_source_impl::chunk_parser::chunk_parser(std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, unsigned long &)
//@ bind {"canonical_signature": "void (std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, unsigned long &)", "id": "clang:dc708b788c3fb7a11edbae4d6a91301b05cc0f4a7d93f593778c007f24cd20f1", "owner": {"column": 9, "file": "include/seastar/http/internal/content_source.hh", "line": 155, "offset": 5791}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219() -> bool
//@ requires ragel_http_parser_219()
//@ ensures self._current_chunk_bytes_read == 0 && self._end_of_request == false
//@ ensures chunk_parser_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies remaining
void contract_dc708b788c3fb7a11edb(type_169cfbefb0995a9b& self, type_950589f64a847103 chunk_extensions, type_950589f64a847103 trailing_headers, type_d64f6c4a25754376 remaining);

//@ target seastar::httpd::internal::chunked_source_impl::chunk_parser::buf()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> ()", "id": "clang:e49e120d6bed924f50161bec9af7ba372cc20799a27d443bddeb6d19f7bae5ae", "owner": {"column": 32, "file": "include/seastar/http/internal/content_source.hh", "line": 160, "offset": 6210}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunk_buf_yielded_and_accounted(self, result) -> bool
//@ requires chunk_parser_state_valid(self)
//@ ensures self._current_chunk_bytes_read >= old(self._current_chunk_bytes_read)
//@ ensures chunk_buf_yielded_and_accounted(self, result)
//@ throws false
//@ modifies self
type_5d82556cecb7d450 contract_e49e120d6bed924f5016(type_169cfbefb0995a9b& self);

//@ target seastar::httpd::internal::chunked_source_impl::chunked_source_impl(seastar::input_stream<char> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &)
//@ bind {"canonical_signature": "void (seastar::input_stream<char> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &, std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &)", "id": "clang:f7b1adda99cabb0c4412501aec37701e70556666d6f922ed3fd466be719ab005", "owner": {"column": 5, "file": "include/seastar/http/internal/content_source.hh", "line": 280, "offset": 12786}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a5d148ac3b1104eb22b292c507662d44d3e493bf1b5f1ca949f1513ca64f75b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c91b0aa6b4ec534110792a12a24e4c2e29f5938b44c0f16b502cf5169253be06"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219() -> bool
//@ antt chunked_source_initialized(self) -> bool
//@ requires ragel_http_parser_219()
//@ ensures chunked_source_initialized(self)
//@ throws false
//@ modifies self
void contract_f7b1adda99cabb0c4412(type_3525bca7f24b1758& self, type_bc67a0e5974f87f0 inp, type_950589f64a847103 chunk_extensions, type_950589f64a847103 trailing_headers);
}
