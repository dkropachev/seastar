// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint64_t &
struct type_0300fcf1776d9918;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: seastar::net::packet_merger<Offset, Tag>
struct type_488680a35851fdc2;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: Offset
struct type_b1a1e8e3cf7c522e;

//@ type {"cpp": "seastar::net::packet_merger<seastar::net::tcp_seq, seastar::net::tcp_tag>", "id": "1136c05fa7a04a158bff9b2d99e4dd75f09e5eb3ad9b15f49cf7050177992db4", "location": {"column": 7, "file": "include/seastar/net/packet-util.hh", "line": 32, "offset": 936}}
struct record_1136c05fa7a04a158bff;

//@ type {"cpp": "seastar::net::packet_merger<unsigned int, seastar::net::ipv4_tag>", "id": "52bac6ba35bd80cb5c369346fa78aa74a1bc341544ad2cbc194d46fb93fab3ec", "location": {"column": 7, "file": "include/seastar/net/packet-util.hh", "line": 32, "offset": 936}}
struct record_52bac6ba35bd80cb5c36;

//@ target seastar::net::packet_merger::merge(type-parameter-0-0, seastar::net::packet)
//@ bind {"canonical_signature": "void (type-parameter-0-0, seastar::net::packet)", "id": "clang:79e7776ef5c1df0984e24b7e5601c03a41835b0d5083fde811ab1713c26784b0", "owner": {"column": 10, "file": "include/seastar/net/packet-util.hh", "line": 45, "offset": 1240}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "abfccc972d5b012cab2d5e928934262e224ea0d5617c7b8620b680193b8a92c7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++23-dev": {"dependency_fingerprint": "2c8c8e549c7329dc918d0eba7c1c713f151a40d5650d3d7e7825a14712e312f0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++23-release": {"dependency_fingerprint": "1c5faf9b4332f4bc561965a743a2b67364cda0e50fa6ab4d835e03ea3e73c27e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-debug": {"dependency_fingerprint": "d7eec44c8f56a2eee1e72ff8e48adf4727f75ba49dfcd4cc2712afec58c38cb7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-dev": {"dependency_fingerprint": "b22a44891f1baf2913c7a139f9e061eb43fa56d86eecfefc5eaed50396a665b1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-release": {"dependency_fingerprint": "7c20a1ee522e9b5a0c0efb6d2e26f921a844d34048d4b412fb82e96eba24e782", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "packet_merger<Offset, Tag>", "kind": "ClassTemplate", "name": "packet_merger", "usr": "c:@N@seastar@N@net@ST>2#T#T@packet_merger"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_merger_segments_disjoint_sorted(self) -> bool
//@ requires true
//@ ensures packet_merger_segments_disjoint_sorted(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
//@ decreases it
void contract_79e7776ef5c1df0984e2(type_488680a35851fdc2& self, type_b1a1e8e3cf7c522e offset, type_7426afc489d0eef9 p);

//@ target seastar::net::packet_merger::linearizations()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:b179fc3480bd86e9f525a8cbe3653d5b6a01e41d005811bf4da02a6f00605302", "owner": {"column": 21, "file": "include/seastar/net/packet-util.hh", "line": 41, "offset": 1168}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "abfccc972d5b012cab2d5e928934262e224ea0d5617c7b8620b680193b8a92c7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++23-dev": {"dependency_fingerprint": "2c8c8e549c7329dc918d0eba7c1c713f151a40d5650d3d7e7825a14712e312f0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++23-release": {"dependency_fingerprint": "1c5faf9b4332f4bc561965a743a2b67364cda0e50fa6ab4d835e03ea3e73c27e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-debug": {"dependency_fingerprint": "d7eec44c8f56a2eee1e72ff8e48adf4727f75ba49dfcd4cc2712afec58c38cb7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-dev": {"dependency_fingerprint": "b22a44891f1baf2913c7a139f9e061eb43fa56d86eecfefc5eaed50396a665b1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-release": {"dependency_fingerprint": "7c20a1ee522e9b5a0c0efb6d2e26f921a844d34048d4b412fb82e96eba24e782", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "packet_merger<Offset, Tag>", "kind": "ClassTemplate", "name": "packet_merger", "usr": "c:@N@seastar@N@net@ST>2#T#T@packet_merger"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_merger_segments_disjoint_sorted(result) -> bool
//@ requires true
//@ ensures packet_merger_segments_disjoint_sorted(result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_b179fc3480bd86e9f525();

//@ target seastar::net::packet_merger::linearizations_ref()
//@ bind {"canonical_signature": "unsigned long &()", "id": "clang:d72fa51e713ddf91a1863d803f351437bf3aabe26f5d667fb973763b7902710e", "owner": {"column": 22, "file": "include/seastar/net/packet-util.hh", "line": 34, "offset": 982}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "abfccc972d5b012cab2d5e928934262e224ea0d5617c7b8620b680193b8a92c7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++23-dev": {"dependency_fingerprint": "2c8c8e549c7329dc918d0eba7c1c713f151a40d5650d3d7e7825a14712e312f0", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++23-release": {"dependency_fingerprint": "1c5faf9b4332f4bc561965a743a2b67364cda0e50fa6ab4d835e03ea3e73c27e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-debug": {"dependency_fingerprint": "d7eec44c8f56a2eee1e72ff8e48adf4727f75ba49dfcd4cc2712afec58c38cb7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-dev": {"dependency_fingerprint": "b22a44891f1baf2913c7a139f9e061eb43fa56d86eecfefc5eaed50396a665b1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}, "c++26-release": {"dependency_fingerprint": "7c20a1ee522e9b5a0c0efb6d2e26f921a844d34048d4b412fb82e96eba24e782", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4f1fd3fc891d572fbc5da8e5b35b2dc020aade3fdcbe1e1cbb4a3efd52d68435"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "packet_merger<Offset, Tag>", "kind": "ClassTemplate", "name": "packet_merger", "usr": "c:@N@seastar@N@net@ST>2#T#T@packet_merger"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_merger_segments_disjoint_sorted(result) -> bool
//@ requires true
//@ ensures packet_merger_segments_disjoint_sorted(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_0300fcf1776d9918 contract_d72fa51e713ddf91a186();
}
