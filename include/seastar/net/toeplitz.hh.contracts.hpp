// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: rss_key_type
struct type_c55e019f6ae6c1da;

//@ target seastar::toeplitz_hash(std::span<const unsigned char>, const type-parameter-0-0 &)
//@ bind {"canonical_signature": "unsigned int (std::span<const unsigned char>, const type-parameter-0-0 &)", "id": "clang:d687277ffa06ec7a478eb00e940fff810aacb23a1e0a5ed4eb582570e9e3f238", "owner": {"column": 1, "file": "include/seastar/net/toeplitz.hh", "line": 79, "offset": 3284}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "45f59b9691165ca2cdfe6f241fa84c3b862dbd90158fb989f8e1da169d559c3c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eac4ec2c8ec372efc256ff7b9e32dbc5a208b987c4bee47cf2f738fcd1a4c267"}, "c++23-dev": {"dependency_fingerprint": "55270bc2709cb50f625f42d9980cf9d6c9497b9f610c71819053b5b3b3eb00b8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eac4ec2c8ec372efc256ff7b9e32dbc5a208b987c4bee47cf2f738fcd1a4c267"}, "c++23-release": {"dependency_fingerprint": "a2959be47fd21772ef4297f070b9a632da10bbd5f7e0241a688c46855d12346f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eac4ec2c8ec372efc256ff7b9e32dbc5a208b987c4bee47cf2f738fcd1a4c267"}, "c++26-debug": {"dependency_fingerprint": "77465f77fcbb89777d23e74d04b3e84533b6e2bfd02207003529072d2125eca6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eac4ec2c8ec372efc256ff7b9e32dbc5a208b987c4bee47cf2f738fcd1a4c267"}, "c++26-dev": {"dependency_fingerprint": "527560c672573311de8c420e9b35de45e3ed083da0b6f26f356a2f30ae211810", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eac4ec2c8ec372efc256ff7b9e32dbc5a208b987c4bee47cf2f738fcd1a4c267"}, "c++26-release": {"dependency_fingerprint": "3d0ad1fcaf5154d1a39c7aef5655aebac6c746ba167cb73e5010642726afc400", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eac4ec2c8ec372efc256ff7b9e32dbc5a208b987c4bee47cf2f738fcd1a4c267"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/net/toeplitz.hh", "line": 77, "offset": 3256}, "end": {"column": 20, "file": "include/seastar/net/toeplitz.hh", "line": 77, "offset": 3266}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt toeplitz_key_covers_tuple(key, data) -> bool
//@ antt rss_toeplitz_digest_eq(key, data, result) -> bool
//@ requires toeplitz_key_covers_tuple(key, data)
//@ ensures rss_toeplitz_digest_eq(key, data, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_b30614e938007035 contract_d687277ffa06ec7a478e(type_c55e019f6ae6c1da key, type_1f48c1a6649c43dd data);
}
