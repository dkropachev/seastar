// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: void (*)()
struct type_48212e4505979347;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ target lttng_ust_tracepoint_register_seastar_io___io_queue_completed(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:2f34ea4bf148ccbcd5456700bf471fc4fd638f0eb31b5a731d382e45125bd4e4", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 80, "offset": 2588}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_2f34ea4bf148ccbcd545(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_register_seastar_io___io_queue_dispatched(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:35a02085538734854a1758aa044ba10eab923cf42757cefaa0d9366e674474da", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 66, "offset": 2269}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_35a02085538734854a17(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_unregister_seastar_io___io_queue_cancelled(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:3cb6a51652d44b88e0b4d37d01dcc8debc8d66c31f9372efc4506c480660be32", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 94, "offset": 2909}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_3cb6a51652d44b88e0b4(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_cb_seastar_io___io_queue_cancelled(const void *)
//@ bind {"canonical_signature": "void (const void *)", "id": "clang:47c4ea1c2e3f760e095966bb5e1d27ce71c4748ef1f00d513f92456c9c95f2bc", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 94, "offset": 2909}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(req_id) -> bool
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(req_id)
//@ throws true
//@ modifies nothing
//@ ensures &req_id == &old(req_id)
//@ decreases __tp_probe
void contract_47c4ea1c2e3f760e0959(type_f7f87915e479fb97 req_id);

//@ target lttng_ust_tracepoint_unregister_seastar_io___io_queue_queued(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:60e4d9afce7470f9d5a586c6c427e9b972eacbc71953aad174a88db737297d3b", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 42, "offset": 1385}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_60e4d9afce7470f9d5a5(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_register_seastar_io___io_queue_cancelled(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:6eb098ceafce66b85a1b43ae1b1cc297592095370e70763580ceafb1343ed607", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 94, "offset": 2909}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_6eb098ceafce66b85a1b(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_unregister_seastar_io___io_queue_completed(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:81d3e41c3a303a1eb925e96169e9f692c740159b18ba1a012b2d9d00c87c5926", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 80, "offset": 2588}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_81d3e41c3a303a1eb925(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_cb_seastar_io___io_queue_dispatched(const void *)
//@ bind {"canonical_signature": "void (const void *)", "id": "clang:8cef7225f3b574720aa5a8894803b54c4031d981a723861c82e1d8407c72df9a", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 66, "offset": 2269}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(req_id) -> bool
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(req_id)
//@ throws true
//@ modifies nothing
//@ ensures &req_id == &old(req_id)
//@ decreases __tp_probe
void contract_8cef7225f3b574720aa5(type_f7f87915e479fb97 req_id);

//@ target lttng_ust_tracepoint_register_seastar_io___io_queue_queued(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:90c723840826ba65a4543e08374266676fab602c1a0127fec1fc04084b72678c", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 42, "offset": 1385}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_90c723840826ba65a454(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);

//@ target lttng_ust_tracepoint_cb_seastar_io___io_queue_queued(int, const void *, int, unsigned int, unsigned long, unsigned long)
//@ bind {"canonical_signature": "void (int, const void *, int, unsigned int, unsigned long, unsigned long)", "id": "clang:eadbd3e2d0edfd150bb6e6544fb3d07539176acd51b13deddde1e66897c51da6", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 42, "offset": 1385}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(fd) -> bool
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(fd)
//@ throws true
//@ modifies nothing
//@ ensures &fd == &old(fd)
//@ decreases __tp_probe
void contract_eadbd3e2d0edfd150bb6(int fd, type_f7f87915e479fb97 req_id, int direction, unsigned int pclass, type_433ad827b46c52dd offset, type_433ad827b46c52dd length);

//@ target lttng_ust_tracepoint_cb_seastar_io___io_queue_completed(const void *)
//@ bind {"canonical_signature": "void (const void *)", "id": "clang:ed5fbe374bc9c5e73a6583b373ba723d9298b3430852e21be4905dc93c998274", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 80, "offset": 2588}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(req_id) -> bool
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(req_id)
//@ throws true
//@ modifies nothing
//@ ensures &req_id == &old(req_id)
//@ decreases __tp_probe
void contract_ed5fbe374bc9c5e73a65(type_f7f87915e479fb97 req_id);

//@ target lttng_ust_tracepoint_unregister_seastar_io___io_queue_dispatched(char *, char *, void (*)(), void *)
//@ bind {"canonical_signature": "void (char *, char *, void (*)(), void *)", "id": "clang:ee29f5468d8429d0bd0498279dd8e2fea03ebca8d90add93d31bc9cfea32580d", "owner": {"column": 1, "file": "include/seastar/core/internal/io_trace_tp.h", "line": 66, "offset": 2269}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d50fb0f3320731cc9a3efea1c917ac03fee8aba20592e06451835b9dd83a32ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-dev": {"dependency_fingerprint": "cae5d9aae517427f07ae56bb748502927a9acd71da9af1459562273a21bc9f20", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++23-release": {"dependency_fingerprint": "52ad671b27da552e64e88b5b529f0f2a959d03a192b8ddd3ef4b3679d2bb05c9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-debug": {"dependency_fingerprint": "973fd22fa9675b10bd501a34dbc32483e559e7f93fb18bc9c9fe6dd9fae05a29", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-dev": {"dependency_fingerprint": "f22e847ea35ee99fe5455622c8b6c8e64e23bcfbb8005325e8ae44d7c7d4201d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}, "c++26-release": {"dependency_fingerprint": "48d1d2ff6d3316584cd76c212787f24b8b20d2cec65b2432f99284f46807370c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7b6eaf74bbaa34839b32d10b5bc49df9ec02c133ca1015b9b1dabf1730700c38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lttng_ust_tracepoint_219() -> bool
//@ antt lttng_tracepoint_consistent(provider_name) -> bool
//@ requires callback_contract_217(func)
//@ requires lttng_ust_tracepoint_219()
//@ ensures lttng_tracepoint_consistent(provider_name)
//@ throws true
//@ modifies provider_name
//@ modifies event_name
//@ modifies data
//@ ensures &provider_name == &old(provider_name)
void contract_ee29f5468d8429d0bd04(type_95b6dac1fe486b61 provider_name, type_95b6dac1fe486b61 event_name, type_48212e4505979347 func, type_bbccd59c2eb9b737 data);
}
