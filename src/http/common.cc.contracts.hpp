// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const auto &
struct type_004bf75262b961e7;
// symbolic C++ type: seastar::http::internal::http_content_length_data_sink_impl
struct type_01bed03d116a64c9;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: output_stream<char>
struct type_203259f2566547e0;
// symbolic C++ type: seastar::http::internal::http_content_length_data_sink_impl::put(std::span<temporary_buffer<char>>)::(lambda at src/http/common.cc:204:38)
struct type_2237cc4645a77345;
// symbolic C++ type: seastar::http::internal::http_chunked_data_sink_impl::do_put(temporary_buffer<char>)::(lambda at src/http/common.cc:159:17)
struct type_2d69c5666e6e37d5;
// symbolic C++ type: seastar::http::internal::http_chunked_data_sink_impl::do_put(temporary_buffer<char>)::(lambda at src/http/common.cc:157:38)
struct type_4a753409d2b9785f;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: seastar::http::internal::http_content_length_data_sink
struct type_5d1781452b02d32b;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: seastar::http::internal::http_chunked_data_sink_impl::put(std::span<temporary_buffer<char>>)::(lambda at src/http/common.cc:136:17)
struct type_62878ac3f3686fdc;
// symbolic C++ type: seastar::http::internal::http_content_length_data_sink_impl::put(std::span<temporary_buffer<char>>)::(lambda at src/http/common.cc:197:76)
struct type_6ec4141954bbf0a0;
// symbolic C++ type: seastar::http::internal::http_chunked_data_sink_impl::put(std::span<temporary_buffer<char>>)::(lambda at src/http/common.cc:119:17)
struct type_76decadcd1f6e0ac;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: seastar::http::internal::http_chunked_data_sink_impl
struct type_8ee5d1f0596b78ac;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::http::internal::http_chunked_data_sink
struct type_94deba0a71cca295;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: output_stream<char> &
struct type_9920d12308d4f88d;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::http::internal::http_chunked_data_sink_impl::put(std::span<temporary_buffer<char>>)::(lambda at src/http/common.cc:134:38)
struct type_cf2f355f59212d90;
// symbolic C++ type: size_t &
struct type_d64f6c4a25754376;
// symbolic C++ type: operation_type
struct type_f0ffd8161a325a2a;

//@ type {"cpp": "(lambda at src/http/common.cc:204:38)", "id": "39929d3a294479f82b18f13de7ea9f8b1337ce2d3654e027a8f227ff85957e63", "location": {"column": 38, "file": "src/http/common.cc", "line": 204, "offset": 6386}}
struct record_39929d3a294479f82b18;

//@ type {"cpp": "(lambda at src/http/common.cc:197:76)", "id": "b0a0728c8e653bd45ab770e52fd3854c52b6c18ec2eb084763de628cd9f648c4", "location": {"column": 76, "file": "src/http/common.cc", "line": 197, "offset": 6007}}
struct record_b0a0728c8e653bd45ab7;

//@ type {"cpp": "(lambda at src/http/common.cc:159:17)", "id": "daefe9e1734939527c2989bdf66596b44baca5455d273c17b8a116c107a94f9a", "location": {"column": 17, "file": "src/http/common.cc", "line": 159, "offset": 4757}}
struct record_daefe9e1734939527c29;

//@ type {"cpp": "(lambda at src/http/common.cc:157:38)", "id": "3c6c20151a1b2b53e82f9bc2c115091db8b7c3c307ce3941c7d1ad2fbb995fa6", "location": {"column": 38, "file": "src/http/common.cc", "line": 157, "offset": 4645}}
struct record_3c6c20151a1b2b53e82f;

//@ type {"cpp": "(lambda at src/http/common.cc:136:17)", "id": "b8e778c090bb8177983a69d0aefb7caa349885d734df7e38a43c96b32dd3af08", "location": {"column": 17, "file": "src/http/common.cc", "line": 136, "offset": 3981}}
struct record_b8e778c090bb8177983a;

//@ type {"cpp": "(lambda at src/http/common.cc:134:38)", "id": "ae12e0ceb5c53ace3c223591eb144993648ef24daeef186ed8b1e651734c76a1", "location": {"column": 38, "file": "src/http/common.cc", "line": 134, "offset": 3840}}
struct record_ae12e0ceb5c53ace3c22;

