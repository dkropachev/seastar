// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::pair<size_t, header_type>
struct type_00df8a95ba8f4c20;
// symbolic C++ type: seastar::rpc::read_rcv_buf(input_stream<char> &, uint32_t)::(lambda at src/rpc/rpc.cc:495:37)
struct type_01faa0862ce37730;
// symbolic C++ type: server_options
struct type_01fb08540da893ea;
// symbolic C++ type: connected_socket &&
struct type_030b7df3a951d024;
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: const client &
struct type_0415791c096f02bc;
// symbolic C++ type: seastar::rpc::internal::handle_request(shared_ptr<server::connection> &&, std::optional<rpc_clock_type::time_point>, int64_t, rcv_buf &&, gate::holder &&, uint64_t, bool, request_handler &)::(lambda at src/rpc/rpc.cc:169:64)::operator()()::(lambda at src/rpc/rpc.cc:170:155)
struct type_041e44731ed596d6;
// symbolic C++ type: log_level
struct type_05dceb512be29311;
// symbolic C++ type: seastar::rpc::server::connection::deregister_this_stream()::(lambda at src/rpc/rpc.cc:1388:47)
struct type_063fcc804a1d0e0a;
// symbolic C++ type: future<void>
struct type_06ac888f7d20997f;
// symbolic C++ type: seastar::rpc::internal::handle_request(shared_ptr<server::connection> &&, std::optional<rpc_clock_type::time_point>, int64_t, rcv_buf &&, gate::holder &&, uint64_t, bool, request_handler &)::(lambda at src/rpc/rpc.cc:173:34)
struct type_06f20ced06486c0f;
// symbolic C++ type: seastar::rpc::connection::stream_receive(circular_buffer<foreign_ptr<std::unique_ptr<rcv_buf>>> &)::(lambda at src/rpc/rpc.cc:671:43)::operator()()::(lambda at src/rpc/rpc.cc:672:43)
struct type_0959259b76686852;
// symbolic C++ type: seastar::rpc::client::negotiate_protocol(feature_map)::(lambda at src/rpc/rpc.cc:795:61)
struct type_0a246c47523efa97;
// symbolic C++ type: std::unique_ptr<compressor> &
struct type_0a4c5706ecddfa2f;
// symbolic C++ type: seastar::rpc::connection::stream_close()::(lambda at src/rpc/rpc.cc:647:22)
struct type_0b6d33db929b4ba3;
// symbolic C++ type: foreign_ptr<std::unique_ptr<rcv_buf>>
struct type_0c1e0d25d1240148;
// symbolic C++ type: socket_address &&
struct type_0c98f66e773d2642;
// symbolic C++ type: seastar::rpc::connection::stream_process_incoming(rcv_buf &&)::(lambda at src/rpc/rpc.cc:654:46)
struct type_0e9228d90298a027;
// symbolic C++ type: seastar::rpc::server
struct type_150e826ea8cb08e1;
// symbolic C++ type: seastar::rpc::receive_negotiation_frame(Connection &, input_stream<char> &)::(lambda at src/rpc/rpc.cc:451:60)
struct type_15c35cb67ed43135;
// symbolic C++ type: seastar::rpc::connection::read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)::(lambda at src/rpc/rpc.cc:558:40)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:567:48)::operator()(rcv_buf)::(lambda at src/rpc/rpc.cc:572:84)::operator()(rcv_buf)::(lambda at src/rpc/rpc.cc:577:41)
struct type_1a266d368c0f18cb;
// symbolic C++ type: seastar::rpc::connection::handle_stream_frame()::(lambda at src/rpc/rpc.cc:661:68)
struct type_1ac3eb9992f58d00;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: future<> &&
struct type_1e79b64ba5e3c121;
// symbolic C++ type: seastar::rpc::connection::send_entry(outgoing_entry &)::(lambda at src/rpc/rpc.cc:237:28)::operator()()::(lambda at src/rpc/rpc.cc:260:17)
struct type_1ed89ccd4e6f4bbc;
// symbolic C++ type: seastar::future<seastar::rpc::rcv_buf>
struct type_1ef063a6b74aa873;
// symbolic C++ type: seastar::rpc::client
struct type_22f4ae8fdcb1bf5f;
// symbolic C++ type: resource_permit &&
struct type_248303506afa426c;
// symbolic C++ type: seastar::rpc::connection::stream_close()::(lambda at src/rpc/rpc.cc:640:40)
struct type_2c69188e2bc300d4;
// symbolic C++ type: std::optional<rpc_clock_type::duration>
struct type_2eaa158acdac0a93;
// symbolic C++ type: outgoing_entry &
struct type_30ed4f54b0aafaa9;
// symbolic C++ type: seastar::rpc::connection
struct type_315ec9cd36fbfa10;
// symbolic C++ type: resource_limits::asyncronous_isolation_function
struct type_3188f5ea2778ea41;
// symbolic C++ type: seastar::rpc::connection::send_negotiation_frame(feature_map)::(lambda at src/rpc/rpc.cc:317:50)
struct type_31acfafc219f764f;
// symbolic C++ type: seastar::rpc::connection::read_frame(socket_address, input_stream<char> &)::(lambda at src/rpc/rpc.cc:531:46)
struct type_322469cba9621bcb;
// symbolic C++ type: std::unique_ptr<reply_handler_base> &&
struct type_326c08e4d2a487f7;
// symbolic C++ type: seastar::future<>
struct type_359703216daf0222;
// symbolic C++ type: size_type
struct type_369102f8b75a515c;
// symbolic C++ type: seastar::rpc::server::connection
struct type_36be22e3aa703fce;
// symbolic C++ type: const client_info &
struct type_370d2175e49f5bb6;
// symbolic C++ type: stats::counter_type
struct type_3766d6bac503bd05;
// symbolic C++ type: shared_ptr<server::connection> &&
struct type_376a7c0521aa8634;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::rpc::client::wait_for_reply(id_type, std::unique_ptr<reply_handler_base> &&, std::optional<rpc_clock_type::time_point>, cancellable *)::(lambda at src/rpc/rpc.cc:896:31)
struct type_38a8dc3d72090586;
// symbolic C++ type: future<feature_map>
struct type_3b970677e7c734c4;
// symbolic C++ type: seastar::rpc::connection::stream_receive(circular_buffer<foreign_ptr<std::unique_ptr<rcv_buf>>> &)::(lambda at src/rpc/rpc.cc:671:43)
struct type_3d5ecf8050876358;
// symbolic C++ type: snd_buf &
struct type_415af63f828855bf;
// symbolic C++ type: circular_buffer<foreign_ptr<std::unique_ptr<rcv_buf>>> &
struct type_419c44ce28a93a3f;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: seastar::rpc::connection::send_entry(outgoing_entry &)::(lambda at src/rpc/rpc.cc:237:28)
struct type_44e26ed62545fd0e;
// symbolic C++ type: seastar::rpc::server::connection::negotiate_protocol()::(lambda at src/rpc/rpc.cc:1264:72)::operator()(feature_map)::(lambda at src/rpc/rpc.cc:1265:62)
struct type_460b0e766b8d308e;
// symbolic C++ type: tuple<typename __decay_and_strip<const std::nullopt_t &>::__type, typename __decay_and_strip<unsigned long>::__type, typename __decay_and_strip<int>::__type, typename __decay_and_strip<const std::nullopt_t &>::__type>
struct type_46fdaef52377964a;
// symbolic C++ type: socket
struct type_47dd56c2c7a7f7aa;
// symbolic C++ type: snd_buf &&
struct type_4868460dc33bb573;
// symbolic C++ type: connection_id
struct type_48818db625a93865;
// symbolic C++ type: temporary_buffer<char> &
struct type_49e7e842711a5b55;
// symbolic C++ type: stats
struct type_4b5af442229cf356;
// symbolic C++ type: seastar::rpc::internal::handle_request(shared_ptr<server::connection> &&, std::optional<rpc_clock_type::time_point>, int64_t, rcv_buf &&, gate::holder &&, uint64_t, bool, request_handler &)::(lambda at src/rpc/rpc.cc:190:37)
struct type_4beb87c7bfe0c1d8;
// symbolic C++ type: std::pair<uint32_t, header_type>
struct type_4c290a05c16bf39d;
// symbolic C++ type: seastar::rpc::read_rcv_buf(input_stream<char> &, uint32_t)::(lambda at src/rpc/rpc.cc:495:37)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:507:60)::operator()(rcv_buf &, uint32_t &)::(lambda at src/rpc/rpc.cc:508:31)::operator()()::(lambda at src/rpc/rpc.cc:509:53)
struct type_4c82fdec259a692d;
// symbolic C++ type: server_socket
struct type_4ebfa24c2f2766ce;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: resource_limits::syncronous_isolation_function
struct type_5258a66261d1a3e9;
// symbolic C++ type: seastar::rpc::server::connection::abort_all_streams()::(lambda at src/rpc/rpc.cc:1401:61)
struct type_529cc3052150e7c7;
// symbolic C++ type: seastar::rpc::connection::send_buffer(snd_buf)::(lambda at src/rpc/rpc.cc:228:17)::operator()(std::vector<temporary_buffer<char>> &)::(lambda at src/rpc/rpc.cc:229:54)
struct type_5380c99ecc5e687e;
// symbolic C++ type: seastar::rpc::server::connection::negotiate(feature_map)::(lambda at src/rpc/rpc.cc:1240:24)
struct type_568474fe65ccc0ba;
// symbolic C++ type: seastar::rpc::server::shutdown()::(lambda at src/rpc/rpc.cc:1477:42)::operator()()::(lambda at src/rpc/rpc.cc:1478:63)
struct type_568a377011d7609a;
// symbolic C++ type: seastar::rpc::connection::read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)::(lambda at src/rpc/rpc.cc:558:40)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:567:48)::operator()(rcv_buf)::(lambda at src/rpc/rpc.cc:572:84)::operator()(rcv_buf)::(lambda at src/rpc/rpc.cc:580:51)
struct type_57afc75f6770836d;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: shared_ptr<connection>
struct type_5a44070759a9038a;
// symbolic C++ type: seastar::rpc::receive_negotiation_frame(Connection &, input_stream<char> &)::(lambda at src/rpc/rpc.cc:451:60)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:464:42)
struct type_5d60db7fac95b832;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: seastar::rpc::connection::compress(snd_buf)::(lambda at src/rpc/rpc.cc:213:68)
struct type_5ef8ee36e068dff0;
// symbolic C++ type: seastar::rpc::server::shutdown()::(lambda at src/rpc/rpc.cc:1481:16)
struct type_609fec0f2e7ecaaf;
// symbolic C++ type: seastar::rpc::server::connection::negotiate(feature_map)::(lambda at src/rpc/rpc.cc:1178:99)
struct type_60bc2e3864f1c612;
// symbolic C++ type: rcv_buf
struct type_610b44a3e8daf23a;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: std::vector<temporary_buffer<char>> &
struct type_63c0673341ca812d;
// symbolic C++ type: nullopt_t
struct type_644ee163a4e85154;
// symbolic C++ type: seastar::rpc::connection::read_frame(socket_address, input_stream<char> &)::(lambda at src/rpc/rpc.cc:531:46)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:542:48)
struct type_6602be099aca2bf1;
// symbolic C++ type: client_options
struct type_685a26a62431bbf0;
// symbolic C++ type: future<response_frame::return_type>
struct type_6c22a993e1668989;
// symbolic C++ type: futurize_t<std::invoke_result_t<(lambda at src/rpc/rpc.cc:1402:53)>>
struct type_6f1e8317bcf9e1de;
// symbolic C++ type: seastar::rpc::server::shutdown()::(lambda at src/rpc/rpc.cc:1477:42)
struct type_6f856c0025928c3c;
// symbolic C++ type: seastar::rpc::client::enqueue_zero_frame()::(lambda at src/rpc/rpc.cc:952:82)
struct type_6ff612aa3c6cfbb8;
// symbolic C++ type: seastar::rpc::read_rcv_buf(input_stream<char> &, uint32_t)::(lambda at src/rpc/rpc.cc:495:37)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:507:60)::operator()(rcv_buf &, uint32_t &)::(lambda at src/rpc/rpc.cc:519:25)
struct type_70659c7004850352;
// symbolic C++ type: resource_limits
struct type_70ade7939b13768c;
// symbolic C++ type: xshard_connection_ptr
struct type_7140551fb43b087f;
// symbolic C++ type: seastar::rpc::internal::handle_request(shared_ptr<server::connection> &&, std::optional<rpc_clock_type::time_point>, int64_t, rcv_buf &&, gate::holder &&, uint64_t, bool, request_handler &)::(lambda at src/rpc/rpc.cc:169:64)
struct type_72be51261b2c8e8b;
// symbolic C++ type: seastar::rpc::snd_buf
struct type_72e0c2f5a977a317;
// symbolic C++ type: seastar::rpc::connection::send(snd_buf, std::optional<rpc_clock_type::time_point>, cancellable *)::(lambda at src/rpc/rpc.cc:399:79)
struct type_783bdaab265f7fbc;
// symbolic C++ type: future<isolation_config>
struct type_79030cb4e103a6ca;
// symbolic C++ type: auto &&
struct type_7ca62bf08eed9b77;
// symbolic C++ type: client::metrics::domain &
struct type_7d69cb106fb7516f;
// symbolic C++ type: std::pair<uint32_t, typename super::header_type>
struct type_7da3e31f63d1a74b;
// symbolic C++ type: std::function<future<> ()>
struct type_7e317b4c5cc8f2c9;
// symbolic C++ type: seastar::rpc::server::connection::abort_all_streams()::(lambda at src/rpc/rpc.cc:1401:61)::operator()(xshard_connection_ptr)::(lambda at src/rpc/rpc.cc:1402:53)
struct type_7f9f219265ebd117;
// symbolic C++ type: feature_map
struct type_816f9feec3729ab2;
// symbolic C++ type: shared_ptr<server::connection>
struct type_823fd9427f6d1910;
// symbolic C++ type: const socket_address &
struct type_861fdf1b8597568f;
// symbolic C++ type: seastar::rpc::server::connection::negotiate_protocol()::(lambda at src/rpc/rpc.cc:1264:72)
struct type_89f016186ec6997e;
// symbolic C++ type: const logger &
struct type_8a17f1ba94964be7;
// symbolic C++ type: seastar::rpc::server::connection::negotiate(feature_map)::(lambda at src/rpc/rpc.cc:1240:24)::operator()()::(lambda at src/rpc/rpc.cc:1241:90)
struct type_8cc9a3789946600a;
// symbolic C++ type: seastar::rpc::connection::send_negotiation_frame(feature_map)::(lambda at src/rpc/rpc.cc:334:63)
struct type_8d2415fa2ea03434;
// symbolic C++ type: typename std::remove_reference<seastar::rpc::rcv_buf &>::type
struct type_8e9fa53aa4efa6df;
// symbolic C++ type: future<std::optional<rcv_buf>>
struct type_9127b76377ad7661;
// symbolic C++ type: server &
struct type_91b6626fe1667f44;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: connection &
struct type_93a2f787867ee276;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: seastar::rpc::server::connection::send_unknown_verb_reply(std::optional<rpc_clock_type::time_point>, int64_t, uint64_t)::(lambda at src/rpc/rpc.cc:1293:49)::operator()(auto)::(lambda at src/rpc/rpc.cc:1305:55)
struct type_95510e019241e606;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: uint32_t &
struct type_9919462033fc4b4a;
// symbolic C++ type: futurize_t<std::invoke_result_t<(lambda at src/rpc/rpc.cc:1204:63)>>
struct type_9a3fb9e6a999dc60;
// symbolic C++ type: seastar::rpc::server::connection::send_unknown_verb_reply(std::optional<rpc_clock_type::time_point>, int64_t, uint64_t)::(lambda at src/rpc/rpc.cc:1293:49)
struct type_9b5e51053c04893a;
// symbolic C++ type: stats::counter_type stats::*
struct type_9bdbd4aee5e0c614;
// symbolic C++ type: rcv_buf &
struct type_9c042118039d394c;
// symbolic C++ type: seastar::rpc::server::accept()::(lambda at src/rpc/rpc.cc:1440:22)
struct type_9df595f9d28fa623;
// symbolic C++ type: snd_buf *
struct type_9edcdd340342f3f4;
// symbolic C++ type: seastar::rpc::server::connection::abort_all_streams()::(lambda at src/rpc/rpc.cc:1405:13)
struct type_a20b3f0e798f73c7;
// symbolic C++ type: seastar::rpc::connection::read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)::(lambda at src/rpc/rpc.cc:558:40)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:567:48)
struct type_a20e5a618a9e0019;
// symbolic C++ type: typename std::remove_reference<std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15, true>, std::less<seastar::rpc::protocol_features>, std::allocator<std::pair<const seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15, true>>>> &>::type
struct type_a21c9cbc70dd6cef;
// symbolic C++ type: seastar::rpc::client::metrics
struct type_a49a98597eaa9279;
// symbolic C++ type: auto &
struct type_a4c6b434b99d02a7;
// symbolic C++ type: rcv_buf &&
struct type_a549549e99f6820b;
// symbolic C++ type: seastar::rpc::connection::send_entry(outgoing_entry &)::(lambda at src/rpc/rpc.cc:237:28)::operator()()::(lambda at src/rpc/rpc.cc:258:48)
struct type_a55e673cc965b375;
// symbolic C++ type: seastar::rpc::client::negotiate_protocol(feature_map)::(lambda at src/rpc/rpc.cc:795:61)::operator()()::(lambda at src/rpc/rpc.cc:796:76)
struct type_a7a08b79d5362c56;
// symbolic C++ type: const header_type &
struct type_a8449f4727908407;
// symbolic C++ type: seastar::rpc::server::connection::negotiate(feature_map)::(lambda at src/rpc/rpc.cc:1195:28)
struct type_a945148c5e346034;
// symbolic C++ type: seastar::rpc::server::connection::negotiate(feature_map)::(lambda at src/rpc/rpc.cc:1203:28)
struct type_aa079e805ab74027;
// symbolic C++ type: seastar::rpc::server::connection::negotiate(feature_map)::isolation_function_visitor
struct type_aaff879ffe5f9819;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::rpc::server::accept()::(lambda at src/rpc/rpc.cc:1440:22)::operator()()::(lambda at src/rpc/rpc.cc:1441:34)
struct type_ab517f4338664dd3;
// symbolic C++ type: seastar::rpc::connection::send(snd_buf, std::optional<rpc_clock_type::time_point>, cancellable *)::(lambda at src/rpc/rpc.cc:376:24)
struct type_ad169eb978fcf2e1;
// symbolic C++ type: future<typename FrameType::return_type>
struct type_ad1a9c4a0fc46997;
// symbolic C++ type: seastar::rpc::client::metrics::domain::domain(sstring)::(lambda at src/rpc/rpc.cc:1003:45)
struct type_af5356ddaf0ad999;
// symbolic C++ type: seastar::rpc::connection::read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)::(lambda at src/rpc/rpc.cc:558:40)
struct type_b00993b301b3db0a;
// symbolic C++ type: std::optional<rcv_buf>
struct type_b198ae1cf70a9ffb;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: outgoing_entry::container_t::iterator
struct type_b306b2423591bd98;
// symbolic C++ type: snd_buf
struct type_b4ab0996991c62f9;
// symbolic C++ type: semaphore_units<> &&
struct type_b658aac7dbc22d61;
// symbolic C++ type: seastar::rpc::client::metrics::domain
struct type_ba1dd7b3a77bf11d;
// symbolic C++ type: seastar::rpc::server::connection::negotiate(feature_map)::(lambda at src/rpc/rpc.cc:1257:19)
struct type_ba80e3477e283725;
// symbolic C++ type: cancellable *
struct type_bb0019ab39fa8620;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: input_stream<char> &
struct type_bc67a0e5974f87f0;
// symbolic C++ type: std::function<deleter (snd_buf *)>
struct type_bd4cb076538a0bbe;
// symbolic C++ type: seastar::rpc::connection::send(snd_buf, std::optional<rpc_clock_type::time_point>, cancellable *)::(lambda at src/rpc/rpc.cc:399:79)::operator()()::(lambda at src/rpc/rpc.cc:407:48)
struct type_bd5d049d928a4b33;
// symbolic C++ type: isolation_config
struct type_be45ec92ee6cd7a5;
// symbolic C++ type: std::tuple<future<>, future<bool>>
struct type_c1f04b63fcbbd430;
// symbolic C++ type: seastar::rpc::client::negotiate(feature_map)::(lambda at src/rpc/rpc.cc:771:87)
struct type_c1fa09cc58b0019d;
// symbolic C++ type: size_t (client::*)() const
struct type_c4e235ede26aa38f;
// symbolic C++ type: seastar::rpc::connection::send_buffer(snd_buf)::(lambda at src/rpc/rpc.cc:228:17)
struct type_c560d55e7c8d8406;
// symbolic C++ type: const connection_id &
struct type_c5ff99417b5dc4d9;
// symbolic C++ type: seastar::rpc::read_rcv_buf(input_stream<char> &, uint32_t)::(lambda at src/rpc/rpc.cc:495:37)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:507:60)
struct type_c69b3f0522c4bd0b;
// symbolic C++ type: seastar::rpc::server::connection::send_unknown_verb_reply(std::optional<rpc_clock_type::time_point>, int64_t, uint64_t)::(lambda at src/rpc/rpc.cc:1293:49)::operator()(auto)::(lambda at src/rpc/rpc.cc:1305:55)::operator()()::(lambda at src/rpc/rpc.cc:1308:86)
struct type_c6fa8ad708d7c321;
// symbolic C++ type: const feature_map::value_type &
struct type_c90c9d13dfeca849;
// symbolic C++ type: std::optional<rpc_clock_type::time_point>
struct type_c95a1403c13bce2f;
// symbolic C++ type: bool_class<seastar::stop_iteration_tag>
struct type_ca86ff9efafa0c20;
// symbolic C++ type: id_type
struct type_cb27f85acb3a7b0b;
// symbolic C++ type: tuple<typename __decay_and_strip<const long &>::__type, typename __decay_and_strip<const std::optional<unsigned int> &>::__type, typename __decay_and_strip<seastar::rpc::rcv_buf>::__type>
struct type_cc30f325a6aae989;
// symbolic C++ type: seastar::rpc::logger
struct type_ce4179e65af39dab;
// symbolic C++ type: accept_result
struct type_cf005c2573ba07da;
// symbolic C++ type: Connection &
struct type_cf54cd2b8a1cffbc;
// symbolic C++ type: seastar::rpc::internal::handle_request(shared_ptr<server::connection> &&, std::optional<rpc_clock_type::time_point>, int64_t, rcv_buf &&, gate::holder &&, uint64_t, bool, request_handler &)::(lambda at src/rpc/rpc.cc:177:72)::operator()(auto)::(lambda at src/rpc/rpc.cc:186:38)
struct type_d12a6576a073f8b3;
// symbolic C++ type: seastar::rpc::internal::log_reply_exception(future<> &&, uint64_t, int64_t, shared_ptr<server::connection> &&, resource_permit &&)::(lambda at src/rpc/rpc.cc:156:35)
struct type_d27f14d78dd10f16;
// symbolic C++ type: future<snd_buf>
struct type_d3a95c9cad75536e;
// symbolic C++ type: semaphore_timed_out &
struct type_d42ff9250067f5bd;
// symbolic C++ type: std::vector<const rpc::compressor::factory *>
struct type_d45caf6609d906ff;
// symbolic C++ type: seastar::rpc::server::accept()::(lambda at src/rpc/rpc.cc:1457:21)
struct type_d4c6afd4d3687c61;
// symbolic C++ type: future<request_frame::return_type>
struct type_d4eb57c0d02ce8e9;
// symbolic C++ type: protocol_base *
struct type_d528749241f82aad;
// symbolic C++ type: seastar::rpc::internal::handle_request(shared_ptr<server::connection> &&, std::optional<rpc_clock_type::time_point>, int64_t, rcv_buf &&, gate::holder &&, uint64_t, bool, request_handler &)::(lambda at src/rpc/rpc.cc:177:72)
struct type_d531e0e2748c59fc;
// symbolic C++ type: seastar::rpc::client::metrics::domain::domain(sstring)::(lambda at src/rpc/rpc.cc:991:37)
struct type_da54e9e05c33ca23;
// symbolic C++ type: seastar::rpc::connection::stop_send_loop(std::exception_ptr)::(lambda at src/rpc/rpc.cc:299:92)
struct type_dadf51e637447b85;
// symbolic C++ type: seastar::rpc::server::connection::process()::(lambda at src/rpc/rpc.cc:1350:52)
struct type_dcb5ed7e7b7c1e91;
// symbolic C++ type: seastar::rpc::internal::handle_request(shared_ptr<server::connection> &&, std::optional<rpc_clock_type::time_point>, int64_t, rcv_buf &&, gate::holder &&, uint64_t, bool, request_handler &)::(lambda at src/rpc/rpc.cc:177:72)::operator()(auto)::(lambda at src/rpc/rpc.cc:179:68)
struct type_debeb101c87b896c;
// symbolic C++ type: seastar::rpc::client_info
struct type_e00a4cb2ca90e003;
// symbolic C++ type: tuple<typename __decay_and_strip<const std::optional<unsigned long> &>::__type, typename __decay_and_strip<const unsigned long &>::__type, typename __decay_and_strip<const long &>::__type, typename __decay_and_strip<seastar::rpc::rcv_buf>::__type>
struct type_e128a4d8681499e9;
// symbolic C++ type: gate::holder &&
struct type_e1b347eb64e42f24;
// symbolic C++ type: seastar::future<seastar::bool_class<seastar::stop_iteration_tag>>
struct type_e4929ca1513dfed7;
// symbolic C++ type: seastar::rpc::read_rcv_buf(input_stream<char> &, uint32_t)::(lambda at src/rpc/rpc.cc:495:37)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:507:60)::operator()(rcv_buf &, uint32_t &)::(lambda at src/rpc/rpc.cc:508:31)
struct type_e71dbec123788601;
// symbolic C++ type: const streaming_domain_type &
struct type_e728f7378a81aef2;
// symbolic C++ type: seastar::rpc::connection::read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)::(lambda at src/rpc/rpc.cc:558:40)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:567:48)::operator()(rcv_buf)::(lambda at src/rpc/rpc.cc:572:84)
struct type_e8d34a33525450f0;
// symbolic C++ type: seastar::rpc::connection::stream_close()::(lambda at src/rpc/rpc.cc:645:20)
struct type_e9761b8296246c91;
// symbolic C++ type: future<rcv_buf>
struct type_eac2c03605900cf2;
// symbolic C++ type: std::unique_ptr<compressor>
struct type_ee4fe355d49b102e;
// symbolic C++ type: int64_t
struct type_f4434026a8fc5bca;
// symbolic C++ type: seastar::rpc::server::connection::negotiate(feature_map)::(lambda at src/rpc/rpc.cc:1203:28)::operator()()::(lambda at src/rpc/rpc.cc:1204:63)
struct type_f6c85b89af923c70;
// symbolic C++ type: request_handler &
struct type_f8992720238873ed;
// symbolic C++ type: const std::optional<rpc_clock_type::duration> &
struct type_f9499b5a3aa39784;
// symbolic C++ type: seastar::rpc::multi_algo_compressor_factory
struct type_faea6d7b58c16944;
// symbolic C++ type: tuple<typename __decay_and_strip<int>::__type, typename __decay_and_strip<const std::nullopt_t &>::__type, typename __decay_and_strip<const std::nullopt_t &>::__type>
struct type_fb6ff00c98283eb9;
// symbolic C++ type: seastar::rpc::connection::read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)::(lambda at src/rpc/rpc.cc:558:40)::operator()(temporary_buffer<char>)::(lambda at src/rpc/rpc.cc:567:48)::operator()(rcv_buf)::(lambda at src/rpc/rpc.cc:572:84)::operator()(rcv_buf)::(lambda at src/rpc/rpc.cc:579:42)
struct type_fbf961a364080e42;
// symbolic C++ type: gate_closed_exception &
struct type_fd309508acfeafce;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1481:16)", "id": "217877e1336722bde44aa330921f5761868c084860ed203a347dfbe14fe203ba", "location": {"column": 16, "file": "src/rpc/rpc.cc", "line": 1481, "offset": 62168}}
struct record_217877e1336722bde44a;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1478:63)", "id": "d3458b9cb3bb037eee8d494d499746b0f8406f295c1e3752b43bbdc2125d347b", "location": {"column": 63, "file": "src/rpc/rpc.cc", "line": 1478, "offset": 62073}}
struct record_d3458b9cb3bb037eee8d;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1477:42)", "id": "7cecb804232d2d41809d51cdc181109b65dca26d0918cc414158816911038340", "location": {"column": 42, "file": "src/rpc/rpc.cc", "line": 1477, "offset": 62002}}
struct record_7cecb804232d2d41809d;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1457:21)", "id": "e5127600456080275738bed9da1a902e504434f4b64c4fe0b40f6ca648da35a4", "location": {"column": 21, "file": "src/rpc/rpc.cc", "line": 1457, "offset": 61536}}
struct record_e5127600456080275738;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1441:34)", "id": "b2a9631c401829de01110f30a8d52f51f9289fbff7c77b4306c106ae49164470", "location": {"column": 34, "file": "src/rpc/rpc.cc", "line": 1441, "offset": 60690}}
struct record_b2a9631c401829de0111;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1440:22)", "id": "4cc8ca6fe83bb5925e77eabbe34531f5276a131d65489a5318c56c1e0eb790bc", "location": {"column": 22, "file": "src/rpc/rpc.cc", "line": 1440, "offset": 60637}}
struct record_4cc8ca6fe83bb5925e77;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1405:13)", "id": "8e2860d2a7a906df66afdddb5d33376ca6ba7d220646dd6b98ad1c9f7448691b", "location": {"column": 13, "file": "src/rpc/rpc.cc", "line": 1405, "offset": 59206}}
struct record_8e2860d2a7a906df66af;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1402:53)", "id": "6b72c91911aa8133e607faf5dd6c8c675913d675c3aa207c2c74a85b63915bf3", "location": {"column": 53, "file": "src/rpc/rpc.cc", "line": 1402, "offset": 59145}}
struct record_6b72c91911aa8133e607;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1401:61)", "id": "8a86851b16b894aa48125d77ca30cbba0a0d22ab423f0ffb8957e4de6f46885d", "location": {"column": 61, "file": "src/rpc/rpc.cc", "line": 1401, "offset": 59062}}
struct record_8a86851b16b894aa4812;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1388:47)", "id": "22a77518054f40fb3feb6ec60c1e393f79fe678689cf34feb4d24b502958a8cc", "location": {"column": 47, "file": "src/rpc/rpc.cc", "line": 1388, "offset": 58578}}
struct record_22a77518054f40fb3feb;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1350:52)", "id": "11b465e9b35531b0f8d0959d6a4f21c507204a990639ede3b8cb20e5319738c3", "location": {"column": 52, "file": "src/rpc/rpc.cc", "line": 1350, "offset": 57093}}
struct record_11b465e9b35531b0f8d0;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1308:86)", "id": "ae60ac231259cb166ca8444ff826368e2a79d9ce90a55b6fa1a79c7a2cf93ea8", "location": {"column": 86, "file": "src/rpc/rpc.cc", "line": 1308, "offset": 55208}}
struct record_ae60ac231259cb166ca8;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1305:55)", "id": "b4c55825c34265f9d380903efc50efbd4324e8969415c2c26cbc0139255336f5", "location": {"column": 55, "file": "src/rpc/rpc.cc", "line": 1305, "offset": 54904}}
struct record_b4c55825c34265f9d380;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1293:49)", "id": "16916bb1b310b4f85aa376a49f9bba29e8f40b59ae0e36df7bfe7e61dad31f46", "location": {"column": 49, "file": "src/rpc/rpc.cc", "line": 1293, "offset": 54116}}
struct record_16916bb1b310b4f85aa3;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1265:62)", "id": "64c7074841d9e26a00b10401126495fe9386c5105110a27462ffcb65f9db54c1", "location": {"column": 62, "file": "src/rpc/rpc.cc", "line": 1265, "offset": 52936}}
struct record_64c7074841d9e26a00b1;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1264:72)", "id": "787db8068c2c20634e9b53c9a0f1080bbf9c70955a9b1b6c0ead0be7fffcf173", "location": {"column": 72, "file": "src/rpc/rpc.cc", "line": 1264, "offset": 52833}}
struct record_787db8068c2c20634e9b;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1257:19)", "id": "8530b8ed5a43d6b2d753597296fbb1f85909cd94d620785537dd0825236e771f", "location": {"column": 19, "file": "src/rpc/rpc.cc", "line": 1257, "offset": 52654}}
struct record_8530b8ed5a43d6b2d753;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1241:90)", "id": "4283eb7cddf5d71295291ddebe124d49fec7575900b986a6a0ec9d17081637a2", "location": {"column": 90, "file": "src/rpc/rpc.cc", "line": 1241, "offset": 52210}}
struct record_4283eb7cddf5d7129529;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1240:24)", "id": "4cd8967e52027c00b1bdc7cf6d1ecaae69d763858134d143685a5a6e9dbe3109", "location": {"column": 24, "file": "src/rpc/rpc.cc", "line": 1240, "offset": 52071}}
struct record_4cd8967e52027c00b1bd;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1204:63)", "id": "9a3d0ebc05dfcc2cef8fd286183413e4c17ec32317f7d7e75de90c76bd8d1672", "location": {"column": 63, "file": "src/rpc/rpc.cc", "line": 1204, "offset": 50012}}
struct record_9a3d0ebc05dfcc2cef8f;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1203:28)", "id": "8d009e6e938f3bf468c7b56c211361fa339d07926a6d558319cad2610e7b0de2", "location": {"column": 28, "file": "src/rpc/rpc.cc", "line": 1203, "offset": 49906}}
struct record_8d009e6e938f3bf468c7;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1195:28)", "id": "ee5592c6e04158a1504ca43db5420d7dd16b17b1b4421ec2d975dbc19f0aae3b", "location": {"column": 28, "file": "src/rpc/rpc.cc", "line": 1195, "offset": 49481}}
struct record_ee5592c6e04158a1504c;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1178:99)", "id": "04b7f5e04c6da6c8d48408b1e7a291b0e260bf30df8305bacfadafa0a0189abb", "location": {"column": 99, "file": "src/rpc/rpc.cc", "line": 1178, "offset": 48817}}
struct record_04b7f5e04c6da6c8d484;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:1003:45)", "id": "e7a3a45dec3ac0d0b6152aee72eec7bb884fa8d06f0b1431e187960d733574e4", "location": {"column": 45, "file": "src/rpc/rpc.cc", "line": 1003, "offset": 41491}}
struct record_e7a3a45dec3ac0d0b615;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:991:37)", "id": "77efc8cbf6e492b23b41c4bc3b02063c32fc52cba6816b3ca6da6c1465a4f209", "location": {"column": 37, "file": "src/rpc/rpc.cc", "line": 991, "offset": 40373}}
struct record_77efc8cbf6e492b23b41;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:952:82)", "id": "21c5e7a4c9f13bb410d55a1849baf38b8b8a60bf4cd78865b789d592e859f7d1", "location": {"column": 82, "file": "src/rpc/rpc.cc", "line": 952, "offset": 39303}}
struct record_21c5e7a4c9f13bb410d5;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:896:31)", "id": "f361ffa467940843f6ae25970366d393c0f7a5e71aa3bdeacadcc3ef79798855", "location": {"column": 31, "file": "src/rpc/rpc.cc", "line": 896, "offset": 37572}}
struct record_f361ffa467940843f6ae;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:796:76)", "id": "c79ab4642163bae8d8a8276442e72ce9dbcf442d13e61d0318d0e58fd11f1acd", "location": {"column": 76, "file": "src/rpc/rpc.cc", "line": 796, "offset": 33694}}
struct record_c79ab4642163bae8d8a8;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:795:61)", "id": "6268c092b2be6f755c796e5b0c5e24d10dbe16dc81184516b41ac47bc1fe0138", "location": {"column": 61, "file": "src/rpc/rpc.cc", "line": 795, "offset": 33610}}
struct record_6268c092b2be6f755c79;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:771:87)", "id": "467db7b9fa9c6737495fc77073c941fb5eb3f71c91673e8c22d3977424e80ff5", "location": {"column": 87, "file": "src/rpc/rpc.cc", "line": 771, "offset": 32829}}
struct record_467db7b9fa9c6737495f;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:672:43)", "id": "d35d35f6b429a6ff1c50088c371ed11baa1fed5702c53ba6c23271d7fe68a9db", "location": {"column": 43, "file": "src/rpc/rpc.cc", "line": 672, "offset": 28793}}
struct record_d35d35f6b429a6ff1c50;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:671:43)", "id": "4fe2bb907a1903fcc476f66e18a75c1e8c5e88ec57e0361b26abe0cdbee9bece", "location": {"column": 43, "file": "src/rpc/rpc.cc", "line": 671, "offset": 28735}}
struct record_4fe2bb907a1903fcc476;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:661:68)", "id": "eeb1b10ffc78ae4d1183f4efae102d1a502aaf129e725de4ec1b49f39bd7d8b6", "location": {"column": 68, "file": "src/rpc/rpc.cc", "line": 661, "offset": 28385}}
struct record_eeb1b10ffc78ae4d1183;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:654:46)", "id": "3ce64ffd793c2fbe43bce62d1accaa5fb752be40eef3b77bb7c4d6fbe8111684", "location": {"column": 46, "file": "src/rpc/rpc.cc", "line": 654, "offset": 28104}}
struct record_3ce64ffd793c2fbe43bc;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:647:22)", "id": "60359952827f1efd15929340f60d9ea2b068b1da6bab6993641837ba6054a340", "location": {"column": 22, "file": "src/rpc/rpc.cc", "line": 647, "offset": 27787}}
struct record_60359952827f1efd1592;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:645:20)", "id": "f59a1323276c6d15b1f3012d46c7b021d2fa00460bedd3e417cef8986fae4d94", "location": {"column": 20, "file": "src/rpc/rpc.cc", "line": 645, "offset": 27706}}
struct record_f59a1323276c6d15b1f3;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:640:40)", "id": "f7f7537f5b27434c37710b5e3a9ff05d09d6d4fb4de0575cf84952ba356e4b73", "location": {"column": 40, "file": "src/rpc/rpc.cc", "line": 640, "offset": 27450}}
struct record_f7f7537f5b27434c3771;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:580:51)", "id": "6ca944cdff229ca48bb7b5cee2350f7f2a7fe79267c0ea6390484971e2330db5", "location": {"column": 51, "file": "src/rpc/rpc.cc", "line": 580, "offset": 25257}}
struct record_6ca944cdff229ca48bb7;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:579:42)", "id": "68a8f282be7e8d6326e682a3b34f393dacd3b2081c936db9d51082fcf2b46826", "location": {"column": 42, "file": "src/rpc/rpc.cc", "line": 579, "offset": 25134}}
struct record_68a8f282be7e8d6326e6;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:577:41)", "id": "b863636b026c3bccf78b4712db4738aca73fcbacfbe279a5341f0d684808b8ff", "location": {"column": 41, "file": "src/rpc/rpc.cc", "line": 577, "offset": 24975}}
struct record_b863636b026c3bccf78b;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:572:84)", "id": "56f35887225dc7c25c9dff3ca200f22ab808a775d58a58711a6305a3161160eb", "location": {"column": 84, "file": "src/rpc/rpc.cc", "line": 572, "offset": 24494}}
struct record_56f35887225dc7c25c9d;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:567:48)", "id": "f6b001a3e789e5dbb06b53b16a08d8d686d1c2e4dc507176ed8583148d9fc0a5", "location": {"column": 48, "file": "src/rpc/rpc.cc", "line": 567, "offset": 24001}}
struct record_f6b001a3e789e5dbb06b;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:558:40)", "id": "984c383622b5344f779571f79ccf399d49f1ad0d495042a6c27e57cb74692ed6", "location": {"column": 40, "file": "src/rpc/rpc.cc", "line": 558, "offset": 23389}}
struct record_984c383622b5344f7795;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:542:48)", "id": "8316e005bb27a555156003bac07ba1d27aad674ea5db4119887fe1ab75a8cd95", "location": {"column": 48, "file": "src/rpc/rpc.cc", "line": 542, "offset": 22595}}
struct record_8316e005bb27a5551560;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:531:46)", "id": "1420a9912a0ac79a990f90f91364288ff55a17577271e77549f788aede5f7c4e", "location": {"column": 46, "file": "src/rpc/rpc.cc", "line": 531, "offset": 21912}}
struct record_1420a9912a0ac79a990f;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:519:25)", "id": "a7901e202f757fa6f9f9e0785001f7be112b8ac9e3fb59c4942b129146301ac3", "location": {"column": 25, "file": "src/rpc/rpc.cc", "line": 519, "offset": 21572}}
struct record_a7901e202f757fa6f9f9;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:509:53)", "id": "704c9838c162b33f6b05c89df0321480981743ccf235205237161c472eece779", "location": {"column": 53, "file": "src/rpc/rpc.cc", "line": 509, "offset": 21040}}
struct record_704c9838c162b33f6b05;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:508:31)", "id": "3362b736d7192df034e4b7c92d3f1ac9f096e99683e1b78feb4ab154e7d0c4b5", "location": {"column": 31, "file": "src/rpc/rpc.cc", "line": 508, "offset": 20979}}
struct record_3362b736d7192df034e4;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:507:60)", "id": "4552a0f5508c0f03ed80782ceacd5ac9245df89862c3fa9fa78672028fdae254", "location": {"column": 60, "file": "src/rpc/rpc.cc", "line": 507, "offset": 20911}}
struct record_4552a0f5508c0f03ed80;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:495:37)", "id": "39a232aba44466ac46f0bdcd9c5155dce426184b42565d655de8479f697056c1", "location": {"column": 37, "file": "src/rpc/rpc.cc", "line": 495, "offset": 20364}}
struct record_39a232aba44466ac46f0;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:464:42)", "id": "4f28b63b1b9041d29ed9bdedf75b691ad0d3142d9a0604a1d2788c4031f39f74", "location": {"column": 42, "file": "src/rpc/rpc.cc", "line": 464, "offset": 18973}}
struct record_4f28b63b1b9041d29ed9;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:451:60)", "id": "eab82d65ffb040fb9f8ba51b3a4af867bf81da0671c7613d9c44800b2f562edc", "location": {"column": 60, "file": "src/rpc/rpc.cc", "line": 451, "offset": 18078}}
struct record_eab82d65ffb040fb9f8b;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:407:48)", "id": "18edb40786c476b1a29aa2032f60cac47c4b91212d37ab4e6f0dc7e3a653ca40", "location": {"column": 48, "file": "src/rpc/rpc.cc", "line": 407, "offset": 16905}}
struct record_18edb40786c476b1a29a;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:399:79)", "id": "c1bfa377ef6f94829dccc9a377a9739cb423737e3772bca23d3a546135eb4056", "location": {"column": 79, "file": "src/rpc/rpc.cc", "line": 399, "offset": 16538}}
struct record_c1bfa377ef6f94829dcc;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:376:24)", "id": "466331c68c338d100cacfce80292fe3283f6cd5deed510760885cc532ca745fc", "location": {"column": 24, "file": "src/rpc/rpc.cc", "line": 376, "offset": 15501}}
struct record_466331c68c338d100cac;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:334:63)", "id": "698ac1092f2f486603b50c26a55d1ec1c6941b24392752ffa8d10c3915009014", "location": {"column": 63, "file": "src/rpc/rpc.cc", "line": 334, "offset": 13987}}
struct record_698ac1092f2f486603b5;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:317:50)", "id": "a7f0e58b0e4b87aada1ac4ce2878e9fe764366b894e4cef730ac37e43dff5105", "location": {"column": 50, "file": "src/rpc/rpc.cc", "line": 317, "offset": 13252}}
struct record_a7f0e58b0e4b87aada1a;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:299:92)", "id": "c78899b6f635a9c2d33a8192c5fc90ed3b166df17bf7c8c8480dff328ef3c3f2", "location": {"column": 92, "file": "src/rpc/rpc.cc", "line": 299, "offset": 12521}}
struct record_c78899b6f635a9c2d33a;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:260:17)", "id": "8181a3b746f5fa6ce3d4cd706f66c667265eec67940475a7020d2bd705a75d30", "location": {"column": 17, "file": "src/rpc/rpc.cc", "line": 260, "offset": 11213}}
struct record_8181a3b746f5fa6ce3d4;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:258:48)", "id": "02e4350bbc623ac7e1da8a2903ef494e63f230ad8ca1f15420bdbd2d7486c82a", "location": {"column": 48, "file": "src/rpc/rpc.cc", "line": 258, "offset": 11126}}
struct record_02e4350bbc623ac7e1da;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:237:28)", "id": "e39ea490d3a78949887428440ae2d6dd8348175d0f104fd12423acd173f5f911", "location": {"column": 28, "file": "src/rpc/rpc.cc", "line": 237, "offset": 10029}}
struct record_e39ea490d3a789498874;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:229:54)", "id": "ca937121ae2de5934aeafd70c55b7f315ff9b10c039ea6a4d03cb8524e342636", "location": {"column": 54, "file": "src/rpc/rpc.cc", "line": 229, "offset": 9818}}
struct record_ca937121ae2de5934aea;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:228:17)", "id": "adfae834f50cb8861367367e94f19d3d16afb897e38ac98f84300d624f412d79", "location": {"column": 17, "file": "src/rpc/rpc.cc", "line": 228, "offset": 9714}}
struct record_adfae834f50cb8861367;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:213:68)", "id": "d813c655334db32d10ca820faa645e11d660b3aa825b83f69352ede840d8d1f7", "location": {"column": 68, "file": "src/rpc/rpc.cc", "line": 213, "offset": 9130}}
struct record_d813c655334db32d10ca;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:190:37)", "id": "b7aad9d16e61c22d3b42a1dd400f0231a1a6ab69f877f2b75330ea5c26892a21", "location": {"column": 37, "file": "src/rpc/rpc.cc", "line": 190, "offset": 8459}}
struct record_b7aad9d16e61c22d3b42;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:186:38)", "id": "5cb4523886ffb501556b0980b8f4b821054dc2fe91a4c82c5cfb0299b3e1c89c", "location": {"column": 38, "file": "src/rpc/rpc.cc", "line": 186, "offset": 8334}}
struct record_5cb4523886ffb501556b;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:179:68)", "id": "5d1f3341fee9406aec2bb228f385d0ecdb7948d6da5fda50aed399b42c25cffc", "location": {"column": 68, "file": "src/rpc/rpc.cc", "line": 179, "offset": 7769}}
struct record_5d1f3341fee9406aec2b;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:177:72)", "id": "052d1741625a40a10a90e9798b1b13ecfc0631d4f9a3cce9ff511553b276d7b4", "location": {"column": 72, "file": "src/rpc/rpc.cc", "line": 177, "offset": 7548}}
struct record_052d1741625a40a10a90;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:173:34)", "id": "e3ec9a18c5696f12b3ab3c45410a8e7b39593da54addca5cf743782d6b011c1c", "location": {"column": 34, "file": "src/rpc/rpc.cc", "line": 173, "offset": 7252}}
struct record_e3ec9a18c5696f12b3ab;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:170:155)", "id": "ca70ae48e6c3c27f6a6e52d14426633963561b94dcafadf1b7037b02cfb4ea6b", "location": {"column": 155, "file": "src/rpc/rpc.cc", "line": 170, "offset": 6968}}
struct record_ca70ae48e6c3c27f6a6e;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:169:64)", "id": "aa0c6336bf9a889590c86919893b7a9d871566255a9918d40361925efd7553f0", "location": {"column": 64, "file": "src/rpc/rpc.cc", "line": 169, "offset": 6746}}
struct record_aa0c6336bf9a889590c8;

