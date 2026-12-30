// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::experimental::fsnotifier
struct type_251ccd7b01b95372;
// symbolic C++ type: seastar::experimental::fsnotifier::watch
struct type_80eb4418d1ecdd03;
// symbolic C++ type: fsnotifier::flags
struct type_c2af959089c12ac7;
// symbolic C++ type: watch_token
struct type_e0bc05c199d19d92;
// symbolic C++ type: fsnotifier::flags &
struct type_e9fc0bc2770f070c;

//@ type {"cpp": "seastar::experimental::fsnotifier::event", "id": "2ca174a4f0d5507fe73e1aea33c02182ffa0b515337a29e70205a0fdee26af88", "location": {"column": 12, "file": "include/seastar/core/fsnotify.hh", "line": 150, "offset": 6250}}
//@ antt fsnotify_watch_state_valid(self) -> bool
//@ invariant fsnotify_watch_state_valid(self)
//@ ghost owns(self)
struct record_2ca174a4f0d5507fe73e;

//@ type {"cpp": "seastar::experimental::fsnotifier::watch", "id": "d50fc80e360b293553d661533ad3f3c010814da7ad67cda489a1873c2db9db65", "location": {"column": 11, "file": "include/seastar/core/fsnotify.hh", "line": 106, "offset": 4964}}
//@ antt fsnotify_watch_state_valid(self) -> bool
//@ invariant fsnotify_watch_state_valid(self)
//@ ghost owns(self)
struct record_d50fc80e360b293553d6;

//@ type {"cpp": "seastar::experimental::fsnotifier", "id": "aa66213f5ba502b1448d2189e18cf94d5b9e812fda3cc5416caf60dccdf12040", "location": {"column": 7, "file": "include/seastar/core/fsnotify.hh", "line": 53, "offset": 1794}}
//@ antt fsnotify_watch_state_valid(self) -> bool
//@ invariant fsnotify_watch_state_valid(self)
//@ ghost owns(self)
struct record_aa66213f5ba502b1448d;

//@ target seastar::experimental::operator|=(seastar::experimental::fsnotifier::flags &, seastar::experimental::fsnotifier::flags)
//@ bind {"canonical_signature": "void (seastar::experimental::fsnotifier::flags &, seastar::experimental::fsnotifier::flags)", "id": "clang:228956950f1f00036f013f7b62bb847108c3d5684474650a6c868c9502034164", "owner": {"column": 13, "file": "include/seastar/core/fsnotify.hh", "line": 185, "offset": 7328}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsnotify_event_consistent(a) -> bool
//@ requires true
//@ ensures fsnotify_event_consistent(a)
//@ throws true
//@ modifies a
//@ ensures &a == &old(a)
void contract_228956950f1f00036f01(type_e9fc0bc2770f070c a, type_c2af959089c12ac7 b);

//@ target seastar::experimental::operator&(seastar::experimental::fsnotifier::flags, seastar::experimental::fsnotifier::flags)
//@ bind {"canonical_signature": "seastar::experimental::fsnotifier::flags (seastar::experimental::fsnotifier::flags, seastar::experimental::fsnotifier::flags)", "id": "clang:33dfc221c7c8bcb95ce763a846b7c1e2936940f845feb3d3b3fb65024ed432b4", "owner": {"column": 26, "file": "include/seastar/core/fsnotify.hh", "line": 190, "offset": 7470}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsnotify_event_consistent(a, result) -> bool
//@ requires true
//@ ensures fsnotify_event_consistent(a, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_c2af959089c12ac7 contract_33dfc221c7c8bcb95ce7(type_c2af959089c12ac7 a, type_c2af959089c12ac7 b);

//@ target seastar::experimental::fsnotifier::operator bool() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:34dd781d9ceab2b11eeddb29f49b36554536de062404dcd1e8e8ae6d0a60813d", "owner": {"column": 5, "file": "include/seastar/core/fsnotify.hh", "line": 174, "offset": 6967}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && self == old(self)
bool contract_34dd781d9ceab2b11eed(const type_251ccd7b01b95372& self);

//@ target seastar::experimental::fsnotifier::watch::token() const
//@ bind {"canonical_signature": "int () const", "id": "clang:5039b1e6c352516014e726473d6d7e22add4e5c3ee9f10ff037c20afbc9b4665", "owner": {"column": 21, "file": "include/seastar/core/fsnotify.hh", "line": 124, "offset": 5504}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._token
//@ throws false
//@ modifies nothing
type_e0bc05c199d19d92 contract_5039b1e6c352516014e7(const type_80eb4418d1ecdd03& self);