//@ type {"cpp": "(lambda at src/http/common.cc:119:17)", "id": "d050c9b6e9c3236bfb9a1dabccdf4bf096d646a1c23b3f2837d201634cd46ad9", "location": {"column": 17, "file": "src/http/common.cc", "line": 119, "offset": 2982}}
struct record_d050c9b6e9c3236bfb9a;

//@ type {"cpp": "seastar::http::internal::http_content_length_data_sink", "id": "70d07eaa210fac676c88cc274b40f04520dec9b77f3325ddd61562511ed73aa9", "location": {"column": 7, "file": "src/http/common.cc", "line": 242, "offset": 7589}}
//@ ghost owns(self)
struct record_70d07eaa210fac676c88;

//@ type {"cpp": "seastar::http::internal::http_content_length_data_sink_impl", "id": "a4acc2d92c61c211fcec0344dae268199b6c6c888e063b82a75c3b2a67d93bb1", "location": {"column": 7, "file": "src/http/common.cc", "line": 181, "offset": 5382}}
//@ invariant self._bytes_written <= self._limit
//@ ghost owns(self)
struct record_a4acc2d92c61c211fcec;

//@ type {"cpp": "seastar::http::internal::http_chunked_data_sink", "id": "e1ec57b3a9b508356472c2560b374f17d2174cffb64785f04941ce97e864644a", "location": {"column": 7, "file": "src/http/common.cc", "line": 168, "offset": 4932}}
//@ ghost owns(self)
struct record_e1ec57b3a9b508356472;

//@ type {"cpp": "seastar::http::internal::http_chunked_data_sink_impl", "id": "9656b6ecdc725a8ca3001438c7f8c62a59914946009ec11bf30affbd5572572f", "location": {"column": 7, "file": "src/http/common.cc", "line": 106, "offset": 2508}}
//@ ghost owns(self)
struct record_9656b6ecdc725a8ca300;

//@ target seastar::http::internal::http_chunked_data_sink_impl::put::(lambda at src/http/common.cc:134:38)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:007431ee809aafcb0e86d08c6f52865db61550cb8bca79ff0c61eeec8a5ac8fe", "owner": {"column": 38, "file": "src/http/common.cc", "line": 134, "offset": 3840}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunk_span_payload_written(self, result) -> bool
//@ requires true
//@ ensures chunk_span_payload_written(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._out != nullptr
type_985ccee9f848aaa0 contract_007431ee809aafcb0e86(type_cf2f355f59212d90& self);

//@ target seastar::http::internal::http_content_length_data_sink_impl::put::(lambda at src/http/common.cc:204:38)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:1858b6bb1c46e480cd6b9a01094056dc41450afd23a3899c6b36c7a4ff4262ae", "owner": {"column": 38, "file": "src/http/common.cc", "line": 204, "offset": 6386}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt written_bytes_counter_incremented(self) -> bool
//@ requires true
//@ ensures written_bytes_counter_incremented(self)
//@ throws false
//@ modifies nothing
//@ ensures &self._bytes_written == &old(self._bytes_written)
void contract_1858b6bb1c46e480cd6b(const type_2237cc4645a77345& self);

//@ target seastar::http::internal::http_chunked_data_sink_impl::http_chunked_data_sink_impl(seastar::output_stream<char> &)
//@ bind {"canonical_signature": "void (seastar::output_stream<char> &)", "id": "clang:2eecd01eecafcde2f943c5713a8f19bec4ab696268e562c96c0ca404974df9f6", "owner": {"column": 5, "file": "src/http/common.cc", "line": 114, "offset": 2722}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_sink_bound_to_output(self, out) -> bool
//@ requires true
//@ ensures chunked_sink_bound_to_output(self, out)
//@ ensures self._out == out
//@ throws true
//@ modifies self
void contract_2eecd01eecafcde2f943(type_8ee5d1f0596b78ac& self, type_9920d12308d4f88d out);
//@ target seastar::http::internal::http_chunked_data_sink_impl::put(std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>)", "id": "clang:3c12432fc57c971ac0f264097caf029641010512c01b2c3d0f7f84539ef41568", "owner": {"column": 14, "file": "src/http/common.cc", "line": 117, "offset": 2836}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_span_framed_or_empty_ignored(self, data, result) -> bool
//@ requires true
//@ ensures chunked_span_framed_or_empty_ignored(self, data, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._out != nullptr
type_985ccee9f848aaa0 contract_3c12432fc57c971ac0f2(type_8ee5d1f0596b78ac& self, type_7733aff5b35b3512 data);