//@ type {"cpp": "(lambda at src/rpc/rpc.cc:156:35)", "id": "86a9ef5120b5893cb889fdbab1e389cf1c40c266eb7f61ec334f0cda2d9c0ee2", "location": {"column": 35, "file": "src/rpc/rpc.cc", "line": 156, "offset": 5806}}
struct record_86a9ef5120b5893cb889;

//@ type {"cpp": "isolation_function_visitor", "id": "ec0ef5fba7be3a628aa14bfa6e04b85bce0849e779db35ad725353c831ac85be", "location": {"column": 20, "file": "src/rpc/rpc.cc", "line": 1226, "offset": 51346}}
//@ ghost owns(self)
struct record_ec0ef5fba7be3a628aa1;

//@ type {"cpp": "seastar::rpc::response_frame_with_handler_time", "id": "0e68a7735972dcc6fd115a659b7cf38d52f68e00f5aa5fe60f4a364a51333186", "location": {"column": 8, "file": "src/rpc/rpc.cc", "line": 842, "offset": 35376}}
struct record_0e68a7735972dcc6fd11;

//@ type {"cpp": "seastar::rpc::response_frame", "id": "730357e1c167eb05d9fa790fbcd3ea9b65dbdc1cb4a3c11655f19d8a1cc79144", "location": {"column": 8, "file": "src/rpc/rpc.cc", "line": 806, "offset": 33894}}
struct record_730357e1c167eb05d9fa;

//@ type {"cpp": "seastar::rpc::request_frame_with_timeout", "id": "067a7d77331fc4d0faf33084e551c49dd8c68379200b0d78ad5621c82c921247", "location": {"column": 8, "file": "src/rpc/rpc.cc", "line": 738, "offset": 31361}}
struct record_067a7d77331fc4d0faf3;

