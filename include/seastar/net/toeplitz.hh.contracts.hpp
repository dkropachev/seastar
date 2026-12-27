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
//@ bind {"canonical_signature": "unsigned int (std::span<const unsigned char>, const type-parameter-0-0 &)", "id": "clang:d687277ffa06ec7a478eb00e940fff810aacb23a1e0a5ed4eb582570e9e3f238", "owner": {"column": 1, "file": "include/seastar/net/toeplitz.hh", "line": 79, "offset": 3284}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "02538b0ffb16c4986b72eb64904a2e67f27ccff75439b2990f6ba87127ddb817", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "eac4ec2c8ec372efc256ff7b9e32dbc5a208b987c4bee47cf2f738fcd1a4c267"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/net/toeplitz.hh", "line": 77, "offset": 3256}, "end": {"column": 20, "file": "include/seastar/net/toeplitz.hh", "line": 77, "offset": 3266}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt toeplitz_key_covers_tuple(key, data) -> bool
//@ antt rss_toeplitz_digest_eq(key, data, result) -> bool
//@ requires toeplitz_key_covers_tuple(key, data)
//@ ensures rss_toeplitz_digest_eq(key, data, result)
//@ throws false
//@ modifies nothing
type_b30614e938007035 contract_d687277ffa06ec7a478e(type_c55e019f6ae6c1da key, type_1f48c1a6649c43dd data);
}