//@ target seastar::http::internal::http_chunked_data_sink_impl::put::(lambda at src/http/common.cc:136:17)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:46485d44d794c22c13f17c4e1e8f80363e20fc8481edfa3deb358720177b6afb", "owner": {"column": 17, "file": "src/http/common.cc", "line": 136, "offset": 3981}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunk_span_crlf_written(self, result) -> bool
//@ requires true
//@ ensures chunk_span_crlf_written(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._out != nullptr
type_985ccee9f848aaa0 contract_46485d44d794c22c13f1(const type_62878ac3f3686fdc& self);

//@ target seastar::http::internal::http_chunked_data_sink_impl::do_put::(lambda at src/http/common.cc:157:38)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:47b2bf27e1e5c3bbfdbd884b2088b923c538dce5d70fa86ba3deea2f556952f1", "owner": {"column": 38, "file": "src/http/common.cc", "line": 157, "offset": 4645}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunk_buf_payload_written(self, result) -> bool
//@ requires true
//@ ensures chunk_buf_payload_written(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._out != nullptr
type_985ccee9f848aaa0 contract_47b2bf27e1e5c3bbfdbd(type_4a753409d2b9785f& self);

//@ target seastar::http::internal::http_chunked_data_sink::http_chunked_data_sink(seastar::output_stream<char> &)
//@ bind {"canonical_signature": "void (seastar::output_stream<char> &)", "id": "clang:558a0df9a975b109214c0ad87a6788450598f493f127ab249158b238c8504a2d", "owner": {"column": 5, "file": "src/http/common.cc", "line": 170, "offset": 4988}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_sink_bound_to_output(self, out) -> bool
//@ requires true
//@ ensures chunked_sink_bound_to_output(self, out)
//@ throws true
//@ modifies self
//@ ensures self == out
void contract_558a0df9a975b109214c(type_94deba0a71cca295& self, type_9920d12308d4f88d out);

//@ target seastar::http::internal::http_content_length_data_sink_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:5be9cb4fe7b934f8ee61e0e7e852d4d457b3935ea1cb06db6a22a3d8e19dce9b", "owner": {"column": 22, "file": "src/http/common.cc", "line": 237, "offset": 7516}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt keepalive_underlying_stream_preserved(result) -> bool
//@ requires true
//@ ensures keepalive_underlying_stream_preserved(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_5be9cb4fe7b934f8ee61(type_01bed03d116a64c9& self);

//@ target seastar::http::internal::http_chunked_data_sink_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:72f236e6c99407a3e980c1579d0bab5e1118b78e40f94bf35a9509a9c60c9972", "owner": {"column": 22, "file": "src/http/common.cc", "line": 163, "offset": 4858}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt keepalive_underlying_stream_preserved(result) -> bool
//@ requires true
//@ ensures keepalive_underlying_stream_preserved(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_72f236e6c99407a3e980(type_8ee5d1f0596b78ac& self);

//@ target seastar::http::internal::http_chunked_data_sink_impl::do_put(seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::temporary_buffer<char>)", "id": "clang:83f8850f78dc38d6cea52a13a3fa90817ec44f5968c578d0ddcadfafb8ac588b", "owner": {"column": 14, "file": "src/http/common.cc", "line": 150, "offset": 4347}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_buf_framed_or_empty_ignored(self, result) -> bool
//@ requires true
//@ ensures chunked_buf_framed_or_empty_ignored(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._out != nullptr
type_985ccee9f848aaa0 contract_83f8850f78dc38d6cea5(type_8ee5d1f0596b78ac& self, type_5d82556cecb7d450 buf);