//@ type {"cpp": "seastar::rpc::request_frame", "id": "661768f71a8b0ecd35f224269a5fa78d3d357a84b735fd6c59a48a7376dbcdf6", "location": {"column": 8, "file": "src/rpc/rpc.cc", "line": 705, "offset": 29866}}
struct record_661768f71a8b0ecd35f2;

//@ type {"cpp": "seastar::rpc::stream_frame::header_type", "id": "d38861c69333bc65998bf900a25ff3649a5ea505df602201c84dbf11479e4159", "location": {"column": 12, "file": "src/rpc/rpc.cc", "line": 594, "offset": 25613}}
//@ ghost owns(self)
struct record_d38861c69333bc65998b;

//@ type {"cpp": "seastar::rpc::stream_frame", "id": "37f9abacf5e3f677c8a703366db90c6d5560c8a87005c08d944f9a3a49394863", "location": {"column": 8, "file": "src/rpc/rpc.cc", "line": 591, "offset": 25500}}
struct record_37f9abacf5e3f677c8a7;

//@ type {"cpp": "fmt::formatter<seastar::rpc::streaming_domain_type>", "id": "e9df514e965f3873fbe3186455abf6dfc1a06fefcbdb692ddb6ca7bdb83161c8", "location": {"column": 25, "file": "src/rpc/rpc.cc", "line": 17, "offset": 561}}
struct record_e9df514e965f3873fbe3;

//@ type {"cpp": "seastar::rpc::client::metrics::domain", "id": "4ac2156cb08c8759c2de0fb509c284ea1ee9aa3b81dc50f57f603ef81cdf77a1", "location": {"column": 25, "file": "src/rpc/rpc.cc", "line": 961, "offset": 39499}}
//@ ghost owns(self)
struct record_4ac2156cb08c8759c2de;

//@ target seastar::rpc::internal::reply_with_error(bool, std::__exception_ptr::exception_ptr, unsigned long, long, seastar::shared_ptr<seastar::rpc::server::connection>, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>)
//@ bind {"canonical_signature": "seastar::future<> (bool, std::__exception_ptr::exception_ptr, unsigned long, long, seastar::shared_ptr<seastar::rpc::server::connection>, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>)", "id": "clang:00a0566fe4222525e0dd1950f9eee4c3ef36f0efa1194975e1b6f516f4f9b41e", "owner": {"column": 10, "file": "src/rpc/rpc.cc", "line": 142, "offset": 5022}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7e6a4c32a0f715f6020dad60353358fae7f5eccbc27a1a6e9d0af1d7a27b398d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_conn_non_null(client) -> bool
//@ antt error_reply_sent_if_wanted_and_open(want_reply, client, msg_id, result) -> bool
//@ requires server_conn_non_null(client)
//@ requires msg_id >= 1
//@ ensures error_reply_sent_if_wanted_and_open(want_reply, client, msg_id, result)
//@ throws true
//@ modifies client
type_985ccee9f848aaa0 contract_00a0566fe4222525e0dd(bool want_reply, type_57beb24ed10e6c79 eptr, type_433ad827b46c52dd verb, type_f4434026a8fc5bca msg_id, type_823fd9427f6d1910 client, type_c95a1403c13bce2f timeout);

//@ target seastar::rpc::client::negotiate(std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>)
//@ bind {"canonical_signature": "void (std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>)", "id": "clang:00ff1925e35798bfefd67a68b00dd5232b631d9b6c3d009ccadc7c5c590ad884", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 763, "offset": 32464}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_negotiation_features_applied(self, provided) -> bool
//@ requires client_on_owner_shard(self)
//@ ensures client_negotiation_features_applied(self, provided)
//@ throws true
//@ modifies self
void contract_00ff1925e35798bfefd6(type_22f4ae8fdcb1bf5f& self, type_816f9feec3729ab2 provided);

//@ target seastar::rpc::internal::log_reply_exception::(lambda at src/rpc/rpc.cc:156:35)::operator()(std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) const", "id": "clang:0162672b7731f5daffb96af12642b7a4ff8cb23b1d8ab4e6fef7868c9650cd0d", "owner": {"column": 35, "file": "src/rpc/rpc.cc", "line": 156, "offset": 5806}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt reply_exception_logged(self, eptr) -> bool
//@ requires os_logging_ffi_219()
//@ ensures reply_exception_logged(self, eptr)
//@ throws true
//@ modifies nothing
void contract_0162672b7731f5daffb9(const type_d27f14d78dd10f16& self, type_57beb24ed10e6c79 eptr);

//@ target seastar::rpc::server::connection::connection(seastar::rpc::server &, seastar::connected_socket &&, seastar::socket_address &&, const seastar::rpc::logger &, void *, seastar::rpc::connection_id)
//@ bind {"canonical_signature": "void (seastar::rpc::server &, seastar::connected_socket &&, seastar::socket_address &&, const seastar::rpc::logger &, void *, seastar::rpc::connection_id)", "id": "clang:0322caf5ef4da7dce7bbd2325e8c5470f5f4e56efd1952f1828703601b89aa62", "owner": {"column": 21, "file": "src/rpc/rpc.cc", "line": 1379, "offset": 58129}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._info.conn_id == id
//@ throws true
//@ modifies self
//@ modifies fd
//@ modifies addr
void contract_0322caf5ef4da7dce7bb(type_36be22e3aa703fce& self, type_91b6626fe1667f44 s, type_030b7df3a951d024 fd, type_0c98f66e773d2642 addr, type_8a17f1ba94964be7 l, type_bbccd59c2eb9b737 serializer, type_48818db625a93865 id);

//@ target seastar::rpc::connection::stop_send_loop::(lambda at src/rpc/rpc.cc:299:92)::operator()(std::tuple<seastar::future<>, seastar::future<bool>>) const
//@ bind {"canonical_signature": "seastar::future<> (std::tuple<seastar::future<>, seastar::future<bool>>) const", "id": "clang:03cc822dbcdd152861ffdbf07e3fa61ec701e3444e8ab37ffed834dbe8ee8c23", "owner": {"column": 92, "file": "src/rpc/rpc.cc", "line": 299, "offset": 12521}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt write_buf_closed_unless_sink_already_closed(self, result) -> bool
//@ requires true
//@ ensures write_buf_closed_unless_sink_already_closed(self, result)
//@ throws true
//@ modifies res
type_359703216daf0222 contract_03cc822dbcdd152861ff(const type_dadf51e637447b85& self, type_c1f04b63fcbbd430 res);

//@ target seastar::rpc::response_frame_with_handler_time::encode_header(long, std::optional<std::chrono::duration<long, std::ratio<1, 1000000000>>>, seastar::rpc::snd_buf &)
//@ bind {"canonical_signature": "void (long, std::optional<std::chrono::duration<long, std::ratio<1, 1000000000>>>, seastar::rpc::snd_buf &)", "id": "clang:049add5778a38979d98f152b3b435255d2241298ba952e60b4130efc8c1a5dcf", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 866, "offset": 36373}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt front_chunk_has_16_bytes(data) -> bool
//@ antt response_header_16_encoded(msg_id, ht, data) -> bool
//@ requires data.size >= 16
//@ requires front_chunk_has_16_bytes(data)
//@ ensures data.size == old(data.size)
//@ ensures response_header_16_encoded(msg_id, ht, data)
//@ throws false
//@ modifies data
void contract_049add5778a38979d98f(type_f4434026a8fc5bca msg_id, type_2eaa158acdac0a93 ht, type_415af63f828855bf data);

//@ target seastar::rpc::server::connection::respond(long, seastar::rpc::snd_buf &&, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, std::optional<std::chrono::duration<long, std::ratio<1, 1000000000>>>)
//@ bind {"canonical_signature": "seastar::future<> (long, seastar::rpc::snd_buf &&, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, std::optional<std::chrono::duration<long, std::ratio<1, 1000000000>>>)", "id": "clang:05fe48396387a9822e8449278522a2b9820be758bded23550be41a90d81f264f", "owner": {"column": 21, "file": "src/rpc/rpc.cc", "line": 1281, "offset": 53443}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt response_header_encoded_and_queued(self, msg_id, result) -> bool
//@ requires server_conn_on_owner_shard(self)
//@ requires data.size >= 16
//@ ensures response_header_encoded_and_queued(self, msg_id, result)
//@ throws true
//@ modifies self
//@ modifies data
type_985ccee9f848aaa0 contract_05fe48396387a9822e84(type_36be22e3aa703fce& self, type_f4434026a8fc5bca msg_id, type_4868460dc33bb573 data, type_c95a1403c13bce2f timeout, type_2eaa158acdac0a93 handler_duration);

//@ target seastar::rpc::connection::stream_process_incoming(seastar::rpc::rcv_buf &&)
//@ bind {"canonical_signature": "seastar::future<> (seastar::rpc::rcv_buf &&)", "id": "clang:069e63ab5b83822c62ff85c91883a4617be91dff806893bd5def5a08f5b5b877", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 650, "offset": 27850}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_buf_queued_with_backpressure(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures stream_buf_queued_with_backpressure(self, result)
//@ throws true
//@ modifies self._stream_sem
//@ modifies self._stream_queue
//@ modifies buf
type_985ccee9f848aaa0 contract_069e63ab5b83822c62ff(type_315ec9cd36fbfa10& self, type_a549549e99f6820b buf);

//@ target seastar::rpc::connection::read_frame_compressed::(lambda at src/rpc/rpc.cc:558:40)::operator()::(lambda at src/rpc/rpc.cc:567:48)::operator()(seastar::rpc::rcv_buf) const
//@ bind {"canonical_signature": "auto (seastar::rpc::rcv_buf) const", "id": "clang:06d7289a6ecc2d244bd65069d1fd2d8fc46590194fb876b1bb8c9ef69de5ff53", "owner": {"column": 48, "file": "src/rpc/rpc.cc", "line": 567, "offset": 24001}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)", "kind": "FunctionTemplate", "name": "read_frame_compressed", "usr": "c:@N@seastar@N@rpc@S@connection@FT@>1#Tread_frame_compressed#$@N@seastar@S@socket_address#&$@N@std@S@unique_ptr>#$@N@seastar@N@rpc@S@compressor#$@N@std@S@default_delete>#S3_#&$@N@seastar@S@input_stream>#C#>@N@seastar@ST>1#T@future1^type-parameter-0-0:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt compressed_payload_verified_and_decompressed(compressed_data, result) -> bool
//@ requires true
//@ ensures compressed_payload_verified_and_decompressed(compressed_data, result)
//@ throws true
//@ modifies compressed_data
type_929260ad9b9ea9fe contract_06d7289a6ecc2d244bd6(const type_a20e5a618a9e0019& self, type_610b44a3e8daf23a compressed_data);

//@ target seastar::rpc::connection::get_stream(seastar::rpc::connection_id) const
//@ bind {"canonical_signature": "seastar::lw_shared_ptr<seastar::foreign_ptr<seastar::shared_ptr<seastar::rpc::connection>>> (seastar::rpc::connection_id) const", "id": "clang:0783e28f3d9547ab853f5b0a1b5fa505b4c9f1401a191db66c48e803c71960da", "owner": {"column": 35, "file": "src/rpc/rpc.cc", "line": 691, "offset": 29451}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_found_for_id(self, id, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures stream_found_for_id(self, id, result)
//@ throws true
//@ modifies nothing
type_7140551fb43b087f contract_0783e28f3d9547ab853f(const type_315ec9cd36fbfa10& self, type_48818db625a93865 id);

//@ target seastar::rpc::server::connection::negotiate::(lambda at src/rpc/rpc.cc:1195:28)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:0b109b1688a93a846d8919e8b2db4ce433074eda8274220061116b12940166a9", "owner": {"column": 28, "file": "src/rpc/rpc.cc", "line": 1195, "offset": 49481}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt streaming_unconfigured_exception_future(result) -> bool
//@ requires true
//@ ensures streaming_unconfigured_exception_future(result)
//@ throws true
//@ modifies nothing
type_06ac888f7d20997f contract_0b109b1688a93a846d89(const type_a945148c5e346034& self);

//@ target seastar::rpc::connection::send::(lambda at src/rpc/rpc.cc:399:79)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:0b71cf7cee9467fa02a2b517bacc09bb874ce0561f0f053bc3bc191aec6e2c56", "owner": {"column": 79, "file": "src/rpc/rpc.cc", "line": 399, "offset": 16538}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt queue_size_decremented_and_entry_sent_or_skipped(self, result) -> bool
//@ requires true
//@ ensures queue_size_decremented_and_entry_sent_or_skipped(self, result)
//@ throws true
//@ modifies self
type_359703216daf0222 contract_0b71cf7cee9467fa02a2(type_783bdaab265f7fbc& self);

//@ target seastar::rpc::client::metrics::metrics(const seastar::rpc::client &)
//@ bind {"canonical_signature": "void (const seastar::rpc::client &)", "id": "clang:0dd03922d2958ce8f3111f061c713c0d8951a7f907ce7d83a89a214aa927a774", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 1025, "offset": 42463}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metrics_linked_to_domain(self) -> bool
//@ requires true
//@ ensures metrics_linked_to_domain(self)
//@ throws true
//@ modifies self
void contract_0dd03922d2958ce8f311(type_a49a98597eaa9279& self, type_0415791c096f02bc c);

//@ target seastar::rpc::server::connection::process::(lambda at src/rpc/rpc.cc:1350:52)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:1002f784e2e22740ef11bde39ed920e371290523441c2a4389080f10c8dd2d8d", "owner": {"column": 52, "file": "src/rpc/rpc.cc", "line": 1350, "offset": 57093}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_dispatched_in_selected_sg(self, result) -> bool
//@ requires true
//@ ensures handler_dispatched_in_selected_sg(self, result)
//@ throws true
//@ modifies self
type_359703216daf0222 contract_1002f784e2e22740ef11(type_dcb5ed7e7b7c1e91& self);

//@ target seastar::rpc::server::shutdown()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:129f6b5d69b9f0bb18a0a76e930c7f8864e41dc7c7ca03be64148d580be3b122", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 1467, "offset": 61728}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_shutdown_drains_accept_and_conns(self, result) -> bool
//@ requires true
//@ ensures server_shutdown_drains_accept_and_conns(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_129f6b5d69b9f0bb18a0(type_150e826ea8cb08e1& self);

//@ target seastar::rpc::internal::handle_request::(lambda at src/rpc/rpc.cc:177:72)::operator()::(lambda at src/rpc/rpc.cc:179:68)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:13d796aa0c3e1c51fbe084d398fda9e6caff09052a2de686d2cfbc8e025301a3", "owner": {"column": 68, "file": "src/rpc/rpc.cc", "line": 179, "offset": 7769}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "operator()(auto)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:rpc.cc@7650@N@seastar@N@rpc@N@internal@F@handle_request#&&$@N@seastar@S@shared_ptr>#$@N@seastar@N@rpc@S@server@S@connection#$@N@std@S@optional>#$@N@std@N@chrono@S@time_point>#$@N@seastar@S@lowres_clock#$@N@std@N@chrono@S@duration>#L#$@N@std@S@ratio>#VL1#VL1000000000#L#&&$@N@seastar@N@rpc@S@rcv_buf#&&$@N@seastar@S@gate@S@holder#l#b#&$@N@seastar@N@rpc@N@internal@S@request_handler#@Sa@FT@>1#Toperator()#t0.0# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_invoked_or_sync_exception_logged(self, result) -> bool
//@ requires true
//@ ensures handler_invoked_or_sync_exception_logged(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_13d796aa0c3e1c51fbe0(type_debeb101c87b896c& self);

//@ target seastar::rpc::response_frame::empty_value()
//@ bind {"canonical_signature": "std::tuple<int, std::nullopt_t, std::nullopt_t> ()", "id": "clang:1560c7c3f74657c18a96f44446aba6ea6a748d02c2dfbc5e99d372b9cce22838", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 818, "offset": 34414}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt empty_response_tuple(result) -> bool
//@ requires true
//@ ensures empty_response_tuple(result)
//@ throws false
//@ modifies nothing
type_fb6ff00c98283eb9 contract_1560c7c3f74657c18a96();

//@ target seastar::rpc::server::connection::negotiate::(lambda at src/rpc/rpc.cc:1203:28)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:1685a613b8ad73ae18c731cd2346c4d7fe5c2c592fa960957a70969420e89ee6", "owner": {"column": 28, "file": "src/rpc/rpc.cc", "line": 1203, "offset": 49906}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_registered_on_parent_shard_future(self, result) -> bool
//@ requires true
//@ ensures stream_registered_on_parent_shard_future(self, result)
//@ throws true
//@ modifies self
type_9a3fb9e6a999dc60 contract_1685a613b8ad73ae18c7(type_aa079e805ab74027& self);

//@ target seastar::rpc::server::connection::negotiate::(lambda at src/rpc/rpc.cc:1178:99)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:1984541f6266fd75d6374b2952a9c33a78f711e7bfd03d16409aab4849c2ce29", "owner": {"column": 99, "file": "src/rpc/rpc.cc", "line": 1178, "offset": 48817}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt empty_control_frame_sent_future(self, result) -> bool
//@ requires true
//@ ensures empty_control_frame_sent_future(self, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_1984541f6266fd75d637(const type_60bc2e3864f1c612& self);

//@ target seastar::rpc::request_frame::header_size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:1adaf4e82b8ce91ee68dba81f232e4d9b5ff86c503fa3eb4211852ccc1e29371", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 710, "offset": 30224}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 20
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_1adaf4e82b8ce91ee68d();

//@ target seastar::rpc::internal::make_error_reply(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "seastar::rpc::snd_buf (std::__exception_ptr::exception_ptr)", "id": "clang:1b0a99bded7d6a4be6837efb8aa3cfff493c43d01cd4af873d3467489ae291b0", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 124, "offset": 4198}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7e6a4c32a0f715f6020dad60353358fae7f5eccbc27a1a6e9d0af1d7a27b398d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt error_reply_frame_encoded(eptr, result) -> bool
//@ requires true
//@ ensures result.size >= 24
//@ ensures error_reply_frame_encoded(eptr, result)
//@ throws true
//@ modifies nothing
type_b4ab0996991c62f9 contract_1b0a99bded7d6a4be683(type_57beb24ed10e6c79 eptr);

//@ target seastar::rpc::response_frame::make_value(const std::tuple<long, std::optional<unsigned int>> &, seastar::rpc::rcv_buf)
//@ bind {"canonical_signature": "std::tuple<long, std::optional<unsigned int>, seastar::rpc::rcv_buf> (const std::tuple<long, std::optional<unsigned int>> &, seastar::rpc::rcv_buf)", "id": "clang:1c388a146cb58ea4eacc76739da58fb16bbe18646cadc68121174efa6a6e0798", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 832, "offset": 35115}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt response_tuple_assembled(t, result) -> bool
//@ requires true
//@ ensures response_tuple_assembled(t, result)
//@ throws false
//@ modifies data
type_cc30f325a6aae989 contract_1c388a146cb58ea4eacc(type_a8449f4727908407 t, type_610b44a3e8daf23a data);

//@ target seastar::rpc::snd_buf::snd_buf(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:1d808b8ee3e247aea910199302c0849782d95c0591f1044b59d6814e65c68ad8", "owner": {"column": 10, "file": "src/rpc/rpc.cc", "line": 49, "offset": 1584}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "732aaef5861ede4e6cd5d1aa14b5030250e37b55b4ccb14d8d8a423dc0660c0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "68143abc0508b0cbaaee0137eba20e11c4eaab980ea229afc2bf6aa20e414a84"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires size_ <= 4294967295
//@ ensures self.size == size_
//@ ensures snd_buf_fragments_match_size(self)
//@ throws true
//@ modifies self
void contract_1d808b8ee3e247aea910(type_72e0c2f5a977a317& self, type_1ccd4ff48d738a8a size_);

//@ target seastar::rpc::receive_negotiation_frame(type-parameter-0-0 &, seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>> (type-parameter-0-0 &, seastar::input_stream<char> &)", "id": "clang:1db8331f85623288119efc2f832287e9c5124fcc7105e33ebc200f79373f40f4", "owner": {"column": 1, "file": "src/rpc/rpc.cc", "line": 450, "offset": 17952}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/rpc/rpc.cc", "line": 447, "offset": 17904}, "end": {"column": 29, "file": "src/rpc/rpc.cc", "line": 447, "offset": 17923}}, "kind": "TemplateTypeParameter", "name": "Connection"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_assumption_211(in) -> bool
//@ antt negotiation_features_validated_or_closed_error(result) -> bool
//@ requires peer_liveness_assumption_211(in)
//@ ensures negotiation_features_validated_or_closed_error(result)
//@ throws true
//@ modifies in
type_3b970677e7c734c4 contract_1db8331f85623288119e(type_cf54cd2b8a1cffbc c, type_bc67a0e5974f87f0 in);

//@ target seastar::rpc::connection::set_negotiated() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:20327398d4a2d38f2c284b2b6279179d7eeb1a7e1ad617331961230c8354a2e7", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 267, "offset": 11348}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt negotiated_promise_engaged(self) -> bool
//@ requires on_owner_shard(self)
//@ requires negotiated_promise_engaged(self)
//@ ensures !negotiated_promise_engaged(self)
//@ throws false
//@ modifies self._negotiated
void contract_20327398d4a2d38f2c28(type_315ec9cd36fbfa10& self) noexcept;

//@ target seastar::rpc::server::connection::deregister_this_stream::(lambda at src/rpc/rpc.cc:1388:47)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:20c9dc5f68caa8df388a59aa5745d04f1033393f72e93b1ce684124f9298dcf0", "owner": {"column": 47, "file": "src/rpc/rpc.cc", "line": 1388, "offset": 58578}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt parent_stream_map_erased_if_present(self) -> bool
//@ requires true
//@ ensures parent_stream_map_erased_if_present(self)
//@ throws false
//@ modifies self
void contract_20c9dc5f68caa8df388a(type_063fcc804a1d0e0a& self);

//@ target seastar::rpc::read_rcv_buf(seastar::input_stream<char> &, unsigned int)
//@ bind {"canonical_signature": "seastar::future<seastar::rpc::rcv_buf> (seastar::input_stream<char> &, unsigned int)", "id": "clang:21c4e24235691f1b10879c044a33ca6140acb440994e897323edab9341fead4d", "owner": {"column": 1, "file": "src/rpc/rpc.cc", "line": 494, "offset": 20274}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_assumption_211(in) -> bool
//@ antt rcv_buf_size_at_most(result, size) -> bool
//@ requires peer_liveness_assumption_211(in)
//@ ensures rcv_buf_size_at_most(result, size)
//@ throws true
//@ modifies in
type_eac2c03605900cf2 contract_21c4e24235691f1b1087(type_bc67a0e5974f87f0 in, type_b30614e938007035 size);

//@ target seastar::rpc::connection::stream_close::(lambda at src/rpc/rpc.cc:640:40)::operator()(seastar::future<>) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::future<>) const", "id": "clang:227ddc906eeda21623d6eb39d98008a29e5d5138dde85cbaef5c1556173a93fd", "owner": {"column": 40, "file": "src/rpc/rpc.cc", "line": 640, "offset": 27450}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt write_buf_close_future(self, result) -> bool
//@ requires true
//@ ensures write_buf_close_future(self, result)
//@ throws true
//@ modifies f
type_985ccee9f848aaa0 contract_227ddc906eeda21623d6(const type_2c69188e2bc300d4& self, type_985ccee9f848aaa0 f);

//@ target seastar::rpc::multi_algo_compressor_factory::multi_algo_compressor_factory(std::vector<const seastar::rpc::compressor::factory *>)
//@ bind {"canonical_signature": "void (std::vector<const seastar::rpc::compressor::factory *>)", "id": "clang:230bd1661ece57d1fe59bc457249843bbc9ba8b8e59633700370de494b6e2558", "owner": {"column": 36, "file": "src/rpc/rpc.cc", "line": 1530, "offset": 63542}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e052378d733e48dc3e532f2c86e57284e1ecda74921db650e25e592a0a746533", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "163de391f5d0e275da877efd87e82a44b59d2713c12674803efeb4e71631f608"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_factory_ptrs_non_null(factories) -> bool
//@ requires all_factory_ptrs_non_null(factories)
//@ ensures factories_non_null(self)
//@ ensures features_joined_from_factories(self)
//@ throws true
//@ modifies self._factories
//@ modifies self._features
//@ modifies factories
void contract_230bd1661ece57d1fe59(type_faea6d7b58c16944& self, type_d45caf6609d906ff factories);

