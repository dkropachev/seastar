// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: pid_t
struct type_0ec70da439cabded;
// symbolic C++ type: seastar::process
struct type_bc055ffeb7c1f4ef;

//@ type {"cpp": "seastar::process::wait_signaled", "id": "a05ce34a3ef66e1050ea2a034db97aad26fd5d2cd70b4faf674990e52ac8cde0", "location": {"column": 12, "file": "include/seastar/util/process.hh", "line": 79, "offset": 2873}}
struct record_a05ce34a3ef66e1050ea;

//@ type {"cpp": "seastar::process::wait_exited", "id": "6419521d530ebcd65038d56eca24e9b46be5acf5ebdac13111ce3cdb0c3c4d37", "location": {"column": 12, "file": "include/seastar/util/process.hh", "line": 76, "offset": 2818}}
struct record_6419521d530ebcd65038;

//@ type {"cpp": "seastar::process::create_tag", "id": "dc23389c6453a03609d96f5e70324faa7732cb54a360726be725a2591f03908b", "location": {"column": 12, "file": "include/seastar/util/process.hh", "line": 51, "offset": 1601}}
struct record_dc23389c6453a03609d9;

//@ type {"cpp": "seastar::process", "id": "bd154ac284340ea31bff766607e282bc16aa7d46c96f8865daaf220d8cdaa474", "location": {"column": 7, "file": "include/seastar/util/process.hh", "line": 50, "offset": 1580}}
struct record_bd154ac284340ea31bff;

//@ target seastar::process::pid() const
//@ bind {"canonical_signature": "int () const", "id": "clang:140c95c2adbb12c729fa9fa5e32e74d10373e7791651f8a26d21811dfc3ba5c8", "owner": {"column": 11, "file": "include/seastar/util/process.hh", "line": 69, "offset": 2435}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bfe5608172ad8b735bcfea98ca651abc87301a9904d1bb06664a0bfd224e780c"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bfe5608172ad8b735bcfea98ca651abc87301a9904d1bb06664a0bfd224e780c"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bfe5608172ad8b735bcfea98ca651abc87301a9904d1bb06664a0bfd224e780c"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bfe5608172ad8b735bcfea98ca651abc87301a9904d1bb06664a0bfd224e780c"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bfe5608172ad8b735bcfea98ca651abc87301a9904d1bb06664a0bfd224e780c"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bfe5608172ad8b735bcfea98ca651abc87301a9904d1bb06664a0bfd224e780c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._pid
//@ throws false
//@ modifies nothing
type_0ec70da439cabded contract_140c95c2adbb12c729fa(const type_bc055ffeb7c1f4ef& self);
}