//@ target seastar::http::internal::http_content_length_data_sink_impl::http_content_length_data_sink_impl(seastar::output_stream<char> &, unsigned long, unsigned long &)
//@ bind {"canonical_signature": "void (seastar::output_stream<char> &, unsigned long, unsigned long &)", "id": "clang:89fc0877fc6b74d46ca52f2385083e009f76bb229d919dd479d07df0f9da6264", "owner": {"column": 5, "file": "src/http/common.cc", "line": 187, "offset": 5540}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._limit == total_len && self._bytes_written == 0 && bytes_written == 0
//@ throws false
//@ modifies self
//@ modifies bytes_written
void contract_89fc0877fc6b74d46ca5(type_01bed03d116a64c9& self, type_9920d12308d4f88d out, type_1ccd4ff48d738a8a total_len, type_d64f6c4a25754376 bytes_written);

//@ target seastar::http::internal::http_content_length_data_sink::http_content_length_data_sink(seastar::output_stream<char> &, unsigned long, unsigned long &)
//@ bind {"canonical_signature": "void (seastar::output_stream<char> &, unsigned long, unsigned long &)", "id": "clang:a88bbf6228f20b6790c22f866e36d831a6e1f78e507db4247340ff4b438b73ef", "owner": {"column": 5, "file": "src/http/common.cc", "line": 244, "offset": 7652}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt content_length_sink_initialized(self, out, total_len, bytes_written) -> bool
//@ requires true
//@ ensures bytes_written == 0 && content_length_sink_initialized(self, out, total_len, bytes_written)
//@ throws true
//@ modifies self
//@ modifies bytes_written
void contract_a88bbf6228f20b6790c2(type_5d1781452b02d32b& self, type_9920d12308d4f88d out, type_1ccd4ff48d738a8a total_len, type_d64f6c4a25754376 bytes_written);

//@ target seastar::http::internal::http_chunked_data_sink_impl::do_put::(lambda at src/http/common.cc:159:17)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:d3756c8a3b5bc5950c6339e5c35aa70de5dc14647b1e4fa2c92b6ec666c07725", "owner": {"column": 17, "file": "src/http/common.cc", "line": 159, "offset": 4757}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunk_buf_crlf_written(self, result) -> bool
//@ requires true
//@ ensures chunk_buf_crlf_written(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._out != nullptr
type_985ccee9f848aaa0 contract_d3756c8a3b5bc5950c63(type_2d69c5666e6e37d5& self);

//@ target seastar::http::internal::http_content_length_data_sink_impl::put(std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>)", "id": "clang:d503e79de1ee256bec735d3f6e01f1a5d253eb5315db3ca2587b922c570095ab", "owner": {"column": 14, "file": "src/http/common.cc", "line": 196, "offset": 5877}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt content_length_write_bounded_or_overflow_rejected(self, data, result) -> bool
//@ requires self._bytes_written <= self._limit
//@ ensures self._bytes_written <= self._limit
//@ ensures content_length_write_bounded_or_overflow_rejected(self, data, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_d503e79de1ee256bec73(type_01bed03d116a64c9& self, type_7733aff5b35b3512 data);

//@ target seastar::http::internal::http_chunked_data_sink_impl::write_size(unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long)", "id": "clang:d6e1061a8da1d26543c2a3b700e9f0315ad99e15be3f21a8cc9bb3117d530244", "owner": {"column": 14, "file": "src/http/common.cc", "line": 109, "offset": 2607}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hex_chunk_size_line_written(self, s, result) -> bool
//@ requires true
//@ ensures hex_chunk_size_line_written(self, s, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._out != nullptr
type_985ccee9f848aaa0 contract_d6e1061a8da1d26543c2(type_8ee5d1f0596b78ac& self, type_1ccd4ff48d738a8a s);

//@ target seastar::http::internal::http_content_length_data_sink_impl::put::(lambda at src/http/common.cc:197:76)::operator()(unsigned long, const type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (unsigned long, const type-parameter-0-0 &) const", "id": "clang:d9c80efb021c0bc8d117e291d428beddf7cf6380ec43e63f7aa42e9ebe2033bb", "owner": {"column": 76, "file": "src/http/common.cc", "line": 197, "offset": 6007}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt buffer_sizes_accumulated(self, s, b, result) -> bool
//@ requires true
//@ ensures buffer_sizes_accumulated(self, s, b, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (s + b.size())
type_929260ad9b9ea9fe contract_d9c80efb021c0bc8d117(const type_6ec4141954bbf0a0& self, type_1ccd4ff48d738a8a s, type_004bf75262b961e7 b);