//@ target seastar::rpc::client_info::report_missing_auxiliary(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:262fba1cc8ca09cbb1fa32494688732a209d7a1e6acd7adc481790a851d314d2", "owner": {"column": 32, "file": "src/rpc/rpc.cc", "line": 1493, "offset": 62367}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "732aaef5861ede4e6cd5d1aa14b5030250e37b55b4ccb14d8d8a423dc0660c0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "68143abc0508b0cbaaee0137eba20e11c4eaab980ea229afc2bf6aa20e414a84"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires aux_map_well_formed(self)
//@ ensures false
//@ throws true
//@ modifies nothing
void contract_262fba1cc8ca09cbb1fa(const type_e00a4cb2ca90e003& self, type_ab24cb8636b93760 key);

//@ target seastar::rpc::server::connection::negotiate::(lambda at src/rpc/rpc.cc:1203:28)::operator()::(lambda at src/rpc/rpc.cc:1204:63)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:26aa68a8be27ccdcdeb2dada543baa3a2e4fd29a1d4db8c6bd69bfc2c3417ba7", "owner": {"column": 63, "file": "src/rpc/rpc.cc", "line": 1204, "offset": 50012}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt parent_connection_validated_and_stream_linked(self) -> bool
//@ requires true
//@ ensures parent_connection_validated_and_stream_linked(self)
//@ throws true
//@ modifies self
void contract_26aa68a8be27ccdcdeb2(type_f6c85b89af923c70& self);

//@ target seastar::rpc::verify_frame(type-parameter-0-0 &, seastar::temporary_buffer<char> &, unsigned long, const char *)
//@ bind {"canonical_signature": "bool (type-parameter-0-0 &, seastar::temporary_buffer<char> &, unsigned long, const char *)", "id": "clang:283aaf6f92686bc693c2a86058f91552c0c6253de9d8c00b4be8790196230ba3", "owner": {"column": 13, "file": "src/rpc/rpc.cc", "line": 437, "offset": 17628}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/rpc/rpc.cc", "line": 436, "offset": 17595}, "end": {"column": 29, "file": "src/rpc/rpc.cc", "line": 436, "offset": 17614}}, "kind": "TemplateTypeParameter", "name": "Connection"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temp_buf_len(buf) -> integer
//@ requires true
//@ ensures result == (temp_buf_len(buf) == expected)
//@ throws true
//@ modifies nothing
bool contract_283aaf6f92686bc693c2(type_cf54cd2b8a1cffbc c, type_49e7e842711a5b55 buf, type_1ccd4ff48d738a8a expected, type_387c7058f6e8c669 log);

//@ target seastar::rpc::logger::operator()(const seastar::rpc::client_info &, long, const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "void (const seastar::rpc::client_info &, long, const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:28bcf3a1bfe589e13e73fad07f1a035c5543802d17e6bcc7897115ce4166857a", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 23, "offset": 689}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logged_client_msg(self, info, msg_id, str) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logged_client_msg(self, info, msg_id, str)
//@ throws true
//@ modifies nothing
void contract_28bcf3a1bfe589e13e73(const type_ce4179e65af39dab& self, type_370d2175e49f5bb6 info, type_cb27f85acb3a7b0b msg_id, type_ab24cb8636b93760 str);

//@ target seastar::rpc::connection::stream_close::(lambda at src/rpc/rpc.cc:647:22)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:292e1dcf72f4ee2a70aa6ae92b96a0fb3cf247a08251454099713c5eeacaae1b", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 647, "offset": 27787}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connection_stop_future(self, result) -> bool
//@ requires true
//@ ensures connection_stop_future(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_292e1dcf72f4ee2a70aa(type_0b6d33db929b4ba3& self);

//@ target seastar::rpc::server::connection::send_unknown_verb_reply::(lambda at src/rpc/rpc.cc:1293:49)::operator()::(lambda at src/rpc/rpc.cc:1305:55)::operator()::(lambda at src/rpc/rpc.cc:1308:86)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:2a305c02fc1bd315e953baf2269bb068aeed281f636b749f59b8250cb2f5b93d", "owner": {"column": 86, "file": "src/rpc/rpc.cc", "line": 1308, "offset": 55208}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "operator()(auto)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:rpc.cc@54158@N@seastar@N@rpc@S@server@S@connection@F@send_unknown_verb_reply#$@N@std@S@optional>#$@N@std@N@chrono@S@time_point>#$@N@seastar@S@lowres_clock#$@N@std@N@chrono@S@duration>#L#$@N@std@S@ratio>#VL1#VL1000000000#L#l#@Sa@FT@>1#Toperator()#t0.0# #1"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_2a305c02fc1bd315e953(const type_c6fa8ad708d7c321& self);

//@ target seastar::rpc::connection::handle_stream_frame::(lambda at src/rpc/rpc.cc:661:68)::operator()(std::optional<seastar::rpc::rcv_buf>) const
//@ bind {"canonical_signature": "seastar::future<> (std::optional<seastar::rpc::rcv_buf>) const", "id": "clang:2b93afdecb594fb2756dbd642214c62ef9aa6033531894b9e095e94f85b19f71", "owner": {"column": 68, "file": "src/rpc/rpc.cc", "line": 661, "offset": 28385}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt nullopt_sets_error_else_processes_incoming(self, data, result) -> bool
//@ requires true
//@ ensures nullopt_sets_error_else_processes_incoming(self, data, result)
//@ throws true
//@ modifies data
type_359703216daf0222 contract_2b93afdecb594fb2756d(const type_1ac3eb9992f58d00& self, type_b198ae1cf70a9ffb data);

//@ target seastar::rpc::server::connection::send_unknown_verb_reply::(lambda at src/rpc/rpc.cc:1293:49)::operator()(type-parameter-0-0) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0) const", "id": "clang:2c09f0356718fc6df7d0d72c5ef4d783ae5a63277dc806b85164cf070699ce22", "owner": {"column": 49, "file": "src/rpc/rpc.cc", "line": 1293, "offset": 54116}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unknown_verb_payload_sent_under_reply_gate(self, permit) -> bool
//@ requires true
//@ ensures unknown_verb_payload_sent_under_reply_gate(self, permit)
//@ throws true
//@ modifies permit
type_929260ad9b9ea9fe contract_2c09f0356718fc6df7d0(const type_9b5e51053c04893a& self, type_929260ad9b9ea9fe permit);

//@ target seastar::rpc::internal::handle_request::(lambda at src/rpc/rpc.cc:173:34)::operator()(seastar::gate_closed_exception &) const
//@ bind {"canonical_signature": "void (seastar::gate_closed_exception &) const", "id": "clang:2c41827d87a76fa1e67a8b9eb675841f282721eb6fa6d0d71a7154be8f0bdabe", "owner": {"column": 34, "file": "src/rpc/rpc.cc", "line": 173, "offset": 7252}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
void contract_2c41827d87a76fa1e67a(const type_06f20ced06486c0f& self, type_fd309508acfeafce arg0);

//@ target seastar::rpc::snd_buf::snd_buf(seastar::rpc::snd_buf &&) noexcept
//@ bind {"canonical_signature": "void (seastar::rpc::snd_buf &&) noexcept", "id": "clang:2d992a3f29ec4563aa958c8c9c191b69eb163ed7ef7105bfc5374847609573b6", "owner": {"column": 10, "file": "src/rpc/rpc.cc", "line": 63, "offset": 2001}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "732aaef5861ede4e6cd5d1aa14b5030250e37b55b4ccb14d8d8a423dc0660c0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "68143abc0508b0cbaaee0137eba20e11c4eaab980ea229afc2bf6aa20e414a84"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self.size == old(arg0.size)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_2d992a3f29ec4563aa95(type_72e0c2f5a977a317& self, type_4868460dc33bb573 arg0) noexcept;

//@ target seastar::rpc::client::wait_timed_out(long)
//@ bind {"canonical_signature": "void (long)", "id": "clang:2f795409c3de083051c0e0c51b1ee1428e05599a6099c0724b42e4304ff61961", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 906, "offset": 37854}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt id_in_outstanding(self, id) -> bool
//@ requires client_on_owner_shard(self)
//@ requires id_in_outstanding(self, id)
//@ ensures !id_in_outstanding(self, id)
//@ ensures self.incoming_queue_length() == old(self.incoming_queue_length()) - 1
//@ throws true
//@ modifies self
void contract_2f795409c3de083051c0(type_22f4ae8fdcb1bf5f& self, type_cb27f85acb3a7b0b id);

//@ target seastar::rpc::connection::abort()
//@ bind {"canonical_signature": "void ()", "id": "clang:2fbf343b5ec6304637ddbb4f64dc0cdbf3f11df3fe621c0e3c28b1f835fe7702", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 420, "offset": 17235}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_present(self) -> bool
//@ requires on_owner_shard(self)
//@ requires self._error || connected_socket_present(self)
//@ ensures self._error == true
//@ throws true
//@ modifies self._error
//@ modifies self._connected
void contract_2fbf343b5ec6304637dd(type_315ec9cd36fbfa10& self);

//@ target seastar::rpc::client::client(const seastar::rpc::logger &, void *, seastar::rpc::client_options, const seastar::socket_address &, const seastar::socket_address &)
//@ bind {"canonical_signature": "void (const seastar::rpc::logger &, void *, seastar::rpc::client_options, const seastar::socket_address &, const seastar::socket_address &)", "id": "clang:318b91a9fb5af0e0b17a2f240f7a007366f7d2bed79887bc891f03aca1973e6a", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 1159, "offset": 47986}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_background_loop_launched(self) -> bool
//@ requires true
//@ ensures self._message_id == 1
//@ ensures self._server_addr == addr
//@ ensures self._local_addr == local
//@ ensures client_background_loop_launched(self)
//@ throws true
//@ modifies self
void contract_318b91a9fb5af0e0b17a(type_22f4ae8fdcb1bf5f& self, type_8a17f1ba94964be7 l, type_bbccd59c2eb9b737 s, type_685a26a62431bbf0 options, type_861fdf1b8597568f addr, type_861fdf1b8597568f local);

//@ target seastar::rpc::connection::send::(lambda at src/rpc/rpc.cc:399:79)::operator()::(lambda at src/rpc/rpc.cc:407:48)::operator()(type-parameter-0-0)
//@ bind {"canonical_signature": "auto (type-parameter-0-0)", "id": "clang:31d19fe3d699d56edc4cc81c34b00c9c9e0565a15630f45fe781e21fef0a8951", "owner": {"column": 48, "file": "src/rpc/rpc.cc", "line": 407, "offset": 16905}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt failed_send_aborts_and_done_set(self, f) -> bool
//@ requires true
//@ ensures failed_send_aborts_and_done_set(self, f)
//@ throws true
//@ modifies self
//@ modifies f
type_929260ad9b9ea9fe contract_31d19fe3d699d56edc4c(type_bd5d049d928a4b33& self, type_929260ad9b9ea9fe f);

//@ target seastar::rpc::server::accept::(lambda at src/rpc/rpc.cc:1440:22)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:3259abcce42748441aa52b453f882fe3cf90035c1adf2a2fbf12fe915892a6b4", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 1440, "offset": 60637}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt single_accept_step_future(self, result) -> bool
//@ requires true
//@ ensures single_accept_step_future(self, result)
//@ throws true
//@ modifies self
type_359703216daf0222 contract_3259abcce42748441aa5(type_9df595f9d28fa623& self);

//@ target seastar::rpc::stream_frame::make_value(const seastar::rpc::stream_frame::header_type &, seastar::rpc::rcv_buf)
//@ bind {"canonical_signature": "seastar::rpc::rcv_buf (const seastar::rpc::stream_frame::header_type &, seastar::rpc::rcv_buf)", "id": "clang:350fc136143936dd0fee0c378f24fb672db879b05cc330e6499eae123dd02cd9", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 610, "offset": 26094}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures t.eos ==> result.size == 4294967295
//@ ensures !t.eos ==> result.size == old(data.size)
//@ throws false
//@ modifies data
type_610b44a3e8daf23a contract_350fc136143936dd0fee(type_a8449f4727908407 t, type_610b44a3e8daf23a data);

//@ target seastar::rpc::server::connection::negotiate::(lambda at src/rpc/rpc.cc:1240:24)::operator()::(lambda at src/rpc/rpc.cc:1241:90)::operator()(seastar::rpc::isolation_config) const
//@ bind {"canonical_signature": "void (seastar::rpc::isolation_config) const", "id": "clang:35e039e0c80458ca21337859e16c83523b5393beca2974bb89d9e7d7b9bc28d8", "owner": {"column": 90, "file": "src/rpc/rpc.cc", "line": 1241, "offset": 52210}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connection_sg_updated_from_conf(self, conf) -> bool
//@ requires true
//@ ensures connection_sg_updated_from_conf(self, conf)
//@ throws false
//@ modifies nothing
void contract_35e039e0c80458ca2133(const type_8cc9a3789946600a& self, type_be45ec92ee6cd7a5 conf);

//@ target seastar::rpc::connection::stream_receive::(lambda at src/rpc/rpc.cc:671:43)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:3b38391b869f82a7cb14e71bb108fbfbac6d6b343f56222fd035d8636bb00f38", "owner": {"column": 43, "file": "src/rpc/rpc.cc", "line": 671, "offset": 28735}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt consumed_until_eof_preserving_eof_marker(self) -> bool
//@ requires true
//@ ensures consumed_until_eof_preserving_eof_marker(self)
//@ throws true
//@ modifies nothing
void contract_3b38391b869f82a7cb14(const type_3d5ecf8050876358& self);

//@ target seastar::rpc::connection::withdraw(boost::intrusive::list_iterator<boost::intrusive::bhtraits<seastar::rpc::connection::outgoing_entry, boost::intrusive::list_node_traits<void *>, boost::intrusive::auto_unlink, boost::intrusive::dft_tag, 1>, false>, std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (boost::intrusive::list_iterator<boost::intrusive::bhtraits<seastar::rpc::connection::outgoing_entry, boost::intrusive::list_node_traits<void *>, boost::intrusive::auto_unlink, boost::intrusive::dft_tag, 1>, false>, std::__exception_ptr::exception_ptr)", "id": "clang:3d363326ac7447c62df0972f6868f679e3c602a6526085221f79122378f114fc", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 340, "offset": 14102}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt iter_valid_non_front(self, it) -> bool
//@ antt entry_unlinked_and_promise_resolved(self, it, ex) -> bool
//@ requires on_owner_shard(self)
//@ requires iter_valid_non_front(self, it)
//@ ensures entry_unlinked_and_promise_resolved(self, it, ex)
//@ throws false
//@ modifies self._outgoing_queue
void contract_3d363326ac7447c62df0(type_315ec9cd36fbfa10& self, type_b306b2423591bd98 it, type_57beb24ed10e6c79 ex);

//@ target seastar::rpc::connection::stream_close::(lambda at src/rpc/rpc.cc:645:20)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:3d661c4147244233d1f8c5871a939e87dcddcd613c48c390ca9b9773ba1b30e2", "owner": {"column": 20, "file": "src/rpc/rpc.cc", "line": 645, "offset": 27706}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sink_closed_promise_set_true(self) -> bool
//@ requires true
//@ ensures sink_closed_promise_set_true(self)
//@ throws false
//@ modifies self
void contract_3d661c4147244233d1f8(type_e9761b8296246c91& self);

//@ target seastar::rpc::client::get_stats() const
//@ bind {"canonical_signature": "seastar::rpc::stats () const", "id": "clang:3e0cc136c4955c1fda256c48bdcbac75dda9fa1a9264552b4303efa98bdbb0a1", "owner": {"column": 15, "file": "src/rpc/rpc.cc", "line": 883, "offset": 37071}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stats_snapshot_matches_queues(self, result) -> bool
//@ requires client_on_owner_shard(self)
//@ ensures result.wait_reply == self.incoming_queue_length()
//@ ensures stats_snapshot_matches_queues(self, result)
//@ throws false
//@ modifies nothing
type_4b5af442229cf356 contract_3e0cc136c4955c1fda25(const type_22f4ae8fdcb1bf5f& self);

//@ target seastar::rpc::connection::compress(seastar::rpc::snd_buf)
//@ bind {"canonical_signature": "seastar::future<seastar::rpc::snd_buf> (seastar::rpc::snd_buf)", "id": "clang:404147a58ff22293de8c7c985499e4a1bf79475ef77852594a3b67d42c073c98", "owner": {"column": 29, "file": "src/rpc/rpc.cc", "line": 211, "offset": 9016}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt compressed_with_4byte_len_or_passthrough(self, buf, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures compressed_with_4byte_len_or_passthrough(self, buf, result)
//@ throws true
//@ modifies self._compressor
//@ modifies buf
type_d3a95c9cad75536e contract_404147a58ff22293de8c(type_315ec9cd36fbfa10& self, type_b4ab0996991c62f9 buf);

//@ target seastar::rpc::logger::operator()(const seastar::rpc::client_info &, long, seastar::log_level, std::basic_string_view<char>) const
//@ bind {"canonical_signature": "void (const seastar::rpc::client_info &, long, seastar::log_level, std::basic_string_view<char>) const", "id": "clang:4156ca2220953a560db1069cb9590ca0a32a1cda4201f0c42cfc7b73fcd3b4b6", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 27, "offset": 859}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logged_client_msg_level(self, info, msg_id, level) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logged_client_msg_level(self, info, msg_id, level)
//@ throws true
//@ modifies nothing
void contract_4156ca2220953a560db1(const type_ce4179e65af39dab& self, type_370d2175e49f5bb6 info, type_cb27f85acb3a7b0b msg_id, type_05dceb512be29311 level, type_944a8c1d9b091ec2 str);

//@ target seastar::rpc::internal::handle_request::(lambda at src/rpc/rpc.cc:169:64)::operator()::(lambda at src/rpc/rpc.cc:170:155)::operator()(std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) const", "id": "clang:41efb8dd719ce66346cb3425adc5d565735b174b5b9aedbbe5db6b4a883dfbd7", "owner": {"column": 155, "file": "src/rpc/rpc.cc", "line": 170, "offset": 6968}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt oversized_reply_error_logged(self, eptr) -> bool
//@ requires os_logging_ffi_219()
//@ ensures oversized_reply_error_logged(self, eptr)
//@ throws true
//@ modifies nothing
void contract_41efb8dd719ce66346cb(const type_041e44731ed596d6& self, type_57beb24ed10e6c79 eptr);

//@ target seastar::rpc::server::shutdown::(lambda at src/rpc/rpc.cc:1481:16)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:436250e8d774f7bb2331e29034a7c3642bf9d9a19d5e3095ab4bceca1446fc9c", "owner": {"column": 16, "file": "src/rpc/rpc.cc", "line": 1481, "offset": 62168}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_shutdown_flag_set(self) -> bool
//@ requires true
//@ ensures server_shutdown_flag_set(self)
//@ throws false
//@ modifies nothing
void contract_436250e8d774f7bb2331(const type_609fec0f2e7ecaaf& self);

//@ target seastar::rpc::connection::read_frame_compressed(seastar::socket_address, std::unique_ptr<seastar::rpc::compressor> &, seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-0::return_type> (seastar::socket_address, std::unique_ptr<seastar::rpc::compressor> &, seastar::input_stream<char> &)", "id": "clang:46181fa7839bdb3cd153f27bd9f2444594e0afa567e759289c2ea78fa9c02ccc", "owner": {"column": 13, "file": "src/rpc/rpc.cc", "line": 556, "offset": 23218}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/rpc/rpc.cc", "line": 554, "offset": 23146}, "end": {"column": 28, "file": "src/rpc/rpc.cc", "line": 554, "offset": 23164}}, "kind": "TemplateTypeParameter", "name": "FrameType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_assumption_211(in) -> bool
//@ antt compressed_frame_decoded_or_empty_on_eof(result) -> bool
//@ requires on_owner_shard(self)
//@ requires peer_liveness_assumption_211(in)
//@ ensures compressed_frame_decoded_or_empty_on_eof(result)
//@ throws true
//@ modifies compressor
//@ modifies in
type_ad1a9c4a0fc46997 contract_46181fa7839bdb3cd153(type_315ec9cd36fbfa10& self, type_040e9493f6a119df info, type_0a4c5706ecddfa2f compressor, type_bc67a0e5974f87f0 in);

//@ target seastar::rpc::connection::read_frame_compressed::(lambda at src/rpc/rpc.cc:558:40)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<char>) const", "id": "clang:47d120bf6d27a27bf172ebbf4bb6050c9494f5da899da21919c19b9075cd6f1b", "owner": {"column": 40, "file": "src/rpc/rpc.cc", "line": 558, "offset": 23389}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)", "kind": "FunctionTemplate", "name": "read_frame_compressed", "usr": "c:@N@seastar@N@rpc@S@connection@FT@>1#Tread_frame_compressed#$@N@seastar@S@socket_address#&$@N@std@S@unique_ptr>#$@N@seastar@N@rpc@S@compressor#$@N@std@S@default_delete>#S3_#&$@N@seastar@S@input_stream>#C#>@N@seastar@ST>1#T@future1^type-parameter-0-0:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt compress_len_header_verified_or_empty(compress_header, result) -> bool
//@ requires true
//@ ensures compress_len_header_verified_or_empty(compress_header, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_47d120bf6d27a27bf172(const type_b00993b301b3db0a& self, type_5d82556cecb7d450 compress_header);

//@ target seastar::rpc::server::stop()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:487c304794f19927c5f5521a894f0437855ba60652ddfe382992b5d3cdc3d1f6", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 1486, "offset": 62231}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_stopped_and_reply_gate_closed(self, result) -> bool
//@ requires true
//@ ensures server_stopped_and_reply_gate_closed(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_487c304794f19927c5f5(type_150e826ea8cb08e1& self);

//@ target seastar::rpc::internal::handle_request::(lambda at src/rpc/rpc.cc:190:37)::operator()(seastar::semaphore_timed_out &) const
//@ bind {"canonical_signature": "void (seastar::semaphore_timed_out &) const", "id": "clang:4ce899b55929af3bd04c2fbfbb28905a76bdb706dee046f31fbb482d63729d19", "owner": {"column": 37, "file": "src/rpc/rpc.cc", "line": 190, "offset": 8459}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
void contract_4ce899b55929af3bd04c(const type_4beb87c7bfe0c1d8& self, type_d42ff9250067f5bd arg0);

//@ target seastar::rpc::client::metrics::domain::count_all(unsigned long seastar::rpc::stats::*) noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned long seastar::rpc::stats::*) noexcept", "id": "clang:4d7d2932dae8286e480da7fa9b7d01c061dbe41eb66fa18b9ebe009c31e06bfb", "owner": {"column": 25, "file": "src/rpc/rpc.cc", "line": 969, "offset": 39748}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sum_matches_dead_and_live_clients(self, result) -> bool
//@ requires true
//@ ensures sum_matches_dead_and_live_clients(self, result)
//@ throws false
//@ modifies nothing
type_3766d6bac503bd05 contract_4d7d2932dae8286e480d(type_ba1dd7b3a77bf11d& self, type_9bdbd4aee5e0c614 field) noexcept;

//@ target seastar::rpc::logger::operator()(const seastar::socket_address &, const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "void (const seastar::socket_address &, const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:4dcf35491c77088c3d7ffd9778a54e7093f96fc3412158953abbe5847e0e4a12", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 39, "offset": 1286}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logged_addr_msg(self, addr, str) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logged_addr_msg(self, addr, str)
//@ throws true
//@ modifies nothing
void contract_4dcf35491c77088c3d7f(const type_ce4179e65af39dab& self, type_861fdf1b8597568f addr, type_ab24cb8636b93760 str);

//@ target seastar::rpc::receive_negotiation_frame::(lambda at src/rpc/rpc.cc:451:60)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<char>) const", "id": "clang:4efbd45f1f86312d7b0b39cb4ab86cc7f07b31eaa0676a0e1569b27bba9613d0", "owner": {"column": 60, "file": "src/rpc/rpc.cc", "line": 451, "offset": 18078}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "receive_negotiation_frame(Connection &, input_stream<char> &)", "kind": "FunctionTemplate", "name": "receive_negotiation_frame", "usr": "c:rpc.cc@N@seastar@N@rpc@FT@>1#Treceive_negotiation_frame#&t0.0#&$@N@seastar@S@input_stream>#C#$@N@seastar@S@future>#$@N@std@S@map>#$@N@seastar@N@rpc@E@protocol_features#$@N@seastar@S@basic_sstring>#C#i#Vi15#Vb1#$@N@std@S@less>#S6_#$@N@std@S@allocator>#$@N@std@S@pair>#1S6_#S7_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt magic_checked_and_extra_read_or_closed(neg, result) -> bool
//@ requires true
//@ ensures magic_checked_and_extra_read_or_closed(neg, result)
//@ throws true
//@ modifies neg
type_929260ad9b9ea9fe contract_4efbd45f1f86312d7b0b(const type_15c35cb67ed43135& self, type_5d82556cecb7d450 neg);