//@ target seastar::experimental::fsnotifier::~fsnotifier()
//@ bind {"canonical_signature": "void ()", "id": "clang:5b07cd55198971b84c7628ec561468e05af30d272df7fc029d737e90fb56d845", "owner": {"column": 5, "file": "include/seastar/core/fsnotify.hh", "line": 136, "offset": 5740}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "a6c1dc02b7bd80675101b92c064be37d757e7e57654db2222fd7bfe7d67cf00d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "8bef80833da179961803c7cb5b56691007fa481da98cecf3274fb866d66c61ff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "bac4e669c11d851bcb903f83ad1161fe673541af8584923cbd166edc76a16203", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "fdfbb525a0cdcdeff7a01d6d5a0bb3d292f70a130ecab47adbb5bce865fc02a2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "fdf93a4d9829e5eecfddb1857a6f480991248b8129005649c7d789299760c6c9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "501b074343f8da16d5d0b8fb4361b97cb813400fa3aee0e7ee43b26ac615a8e9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_5b07cd55198971b84c76(type_251ccd7b01b95372& self);

//@ target seastar::experimental::operator&=(seastar::experimental::fsnotifier::flags &, seastar::experimental::fsnotifier::flags)
//@ bind {"canonical_signature": "void (seastar::experimental::fsnotifier::flags &, seastar::experimental::fsnotifier::flags)", "id": "clang:85aa2a07aac8540c902bb715139a436c1d5d2012c3f68ba2ce423b7730144c8f", "owner": {"column": 13, "file": "include/seastar/core/fsnotify.hh", "line": 195, "offset": 7720}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsnotify_event_consistent(a) -> bool
//@ requires true
//@ ensures fsnotify_event_consistent(a)
//@ throws true
//@ modifies a
//@ ensures &a == &old(a)
void contract_85aa2a07aac8540c902b(type_e9fc0bc2770f070c a, type_c2af959089c12ac7 b);

//@ target seastar::experimental::fsnotifier::watch::~watch()
//@ bind {"canonical_signature": "void ()", "id": "clang:894d5a91d92d51b4d116c3bcfa27ef1fb67068f4e30acde9943c2405b0258ecd", "owner": {"column": 9, "file": "include/seastar/core/fsnotify.hh", "line": 108, "offset": 4992}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "a6c1dc02b7bd80675101b92c064be37d757e7e57654db2222fd7bfe7d67cf00d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "8bef80833da179961803c7cb5b56691007fa481da98cecf3274fb866d66c61ff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "bac4e669c11d851bcb903f83ad1161fe673541af8584923cbd166edc76a16203", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "fdfbb525a0cdcdeff7a01d6d5a0bb3d292f70a130ecab47adbb5bce865fc02a2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "fdf93a4d9829e5eecfddb1857a6f480991248b8129005649c7d789299760c6c9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "501b074343f8da16d5d0b8fb4361b97cb813400fa3aee0e7ee43b26ac615a8e9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_894d5a91d92d51b4d116(type_80eb4418d1ecdd03& self);

//@ target seastar::experimental::operator|(seastar::experimental::fsnotifier::flags, seastar::experimental::fsnotifier::flags)
//@ bind {"canonical_signature": "seastar::experimental::fsnotifier::flags (seastar::experimental::fsnotifier::flags, seastar::experimental::fsnotifier::flags)", "id": "clang:d8e3ed4d579c10bbe079220664f65b9cda17a88395a1bdfb4f7bfc1964129635", "owner": {"column": 26, "file": "include/seastar/core/fsnotify.hh", "line": 180, "offset": 7085}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsnotify_event_consistent(a, result) -> bool
//@ requires true
//@ ensures fsnotify_event_consistent(a, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_c2af959089c12ac7 contract_d8e3ed4d579c10bbe079(type_c2af959089c12ac7 a, type_c2af959089c12ac7 b);

//@ target seastar::experimental::fsnotifier::watch::operator int() const
//@ bind {"canonical_signature": "int () const", "id": "clang:f2375a268909b189f4a0479f759f44e1df8bb38aa634058c6caaf88d3f6e025f", "owner": {"column": 9, "file": "include/seastar/core/fsnotify.hh", "line": 119, "offset": 5368}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e68d3bade083e5b850d975844bdce21cd714e275998c937b9acbb82bf0a7e8d3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._token
//@ throws false
//@ modifies nothing
type_e0bc05c199d19d92 contract_f2375a268909b189f4a0(const type_80eb4418d1ecdd03& self);
}