//@ target seastar::http::internal::http_chunked_data_sink_impl::put::(lambda at src/http/common.cc:119:17)::operator()(unsigned long, const type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (unsigned long, const type-parameter-0-0 &) const", "id": "clang:da3c8250290ba3a8cdc7e34bedcc73d44fb193b739dbabbfa0a79eeef912b055", "owner": {"column": 17, "file": "src/http/common.cc", "line": 119, "offset": 2982}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c08d92858f99c065c471b3d0b2f675e0ad4aa026b4d1f01b1eefbd9606e1058c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-dev": {"dependency_fingerprint": "f175a08320503ebfccad46a2f31ea104035321c9bc09f91eea6a06991ae59627", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++23-release": {"dependency_fingerprint": "302cb05dc6ff14ba8243240e0406bead8e0408fea611252bc2fc8cda53a3dd0e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-debug": {"dependency_fingerprint": "7f66ca7fb880698413d7198e51bfb6267d96240b38e7ff5a68bd387a1a02104f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-dev": {"dependency_fingerprint": "790a662ec99d05b0757b883301f9eb8023cad9799b8357a0e228df9c94b63368", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}, "c++26-release": {"dependency_fingerprint": "26617160aaee3315b7ef29c32a1e61309327b2b19ea1475cecf1ab8641f34ef7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c147e1213b95fff09b8a1852e3092bc83f20b6ccaefc3359cfea01234e53151a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt buffer_sizes_accumulated(self, s, b, result) -> bool
//@ requires true
//@ ensures buffer_sizes_accumulated(self, s, b, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (s + b.size())
type_929260ad9b9ea9fe contract_da3c8250290ba3a8cdc7(const type_76decadcd1f6e0ac& self, type_1ccd4ff48d738a8a s, type_004bf75262b961e7 b);

//@ target seastar::http::internal::make_http_chunked_output_stream(seastar::output_stream<char> &)
//@ bind {"canonical_signature": "seastar::output_stream<char> (seastar::output_stream<char> &)", "id": "clang:dedb9f8a860e03e85417870bcbf431e26ff609fdbb4ed99d6d250e4324a5bf76", "owner": {"column": 21, "file": "src/http/common.cc", "line": 175, "offset": 5153}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1ee803a558ae60261bc64a47a2ef276b6135093f99e80da58970fd2c959ac13", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++23-dev": {"dependency_fingerprint": "0f0e08aaeee55e05c49733d35eb183d449e8508fc4c0267af1183d1bc7dec375", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++23-release": {"dependency_fingerprint": "9608cd53c633d1c6cc40e37588eda1d4829b249086be0483d8eb88c4779af7c1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-debug": {"dependency_fingerprint": "d81b8c9e28c87b9645f2c380bb5f4607855752f5cf7f1c85487a419ba5a5c3b4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-dev": {"dependency_fingerprint": "6de60f295ca490b48d0eb31fbee6fafcdbd23aeb146eb378f431a0ee6438b615", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-release": {"dependency_fingerprint": "a96791866b8225199aaae989b251cf41fd413e6e77d6e749bcae7269193b81c6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_output_stream_created(out, result) -> bool
//@ requires true
//@ ensures chunked_output_stream_created(out, result)
//@ throws true
//@ modifies out
//@ ensures &result != nullptr
type_203259f2566547e0 contract_dedb9f8a860e03e85417(type_9920d12308d4f88d out);