//@ target seastar::rpc::client::request(unsigned long, long, seastar::rpc::snd_buf, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, seastar::rpc::cancellable *)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long, long, seastar::rpc::snd_buf, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, seastar::rpc::cancellable *)", "id": "clang:51540c90569b098f988c8b89f53bbc9a3e6015928648397e08f61e577fc47c00", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 757, "offset": 32206}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_encoded_and_queued_future(self, msg_id, result) -> bool
//@ requires client_on_owner_shard(self)
//@ requires msg_id >= 1
//@ requires buf.size >= 28
//@ ensures request_encoded_and_queued_future(self, msg_id, result)
//@ throws true
//@ modifies self
//@ modifies buf
//@ modifies cancel
type_985ccee9f848aaa0 contract_51540c90569b098f988c(type_22f4ae8fdcb1bf5f& self, type_433ad827b46c52dd type, type_f4434026a8fc5bca msg_id, type_b4ab0996991c62f9 buf, type_c95a1403c13bce2f timeout, type_bb0019ab39fa8620 cancel);

//@ target seastar::rpc::server::shutdown::(lambda at src/rpc/rpc.cc:1477:42)::operator()::(lambda at src/rpc/rpc.cc:1478:63)::operator()(seastar::shared_ptr<seastar::rpc::server::connection>) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::shared_ptr<seastar::rpc::server::connection>) const", "id": "clang:5168554e1163e94540fcb477f4f117333d25f3fe1edee5e2c23ed407d84be01c", "owner": {"column": 63, "file": "src/rpc/rpc.cc", "line": 1478, "offset": 62073}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt conn_non_null(conn) -> bool
//@ antt conn_stop_future(conn, result) -> bool
//@ requires conn_non_null(conn)
//@ ensures conn_stop_future(conn, result)
//@ throws false
//@ modifies nothing
type_985ccee9f848aaa0 contract_5168554e1163e94540fc(const type_568a377011d7609a& self, type_5a44070759a9038a conn);

//@ target seastar::rpc::server::connection::negotiate_protocol::(lambda at src/rpc/rpc.cc:1264:72)::operator()::(lambda at src/rpc/rpc.cc:1265:62)::operator()(std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>) const
//@ bind {"canonical_signature": "seastar::future<> (std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>) const", "id": "clang:52477a2cf36e3c9e6b5106a2db204ab8325dc8fd9ebc549fa2bc6540921d878b", "owner": {"column": 62, "file": "src/rpc/rpc.cc", "line": 1265, "offset": 52936}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_negotiation_frame_sent_future(self, returned_features, result) -> bool
//@ requires true
//@ ensures server_negotiation_frame_sent_future(self, returned_features, result)
//@ throws true
//@ modifies returned_features
type_985ccee9f848aaa0 contract_52477a2cf36e3c9e6b51(const type_460b0e766b8d308e& self, type_816f9feec3729ab2 returned_features);

//@ target seastar::rpc::client::wait_for_reply::(lambda at src/rpc/rpc.cc:896:31)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:53c5cd8f2abe3cc12ea1839948e701bbcdeed7483142f893d138b41d36c1a574", "owner": {"column": 31, "file": "src/rpc/rpc.cc", "line": 896, "offset": 37572}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt captured_id_in_outstanding(self) -> bool
//@ antt reply_canceled_and_erased(self) -> bool
//@ requires captured_id_in_outstanding(self)
//@ ensures reply_canceled_and_erased(self)
//@ throws true
//@ modifies nothing
void contract_53c5cd8f2abe3cc12ea1(const type_38a8dc3d72090586& self);

//@ target seastar::rpc::server::accept::(lambda at src/rpc/rpc.cc:1457:21)::operator()(seastar::future<> &&) const
//@ bind {"canonical_signature": "void (seastar::future<> &&) const", "id": "clang:57d11ccd6dd2cbae82ae73c34ba57bd78236ac3cdd314707b70b56b42ed31246", "owner": {"column": 21, "file": "src/rpc/rpc.cc", "line": 1457, "offset": 61536}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ss_stopped_promise_resolved(self) -> bool
//@ requires true
//@ ensures ss_stopped_promise_resolved(self)
//@ throws false
//@ modifies f
void contract_57d11ccd6dd2cbae82ae(const type_d4c6afd4d3687c61& self, type_1e79b64ba5e3c121 f);

//@ target seastar::rpc::client::abort_all_streams()
//@ bind {"canonical_signature": "void ()", "id": "clang:584a1d1c2bcfb7b6138822ef03617fa6fbcc51d82a4b96261d361e4df12072b6", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 923, "offset": 38287}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_streams_on_local_shard(self) -> bool
//@ antt client_streams_empty(self) -> bool
//@ requires client_on_owner_shard(self)
//@ requires all_streams_on_local_shard(self)
//@ ensures client_streams_empty(self)
//@ throws true
//@ modifies self
void contract_584a1d1c2bcfb7b61388(type_22f4ae8fdcb1bf5f& self);

//@ target seastar::rpc::connection::register_stream(seastar::rpc::connection_id, seastar::lw_shared_ptr<seastar::foreign_ptr<seastar::shared_ptr<seastar::rpc::connection>>>)
//@ bind {"canonical_signature": "void (seastar::rpc::connection_id, seastar::lw_shared_ptr<seastar::foreign_ptr<seastar::shared_ptr<seastar::rpc::connection>>>)", "id": "clang:5a1ea3ee2717a3a66f9a617e1e796ff16155517505f02b846d25b50bf3397e67", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 687, "offset": 29313}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_registered_under_id(self, id) -> bool
//@ requires on_owner_shard(self)
//@ ensures stream_registered_under_id(self, id)
//@ throws true
//@ modifies self._streams
//@ modifies c
void contract_5a1ea3ee2717a3a66f9a(type_315ec9cd36fbfa10& self, type_48818db625a93865 id, type_7140551fb43b087f c);

//@ target seastar::rpc::server::accept::(lambda at src/rpc/rpc.cc:1440:22)::operator()::(lambda at src/rpc/rpc.cc:1441:34)::operator()(seastar::accept_result)
//@ bind {"canonical_signature": "void (seastar::accept_result)", "id": "clang:5a62e292c1265c148c40a65a7b07240dd0dbc929c14e6bd09835ce9e5d71f49d", "owner": {"column": 34, "file": "src/rpc/rpc.cc", "line": 1441, "offset": 60690}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt accepted_conn_filtered_or_registered(self, ar) -> bool
//@ requires true
//@ ensures accepted_conn_filtered_or_registered(self, ar)
//@ throws true
//@ modifies self
//@ modifies ar
void contract_5a62e292c1265c148c40(type_ab517f4338664dd3& self, type_cf005c2573ba07da ar);

//@ target seastar::rpc::connection::stop_send_loop(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "seastar::future<> (std::__exception_ptr::exception_ptr)", "id": "clang:5af39a765803a58b8d61af4c8409abbbd135784d5a2f4d64cc691b9ec3b22610", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 272, "offset": 11462}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt send_loop_drained_and_write_buf_closed_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures self._error == true
//@ ensures send_loop_drained_and_write_buf_closed_future(self, result)
//@ throws true
//@ modifies self._error
//@ modifies self._connected
//@ modifies self._outgoing_queue
//@ modifies self._negotiated
//@ modifies self._outgoing_queue_ready
//@ modifies self._sink_closed_future
type_985ccee9f848aaa0 contract_5af39a765803a58b8d61(type_315ec9cd36fbfa10& self, type_57beb24ed10e6c79 ex);

//@ target seastar::rpc::request_frame::role()
//@ bind {"canonical_signature": "const char *()", "id": "clang:5c5efc66a77a9739962f9b3ea9b3c74bfcf7a9470483b8b0851843d8a2ec4ed4", "owner": {"column": 24, "file": "src/rpc/rpc.cc", "line": 714, "offset": 30367}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt cstr_equals_server(result) -> bool
//@ requires true
//@ ensures cstr_equals_server(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_5c5efc66a77a9739962f();

//@ target seastar::rpc::read_rcv_buf::(lambda at src/rpc/rpc.cc:495:37)::operator()::(lambda at src/rpc/rpc.cc:507:60)::operator()::(lambda at src/rpc/rpc.cc:508:31)::operator()::(lambda at src/rpc/rpc.cc:509:53)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "seastar::bool_class<seastar::stop_iteration_tag> (seastar::temporary_buffer<char>) const", "id": "clang:5c7631cb20e91e9f7fd68e55f7b9080faf8b019c33cdac9080a67fa46444bb80", "owner": {"column": 53, "file": "src/rpc/rpc.cc", "line": 509, "offset": 21040}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stops_on_eof_or_zero_left(self, data, result) -> bool
//@ requires true
//@ ensures stops_on_eof_or_zero_left(self, data, result)
//@ throws true
//@ modifies data
type_ca86ff9efafa0c20 contract_5c7631cb20e91e9f7fd6(const type_4c82fdec259a692d& self, type_5d82556cecb7d450 data);

//@ target seastar::rpc::connection::send_negotiation_frame::(lambda at src/rpc/rpc.cc:334:63)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:5cf0b59219599c4d5a6e51cceb5fca43fb740a328d876d65b8cef8bfde687540", "owner": {"column": 63, "file": "src/rpc/rpc.cc", "line": 334, "offset": 13987}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sent_messages_incremented_and_flushed(self, result) -> bool
//@ requires true
//@ ensures sent_messages_incremented_and_flushed(self, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_5cf0b59219599c4d5a6e(const type_8d2415fa2ea03434& self);

//@ target seastar::rpc::client::metrics::domain::domain::(lambda at src/rpc/rpc.cc:991:37)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:5d92c8f19b9ec719a889fb487ddb1cea9e3ddbc5ab4e83d5a4a1c53223a00415", "owner": {"column": 37, "file": "src/rpc/rpc.cc", "line": 991, "offset": 40373}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt domain_live_client_count(self) -> integer
//@ requires true
//@ ensures result == domain_live_client_count(self)
//@ throws false
//@ modifies nothing
type_369102f8b75a515c contract_5d92c8f19b9ec719a889(const type_da54e9e05c33ca23& self);

//@ target seastar::rpc::client::negotiate::(lambda at src/rpc/rpc.cc:771:87)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:5f2330b8d5eeb354989d631a7f4b78530fe845c3091326b50dd22fc183f152ca", "owner": {"column": 87, "file": "src/rpc/rpc.cc", "line": 771, "offset": 32829}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt empty_control_frame_sent_future(self, result) -> bool
//@ requires true
//@ ensures empty_control_frame_sent_future(self, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_5f2330b8d5eeb354989d(const type_c1fa09cc58b0019d& self);

//@ target seastar::rpc::response_frame::header_size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:5f69a408331703f0373bff9049b5a5169bd90c441547da010bdc20c12f4e3c18", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 811, "offset": 34214}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 12
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_5f69a408331703f0373b();

//@ target seastar::rpc::server::abort_connection(seastar::rpc::connection_id)
//@ bind {"canonical_signature": "void (seastar::rpc::connection_id)", "id": "clang:60b45cdb88f488e4f8ba0d8cb5f670964ce22de6ee58e5d37e7320470edec8ba", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 1503, "offset": 62757}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connection_aborted_if_present(self, id) -> bool
//@ requires true
//@ ensures connection_aborted_if_present(self, id)
//@ throws true
//@ modifies self
void contract_60b45cdb88f488e4f8ba(type_150e826ea8cb08e1& self, type_48818db625a93865 id);

//@ target seastar::rpc::client::read_response_frame_compressed(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<std::tuple<long, std::optional<unsigned int>, std::optional<seastar::rpc::rcv_buf>>> (seastar::input_stream<char> &)", "id": "clang:612ab3bf4d370c757821a94610f85ad687585922d79e52618c4e705f4db8ba2b", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 875, "offset": 36750}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt response_frame_read_future(self, result) -> bool
//@ requires client_on_owner_shard(self)
//@ requires peer_liveness_assumption_211(self)
//@ ensures response_frame_read_future(self, result)
//@ throws true
//@ modifies self
//@ modifies in
type_6c22a993e1668989 contract_612ab3bf4d370c757821(type_22f4ae8fdcb1bf5f& self, type_bc67a0e5974f87f0 in);

//@ target seastar::rpc::client::negotiate_protocol::(lambda at src/rpc/rpc.cc:795:61)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:62c7edb8a3e492c245c74f9317c7d4fc8049e5f8c673172bfdbfa36b0946aa54", "owner": {"column": 61, "file": "src/rpc/rpc.cc", "line": 795, "offset": 33610}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_negotiation_received_and_applied(self, result) -> bool
//@ requires true
//@ ensures server_negotiation_received_and_applied(self, result)
//@ throws true
//@ modifies nothing
type_359703216daf0222 contract_62c7edb8a3e492c245c7(const type_0a246c47523efa97& self);

//@ target seastar::rpc::client::stop() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:63a74dc508d2910805ad98612d881f35e15ae59ed3e03bb2461cadead8c2969e", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 913, "offset": 38017}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_error_and_stopped_future(self, result) -> bool
//@ requires client_on_owner_shard(self)
//@ ensures client_error_and_stopped_future(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_63a74dc508d2910805ad(type_22f4ae8fdcb1bf5f& self) noexcept;

//@ target seastar::rpc::internal::handle_request::(lambda at src/rpc/rpc.cc:177:72)::operator()(type-parameter-0-0)
//@ bind {"canonical_signature": "auto (type-parameter-0-0)", "id": "clang:64361b70efdbe3cc9f6b0a6b98ccc4a486af5814c31ddf92800d762b467723dd", "owner": {"column": 72, "file": "src/rpc/rpc.cc", "line": 177, "offset": 7548}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_dispatched_under_reply_gate(self, permit) -> bool
//@ requires true
//@ ensures request_dispatched_under_reply_gate(self, permit)
//@ throws true
//@ modifies self
//@ modifies permit
type_929260ad9b9ea9fe contract_64361b70efdbe3cc9f6b(type_d531e0e2748c59fc& self, type_929260ad9b9ea9fe permit);

//@ target seastar::rpc::response_frame_with_handler_time::header_size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:65408cdcc6cf259328ef77b6d4c261883a89bab571f60cd57d52fdf91e07ed03", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 845, "offset": 35576}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 16
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_65408cdcc6cf259328ef();

//@ target seastar::rpc::client::client(const seastar::rpc::logger &, void *, seastar::socket, const seastar::socket_address &, const seastar::socket_address &)
//@ bind {"canonical_signature": "void (const seastar::rpc::logger &, void *, seastar::socket, const seastar::socket_address &, const seastar::socket_address &)", "id": "clang:66b5d34eb9dcf7c0ed86813e2f80a34c94f2570d510e8fd0585dcdac8c8f90bf", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 1163, "offset": 48172}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_background_loop_launched(self) -> bool
//@ requires true
//@ ensures self._message_id == 1
//@ ensures self._server_addr == addr
//@ ensures self._local_addr == local
//@ ensures client_background_loop_launched(self)
//@ throws true
//@ modifies self
//@ modifies socket
void contract_66b5d34eb9dcf7c0ed86(type_22f4ae8fdcb1bf5f& self, type_8a17f1ba94964be7 l, type_bbccd59c2eb9b737 s, type_47dd56c2c7a7f7aa socket, type_861fdf1b8597568f addr, type_861fdf1b8597568f local);

//@ target seastar::rpc::server::connection::abort_all_streams()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:6a215e66035cc16a93bf99183c5e72a7bf4f73a2df158b696ccdc98ec41d1a72", "owner": {"column": 30, "file": "src/rpc/rpc.cc", "line": 1400, "offset": 58980}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_server_streams_aborted_and_cleared(self, result) -> bool
//@ requires server_conn_on_owner_shard(self)
//@ ensures all_server_streams_aborted_and_cleared(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_6a215e66035cc16a93bf(type_36be22e3aa703fce& self);

//@ target seastar::rpc::internal::make_shard_local_buffer_copy(seastar::foreign_ptr<std::unique_ptr<seastar::rpc::rcv_buf>>)
//@ bind {"canonical_signature": "seastar::rpc::rcv_buf (seastar::foreign_ptr<std::unique_ptr<seastar::rpc::rcv_buf>>)", "id": "clang:6b14b1a62662ad6e782201c4e4bbad510ed5718596a17975c09c22ed3e208660", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 101, "offset": 3380}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7e6a4c32a0f715f6020dad60353358fae7f5eccbc27a1a6e9d0af1d7a27b398d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt foreign_buf_non_null(org) -> bool
//@ antt foreign_buf_size(org) -> integer
//@ antt local_view_matches_foreign_buf(result) -> bool
//@ requires foreign_buf_non_null(org)
//@ ensures result.size == old(foreign_buf_size(org))
//@ ensures local_view_matches_foreign_buf(result)
//@ throws true
//@ modifies org
type_610b44a3e8daf23a contract_6b14b1a62662ad6e7822(type_0c1e0d25d1240148 org);

//@ target seastar::rpc::server::connection::negotiate::isolation_function_visitor::isolation_function_visitor(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:6c05e8562a0e6ff8106d92158cef28e957a4ec6a066c4951f86e46b36752dede", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 1227, "offset": 51391}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._isolation_cookie == isolation_cookie
//@ throws true
//@ modifies self._isolation_cookie
void contract_6c05e8562a0e6ff8106d(type_aaff879ffe5f9819& self, type_ab24cb8636b93760 isolation_cookie);

//@ target seastar::rpc::client::metrics::domain::domain::(lambda at src/rpc/rpc.cc:1003:45)::operator()() const
//@ bind {"canonical_signature": "double () const", "id": "clang:6d69bbe7f4f188627b316dd2214eb1d903e13c8f68d1c7552f03ec4bf566d97a", "owner": {"column": 45, "file": "src/rpc/rpc.cc", "line": 1003, "offset": 41491}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt domain_total_delay_seconds(self, result) -> bool
//@ requires true
//@ ensures domain_total_delay_seconds(self, result)
//@ throws false
//@ modifies nothing
double contract_6d69bbe7f4f188627b31(const type_af5356ddaf0ad999& self);

//@ target seastar::rpc::server::connection::negotiate::(lambda at src/rpc/rpc.cc:1240:24)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:6da7abbaa33e1d3aab1eeeb5499b40838b6cd0c74d695a4e24debbcdc7ffc97b", "owner": {"column": 24, "file": "src/rpc/rpc.cc", "line": 1240, "offset": 52071}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt isolation_config_resolved_future(self, result) -> bool
//@ requires true
//@ ensures isolation_config_resolved_future(self, result)
//@ throws true
//@ modifies self
type_359703216daf0222 contract_6da7abbaa33e1d3aab1e(type_568474fe65ccc0ba& self);

//@ target seastar::rpc::client::loop(seastar::rpc::client_options, const seastar::socket_address &, const seastar::socket_address &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::rpc::client_options, const seastar::socket_address &, const seastar::socket_address &)", "id": "clang:6f2c384242f39d189b15f86ac665ed98f77e1f11b5cb29ac88c7c0338582f8e5", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 1055, "offset": 43680}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_loop_clears_outstanding_and_signals_stopped(self, result) -> bool
//@ requires client_on_owner_shard(self)
//@ requires peer_liveness_assumption_211(self)
//@ ensures client_loop_clears_outstanding_and_signals_stopped(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_6f2c384242f39d189b15(type_22f4ae8fdcb1bf5f& self, type_685a26a62431bbf0 ops, type_861fdf1b8597568f addr, type_861fdf1b8597568f local);

//@ target seastar::rpc::server::connection::negotiate(std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>)
//@ bind {"canonical_signature": "seastar::future<std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>> (std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>)", "id": "clang:6f54d93f07fad2ba1c4eecd58088375802b245ed85c5c438caa14146db2e4108", "owner": {"column": 21, "file": "src/rpc/rpc.cc", "line": 1169, "offset": 48395}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_isolation_callback_contract_217(self) -> bool
//@ antt negotiated_feature_map_future(self, requested, result) -> bool
//@ requires server_conn_on_owner_shard(self)
//@ requires server_isolation_callback_contract_217(self)
//@ ensures negotiated_feature_map_future(self, requested, result)
//@ throws true
//@ modifies self
type_3b970677e7c734c4 contract_6f54d93f07fad2ba1c4e(type_36be22e3aa703fce& self, type_816f9feec3729ab2 requested);

//@ target seastar::rpc::multi_algo_compressor_factory::negotiate(seastar::basic_sstring<char, unsigned int, 15>, bool, std::function<seastar::future<> ()>) const
//@ bind {"canonical_signature": "std::unique_ptr<seastar::rpc::compressor> (seastar::basic_sstring<char, unsigned int, 15>, bool, std::function<seastar::future<> ()>) const", "id": "clang:6faccc58753394d2ed256f4b5f910f79b44edc69d800965e5f3482e1a1e18698", "owner": {"column": 36, "file": "src/rpc/rpc.cc", "line": 1536, "offset": 63904}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e052378d733e48dc3e532f2c86e57284e1ecda74921db650e25e592a0a746533", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "163de391f5d0e275da877efd87e82a44b59d2713c12674803efeb4e71631f608"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(send_empty_frame) -> bool
//@ antt first_matching_compressor_negotiated(self, feature, is_server, result) -> bool
//@ requires factories_non_null(self)
//@ requires callback_contract_217(send_empty_frame)
//@ ensures first_matching_compressor_negotiated(self, feature, is_server, result)
//@ throws true
//@ modifies nothing
type_ee4fe355d49b102e contract_6faccc58753394d2ed25(const type_faea6d7b58c16944& self, type_4f168b953a30da5c feature, bool is_server, type_7e317b4c5cc8f2c9 send_empty_frame);

//@ target seastar::rpc::connection::send_entry::(lambda at src/rpc/rpc.cc:237:28)::operator()::(lambda at src/rpc/rpc.cc:260:17)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:730776d43db66c48d6462663b73d6d1a21bbfdb847dd889213e8ad52a6bcb2de", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 260, "offset": 11213}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sent_messages_incremented_and_flushed(self, result) -> bool
//@ requires true
//@ ensures sent_messages_incremented_and_flushed(self, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_730776d43db66c48d646(const type_1ed89ccd4e6f4bbc& self);

//@ target seastar::rpc::request_frame::decode_header(const char *)
//@ bind {"canonical_signature": "std::pair<unsigned long, std::tuple<std::optional<unsigned long>, unsigned long, long>> (const char *)", "id": "clang:7369e4360a2662117e8fa8ea2a4cb8823c8024d56048441f4569a51d86697350", "owner": {"column": 43, "file": "src/rpc/rpc.cc", "line": 720, "offset": 30563}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ptr_readable_20(ptr) -> bool
//@ antt decoded_request_header_20(ptr, result) -> bool
//@ requires ptr_readable_20(ptr)
//@ ensures decoded_request_header_20(ptr, result)
//@ throws false
//@ modifies nothing
type_00df8a95ba8f4c20 contract_7369e4360a2662117e8f(type_387c7058f6e8c669 ptr);

//@ target seastar::rpc::request_frame_with_timeout::encode_header(unsigned long, long, seastar::rpc::snd_buf &)
//@ bind {"canonical_signature": "void (unsigned long, long, seastar::rpc::snd_buf &)", "id": "clang:75afa2a25abeb3978e4acbbafa03de04e133034cd9b514e47e73ff0eb2830cca", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 750, "offset": 31911}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt front_chunk_has_28_bytes(buf) -> bool
//@ antt request_header_encoded_at_off8(type, msg_id, buf) -> bool
//@ requires buf.size >= 28
//@ requires front_chunk_has_28_bytes(buf)
//@ ensures buf.size == old(buf.size)
//@ ensures request_header_encoded_at_off8(type, msg_id, buf)
//@ throws false
//@ modifies buf
void contract_75afa2a25abeb3978e4a(type_433ad827b46c52dd type, type_f4434026a8fc5bca msg_id, type_415af63f828855bf buf);

//@ target seastar::rpc::request_frame::encode_header(unsigned long, long, seastar::rpc::snd_buf &, unsigned long)
//@ bind {"canonical_signature": "void (unsigned long, long, seastar::rpc::snd_buf &, unsigned long)", "id": "clang:77917fc129bef5f149085d9e9078ce9e0c5d15e563bfcae1db6b21f764f44181", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 726, "offset": 30840}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt front_chunk_writable_at(buf, off) -> bool
//@ antt request_header_encoded(type, msg_id, buf, off) -> bool
//@ requires buf.size >= 20 + off
//@ requires front_chunk_writable_at(buf, off)
//@ ensures buf.size == old(buf.size)
//@ ensures request_header_encoded(type, msg_id, buf, off)
//@ throws false
//@ modifies buf
void contract_77917fc129bef5f14908(type_433ad827b46c52dd type, type_f4434026a8fc5bca msg_id, type_415af63f828855bf buf, type_1ccd4ff48d738a8a off);

//@ target seastar::rpc::logger::operator()(const seastar::rpc::client_info &, seastar::log_level, std::basic_string_view<char>) const
//@ bind {"canonical_signature": "void (const seastar::rpc::client_info &, seastar::log_level, std::basic_string_view<char>) const", "id": "clang:7c3421b90534ddb9ad67137e5b35004742e576f57179617b7909aea54074aecd", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 35, "offset": 1151}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logged_client_info_level(self, info, level) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logged_client_info_level(self, info, level)
//@ throws true
//@ modifies nothing
void contract_7c3421b90534ddb9ad67(const type_ce4179e65af39dab& self, type_370d2175e49f5bb6 info, type_05dceb512be29311 level, type_944a8c1d9b091ec2 str);

//@ target seastar::rpc::connection::send_entry(seastar::rpc::connection::outgoing_entry &) noexcept
//@ bind {"canonical_signature": "seastar::future<> (seastar::rpc::connection::outgoing_entry &) noexcept", "id": "clang:7d3b33ecf47cf97f656c19d4771df3451de0447e95f63e5942899cba160f1a3b", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 236, "offset": 9961}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_present(self) -> bool
//@ antt entry_dropped_if_expired_or_sent_and_flushed(self, d, result) -> bool
//@ requires on_owner_shard(self)
//@ requires connected_socket_present(self)
//@ ensures entry_dropped_if_expired_or_sent_and_flushed(self, d, result)
//@ throws false
//@ modifies self
//@ modifies d
type_985ccee9f848aaa0 contract_7d3b33ecf47cf97f656c(type_315ec9cd36fbfa10& self, type_30ed4f54b0aafaa9 d) noexcept;

//@ target seastar::rpc::connection::handle_stream_frame()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:7e8235d2a6025a61fa52f8e7cc837390198e3255c819d4d220698401c8fa6e5e", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 660, "offset": 28294}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_present(self) -> bool
//@ antt peer_liveness_assumption_211(self) -> bool
//@ antt stream_frame_handled_or_error_flagged(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires connected_socket_present(self)
//@ requires peer_liveness_assumption_211(self)
//@ ensures stream_frame_handled_or_error_flagged(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_7e8235d2a6025a61fa52(type_315ec9cd36fbfa10& self);

//@ target seastar::rpc::server::connection::abort_all_streams::(lambda at src/rpc/rpc.cc:1405:13)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:808435328a0cf79abac2944f857ae192132684e9d0f7c3270b98a65224efc6ab", "owner": {"column": 13, "file": "src/rpc/rpc.cc", "line": 1405, "offset": 59206}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_conn_streams_cleared(self) -> bool
//@ requires true
//@ ensures server_conn_streams_cleared(self)
//@ throws false
//@ modifies nothing
void contract_808435328a0cf79abac2(const type_a20b3f0e798f73c7& self);

//@ target seastar::rpc::logger::operator()(const seastar::socket_address &, seastar::log_level, std::basic_string_view<char>) const
//@ bind {"canonical_signature": "void (const seastar::socket_address &, seastar::log_level, std::basic_string_view<char>) const", "id": "clang:80b5d45b0f42c01475b0cd0e501e3a27c941bfc53d61161058b5b61540ea91b4", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 43, "offset": 1419}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logged_addr_level(self, addr, level) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logged_addr_level(self, addr, level)
//@ throws true
//@ modifies nothing
void contract_80b5d45b0f42c01475b0(const type_ce4179e65af39dab& self, type_861fdf1b8597568f addr, type_05dceb512be29311 level, type_944a8c1d9b091ec2 str);

//@ target seastar::rpc::connection::send_negotiation_frame(std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>)
//@ bind {"canonical_signature": "seastar::future<> (std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>)", "id": "clang:82af10addef43739dd93224092ea6489bde0f856ab05cfaf1a8102654ff9934b", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 316, "offset": 13156}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_present(self) -> bool
//@ antt negotiation_frame_encoded_and_flushed(self, features, result) -> bool
//@ requires on_owner_shard(self)
//@ requires connected_socket_present(self)
//@ ensures negotiation_frame_encoded_and_flushed(self, features, result)
//@ throws true
//@ modifies self._connected
//@ modifies self._stats
type_985ccee9f848aaa0 contract_82af10addef43739dd93(type_315ec9cd36fbfa10& self, type_816f9feec3729ab2 features);

//@ target seastar::rpc::client::deregister_this_stream()
//@ bind {"canonical_signature": "void ()", "id": "clang:8719a33a5a1aa4b9667a59c7261065c358d3d22bf759eccb35f6c49176263b59", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 932, "offset": 38571}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_deregistered_from_parent(self) -> bool
//@ requires client_on_owner_shard(self)
//@ ensures stream_deregistered_from_parent(self)
//@ throws false
//@ modifies self._parent
void contract_8719a33a5a1aa4b9667a(type_22f4ae8fdcb1bf5f& self);

//@ target seastar::rpc::operator<<(std::basic_ostream<char> &, const seastar::rpc::connection_id &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::rpc::connection_id &)", "id": "clang:87de13d6f7be055c739b5e3f53feb6fb2c029daf545c552c11d034161628f9a7", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 1516, "offset": 63110}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "732aaef5861ede4e6cd5d1aa14b5030250e37b55b4ccb14d8d8a423dc0660c0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "68143abc0508b0cbaaee0137eba20e11c4eaab980ea229afc2bf6aa20e414a84"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connection_id_formatted_hex(os, id) -> bool
//@ requires true
//@ ensures connection_id_formatted_hex(os, id)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_87de13d6f7be055c739b(type_62ef9f4c47e26107 os, type_c5ff99417b5dc4d9 id);

//@ target seastar::rpc::connection::read_frame::(lambda at src/rpc/rpc.cc:531:46)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<char>) const", "id": "clang:87fba23233bdd8220d65735628a115a9899d7581aa5d967d61f7528b37eccf05", "owner": {"column": 46, "file": "src/rpc/rpc.cc", "line": 531, "offset": 21912}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "read_frame(socket_address, input_stream<char> &)", "kind": "FunctionTemplate", "name": "read_frame", "usr": "c:@N@seastar@N@rpc@S@connection@FT@>1#Tread_frame#$@N@seastar@S@socket_address#&$@N@seastar@S@input_stream>#C#>@N@seastar@ST>1#T@future1^type-parameter-0-0:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt header_checked_and_payload_read_or_empty(header, result) -> bool
//@ requires true
//@ ensures header_checked_and_payload_read_or_empty(header, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_87fba23233bdd8220d65(const type_322469cba9621bcb& self, type_5d82556cecb7d450 header);

//@ target seastar::rpc::server::server(seastar::rpc::protocol_base *, seastar::rpc::server_options, seastar::server_socket, seastar::rpc::resource_limits)
//@ bind {"canonical_signature": "void (seastar::rpc::protocol_base *, seastar::rpc::server_options, seastar::server_socket, seastar::rpc::resource_limits)", "id": "clang:8e7c9d695e272bb26521b369f68032925bb5d74f51ecc0809f9c2a5e9cff1bf3", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 1432, "offset": 60297}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt proto_non_null(proto) -> bool
//@ antt filter_callback_contract_217(opts) -> bool
//@ antt isolation_callback_contract_217(limits) -> bool
//@ antt server_accept_loop_started(self) -> bool
//@ requires proto_non_null(proto)
//@ requires filter_callback_contract_217(opts)
//@ requires isolation_callback_contract_217(limits)
//@ ensures server_accept_loop_started(self)
//@ throws true
//@ modifies self
//@ modifies ss
void contract_8e7c9d695e272bb26521(type_150e826ea8cb08e1& self, type_d528749241f82aad proto, type_01fb08540da893ea opts, type_4ebfa24c2f2766ce ss, type_70ade7939b13768c limits);

//@ target seastar::rpc::connection::stream_receive::(lambda at src/rpc/rpc.cc:671:43)::operator()::(lambda at src/rpc/rpc.cc:672:43)::operator()(seastar::rpc::rcv_buf &&) const
//@ bind {"canonical_signature": "bool (seastar::rpc::rcv_buf &&) const", "id": "clang:90f5e7a27b0292ed8126c0ac5f44a8d00986f7549cbab2114908b0bb8093018c", "owner": {"column": 43, "file": "src/rpc/rpc.cc", "line": 672, "offset": 28793}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == (old(b.size) != 4294967295)
//@ throws true
//@ modifies b
bool contract_90f5e7a27b0292ed8126(const type_0959259b76686852& self, type_a549549e99f6820b b);

//@ target seastar::rpc::server::shutdown::(lambda at src/rpc/rpc.cc:1477:42)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:9124e557d52c4402295e117b4e641240be43a695bacb512430a60a42f40be821", "owner": {"column": 42, "file": "src/rpc/rpc.cc", "line": 1477, "offset": 62002}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_accepted_conns_stopped_future(self, result) -> bool
//@ requires true
//@ ensures all_accepted_conns_stopped_future(self, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_9124e557d52c4402295e(const type_6f856c0025928c3c& self);

//@ target seastar::rpc::snd_buf::operator=(seastar::rpc::snd_buf &&) noexcept
//@ bind {"canonical_signature": "seastar::rpc::snd_buf &(seastar::rpc::snd_buf &&) noexcept", "id": "clang:9139efa3b2605f414a1d3b0c04c9002de5fed28c4254ea82ae618b7bb61e9ba4", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 64, "offset": 2058}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "732aaef5861ede4e6cd5d1aa14b5030250e37b55b4ccb14d8d8a423dc0660c0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "68143abc0508b0cbaaee0137eba20e11c4eaab980ea229afc2bf6aa20e414a84"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self.size == old(arg0.size)
//@ throws false
//@ modifies self
//@ modifies arg0
type_415af63f828855bf contract_9139efa3b2605f414a1d(type_72e0c2f5a977a317& self, type_4868460dc33bb573 arg0) noexcept;

//@ target seastar::rpc::connection::compress::(lambda at src/rpc/rpc.cc:213:68)::operator()(seastar::rpc::snd_buf) const
//@ bind {"canonical_signature": "seastar::rpc::snd_buf (seastar::rpc::snd_buf) const", "id": "clang:9376f1f5612351667c30d5e6ed25b149524a0b2699ca596b774033c019e82626", "owner": {"column": 68, "file": "src/rpc/rpc.cc", "line": 213, "offset": 9130}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt le32_payload_len_written(result) -> bool
//@ requires buf.size >= 4
//@ ensures result.size == old(buf.size)
//@ ensures le32_payload_len_written(result)
//@ throws false
//@ modifies buf
type_b4ab0996991c62f9 contract_9376f1f5612351667c30(const type_5ef8ee36e068dff0& self, type_b4ab0996991c62f9 buf);

//@ target seastar::rpc::read_rcv_buf::(lambda at src/rpc/rpc.cc:495:37)::operator()::(lambda at src/rpc/rpc.cc:507:60)::operator()::(lambda at src/rpc/rpc.cc:508:31)::operator()() const
//@ bind {"canonical_signature": "seastar::future<seastar::bool_class<seastar::stop_iteration_tag>> () const", "id": "clang:96fe746c3e610e2db03e5a23cbb9d2666ac07c65f0f8da6ecaeb6dfce6a346e5", "owner": {"column": 31, "file": "src/rpc/rpc.cc", "line": 508, "offset": 20979}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt single_read_step_future(self, result) -> bool
//@ requires true
//@ ensures single_read_step_future(self, result)
//@ throws true
//@ modifies nothing
type_e4929ca1513dfed7 contract_96fe746c3e610e2db03e(const type_e71dbec123788601& self);

//@ target seastar::rpc::server::connection::negotiate::isolation_function_visitor::operator()(std::function<seastar::rpc::isolation_config (seastar::basic_sstring<char, unsigned int, 15>)>) const
//@ bind {"canonical_signature": "seastar::future<seastar::rpc::isolation_config> (std::function<seastar::rpc::isolation_config (seastar::basic_sstring<char, unsigned int, 15>)>) const", "id": "clang:9fbf3cb6f54f646d9d4657f37ca9f5517e648be398f4e05c8fb023b31043465f", "owner": {"column": 42, "file": "src/rpc/rpc.cc", "line": 1229, "offset": 51558}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt sync_isolation_futurized(self, f, result) -> bool
//@ requires callback_contract_217(f)
//@ ensures sync_isolation_futurized(self, f, result)
//@ throws true
//@ modifies nothing
type_79030cb4e103a6ca contract_9fbf3cb6f54f646d9d46(const type_aaff879ffe5f9819& self, type_5258a66261d1a3e9 f);

//@ target seastar::rpc::internal::log_reply_exception(seastar::future<> &&, unsigned long, long, seastar::shared_ptr<seastar::rpc::server::connection> &&, seastar::semaphore_units<seastar::semaphore_default_exception_factory, seastar::lowres_clock> &&)
//@ bind {"canonical_signature": "seastar::future<> (seastar::future<> &&, unsigned long, long, seastar::shared_ptr<seastar::rpc::server::connection> &&, seastar::semaphore_units<seastar::semaphore_default_exception_factory, seastar::lowres_clock> &&)", "id": "clang:a1da2ce6bdacffbd181ec44796e2ef5eaa2e01e11bc08dde3f40553cba0ba132", "owner": {"column": 10, "file": "src/rpc/rpc.cc", "line": 154, "offset": 5626}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7e6a4c32a0f715f6020dad60353358fae7f5eccbc27a1a6e9d0af1d7a27b398d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_conn_non_null(client) -> bool
//@ antt reply_exceptions_logged_and_permit_held(result) -> bool
//@ requires server_conn_non_null(client)
//@ ensures reply_exceptions_logged_and_permit_held(result)
//@ throws true
//@ modifies reply
//@ modifies client
//@ modifies permit
type_985ccee9f848aaa0 contract_a1da2ce6bdacffbd181e(type_1e79b64ba5e3c121 reply, type_433ad827b46c52dd verb, type_f4434026a8fc5bca msg_id, type_376a7c0521aa8634 client, type_248303506afa426c permit);

//@ target seastar::rpc::client::negotiate_protocol::(lambda at src/rpc/rpc.cc:795:61)::operator()::(lambda at src/rpc/rpc.cc:796:76)::operator()(std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>) const
//@ bind {"canonical_signature": "void (std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>) const", "id": "clang:a25fb1e678ffeb0ad7d72d83810e0509437ff4214e8542207bc1f76c9fecee56", "owner": {"column": 76, "file": "src/rpc/rpc.cc", "line": 796, "offset": 33694}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt negotiated_features_recorded(self, features) -> bool
//@ requires true
//@ ensures negotiated_features_recorded(self, features)
//@ throws true
//@ modifies features
void contract_a25fb1e678ffeb0ad7d7(const type_a7a08b79d5362c56& self, type_816f9feec3729ab2 features);

//@ target seastar::rpc::connection::stream_process_incoming::(lambda at src/rpc/rpc.cc:654:46)::operator()(seastar::semaphore_units<> &&)
//@ bind {"canonical_signature": "seastar::future<> (seastar::semaphore_units<> &&)", "id": "clang:a3a964ff602c423765a25e7aa46845db5d06a3989bb35f65e275144505f7d37c", "owner": {"column": 46, "file": "src/rpc/rpc.cc", "line": 654, "offset": 28104}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_attached_and_pushed_to_stream_queue(self, result) -> bool
//@ requires true
//@ ensures units_attached_and_pushed_to_stream_queue(self, result)
//@ throws true
//@ modifies self
//@ modifies su
type_985ccee9f848aaa0 contract_a3a964ff602c423765a2(type_0e9228d90298a027& self, type_b658aac7dbc22d61 su);

//@ target seastar::rpc::server::connection::abort_all_streams::(lambda at src/rpc/rpc.cc:1401:61)::operator()::(lambda at src/rpc/rpc.cc:1402:53)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:a55e649f53c1170ef7b23ca480818958455471a22a33cbcdf182de92df1bf566", "owner": {"column": 53, "file": "src/rpc/rpc.cc", "line": 1402, "offset": 59145}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_conn_aborted(self) -> bool
//@ requires true
//@ ensures stream_conn_aborted(self)
//@ throws true
//@ modifies nothing
void contract_a55e649f53c1170ef7b2(const type_7f9f219265ebd117& self);

//@ target seastar::rpc::connection::send_buffer::(lambda at src/rpc/rpc.cc:228:17)::operator()(std::vector<seastar::temporary_buffer<char>> &) const
//@ bind {"canonical_signature": "seastar::future<> (std::vector<seastar::temporary_buffer<char>> &) const", "id": "clang:a729a388a784ad6ffc466489dfb49e09326bb77049f7224faec15060dae58f5d", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 228, "offset": 9714}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fragment_vector_write_loop_future(self, ar, result) -> bool
//@ requires true
//@ ensures fragment_vector_write_loop_future(self, ar, result)
//@ throws true
//@ modifies ar
type_985ccee9f848aaa0 contract_a729a388a784ad6ffc46(const type_c560d55e7c8d8406& self, type_63c0673341ca812d ar);

//@ target seastar::rpc::connection::stream_close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:a7758288488d64fb922b1273bdd5307d8c3af6344677dd56bf273db0fca19169", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 623, "offset": 26437}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_present(self) -> bool
//@ antt stream_write_closed_and_stopped_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires self._error || connected_socket_present(self)
//@ ensures !old(self._error) ==> self._stream_closing == true
//@ ensures stream_write_closed_and_stopped_future(self, result)
//@ throws true
//@ modifies self._stream_closing
//@ modifies self._sink_closed_future
//@ modifies self._outgoing_queue_ready
//@ modifies self._error
//@ modifies self._connected
//@ modifies self._stopped
type_985ccee9f848aaa0 contract_a7758288488d64fb922b(type_315ec9cd36fbfa10& self);

//@ target seastar::rpc::connection::stream_receive(seastar::circular_buffer<seastar::foreign_ptr<std::unique_ptr<seastar::rpc::rcv_buf>>> &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::circular_buffer<seastar::foreign_ptr<std::unique_ptr<seastar::rpc::rcv_buf>>> &)", "id": "clang:a87991571bf19ea9fbf86ac9cf2dca85b78ba4ceeadefad94d7b2665df0e36cf", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 670, "offset": 28614}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_assumption_211(self) -> bool
//@ antt stream_queue_drained_into_bufs_future(self, bufs, result) -> bool
//@ requires on_owner_shard(self)
//@ requires peer_liveness_assumption_211(self)
//@ ensures stream_queue_drained_into_bufs_future(self, bufs, result)
//@ throws true
//@ modifies self._stream_queue
//@ modifies bufs
type_985ccee9f848aaa0 contract_a87991571bf19ea9fbf8(type_315ec9cd36fbfa10& self, type_419c44ce28a93a3f bufs);

//@ target seastar::rpc::request_frame::empty_value()
//@ bind {"canonical_signature": "std::tuple<std::nullopt_t, unsigned long, int, std::nullopt_t> ()", "id": "clang:a99ba9e9cad9068ad81b7fa1b50e49b8ecc449fc32cac8f850a6e975946322bf", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 717, "offset": 30423}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt empty_request_tuple(result) -> bool
//@ requires true
//@ ensures empty_request_tuple(result)
//@ throws false
//@ modifies nothing
type_46fdaef52377964a contract_a99ba9e9cad9068ad81b();

//@ target seastar::rpc::server::server(seastar::rpc::protocol_base *, const seastar::socket_address &, seastar::rpc::resource_limits)
//@ bind {"canonical_signature": "void (seastar::rpc::protocol_base *, const seastar::socket_address &, seastar::rpc::resource_limits)", "id": "clang:a9e7b09977ad2906eadf4d0188c43f2c70a578e554b6c5270450aa45efc54074", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 1412, "offset": 59343}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt proto_non_null(proto) -> bool
//@ antt isolation_callback_contract_217(limits) -> bool
//@ antt server_accept_loop_started(self) -> bool
//@ requires proto_non_null(proto)
//@ requires isolation_callback_contract_217(limits)
//@ ensures server_accept_loop_started(self)
//@ throws true
//@ modifies self
void contract_a9e7b09977ad2906eadf(type_150e826ea8cb08e1& self, type_d528749241f82aad proto, type_861fdf1b8597568f addr, type_70ade7939b13768c limits);

//@ target seastar::rpc::stream_frame::empty_value()
//@ bind {"canonical_signature": "std::nullopt_t ()", "id": "clang:aa09e5d897d43d7e4bc45ebc7c3245c2fd52b4cece7d75660e919c3a1d4d9b86", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 603, "offset": 25789}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt is_nullopt(result) -> bool
//@ requires true
//@ ensures is_nullopt(result)
//@ throws false
//@ modifies nothing
type_644ee163a4e85154 contract_aa09e5d897d43d7e4bc4();

//@ target seastar::rpc::connection::read_frame_compressed::(lambda at src/rpc/rpc.cc:558:40)::operator()::(lambda at src/rpc/rpc.cc:567:48)::operator()::(lambda at src/rpc/rpc.cc:572:84)::operator()::(lambda at src/rpc/rpc.cc:579:42)::operator()(type-parameter-1-0 &&) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&) const", "id": "clang:aa678a3a3e8bd182ef4818dc80df4fdf55dacd13286654ea154e1f95f5111873", "owner": {"column": 42, "file": "src/rpc/rpc.cc", "line": 579, "offset": 25134}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)", "kind": "FunctionTemplate", "name": "read_frame_compressed", "usr": "c:@N@seastar@N@rpc@S@connection@FT@>1#Tread_frame_compressed#$@N@seastar@S@socket_address#&$@N@std@S@unique_ptr>#$@N@seastar@N@rpc@S@compressor#$@N@std@S@default_delete>#S3_#&$@N@seastar@S@input_stream>#C#>@N@seastar@ST>1#T@future1^type-parameter-0-0:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt memory_input_stream_from_buf(b, result) -> bool
//@ requires true
//@ ensures memory_input_stream_from_buf(b, result)
//@ throws true
//@ modifies b
type_929260ad9b9ea9fe contract_aa678a3a3e8bd182ef48(const type_fbf961a364080e42& self, type_7ca62bf08eed9b77 b);

//@ target seastar::rpc::client::enqueue_zero_frame::(lambda at src/rpc/rpc.cc:952:82)::operator()(type-parameter-0-0)
//@ bind {"canonical_signature": "auto (type-parameter-0-0)", "id": "clang:ab9727164183e066c6e141778ef189381145c3bbff49472a76c1aa2722964351", "owner": {"column": 82, "file": "src/rpc/rpc.cc", "line": 952, "offset": 39303}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sentinel_done_resolved_or_failure_ignored(self, f) -> bool
//@ requires true
//@ ensures sentinel_done_resolved_or_failure_ignored(self, f)
//@ throws false
//@ modifies self
//@ modifies f
type_929260ad9b9ea9fe contract_ab9727164183e066c6e1(type_6ff612aa3c6cfbb8& self, type_929260ad9b9ea9fe f);

//@ target seastar::rpc::server::connection::negotiate_protocol()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:ac27a59d9a8585ce3b61989da3a79e926df482f2d07a3d3bce6c84ac14af48cd", "owner": {"column": 21, "file": "src/rpc/rpc.cc", "line": 1263, "offset": 52739}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_negotiation_handshake_future(self, result) -> bool
//@ requires server_conn_on_owner_shard(self)
//@ requires peer_liveness_assumption_211(self)
//@ ensures server_negotiation_handshake_future(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_ac27a59d9a8585ce3b61(type_36be22e3aa703fce& self);

//@ target seastar::rpc::read_rcv_buf::(lambda at src/rpc/rpc.cc:495:37)::operator()(seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<seastar::rpc::rcv_buf> (seastar::temporary_buffer<char>)", "id": "clang:ac96a353738004d6d1be3f03e56f0add12b3a0e432e1e420ce72764f4406d9e2", "owner": {"column": 37, "file": "src/rpc/rpc.cc", "line": 495, "offset": 20364}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt single_or_fragmented_rcv_buf_future(self, data, result) -> bool
//@ requires true
//@ ensures single_or_fragmented_rcv_buf_future(self, data, result)
//@ throws true
//@ modifies self
//@ modifies data
type_1ef063a6b74aa873 contract_ac96a353738004d6d1be(type_01faa0862ce37730& self, type_5d82556cecb7d450 data);

//@ target seastar::rpc::connection::send_entry::(lambda at src/rpc/rpc.cc:237:28)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:acdf24ee759057204408bae96a8ca4fc0946f5dc4f768cbc8957ffb2e9190136", "owner": {"column": 28, "file": "src/rpc/rpc.cc", "line": 237, "offset": 10029}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt timeout_encoded_and_sent_future(self, result) -> bool
//@ requires true
//@ ensures timeout_encoded_and_sent_future(self, result)
//@ throws true
//@ modifies nothing
type_359703216daf0222 contract_acdf24ee759057204408(const type_44e26ed62545fd0e& self);