//@ target seastar::httpd::type2str(seastar::httpd::operation_type)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (seastar::httpd::operation_type)", "id": "clang:f7bb0b3d2c8f739fae030c456aaefba207e862b1ce45b68703e4abb7887192b3", "owner": {"column": 9, "file": "src/http/common.cc", "line": 63, "offset": 1484}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1ee803a558ae60261bc64a47a2ef276b6135093f99e80da58970fd2c959ac13", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++23-dev": {"dependency_fingerprint": "0f0e08aaeee55e05c49733d35eb183d449e8508fc4c0267af1183d1bc7dec375", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++23-release": {"dependency_fingerprint": "9608cd53c633d1c6cc40e37588eda1d4829b249086be0483d8eb88c4779af7c1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-debug": {"dependency_fingerprint": "d81b8c9e28c87b9645f2c380bb5f4607855752f5cf7f1c85487a419ba5a5c3b4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-dev": {"dependency_fingerprint": "6de60f295ca490b48d0eb31fbee6fafcdbd23aeb146eb378f431a0ee6438b615", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-release": {"dependency_fingerprint": "a96791866b8225199aaae989b251cf41fd413e6e77d6e749bcae7269193b81c6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_op_mapped_to_method_string(type, result) -> bool
//@ requires true
//@ ensures http_op_mapped_to_method_string(type, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_f7bb0b3d2c8f739fae03(type_f0ffd8161a325a2a type);

//@ target seastar::http::internal::make_http_content_length_output_stream(seastar::output_stream<char> &, unsigned long, unsigned long &)
//@ bind {"canonical_signature": "seastar::output_stream<char> (seastar::output_stream<char> &, unsigned long, unsigned long &)", "id": "clang:f7ef4a8e2f69ffc01d7e181bb34eeecc69b1898afa607d19fca7b2c69e3f5517", "owner": {"column": 21, "file": "src/http/common.cc", "line": 250, "offset": 7890}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1ee803a558ae60261bc64a47a2ef276b6135093f99e80da58970fd2c959ac13", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++23-dev": {"dependency_fingerprint": "0f0e08aaeee55e05c49733d35eb183d449e8508fc4c0267af1183d1bc7dec375", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++23-release": {"dependency_fingerprint": "9608cd53c633d1c6cc40e37588eda1d4829b249086be0483d8eb88c4779af7c1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-debug": {"dependency_fingerprint": "d81b8c9e28c87b9645f2c380bb5f4607855752f5cf7f1c85487a419ba5a5c3b4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-dev": {"dependency_fingerprint": "6de60f295ca490b48d0eb31fbee6fafcdbd23aeb146eb378f431a0ee6438b615", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-release": {"dependency_fingerprint": "a96791866b8225199aaae989b251cf41fd413e6e77d6e749bcae7269193b81c6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt content_length_output_stream_created(out, total_len, bytes_written, result) -> bool
//@ requires true
//@ ensures bytes_written == 0 && content_length_output_stream_created(out, total_len, bytes_written, result)
//@ throws true
//@ modifies out
//@ modifies bytes_written
type_203259f2566547e0 contract_f7ef4a8e2f69ffc01d7e(type_9920d12308d4f88d out, type_1ccd4ff48d738a8a total_len, type_d64f6c4a25754376 bytes_written);

//@ target seastar::httpd::str2type(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::httpd::operation_type (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:f9fcee2e5b1b2989a6080018de0a2de8d380d64a0929538ea4c3ac9a81d63706", "owner": {"column": 16, "file": "src/http/common.cc", "line": 35, "offset": 983}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1ee803a558ae60261bc64a47a2ef276b6135093f99e80da58970fd2c959ac13", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++23-dev": {"dependency_fingerprint": "0f0e08aaeee55e05c49733d35eb183d449e8508fc4c0267af1183d1bc7dec375", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++23-release": {"dependency_fingerprint": "9608cd53c633d1c6cc40e37588eda1d4829b249086be0483d8eb88c4779af7c1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-debug": {"dependency_fingerprint": "d81b8c9e28c87b9645f2c380bb5f4607855752f5cf7f1c85487a419ba5a5c3b4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-dev": {"dependency_fingerprint": "6de60f295ca490b48d0eb31fbee6fafcdbd23aeb146eb378f431a0ee6438b615", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}, "c++26-release": {"dependency_fingerprint": "a96791866b8225199aaae989b251cf41fd413e6e77d6e749bcae7269193b81c6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3c33c0a952c5a808388f2322e0635516968fabbfca776fe21c019b0a44106452"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_method_string_mapped_to_op(type, result) -> bool
//@ requires true
//@ ensures http_method_string_mapped_to_op(type, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_f0ffd8161a325a2a contract_f9fcee2e5b1b2989a608(type_ab24cb8636b93760 type);
}