//@ target seastar::rpc::response_frame::encode_header(long, seastar::rpc::snd_buf &, unsigned long)
//@ bind {"canonical_signature": "void (long, seastar::rpc::snd_buf &, unsigned long)", "id": "clang:ae52cde4a11ec7350cc9070a5250f2146da20381e68e0a74702b834f24079963", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 826, "offset": 34765}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt front_chunk_has_12_bytes(data) -> bool
//@ antt response_header_encoded(msg_id, data, header_size) -> bool
//@ requires header_size >= 12
//@ requires data.size >= header_size
//@ requires front_chunk_has_12_bytes(data)
//@ ensures data.size == old(data.size)
//@ ensures response_header_encoded(msg_id, data, header_size)
//@ throws false
//@ modifies data
void contract_ae52cde4a11ec7350cc9(type_f4434026a8fc5bca msg_id, type_415af63f828855bf data, type_1ccd4ff48d738a8a header_size);

//@ target seastar::rpc::connection::send_buffer(seastar::rpc::snd_buf)
//@ bind {"canonical_signature": "seastar::future<> (seastar::rpc::snd_buf)", "id": "clang:aec48fd70380c01aacaecc852132a1d1407d7e35db06a0ba3768513475300c47", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 222, "offset": 9433}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_present(self) -> bool
//@ antt all_fragments_written_to_output_stream(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires connected_socket_present(self)
//@ ensures all_fragments_written_to_output_stream(self, result)
//@ throws true
//@ modifies self._connected
//@ modifies buf
type_985ccee9f848aaa0 contract_aec48fd70380c01aacae(type_315ec9cd36fbfa10& self, type_b4ab0996991c62f9 buf);

//@ target seastar::rpc::client::metrics::~metrics() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:af421a94b6a1ed8d1b484b6fba65683e658f77c33ac21c0fd95c438fe0cf7ecf", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 1032, "offset": 42631}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dead_stats_accumulated(self) -> bool
//@ requires true
//@ ensures dead_stats_accumulated(self)
//@ throws false
//@ modifies self
void contract_af421a94b6a1ed8d1b48(type_a49a98597eaa9279& self) noexcept;

//@ target seastar::rpc::response_frame_with_handler_time::decode_header(const char *)
//@ bind {"canonical_signature": "std::pair<unsigned int, std::tuple<long, std::optional<unsigned int>>> (const char *)", "id": "clang:b2749a46e3b0dc09163c07e6f474c21d6ffbe792c17f702f3bf730e207460675", "owner": {"column": 45, "file": "src/rpc/rpc.cc", "line": 849, "offset": 35741}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ptr_readable_16(ptr) -> bool
//@ antt decoded_response_header_16_with_ht(ptr, result) -> bool
//@ requires ptr_readable_16(ptr)
//@ ensures decoded_response_header_16_with_ht(ptr, result)
//@ throws false
//@ modifies nothing
type_4c290a05c16bf39d contract_b2749a46e3b0dc09163c(type_387c7058f6e8c669 ptr);

//@ target seastar::rpc::server::connection::negotiate::isolation_function_visitor::operator()(std::function<seastar::future<seastar::rpc::isolation_config> (seastar::basic_sstring<char, unsigned int, 15>)>) const
//@ bind {"canonical_signature": "seastar::future<seastar::rpc::isolation_config> (std::function<seastar::future<seastar::rpc::isolation_config> (seastar::basic_sstring<char, unsigned int, 15>)>) const", "id": "clang:b51d29c3b59692437b25b7176547db4d694ce8a504e694afaf6c4fa3f3780e29", "owner": {"column": 42, "file": "src/rpc/rpc.cc", "line": 1232, "offset": 51753}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt async_isolation_invoked(self, f, result) -> bool
//@ requires callback_contract_217(f)
//@ ensures async_isolation_invoked(self, f, result)
//@ throws true
//@ modifies nothing
type_79030cb4e103a6ca contract_b51d29c3b59692437b25(const type_aaff879ffe5f9819& self, type_3188f5ea2778ea41 f);

//@ target seastar::rpc::snd_buf::front()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> &()", "id": "clang:b6fc3b21bf45a54631df69a4a5f772c1833d008f39d9d5b7dfc5a79927230704", "owner": {"column": 34, "file": "src/rpc/rpc.cc", "line": 66, "offset": 2133}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "732aaef5861ede4e6cd5d1aa14b5030250e37b55b4ccb14d8d8a423dc0660c0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "68143abc0508b0cbaaee0137eba20e11c4eaab980ea229afc2bf6aa20e414a84"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt has_at_least_one_fragment(self) -> bool
//@ antt is_first_fragment(self, result) -> bool
//@ requires has_at_least_one_fragment(self)
//@ ensures is_first_fragment(self, result)
//@ throws false
//@ modifies nothing
type_49e7e842711a5b55 contract_b6fc3b21bf45a54631df(type_72e0c2f5a977a317& self);

//@ target seastar::rpc::logger::operator()(const seastar::rpc::client_info &, const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "void (const seastar::rpc::client_info &, const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:b7a7f1439629ddcf67b22b6e0bafe0abfee7d7263056866258d8e741e8778843", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 31, "offset": 1042}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logged_client_info(self, info, str) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logged_client_info(self, info, str)
//@ throws true
//@ modifies nothing
void contract_b7a7f1439629ddcf67b2(const type_ce4179e65af39dab& self, type_370d2175e49f5bb6 info, type_ab24cb8636b93760 str);

//@ target seastar::rpc::read_rcv_buf::(lambda at src/rpc/rpc.cc:495:37)::operator()::(lambda at src/rpc/rpc.cc:507:60)::operator()::(lambda at src/rpc/rpc.cc:519:25)::operator()() const
//@ bind {"canonical_signature": "seastar::rpc::rcv_buf () const", "id": "clang:b99e3af2cb3f3a2c392aab5ef5ad5247d6ce3b6f35850758c9bef2f00e2db08f", "owner": {"column": 25, "file": "src/rpc/rpc.cc", "line": 519, "offset": 21572}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt assembled_rcv_buf_returned(self, result) -> bool
//@ requires true
//@ ensures assembled_rcv_buf_returned(self, result)
//@ throws false
//@ modifies nothing
type_8e9fa53aa4efa6df contract_b99e3af2cb3f3a2c392a(const type_70659c7004850352& self);

//@ target seastar::rpc::client::metrics::domain::count_all_fn(unsigned long (seastar::rpc::client::*)() const) noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned long (seastar::rpc::client::*)() const) noexcept", "id": "clang:bcd109a483937c62eb87070aca8e591e797ad31b7f58b196f7566f947a40192c", "owner": {"column": 12, "file": "src/rpc/rpc.cc", "line": 977, "offset": 39976}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sum_matches_live_client_gauges(self, result) -> bool
//@ requires true
//@ ensures sum_matches_live_client_gauges(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_bcd109a483937c62eb87(type_ba1dd7b3a77bf11d& self, type_c4e235ede26aa38f fn) noexcept;

//@ target seastar::rpc::server::connection::read_request_frame_compressed(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<std::tuple<std::optional<unsigned long>, unsigned long, long, std::optional<seastar::rpc::rcv_buf>>> (seastar::input_stream<char> &)", "id": "clang:c034a7cb8f3a94983813e325e83763de48f5fc7b6e3c6249f44912063569e774", "owner": {"column": 21, "file": "src/rpc/rpc.cc", "line": 1272, "offset": 53128}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_frame_read_future(self, result) -> bool
//@ requires server_conn_on_owner_shard(self)
//@ requires peer_liveness_assumption_211(self)
//@ ensures request_frame_read_future(self, result)
//@ throws true
//@ modifies self
//@ modifies in
type_d4eb57c0d02ce8e9 contract_c034a7cb8f3a94983813(type_36be22e3aa703fce& self, type_bc67a0e5974f87f0 in);

//@ target seastar::rpc::connection::send_negotiation_frame::(lambda at src/rpc/rpc.cc:317:50)::operator()(const std::pair<const seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>> &) const
//@ bind {"canonical_signature": "unsigned long (const std::pair<const seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>> &) const", "id": "clang:c0d5203a2df803c13e69f213a625c6cfdcbef69a36194cb82024d97faa2d06e6", "owner": {"column": 50, "file": "src/rpc/rpc.cc", "line": 317, "offset": 13252}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt feature_payload_len(e) -> integer
//@ requires true
//@ ensures result == 8 + feature_payload_len(e)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_c0d5203a2df803c13e69(const type_31acfafc219f764f& self, type_c90c9d13dfeca849 e);

//@ target seastar::rpc::response_frame::role()
//@ bind {"canonical_signature": "const char *()", "id": "clang:c3c5e1e0727ab58b4bdbc07d68698d2b3b9ae5b5e651513f5901dfa3c88003cf", "owner": {"column": 24, "file": "src/rpc/rpc.cc", "line": 815, "offset": 34358}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt cstr_equals_client(result) -> bool
//@ requires true
//@ ensures cstr_equals_client(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_c3c5e1e0727ab58b4bdb();

//@ target seastar::rpc::response_frame::decode_header(const char *)
//@ bind {"canonical_signature": "std::pair<unsigned int, std::tuple<long, std::optional<unsigned int>>> (const char *)", "id": "clang:c5744f013b899f8f2992c74d1994c10660b121f700269166672d9e6665207b62", "owner": {"column": 45, "file": "src/rpc/rpc.cc", "line": 821, "offset": 34543}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ptr_readable_12(ptr) -> bool
//@ antt decoded_response_header_12(ptr, result) -> bool
//@ requires ptr_readable_12(ptr)
//@ ensures decoded_response_header_12(ptr, result)
//@ throws false
//@ modifies nothing
type_4c290a05c16bf39d contract_c5744f013b899f8f2992(type_387c7058f6e8c669 ptr);

//@ target seastar::rpc::server::connection::process()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:c5ea948366923c789ebef846321d7af8a9c2deb9c3b5a664dd5a383af6663372", "owner": {"column": 30, "file": "src/rpc/rpc.cc", "line": 1314, "offset": 55371}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_conn_loop_cleans_up_and_stops(self, result) -> bool
//@ requires server_conn_on_owner_shard(self)
//@ requires peer_liveness_assumption_211(self)
//@ ensures server_conn_loop_cleans_up_and_stops(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_c5ea948366923c789ebe(type_36be22e3aa703fce& self);

//@ target seastar::rpc::connection::read_frame_compressed::(lambda at src/rpc/rpc.cc:558:40)::operator()::(lambda at src/rpc/rpc.cc:567:48)::operator()::(lambda at src/rpc/rpc.cc:572:84)::operator()::(lambda at src/rpc/rpc.cc:577:41)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:c66c5a05f2fdf7184cc440806ebdbd3a38575d0c68f5bdda1ee0fca5d479ec7c", "owner": {"column": 41, "file": "src/rpc/rpc.cc", "line": 577, "offset": 24975}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)", "kind": "FunctionTemplate", "name": "read_frame_compressed", "usr": "c:@N@seastar@N@rpc@S@connection@FT@>1#Tread_frame_compressed#$@N@seastar@S@socket_address#&$@N@std@S@unique_ptr>#$@N@seastar@N@rpc@S@compressor#$@N@std@S@default_delete>#S3_#&$@N@seastar@S@input_stream>#C#>@N@seastar@ST>1#T@future1^type-parameter-0-0:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt recursively_restarts_compressed_read(self, result) -> bool
//@ requires true
//@ ensures recursively_restarts_compressed_read(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_c66c5a05f2fdf7184cc4(const type_1a266d368c0f18cb& self);

//@ target seastar::rpc::client::enqueue_zero_frame()
//@ bind {"canonical_signature": "void ()", "id": "clang:c6bfdaa9fd1fb8c3b8f73935c06548283346d0d191fcf0346a7be224cdc4fa3c", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 941, "offset": 38928}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt zero_frame_sentinel_queued_if_open(self) -> bool
//@ requires client_on_owner_shard(self)
//@ ensures zero_frame_sentinel_queued_if_open(self)
//@ throws true
//@ modifies self
void contract_c6bfdaa9fd1fb8c3b8f7(type_22f4ae8fdcb1bf5f& self);

//@ target seastar::rpc::request_frame::make_value(const std::tuple<std::optional<unsigned long>, unsigned long, long> &, seastar::rpc::rcv_buf)
//@ bind {"canonical_signature": "std::tuple<std::optional<unsigned long>, unsigned long, long, seastar::rpc::rcv_buf> (const std::tuple<std::optional<unsigned long>, unsigned long, long> &, seastar::rpc::rcv_buf)", "id": "clang:cacc462b7cbba2ca482756de2e8d787be91c155135654a1edb7d19b61a1e9fdb", "owner": {"column": 17, "file": "src/rpc/rpc.cc", "line": 732, "offset": 31132}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_tuple_assembled(t, result) -> bool
//@ requires true
//@ ensures request_tuple_assembled(t, result)
//@ throws false
//@ modifies data
type_e128a4d8681499e9 contract_cacc462b7cbba2ca4827(type_a8449f4727908407 t, type_610b44a3e8daf23a data);

//@ target seastar::rpc::connection::read_stream_frame_compressed(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<std::optional<seastar::rpc::rcv_buf>> (seastar::input_stream<char> &)", "id": "clang:cb77dc109cb1aa270bf686cb7a0e2b4344a98a984b8b5450478c7307c00fbd79", "owner": {"column": 13, "file": "src/rpc/rpc.cc", "line": 619, "offset": 26277}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_assumption_211(in) -> bool
//@ antt stream_frame_or_nullopt_future(result) -> bool
//@ requires on_owner_shard(self)
//@ requires peer_liveness_assumption_211(in)
//@ ensures stream_frame_or_nullopt_future(result)
//@ throws true
//@ modifies self._compressor
//@ modifies in
type_9127b76377ad7661 contract_cb77dc109cb1aa270bf6(type_315ec9cd36fbfa10& self, type_bc67a0e5974f87f0 in);

//@ target seastar::rpc::receive_negotiation_frame::(lambda at src/rpc/rpc.cc:451:60)::operator()::(lambda at src/rpc/rpc.cc:464:42)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<char>) const", "id": "clang:cba2c3bfecce1ab9beeeb0a17c160ac775ed6eef214b432c73e6cfecc033badc", "owner": {"column": 42, "file": "src/rpc/rpc.cc", "line": 464, "offset": 18973}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "receive_negotiation_frame(Connection &, input_stream<char> &)", "kind": "FunctionTemplate", "name": "receive_negotiation_frame", "usr": "c:rpc.cc@N@seastar@N@rpc@FT@>1#Treceive_negotiation_frame#&t0.0#&$@N@seastar@S@input_stream>#C#$@N@seastar@S@future>#$@N@std@S@map>#$@N@seastar@N@rpc@E@protocol_features#$@N@seastar@S@basic_sstring>#C#i#Vi15#Vb1#$@N@std@S@less>#S6_#$@N@std@S@allocator>#$@N@std@S@pair>#1S6_#S7_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tlv_feature_records_bounded_or_closed(extra, result) -> bool
//@ requires true
//@ ensures tlv_feature_records_bounded_or_closed(extra, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_cba2c3bfecce1ab9beee(const type_5d60db7fac95b832& self, type_5d82556cecb7d450 extra);

//@ target seastar::rpc::connection::read_frame(seastar::socket_address, seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-0::return_type> (seastar::socket_address, seastar::input_stream<char> &)", "id": "clang:cbbe57623b7c659aab6c5f6573f331165ef623b67f34169ccc44755442a6524c", "owner": {"column": 13, "file": "src/rpc/rpc.cc", "line": 529, "offset": 21760}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/rpc/rpc.cc", "line": 527, "offset": 21688}, "end": {"column": 28, "file": "src/rpc/rpc.cc", "line": 527, "offset": 21706}}, "kind": "TemplateTypeParameter", "name": "FrameType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_assumption_211(in) -> bool
//@ antt frame_decoded_or_empty_on_eof(result) -> bool
//@ requires on_owner_shard(self)
//@ requires peer_liveness_assumption_211(in)
//@ ensures frame_decoded_or_empty_on_eof(result)
//@ throws true
//@ modifies in
type_ad1a9c4a0fc46997 contract_cbbe57623b7c659aab6c(type_315ec9cd36fbfa10& self, type_040e9493f6a119df info, type_bc67a0e5974f87f0 in);

//@ target seastar::rpc::stream_frame::decode_header(const char *)
//@ bind {"canonical_signature": "std::pair<unsigned int, seastar::rpc::stream_frame::header_type> (const char *)", "id": "clang:cc7fbaee5d359014290b24a6de51ed370a236a6e8082044e88d8b3fa3da1c0d1", "owner": {"column": 45, "file": "src/rpc/rpc.cc", "line": 606, "offset": 25884}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ptr_readable_4(ptr) -> bool
//@ antt decoded_stream_len_or_eos(ptr, result) -> bool
//@ requires ptr_readable_4(ptr)
//@ ensures decoded_stream_len_or_eos(ptr, result)
//@ throws false
//@ modifies nothing
type_4c290a05c16bf39d contract_cc7fbaee5d359014290b(type_387c7058f6e8c669 ptr);

//@ target seastar::rpc::server::accept()
//@ bind {"canonical_signature": "void ()", "id": "clang:ce2f0bb83aa7cd7444f156ac463a67fd1117bd9825212e7875e4969c64085adc", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 1436, "offset": 60459}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_accept_loop_active(self) -> bool
//@ requires true
//@ ensures server_accept_loop_active(self)
//@ throws true
//@ modifies self
void contract_ce2f0bb83aa7cd7444f1(type_150e826ea8cb08e1& self);

//@ target seastar::rpc::client::negotiate_protocol(std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>)
//@ bind {"canonical_signature": "seastar::future<> (std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>)", "id": "clang:ce5015c3aef8fcb7e011230e0fe7f8ba659548d1db8dc2e63c051ec91ab9312a", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 794, "offset": 33507}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_protocol_negotiated_future(self, result) -> bool
//@ requires client_on_owner_shard(self)
//@ requires peer_liveness_assumption_211(self)
//@ ensures client_protocol_negotiated_future(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_ce5015c3aef8fcb7e011(type_22f4ae8fdcb1bf5f& self, type_816f9feec3729ab2 features);

//@ target seastar::rpc::log_exception(seastar::rpc::connection &, seastar::log_level, const char *, std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (seastar::rpc::connection &, seastar::log_level, const char *, std::__exception_ptr::exception_ptr)", "id": "clang:d0b7b2c8edf83233fd713cbd6ca3b4304736107e078f795a0ebb2e33abee2619", "owner": {"column": 13, "file": "src/rpc/rpc.cc", "line": 198, "offset": 8565}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt log_cstr_non_null(log) -> bool
//@ antt exception_formatted_and_logged(c, level, eptr) -> bool
//@ requires os_logging_ffi_219()
//@ requires log_cstr_non_null(log)
//@ ensures exception_formatted_and_logged(c, level, eptr)
//@ throws true
//@ modifies nothing
void contract_d0b7b2c8edf83233fd71(type_93a2f787867ee276 c, type_05dceb512be29311 level, type_387c7058f6e8c669 log, type_57beb24ed10e6c79 eptr);

//@ target seastar::rpc::stream_frame::role()
//@ bind {"canonical_signature": "const char *()", "id": "clang:d13f921604c6dca8096cd38113f800b868d71dddf6ba9109e63efe7630729cf6", "owner": {"column": 24, "file": "src/rpc/rpc.cc", "line": 600, "offset": 25733}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt cstr_equals_stream(result) -> bool
//@ requires true
//@ ensures cstr_equals_stream(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_d13f921604c6dca8096c();

//@ target seastar::rpc::internal::make_shard_local_buffer_copy(seastar::rpc::snd_buf *, std::function<seastar::deleter (seastar::rpc::snd_buf *)>)
//@ bind {"canonical_signature": "seastar::rpc::snd_buf (seastar::rpc::snd_buf *, std::function<seastar::deleter (seastar::rpc::snd_buf *)>)", "id": "clang:d29e7c0b93f9656a61f93d159b2bcf9116dccb172be214bb85c501b1af1b96b6", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 79, "offset": 2520}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7e6a4c32a0f715f6020dad60353358fae7f5eccbc27a1a6e9d0af1d7a27b398d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt org_non_null(org) -> bool
//@ antt callback_contract_217(make_deleter) -> bool
//@ antt shared_view_retains_org_via_deleter(org, result) -> bool
//@ requires org_non_null(org)
//@ requires callback_contract_217(make_deleter)
//@ ensures result.size == org->size
//@ ensures shared_view_retains_org_via_deleter(org, result)
//@ throws true
//@ modifies make_deleter
type_b4ab0996991c62f9 contract_d29e7c0b93f9656a61f9(type_9edcdd340342f3f4 org, type_bd4cb076538a0bbe make_deleter);

//@ target seastar::rpc::connection::read_frame_compressed::(lambda at src/rpc/rpc.cc:558:40)::operator()::(lambda at src/rpc/rpc.cc:567:48)::operator()::(lambda at src/rpc/rpc.cc:572:84)::operator()::(lambda at src/rpc/rpc.cc:580:51)::operator()(seastar::input_stream<char> &) const
//@ bind {"canonical_signature": "auto (seastar::input_stream<char> &) const", "id": "clang:d2b65b743647289510710b22033b825f54748c5582fda69086f37170d4048a51", "owner": {"column": 51, "file": "src/rpc/rpc.cc", "line": 580, "offset": 25257}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)", "kind": "FunctionTemplate", "name": "read_frame_compressed", "usr": "c:@N@seastar@N@rpc@S@connection@FT@>1#Tread_frame_compressed#$@N@seastar@S@socket_address#&$@N@std@S@unique_ptr>#$@N@seastar@N@rpc@S@compressor#$@N@std@S@default_delete>#S3_#&$@N@seastar@S@input_stream>#C#>@N@seastar@ST>1#T@future1^type-parameter-0-0:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt inner_frame_read_from_decompressed_stream(in, result) -> bool
//@ requires true
//@ ensures inner_frame_read_from_decompressed_stream(in, result)
//@ throws true
//@ modifies in
type_929260ad9b9ea9fe contract_d2b65b74364728951071(const type_57afc75f6770836d& self, type_bc67a0e5974f87f0 in);

//@ target seastar::rpc::internal::handle_request(seastar::shared_ptr<seastar::rpc::server::connection> &&, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, long, seastar::rpc::rcv_buf &&, seastar::gate::holder &&, unsigned long, bool, seastar::rpc::internal::request_handler &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::shared_ptr<seastar::rpc::server::connection> &&, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, long, seastar::rpc::rcv_buf &&, seastar::gate::holder &&, unsigned long, bool, seastar::rpc::internal::request_handler &)", "id": "clang:d3d83246622aa9f2eb64885d463c608731647d08b192c4b74cfb9e1e5604c029", "owner": {"column": 10, "file": "src/rpc/rpc.cc", "line": 161, "offset": 6087}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7e6a4c32a0f715f6020dad60353358fae7f5eccbc27a1a6e9d0af1d7a27b398d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_conn_non_null(client) -> bool
//@ antt oversized_rejected_or_resource_gated_dispatch(client, msg_id, result) -> bool
//@ requires server_conn_non_null(client)
//@ requires msg_id >= 1
//@ ensures oversized_rejected_or_resource_gated_dispatch(client, msg_id, result)
//@ throws true
//@ modifies client
//@ modifies data
//@ modifies guard
//@ modifies handler
type_985ccee9f848aaa0 contract_d3d83246622aa9f2eb64(type_376a7c0521aa8634 client, type_c95a1403c13bce2f timeout, type_f4434026a8fc5bca msg_id, type_a549549e99f6820b data, type_e1b347eb64e42f24 guard, type_433ad827b46c52dd verb, bool want_reply, type_f8992720238873ed handler);

//@ target seastar::rpc::operator<<(std::basic_ostream<char> &, const seastar::rpc::streaming_domain_type &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::rpc::streaming_domain_type &)", "id": "clang:d7ac517893715a1ead2afaa792d01275755be365da2e3e4b29b7d3e64ae2576f", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 1521, "offset": 63251}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt streaming_domain_formatted_dec(os, domain) -> bool
//@ requires true
//@ ensures streaming_domain_formatted_dec(os, domain)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_d7ac517893715a1ead2a(type_62ef9f4c47e26107 os, type_e728f7378a81aef2 domain);

//@ target seastar::rpc::server::connection::send_unknown_verb_reply::(lambda at src/rpc/rpc.cc:1293:49)::operator()::(lambda at src/rpc/rpc.cc:1305:55)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:d7b6ae2f202ae071458afe9e47da951b30175faaf9ad1a3207cda9f84a5b03eb", "owner": {"column": 55, "file": "src/rpc/rpc.cc", "line": 1305, "offset": 54904}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "operator()(auto)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:rpc.cc@54158@N@seastar@N@rpc@S@server@S@connection@F@send_unknown_verb_reply#$@N@std@S@optional>#$@N@std@N@chrono@S@time_point>#$@N@seastar@S@lowres_clock#$@N@std@N@chrono@S@duration>#L#$@N@std@S@ratio>#VL1#VL1000000000#L#l#@Sa@FT@>1#Toperator()#t0.0# #1"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt negated_msg_id_response_future(self, result) -> bool
//@ requires true
//@ ensures negated_msg_id_response_future(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_d7b6ae2f202ae071458a(type_95510e019241e606& self);

//@ target seastar::rpc::response_frame_with_handler_time::encode_handler_duration(const std::optional<std::chrono::duration<long, std::ratio<1, 1000000000>>> &) noexcept
//@ bind {"canonical_signature": "unsigned int (const std::optional<std::chrono::duration<long, std::ratio<1, 1000000000>>> &) noexcept", "id": "clang:d7fea477f864d75207c20f01de49ff61041cf6c04f827f4f7e5c8c1b161c7f19", "owner": {"column": 21, "file": "src/rpc/rpc.cc", "line": 857, "offset": 35984}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt duration_us_or_sentinel(ht, result) -> bool
//@ requires true
//@ ensures result >= 0 && result <= 4294967295
//@ ensures duration_us_or_sentinel(ht, result)
//@ throws false
//@ modifies nothing
type_b30614e938007035 contract_d7fea477f864d75207c2(type_f9499b5a3aa39784 ht) noexcept;

//@ target seastar::rpc::client::client(const seastar::rpc::logger &, void *, const seastar::socket_address &, const seastar::socket_address &)
//@ bind {"canonical_signature": "void (const seastar::rpc::logger &, void *, const seastar::socket_address &, const seastar::socket_address &)", "id": "clang:da5d2f97784f4ceca294d95f950214f612da58d973cff2b0846172cca34c2c77", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 1155, "offset": 47815}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_background_loop_launched(self) -> bool
//@ requires true
//@ ensures self._message_id == 1
//@ ensures self._server_addr == addr
//@ ensures self._local_addr == local
//@ ensures client_background_loop_launched(self)
//@ throws true
//@ modifies self
void contract_da5d2f97784f4ceca294(type_22f4ae8fdcb1bf5f& self, type_8a17f1ba94964be7 l, type_bbccd59c2eb9b737 s, type_861fdf1b8597568f addr, type_861fdf1b8597568f local);

//@ target seastar::rpc::client::wait_for_reply(long, std::unique_ptr<seastar::rpc::client::reply_handler_base> &&, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, seastar::rpc::cancellable *)
//@ bind {"canonical_signature": "void (long, std::unique_ptr<seastar::rpc::client::reply_handler_base> &&, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, seastar::rpc::cancellable *)", "id": "clang:da60f8795829b1d525a2b968d02c8999392ac1177b0f2740060961dd5d809043", "owner": {"column": 14, "file": "src/rpc/rpc.cc", "line": 890, "offset": 37236}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_ptr_non_null(h) -> bool
//@ antt id_not_in_outstanding(self, id) -> bool
//@ antt id_in_outstanding(self, id) -> bool
//@ requires client_on_owner_shard(self)
//@ requires id >= 1
//@ requires handler_ptr_non_null(h)
//@ requires id_not_in_outstanding(self, id)
//@ ensures id_in_outstanding(self, id)
//@ ensures self.incoming_queue_length() == old(self.incoming_queue_length()) + 1
//@ throws true
//@ modifies self._outstanding
//@ modifies h
//@ modifies cancel
void contract_da60f8795829b1d525a2(type_22f4ae8fdcb1bf5f& self, type_cb27f85acb3a7b0b id, type_326c08e4d2a487f7 h, type_c95a1403c13bce2f timeout, type_bb0019ab39fa8620 cancel);

//@ target seastar::rpc::server::connection::negotiate_protocol::(lambda at src/rpc/rpc.cc:1264:72)::operator()(std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>) const
//@ bind {"canonical_signature": "seastar::future<> (std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>>) const", "id": "clang:db5a635e87e46b88693f057c187f3f6aaa49b689d1510998fd3f01123c8ed3a9", "owner": {"column": 72, "file": "src/rpc/rpc.cc", "line": 1264, "offset": 52833}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_negotiation_reply_future(self, requested_features, result) -> bool
//@ requires true
//@ ensures server_negotiation_reply_future(self, requested_features, result)
//@ throws true
//@ modifies requested_features
type_359703216daf0222 contract_db5a635e87e46b88693f(const type_89f016186ec6997e& self, type_816f9feec3729ab2 requested_features);

//@ target seastar::rpc::connection::read_frame::(lambda at src/rpc/rpc.cc:531:46)::operator()::(lambda at src/rpc/rpc.cc:542:48)::operator()(seastar::rpc::rcv_buf) const
//@ bind {"canonical_signature": "auto (seastar::rpc::rcv_buf) const", "id": "clang:db7016234eb100a4ec78e0302a4cac70b0f7dc14b4825679cd655350e3da3dcf", "owner": {"column": 48, "file": "src/rpc/rpc.cc", "line": 542, "offset": 22595}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "read_frame(socket_address, input_stream<char> &)", "kind": "FunctionTemplate", "name": "read_frame", "usr": "c:@N@seastar@N@rpc@S@connection@FT@>1#Tread_frame#$@N@seastar@S@socket_address#&$@N@seastar@S@input_stream>#C#>@N@seastar@ST>1#T@future1^type-parameter-0-0:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt payload_size_verified_or_empty(self, rb, result) -> bool
//@ requires true
//@ ensures payload_size_verified_or_empty(self, rb, result)
//@ throws true
//@ modifies rb
type_929260ad9b9ea9fe contract_db7016234eb100a4ec78(const type_6602be099aca2bf1& self, type_610b44a3e8daf23a rb);

//@ target seastar::rpc::connection::send_entry::(lambda at src/rpc/rpc.cc:237:28)::operator()::(lambda at src/rpc/rpc.cc:258:48)::operator()(seastar::rpc::snd_buf) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::rpc::snd_buf) const", "id": "clang:dc636ea1a82653ae30c0ffca1bfa0699a34f9f698bdc95bafed119749bafbce5", "owner": {"column": 48, "file": "src/rpc/rpc.cc", "line": 258, "offset": 11126}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt compressed_buf_forwarded_to_send_buffer(self, result) -> bool
//@ requires true
//@ ensures compressed_buf_forwarded_to_send_buffer(self, result)
//@ throws true
//@ modifies buf
type_985ccee9f848aaa0 contract_dc636ea1a82653ae30c0(const type_a55e673cc965b375& self, type_b4ab0996991c62f9 buf);

//@ target seastar::rpc::read_rcv_buf::(lambda at src/rpc/rpc.cc:495:37)::operator()::(lambda at src/rpc/rpc.cc:507:60)::operator()(seastar::rpc::rcv_buf &, unsigned int &) const
//@ bind {"canonical_signature": "seastar::future<seastar::rpc::rcv_buf> (seastar::rpc::rcv_buf &, unsigned int &) const", "id": "clang:dc9c595abc6267e22a90055776ed60e0cdae8c57ad6c692c97588fa2898ed201", "owner": {"column": 60, "file": "src/rpc/rpc.cc", "line": 507, "offset": 20911}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt remaining_bytes_read_loop_future(rb, left, result) -> bool
//@ requires left > 0
//@ ensures remaining_bytes_read_loop_future(rb, left, result)
//@ throws true
//@ modifies rb
//@ modifies left
type_1ef063a6b74aa873 contract_dc9c595abc6267e22a90(const type_c69b3f0522c4bd0b& self, type_9c042118039d394c rb, type_9919462033fc4b4a left);

//@ target seastar::rpc::connection::stop() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:dcb867ed4470e64fdf06959e0fa3a93d8d51aed1f658579c6fa3b564e1da8142", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 427, "offset": 17358}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_present(self) -> bool
//@ antt stopped_future_returned(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires self._error || connected_socket_present(self)
//@ ensures self._error == true
//@ ensures stopped_future_returned(self, result)
//@ throws false
//@ modifies self._error
//@ modifies self._connected
//@ modifies self._stopped
type_985ccee9f848aaa0 contract_dcb867ed4470e64fdf06(type_315ec9cd36fbfa10& self) noexcept;

//@ target seastar::rpc::stream_frame::header_size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:de2d22d3d6b42e9da7f86cce2dfc4a31559ab3540c821d8883e83e13c4c2d43c", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 597, "offset": 25670}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 4
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_de2d22d3d6b42e9da7f8();

//@ target seastar::rpc::connection::read_frame_compressed::(lambda at src/rpc/rpc.cc:558:40)::operator()::(lambda at src/rpc/rpc.cc:567:48)::operator()::(lambda at src/rpc/rpc.cc:572:84)::operator()(seastar::rpc::rcv_buf) const
//@ bind {"canonical_signature": "auto (seastar::rpc::rcv_buf) const", "id": "clang:dfb3634c13956d381715bc77492d908b81a26a46e9ef8ebdd1d4c66b21d93fc0", "owner": {"column": 84, "file": "src/rpc/rpc.cc", "line": 572, "offset": 24494}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "read_frame_compressed(socket_address, std::unique_ptr<compressor> &, input_stream<char> &)", "kind": "FunctionTemplate", "name": "read_frame_compressed", "usr": "c:@N@seastar@N@rpc@S@connection@FT@>1#Tread_frame_compressed#$@N@seastar@S@socket_address#&$@N@std@S@unique_ptr>#$@N@seastar@N@rpc@S@compressor#$@N@std@S@default_delete>#S3_#&$@N@seastar@S@input_stream>#C#>@N@seastar@ST>1#T@future1^type-parameter-0-0:::return_type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt empty_control_frame_skipped_else_decoded(eb, result) -> bool
//@ requires true
//@ ensures empty_control_frame_skipped_else_decoded(eb, result)
//@ throws true
//@ modifies eb
type_929260ad9b9ea9fe contract_dfb3634c13956d381715(const type_e8d34a33525450f0& self, type_610b44a3e8daf23a eb);

//@ target seastar::rpc::server::connection::deregister_this_stream()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:e359f342b414042596049894d4c4fb6055035136513b222861837bc2603065a4", "owner": {"column": 30, "file": "src/rpc/rpc.cc", "line": 1384, "offset": 58410}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_deregistered_on_parent_shard_future(self, result) -> bool
//@ requires server_conn_on_owner_shard(self)
//@ ensures stream_deregistered_on_parent_shard_future(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_e359f342b41404259604(type_36be22e3aa703fce& self);

//@ target seastar::rpc::request_frame_with_timeout::header_size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:e77b80cda1baa27848ea8283b6be09f72165254f4c0f92bb4d24c902ee35fe2e", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 741, "offset": 31554}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == 28
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_e77b80cda1baa27848ea();

//@ target seastar::rpc::connection::set_socket(seastar::connected_socket &&)
//@ bind {"canonical_signature": "void (seastar::connected_socket &&)", "id": "clang:ea0610bb91fa3695269202547bc2ed5f42ca8b0e62b592955f24bdc3a636a702", "owner": {"column": 18, "file": "src/rpc/rpc.cc", "line": 309, "offset": 12962}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_present(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures connected_socket_present(self)
//@ throws true
//@ modifies self._connected
//@ modifies fd
void contract_ea0610bb91fa36952692(type_315ec9cd36fbfa10& self, type_030b7df3a951d024 fd);

//@ target seastar::rpc::server::server(seastar::rpc::protocol_base *, seastar::rpc::server_options, const seastar::socket_address &, seastar::rpc::resource_limits)
//@ bind {"canonical_signature": "void (seastar::rpc::protocol_base *, seastar::rpc::server_options, const seastar::socket_address &, seastar::rpc::resource_limits)", "id": "clang:ea58d3106c146985659d96b6dcbe39158be91abd7aa7bab3492d5c0983d90be9", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 1416, "offset": 59531}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt proto_non_null(proto) -> bool
//@ antt filter_callback_contract_217(opts) -> bool
//@ antt isolation_callback_contract_217(limits) -> bool
//@ antt server_accept_loop_started(self) -> bool
//@ requires proto_non_null(proto)
//@ requires filter_callback_contract_217(opts)
//@ requires isolation_callback_contract_217(limits)
//@ ensures server_accept_loop_started(self)
//@ throws true
//@ modifies self
void contract_ea58d3106c146985659d(type_150e826ea8cb08e1& self, type_d528749241f82aad proto, type_01fb08540da893ea opts, type_861fdf1b8597568f addr, type_70ade7939b13768c limits);

//@ target seastar::rpc::server::connection::abort_all_streams::(lambda at src/rpc/rpc.cc:1401:61)::operator()(seastar::lw_shared_ptr<seastar::foreign_ptr<seastar::shared_ptr<seastar::rpc::connection>>>) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::lw_shared_ptr<seastar::foreign_ptr<seastar::shared_ptr<seastar::rpc::connection>>>) const", "id": "clang:ea902c9acab1c5a027c0502cbdd05bc3c6a7f3758f14686d62445d728870eed3", "owner": {"column": 61, "file": "src/rpc/rpc.cc", "line": 1401, "offset": 59062}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_abort_submitted_to_owner_shard(s, result) -> bool
//@ requires true
//@ ensures stream_abort_submitted_to_owner_shard(s, result)
//@ throws true
//@ modifies nothing
type_6f1e8317bcf9e1de contract_ea902c9acab1c5a027c0(const type_529cc3052150e7c7& self, type_7140551fb43b087f s);

//@ target seastar::rpc::server::connection::send_unknown_verb_reply(std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, long, unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, long, unsigned long)", "id": "clang:eb43191c6e008cccef7425b9c2eba10fb3ad4b8697c773e463a418baa0edb3e0", "owner": {"column": 30, "file": "src/rpc/rpc.cc", "line": 1292, "offset": 53960}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unknown_verb_reply_scheduled(self, msg_id, type, result) -> bool
//@ requires server_conn_on_owner_shard(self)
//@ requires msg_id >= 1
//@ ensures unknown_verb_reply_scheduled(self, msg_id, type, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_eb43191c6e008cccef74(type_36be22e3aa703fce& self, type_c95a1403c13bce2f timeout, type_f4434026a8fc5bca msg_id, type_433ad827b46c52dd type);

//@ target seastar::rpc::connection::send_buffer::(lambda at src/rpc/rpc.cc:228:17)::operator()::(lambda at src/rpc/rpc.cc:229:54)::operator()(type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &) const", "id": "clang:ebb972a57d4d2511d77aa716322454bc97e625e81d8fc8b955a9970cf8f48f6e", "owner": {"column": 54, "file": "src/rpc/rpc.cc", "line": 229, "offset": 9818}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt single_fragment_write_future(self, result) -> bool
//@ requires true
//@ ensures single_fragment_write_future(self, result)
//@ throws true
//@ modifies b
type_929260ad9b9ea9fe contract_ebb972a57d4d2511d77a(const type_5380c99ecc5e687e& self, type_a4c6b434b99d02a7 b);

//@ target seastar::rpc::client::metrics::domain::find_or_create(seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "seastar::rpc::client::metrics::domain &(seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:ec85aeaac31482a20b9c55df9e6f79661fb6be5b96385345d6c2b3ddf7de267d", "owner": {"column": 51, "file": "src/rpc/rpc.cc", "line": 1020, "offset": 42342}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt domain_registered_for_name(name, result) -> bool
//@ requires true
//@ ensures domain_registered_for_name(name, result)
//@ throws true
//@ modifies nothing
type_7d69cb106fb7516f contract_ec85aeaac31482a20b9c(type_4f168b953a30da5c name);

//@ target seastar::rpc::connection::send(seastar::rpc::snd_buf, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, seastar::rpc::cancellable *)
//@ bind {"canonical_signature": "seastar::future<> (seastar::rpc::snd_buf, std::optional<std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>>, seastar::rpc::cancellable *)", "id": "clang:ef27dddd04fa4836b8be518281241b84c86ad9d2a82498808c9ca56e3ff7ac38", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 366, "offset": 15075}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt send_enqueued_or_expired_or_closed_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures old(self._error || self._stream_closing) ==> self._outgoing_queue_size == old(self._outgoing_queue_size)
//@ ensures send_enqueued_or_expired_or_closed_future(self, result)
//@ throws true
//@ modifies self._outgoing_queue
//@ modifies self._outgoing_queue_size
//@ modifies self._outgoing_queue_ready
//@ modifies buf
//@ modifies cancel
type_985ccee9f848aaa0 contract_ef27dddd04fa4836b8be(type_315ec9cd36fbfa10& self, type_b4ab0996991c62f9 buf, type_c95a1403c13bce2f timeout, type_bb0019ab39fa8620 cancel);

//@ target seastar::rpc::client::client(const seastar::rpc::logger &, void *, seastar::rpc::client_options, seastar::socket, const seastar::socket_address &, const seastar::socket_address &)
//@ bind {"canonical_signature": "void (const seastar::rpc::logger &, void *, seastar::rpc::client_options, seastar::socket, const seastar::socket_address &, const seastar::socket_address &)", "id": "clang:f3a7f50d0d136020790f2d53d5611ec7d3d009c7c01c2ca9f4a406f0694e02d7", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 1041, "offset": 42991}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_background_loop_launched(self) -> bool
//@ requires true
//@ ensures self._message_id == 1
//@ ensures self._server_addr == addr
//@ ensures self._local_addr == local
//@ ensures client_background_loop_launched(self)
//@ throws true
//@ modifies self
//@ modifies socket
void contract_f3a7f50d0d136020790f(type_22f4ae8fdcb1bf5f& self, type_8a17f1ba94964be7 l, type_bbccd59c2eb9b737 s, type_685a26a62431bbf0 ops, type_47dd56c2c7a7f7aa socket, type_861fdf1b8597568f addr, type_861fdf1b8597568f local);

//@ target seastar::rpc::default_isolate_connection(seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "seastar::rpc::isolation_config (seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:f4125555e8aeeb16980dac338c3ceaed2c92f58fc3fa9340910e2ed23a572af6", "owner": {"column": 22, "file": "src/rpc/rpc.cc", "line": 1526, "offset": 63410}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt uses_current_scheduling_group(result) -> bool
//@ requires true
//@ ensures uses_current_scheduling_group(result)
//@ throws false
//@ modifies nothing
type_be45ec92ee6cd7a5 contract_f4125555e8aeeb16980d(type_4f168b953a30da5c isolation_cookie);

//@ target seastar::rpc::server::connection::negotiate::(lambda at src/rpc/rpc.cc:1257:19)::operator()() const
//@ bind {"canonical_signature": "std::map<seastar::rpc::protocol_features, seastar::basic_sstring<char, unsigned int, 15>> () const", "id": "clang:f8dc316469f5613ee0d7b8fc012cc92964b7e64ed345784e81124f4c70bac9cc", "owner": {"column": 19, "file": "src/rpc/rpc.cc", "line": 1257, "offset": 52654}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returned_negotiation_features(self, result) -> bool
//@ requires true
//@ ensures returned_negotiation_features(self, result)
//@ throws true
//@ modifies nothing
type_a21c9cbc70dd6cef contract_f8dc316469f5613ee0d7(const type_ba80e3477e283725& self);

//@ target seastar::rpc::connection::send::(lambda at src/rpc/rpc.cc:376:24)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:f98b0d46d23ae1555d54858a6e43f18689f3013fb6c95d96a90b0f891dce6c62", "owner": {"column": 24, "file": "src/rpc/rpc.cc", "line": 376, "offset": 15501}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_front_entry_withdrawn_if_queued(self) -> bool
//@ requires true
//@ ensures non_front_entry_withdrawn_if_queued(self)
//@ throws false
//@ modifies nothing
void contract_f98b0d46d23ae1555d54(const type_ad169eb978fcf2e1& self);

//@ target seastar::rpc::client::metrics::domain::domain(seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "void (seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:fafb664dce1eb97fb8ee533ccdd5ba057197fc6a9771833d2a18606364ee35b4", "owner": {"column": 5, "file": "src/rpc/rpc.cc", "line": 985, "offset": 40169}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metrics_group_registered(self, name) -> bool
//@ requires true
//@ ensures metrics_group_registered(self, name)
//@ throws true
//@ modifies self
void contract_fafb664dce1eb97fb8ee(type_ba1dd7b3a77bf11d& self, type_4f168b953a30da5c name);

//@ target seastar::rpc::internal::handle_request::(lambda at src/rpc/rpc.cc:169:64)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:fbde36c62c58acc6190438be3abd8d5f0a97c0b8ca1a132d4eb64e2e5b30ac5c", "owner": {"column": 64, "file": "src/rpc/rpc.cc", "line": 169, "offset": 6746}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oversized_error_reply_sent(self, result) -> bool
//@ requires true
//@ ensures oversized_error_reply_sent(self, result)
//@ throws true
//@ modifies nothing
type_06ac888f7d20997f contract_fbde36c62c58acc61904(const type_72be51261b2c8e8b& self);

//@ target seastar::rpc::internal::handle_request::(lambda at src/rpc/rpc.cc:177:72)::operator()::(lambda at src/rpc/rpc.cc:186:38)::operator()(seastar::gate_closed_exception &) const
//@ bind {"canonical_signature": "auto (seastar::gate_closed_exception &) const", "id": "clang:fc50970ca8f12a0bb551e9625988545650eafec656a18e491e930a42a9bce6c4", "owner": {"column": 38, "file": "src/rpc/rpc.cc", "line": 186, "offset": 8334}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "operator()(auto)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:rpc.cc@7650@N@seastar@N@rpc@N@internal@F@handle_request#&&$@N@seastar@S@shared_ptr>#$@N@seastar@N@rpc@S@server@S@connection#$@N@std@S@optional>#$@N@std@N@chrono@S@time_point>#$@N@seastar@S@lowres_clock#$@N@std@N@chrono@S@duration>#L#$@N@std@S@ratio>#VL1#VL1000000000#L#&&$@N@seastar@N@rpc@S@rcv_buf#&&$@N@seastar@S@gate@S@holder#l#b#&$@N@seastar@N@rpc@N@internal@S@request_handler#@Sa@FT@>1#Toperator()#t0.0# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_fc50970ca8f12a0bb551(const type_d12a6576a073f8b3& self, type_fd309508acfeafce arg0);

//@ target seastar::rpc::request_frame_with_timeout::decode_header(const char *)
//@ bind {"canonical_signature": "std::pair<unsigned int, std::tuple<std::optional<unsigned long>, unsigned long, long>> (const char *)", "id": "clang:fe97587e8cde919cf04cc0f1bf2a8677dcdb9e9d53d4f283366371270655c29c", "owner": {"column": 61, "file": "src/rpc/rpc.cc", "line": 745, "offset": 31734}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca000a6f122a198dec292e9b1944e7c355747a45f4dca6862b84ed08e78b4f52", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "26c9eeafecbbf90b5dfb2a465ac583ee092a797f1ba6e8f7ee3374266275504f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ptr_readable_28(ptr) -> bool
//@ antt decoded_request_header_with_timeout_28(ptr, result) -> bool
//@ requires ptr_readable_28(ptr)
//@ ensures decoded_request_header_with_timeout_28(ptr, result)
//@ throws false
//@ modifies nothing
type_7da3e31f63d1a74b contract_fe97587e8cde919cf04c(type_387c7058f6e8c669 ptr);

//@ target seastar::rpc::server::server(seastar::rpc::protocol_base *, seastar::server_socket, seastar::rpc::resource_limits, seastar::rpc::server_options)
//@ bind {"canonical_signature": "void (seastar::rpc::protocol_base *, seastar::server_socket, seastar::rpc::resource_limits, seastar::rpc::server_options)", "id": "clang:ffae782fd7a00562665aeb6db5dabc5ff7f0a14c509bbbc4dfd4dcff474fbc4e", "owner": {"column": 9, "file": "src/rpc/rpc.cc", "line": 1420, "offset": 59759}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ca0722d5117b5603b75662f4b5653ddf700590e849e7ac5c15ba6c8cd5bb4836", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "27742fe7631bae24b9bc538720644414ec5644d59877ace4f313432ef4ea3b77"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt proto_non_null(proto) -> bool
//@ antt filter_callback_contract_217(opts) -> bool
//@ antt isolation_callback_contract_217(limits) -> bool
//@ antt server_accept_loop_started(self) -> bool
//@ requires proto_non_null(proto)
//@ requires filter_callback_contract_217(opts)
//@ requires isolation_callback_contract_217(limits)
//@ ensures server_accept_loop_started(self)
//@ throws true
//@ modifies self
//@ modifies ss
void contract_ffae782fd7a00562665a(type_150e826ea8cb08e1& self, type_d528749241f82aad proto, type_4ebfa24c2f2766ce ss, type_70ade7939b13768c limits, type_01fb08540da893ea opts);
}
