// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: request &&
struct type_008c3d0d14ed8abe;
// symbolic C++ type: seastar::http::skip_body_source
struct type_028466a2c65bc199;
// symbolic C++ type: connected_socket &&
struct type_030b7df3a951d024;
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: client::retry_requests
struct type_05a1a0578bfdc210;
// symbolic C++ type: seastar::http::connection::recv_reply()::(lambda at src/http/client.cc:204:39)
struct type_05cc7120dc156ea8;
// symbolic C++ type: future<void>
struct type_06ac888f7d20997f;
// symbolic C++ type: std::unique_ptr<retry_strategy> &&
struct type_0bfbd2c2beb96b0c;
// symbolic C++ type: http::client *
struct type_152a50f35dd250df;
// symbolic C++ type: seastar::http::client::make_request(request &&, reply_handler &&, const retry_strategy &, std::optional<reply::status_type> &&, abort_source *)::(lambda at src/http/client.cc:456:55)
struct type_16e5812d7a1a3a67;
// symbolic C++ type: seastar::http::client::make_request(const request &, reply_handler &, const retry_strategy &, std::optional<reply::status_type>, abort_source *)::(lambda at src/http/client.cc:504:29)
struct type_18434b59d07cd6ad;
// symbolic C++ type: reply &
struct type_1afb8f346a1a40af;
// symbolic C++ type: future<connection::reply_ptr>
struct type_1c0154ed7dd2aa18;
// symbolic C++ type: seastar::http::::failure_drops_connection_source::watch(future<temporary_buffer<char>>)::(lambda at src/http/client.cc:275:35)
struct type_1c225fd9a804ba52;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: request
struct type_1f58b9145b24d108;
// symbolic C++ type: seastar::http::connection::make_request(request)::(lambda at src/http/client.cc:259:36)
struct type_203d9fa8b326a6f9;
// symbolic C++ type: seastar::http::client::make_request(const request &, reply_handler &, const retry_strategy &, std::optional<reply::status_type>, abort_source *)::(lambda at src/http/client.cc:509:16)
struct type_20bf5adc9236f4f5;
// symbolic C++ type: seastar::http::transfer_coding_ends_with_chunked(std::string_view)::(lambda at src/http/client.cc:184:28)
struct type_22d1c319798bbcd9;
// symbolic C++ type: seastar::http::client::make_connection(abort_source *)::(lambda at src/http/client.cc:382:44)
struct type_290cd9c98dbaff27;
// symbolic C++ type: future<client::connection_ptr>
struct type_294890593b132505;
// symbolic C++ type: seastar::http::connection::close()::(lambda at src/http/client.cc:315:107)
struct type_2ac2dea34f859e8b;
// symbolic C++ type: reply_handler &&
struct type_2fc9f5e1d8b3f9a2;
// symbolic C++ type: shared_ptr<tls::certificate_credentials>
struct type_304aad0170910911;
// symbolic C++ type: input_stream<char>
struct type_3088ab25720b884d;
// symbolic C++ type: seastar::future<>
struct type_359703216daf0222;
// symbolic C++ type: seastar::http::connection::do_make_request(const request &)::(lambda at src/http/client.cc:235:40)
struct type_42d19c7dd29e8923;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: seastar::http::connection::do_make_request(const request &)::(lambda at src/http/client.cc:235:40)::operator()()::(lambda at src/http/client.cc:236:50)
struct type_46d3b1b77a3ae363;
// symbolic C++ type: const retry_strategy &
struct type_47319716e7257041;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: seastar::future<seastar::shared_ptr<seastar::http::connection>>
struct type_4fb7d9381e5db90f;
// symbolic C++ type: seastar::http::connection::write_body(const request &)::(lambda at src/http/client.cc:95:92)
struct type_506023c5f353895d;
// symbolic C++ type: seastar::http::connection::do_make_request(const request &)::(lambda at src/http/client.cc:235:40)::operator()()::(lambda at src/http/client.cc:236:50)::operator()(reply_ptr)::(lambda at src/http/client.cc:241:41)::operator()()::(lambda at src/http/client.cc:242:48)
struct type_516c563101499a68;
// symbolic C++ type: seastar::http::client::make_request(const request &, reply_handler &, const retry_strategy &, std::optional<reply::status_type>, abort_source *)::(lambda at src/http/client.cc:502:28)
struct type_533e7b025e92d91a;
// symbolic C++ type: reply_ptr
struct type_5500cd3d2ece4d9a;
// symbolic C++ type: future<seastar::temporary_buffer<char>>
struct type_5520c6cc2c2eeb4b;
// symbolic C++ type: future<reply>
struct type_5674ba793e6d4f5a;
// symbolic C++ type: seastar::http::connection::recv_reply()::(lambda at src/http/client.cc:204:39)::operator()(auto &)::(lambda at src/http/client.cc:206:47)
struct type_571ff5b474348160;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: std::optional<size_t>
struct type_582783576891d328;
// symbolic C++ type: shared_ptr<connection>
struct type_5a44070759a9038a;
// symbolic C++ type: std::unique_ptr<retry_strategy>
struct type_5cece959679d7c03;
// symbolic C++ type: seastar::http::client::make_request(request &&, reply_handler &&, std::optional<reply::status_type> &&, abort_source *)::(lambda at src/http/client.cc:450:55)
struct type_60e8e869662657e5;
// symbolic C++ type: std::optional<reply::status_type> &&
struct type_621b0750b39916a0;
// symbolic C++ type: seastar::http::client::with_new_connection(Fn &&, abort_source *)::(lambda at src/http/client.cc:442:37)::operator()(connection_ptr)::(lambda at src/http/client.cc:443:33)
struct type_690239587e8f5b55;
// symbolic C++ type: seastar::http::client::get_connection(abort_source *)::(lambda at src/http/client.cc:365:39)
struct type_6c118aa55071af9d;
// symbolic C++ type: seastar::http::parse_content_length(std::string_view)::(lambda at src/http/client.cc:151:28)
struct type_6e58cb357737ce3b;
// symbolic C++ type: std::unique_ptr<data_source_impl>
struct type_6e674130bd3c7de1;
// symbolic C++ type: connected_socket
struct type_74c219ca701bddd2;
// symbolic C++ type: seastar::http::client::maybe_retry_request(std::exception_ptr, unsigned int, httpd::operation_type, const request &, reply_handler &, const retry_strategy &, std::optional<reply::status_type>, abort_source *)::(lambda at src/http/client.cc:473:56)
struct type_772a80cc405558bf;
// symbolic C++ type: seastar::http::client::with_connection(Fn &&, abort_source *)::(lambda at src/http/client.cc:432:36)
struct type_79879d56d42e2be5;
// symbolic C++ type: futurize_t<seastar::future<void>>
struct type_7c017025d1ee4d4c;
// symbolic C++ type: auto &&
struct type_7ca62bf08eed9b77;
// symbolic C++ type: connection::reply_ptr
struct type_7ee82d3232b75b5d;
// symbolic C++ type: seastar::http::connection::maybe_wait_for_continue(const request &)::(lambda at src/http/client.cc:110:36)
struct type_8017667472c3e7c1;
// symbolic C++ type: Fn &&
struct type_825af0d1ae43cf95;
// symbolic C++ type: seastar::http::connection::maybe_wait_for_continue(const request &)::(lambda at src/http/client.cc:110:36)::operator()()::(lambda at src/http/client.cc:111:34)
struct type_82bbb2fb5e153ebc;
// symbolic C++ type: seastar::http::client::do_make_request(connection &, const request &, reply_handler &, abort_source *, std::optional<reply::status_type>)::(lambda at src/http/client.cc:559:42)::operator()(connection::reply_ptr)::(lambda at src/http/client.cc:563:40)
struct type_8329c10c313860ba;
// symbolic C++ type: bool &
struct type_862449af40b15120;
// symbolic C++ type: seastar::http::client::put_connection(connection_ptr)::(lambda at src/http/client.cc:398:33)
struct type_8eb80b90fbd7db20;
// symbolic C++ type: seastar::http::client::with_new_connection(Fn &&, abort_source *)::(lambda at src/http/client.cc:442:37)
struct type_90c4c20621184082;
// symbolic C++ type: const reply &
struct type_91d690be77f881fa;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: connection &
struct type_93a2f787867ee276;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: std::unique_ptr<connection_factory>
struct type_9899e6c82e3964a8;
// symbolic C++ type: future<seastar::shared_ptr<seastar::http::connection>>
struct type_9d69fef3545e2718;
// symbolic C++ type: seastar::http::client
struct type_9d79e0694831d4af;
// symbolic C++ type: seastar::http::connection::close()::(lambda at src/http/client.cc:315:144)
struct type_9e33f8219f11cf9b;
// symbolic C++ type: seastar::http::client::maybe_retry_request(std::exception_ptr, unsigned int, httpd::operation_type, const request &, reply_handler &, const retry_strategy &, std::optional<reply::status_type>, abort_source *)::(lambda at src/http/client.cc:473:56)::operator()(bool)::(lambda at src/http/client.cc:478:36)
struct type_9f5344b62b937200;
// symbolic C++ type: abort_source *
struct type_9f97d05fadee4575;
// symbolic C++ type: connection_ptr
struct type_a370386858377316;
// symbolic C++ type: auto &
struct type_a4c6b434b99d02a7;
// symbolic C++ type: reply::status_type
struct type_a9836f0bffe08bf4;
// symbolic C++ type: connected_socket &
struct type_aaac520695b64977;
// symbolic C++ type: seastar::http::connection
struct type_abf61af18c8aff2c;
// symbolic C++ type: seastar::http::client::drain_reply(connection &, const reply &, std::exception_ptr)::(lambda at src/http/client.cc:603:56)
struct type_adc49dd18ae1aafc;
// symbolic C++ type: seastar::http::::failure_drops_connection_source
struct type_b0da4494b1056e5e;
// symbolic C++ type: seastar::http::connection::do_make_request(const request &)::(lambda at src/http/client.cc:235:40)::operator()()::(lambda at src/http/client.cc:236:50)::operator()(reply_ptr)::(lambda at src/http/client.cc:241:41)
struct type_b20aed54ce359e08;
// symbolic C++ type: reply_handler &
struct type_b3cb0b8779c60123;
// symbolic C++ type: seastar::http::client::get_connection(abort_source *)::(lambda at src/http/client.cc:367:38)
struct type_b6b74a284eb65bff;
// symbolic C++ type: future<std::unique_ptr<seastar::http::reply, std::default_delete<seastar::http::reply>>>
struct type_bd1ce9afb70e79c6;
// symbolic C++ type: seastar::http::client::do_make_request(connection &, const request &, reply_handler &, abort_source *, std::optional<reply::status_type>)::(lambda at src/http/client.cc:559:42)::operator()(connection::reply_ptr)::(lambda at src/http/client.cc:571:37)
struct type_be5cc28f12403ff5;
// symbolic C++ type: seastar::http::connection::send_request_head(const request &)::(lambda at src/http/client.cc:133:54)::operator()()::(lambda at src/http/client.cc:134:59)
struct type_be8f5a991f73e686;
// symbolic C++ type: seastar::http::connection::make_request(request)::(lambda at src/http/client.cc:259:36)::operator()(auto &)::(lambda at src/http/client.cc:260:42)
struct type_c2b8cff665054cc7;
// symbolic C++ type: seastar::http::connection::wait_input_shutdown_in_default_group(connected_socket &, shared_ptr<connection>)::(lambda at src/http/client.cc:67:26)
struct type_c3bfd2c10b4807bc;
// symbolic C++ type: seastar::http::client::maybe_retry_request(std::exception_ptr, unsigned int, httpd::operation_type, const request &, reply_handler &, const retry_strategy &, std::optional<reply::status_type>, abort_source *)::(lambda at src/http/client.cc:473:56)::operator()(bool)::(lambda at src/http/client.cc:481:57)
struct type_c68fb15f2a4ad183;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: seastar::http::connection::close()::(lambda at src/http/client.cc:315:56)
struct type_ca94da24721df7c0;
// symbolic C++ type: seastar::http::connection::wait_input_shutdown_in_default_group(connected_socket &, shared_ptr<connection>)::(lambda at src/http/client.cc:70:45)
struct type_cc2f7967167e86bf;
// symbolic C++ type: internal::client_ref
struct type_cd2f5e18f0d27676;
// symbolic C++ type: seastar::future<std::unique_ptr<seastar::http::reply>>
struct type_ce1357e374b8167c;
// symbolic C++ type: seastar::http::connection::write_body(const request &)::(lambda at src/http/client.cc:87:143)
struct type_e20334d18b322f3d;
// symbolic C++ type: seastar::http::client::shrink_connections()::(lambda at src/http/client.cc:414:34)
struct type_e3001ce8dae34a7f;
// symbolic C++ type: std::optional<reply::status_type>
struct type_e68caa6793412d0f;
// symbolic C++ type: seastar::http::internal::client_ref
struct type_e756a80564244978;
// symbolic C++ type: seastar::http::client::do_make_request(connection &, const request &, reply_handler &, abort_source *, std::optional<reply::status_type>)::(lambda at src/http/client.cc:558:35)
struct type_e96b0aa731c0667f;
// symbolic C++ type: seastar::http::client::do_make_request(connection &, const request &, reply_handler &, abort_source *, std::optional<reply::status_type>)::(lambda at src/http/client.cc:574:16)
struct type_ebb0f9d56657878e;
// symbolic C++ type: seastar::http::connection::do_make_request(const request &)::(lambda at src/http/client.cc:247:25)
struct type_ef2cd3d72bfd6235;
// symbolic C++ type: seastar::http::client::do_make_request(connection &, const request &, reply_handler &, abort_source *, std::optional<reply::status_type>)::(lambda at src/http/client.cc:559:42)
struct type_efc6d990304aff2c;
// symbolic C++ type: const request &
struct type_f1942f3ff2d417d0;
// symbolic C++ type: httpd::operation_type
struct type_f1bcdc6ec647db31;
// symbolic C++ type: seastar::http::client::with_connection(Fn &&, abort_source *)::(lambda at src/http/client.cc:432:36)::operator()(connection_ptr)::(lambda at src/http/client.cc:433:33)
struct type_f538adba6556e927;
// symbolic C++ type: seastar::http::client::close()::(lambda at src/http/client.cc:620:30)
struct type_f5cc675a51b7da73;
// symbolic C++ type: seastar::http::client::shrink_connections()::(lambda at src/http/client.cc:409:37)
struct type_f6fd0423bbe5904a;
// symbolic C++ type: seastar::http::connection::close()::(lambda at src/http/client.cc:315:144)::operator()()::(lambda at src/http/client.cc:317:40)
struct type_fa1bab6eb834ef21;
// symbolic C++ type: retry_requests
struct type_fc3bc0cbb7e200f1;
// symbolic C++ type: seastar::http::connection::send_request_head(const request &)::(lambda at src/http/client.cc:133:54)
struct type_fe81655ea9a27e38;

//@ type {"cpp": "(lambda at src/http/client.cc:620:30)", "id": "e48bee44c4bcee883896b54bc39cba0d3f2a4f5c79d68b4d0307709e2ce1fc89", "location": {"column": 30, "file": "src/http/client.cc", "line": 620, "offset": 25834}}
struct record_e48bee44c4bcee883896;

//@ type {"cpp": "(lambda at src/http/client.cc:603:56)", "id": "88a9f6ddade5e0effb3c0ec3ad9895586c4d1d88251161db533990b80c2dc7e5", "location": {"column": 56, "file": "src/http/client.cc", "line": 603, "offset": 25271}}
struct record_88a9f6ddade5e0effb3c;

//@ type {"cpp": "(lambda at src/http/client.cc:574:16)", "id": "56b36185a55ad75e75198e3e27fd7fb2a390833d9bf2563346bebf5adb0079b4", "location": {"column": 16, "file": "src/http/client.cc", "line": 574, "offset": 23506}}
struct record_56b36185a55ad75e7519;

//@ type {"cpp": "(lambda at src/http/client.cc:571:37)", "id": "27ba19c8de4771fd26c7de96f5a4f42bc7e8b230ae84fcef492e4a10a1ca2529", "location": {"column": 37, "file": "src/http/client.cc", "line": 571, "offset": 23325}}
struct record_27ba19c8de4771fd26c7;

//@ type {"cpp": "(lambda at src/http/client.cc:563:40)", "id": "af4a29e0cffa19cbb1588a9603732561ba7e71ef069dc63a3d2aa10175fee361", "location": {"column": 40, "file": "src/http/client.cc", "line": 563, "offset": 22828}}
struct record_af4a29e0cffa19cbb158;

//@ type {"cpp": "(lambda at src/http/client.cc:559:42)", "id": "7cc28bc127e078cab36cb8151ce1107652e54885710d7e1a9cc454777fb8456e", "location": {"column": 42, "file": "src/http/client.cc", "line": 559, "offset": 22505}}
struct record_7cc28bc127e078cab36c;

//@ type {"cpp": "(lambda at src/http/client.cc:558:35)", "id": "a38dab5aba739f9a4391b176e5984a71b7eaaa3547276153c26f4ee03eb4530a", "location": {"column": 35, "file": "src/http/client.cc", "line": 558, "offset": 22408}}
struct record_a38dab5aba739f9a4391;

//@ type {"cpp": "(lambda at src/http/client.cc:509:16)", "id": "780eb9284ac61d260fd9e060a390b3b2615902e3712aee63173e0b602ac07f4b", "location": {"column": 16, "file": "src/http/client.cc", "line": 509, "offset": 20047}}
struct record_780eb9284ac61d260fd9;

//@ type {"cpp": "(lambda at src/http/client.cc:504:29)", "id": "6bd2cbd08d1df5e5960a8570e3210a878f3ef3a21f6173381d712b6963063e96", "location": {"column": 29, "file": "src/http/client.cc", "line": 504, "offset": 19718}}
struct record_6bd2cbd08d1df5e5960a;

//@ type {"cpp": "(lambda at src/http/client.cc:502:28)", "id": "19bb451cabf1f496bc6467f61280fdc26dfad19e461141efa247b54372d43e1a", "location": {"column": 28, "file": "src/http/client.cc", "line": 502, "offset": 19570}}
struct record_19bb451cabf1f496bc64;

//@ type {"cpp": "(lambda at src/http/client.cc:481:57)", "id": "8f850706622a6611c10273669d1b9e91efc407196b8a210db85e22238ca0f7f8", "location": {"column": 57, "file": "src/http/client.cc", "line": 481, "offset": 18726}}
struct record_8f850706622a6611c102;

//@ type {"cpp": "(lambda at src/http/client.cc:478:36)", "id": "e93e5413ae585b238ccd318ab8a2e12b90512228235a1424675627a72f10992a", "location": {"column": 36, "file": "src/http/client.cc", "line": 478, "offset": 18482}}
struct record_e93e5413ae585b238ccd;

//@ type {"cpp": "(lambda at src/http/client.cc:473:56)", "id": "79937d2d5272541ec16de1e753c065da41f9678a4c0d4c7f1ea893f7c03ed2e2", "location": {"column": 56, "file": "src/http/client.cc", "line": 473, "offset": 18207}}
struct record_79937d2d5272541ec16d;

//@ type {"cpp": "(lambda at src/http/client.cc:456:55)", "id": "703663b336c402a266f472ba2617333a1ca2bf4fa27e8fa1967da0c019636da5", "location": {"column": 55, "file": "src/http/client.cc", "line": 456, "offset": 17270}}
struct record_703663b336c402a266f4;

//@ type {"cpp": "(lambda at src/http/client.cc:450:55)", "id": "ae492e6574c95c67215942c1e13e0b021c0372963e6b3c164bfcf0dfcabdaa24", "location": {"column": 55, "file": "src/http/client.cc", "line": 450, "offset": 16908}}
struct record_ae492e6574c95c672159;

//@ type {"cpp": "(lambda at src/http/client.cc:443:33)", "id": "bdf842dc0c4ef9138c555228257a09f0b4060a6abd910cac6da3fed5ef46b47e", "location": {"column": 33, "file": "src/http/client.cc", "line": 443, "offset": 16603}}
struct record_bdf842dc0c4ef9138c55;

//@ type {"cpp": "(lambda at src/http/client.cc:442:37)", "id": "b7d2b3f73fd98648d16b07eb9c5df28e9a2a24602bd2b1b8db3a857a3a9de45d", "location": {"column": 37, "file": "src/http/client.cc", "line": 442, "offset": 16513}}
struct record_b7d2b3f73fd98648d16b;

//@ type {"cpp": "(lambda at src/http/client.cc:433:33)", "id": "794ac3ac63bd68ed0049a5ff2d116e5edb714d140668fd4dedad9c18df7e585e", "location": {"column": 33, "file": "src/http/client.cc", "line": 433, "offset": 16235}}
struct record_794ac3ac63bd68ed0049;

//@ type {"cpp": "(lambda at src/http/client.cc:432:36)", "id": "51e863470b55fff0aa8227bfe54c38a58902b03dd1571391304249bf5867b2e9", "location": {"column": 36, "file": "src/http/client.cc", "line": 432, "offset": 16145}}
struct record_51e863470b55fff0aa82;

//@ type {"cpp": "(lambda at src/http/client.cc:414:34)", "id": "6bd57aa26e201bd3432ad2043bc93b91a83c21f7a1e3ea5a6e1cf918aa370c27", "location": {"column": 34, "file": "src/http/client.cc", "line": 414, "offset": 15694}}
struct record_6bd57aa26e201bd3432a;

//@ type {"cpp": "(lambda at src/http/client.cc:409:37)", "id": "00cded769742b67476aa9557a9464e581a21509425ae0ffcddfe77fff467c3b9", "location": {"column": 37, "file": "src/http/client.cc", "line": 409, "offset": 15587}}
struct record_00cded769742b67476aa;

//@ type {"cpp": "(lambda at src/http/client.cc:398:33)", "id": "241301c9bb0eb483ef113459bbe33f5b557542e19026ca971f7f5e8accff31ea", "location": {"column": 33, "file": "src/http/client.cc", "line": 398, "offset": 15289}}
struct record_241301c9bb0eb483ef11;

//@ type {"cpp": "(lambda at src/http/client.cc:382:44)", "id": "7bbbd120dfad9109da25d6e2ca91dd32a1eeff25ead783ee9019da62574e83a9", "location": {"column": 44, "file": "src/http/client.cc", "line": 382, "offset": 14569}}
struct record_7bbbd120dfad9109da25;

//@ type {"cpp": "(lambda at src/http/client.cc:367:38)", "id": "1e4183c17ac168aa3b6d4e1cdc86535f44422017d22048eba2ec017f3f786783", "location": {"column": 38, "file": "src/http/client.cc", "line": 367, "offset": 14047}}
struct record_1e4183c17ac168aa3b6d;

//@ type {"cpp": "(lambda at src/http/client.cc:365:39)", "id": "9570d9eae3853b88987845847fb6a2dfc65b0691ee665f783e62e92bc02c0bc8", "location": {"column": 39, "file": "src/http/client.cc", "line": 365, "offset": 13919}}
struct record_9570d9eae3853b889878;

//@ type {"cpp": "(lambda at src/http/client.cc:317:40)", "id": "6e67e5dd2d1d93135f970058198c0d689dd959a63e30dd753a5774cc0b8f26b1", "location": {"column": 40, "file": "src/http/client.cc", "line": 317, "offset": 12198}}
struct record_6e67e5dd2d1d93135f97;

//@ type {"cpp": "(lambda at src/http/client.cc:315:144)", "id": "927666c283c681f1adcbf1fff29473ee8e9e18c6aac2b54dce1f99542f419797", "location": {"column": 144, "file": "src/http/client.cc", "line": 315, "offset": 12111}}
struct record_927666c283c681f1adcb;

//@ type {"cpp": "(lambda at src/http/client.cc:315:107)", "id": "d76fce2a9d27ce0e3d42b316e968123431feac83b9a2a69a2f3b410b85450b96", "location": {"column": 107, "file": "src/http/client.cc", "line": 315, "offset": 12074}}
struct record_d76fce2a9d27ce0e3d42;

//@ type {"cpp": "(lambda at src/http/client.cc:315:56)", "id": "45282ace6d9f389f0c31d6c7f332979dafaf72a9c1d729de4d3875de841d6be7", "location": {"column": 56, "file": "src/http/client.cc", "line": 315, "offset": 12023}}
struct record_45282ace6d9f389f0c31;

//@ type {"cpp": "(lambda at src/http/client.cc:275:35)", "id": "05ff08fe77e2207b71da3f145f08044263b64bf1b47ec978894169de3f2c0e30", "location": {"column": 35, "file": "src/http/client.cc", "line": 275, "offset": 10416}}
struct record_05ff08fe77e2207b71da;

//@ type {"cpp": "(lambda at src/http/client.cc:260:42)", "id": "a709fe80236993147cd34a06c730628658d67d988419201664e73bd5b59e9b44", "location": {"column": 42, "file": "src/http/client.cc", "line": 260, "offset": 9913}}
struct record_a709fe80236993147cd3;

//@ type {"cpp": "(lambda at src/http/client.cc:259:36)", "id": "165265eca534a2174e854d8958f6b8c0cedc145951998eb205c310ea7de8bb9f", "location": {"column": 36, "file": "src/http/client.cc", "line": 259, "offset": 9851}}
struct record_165265eca534a2174e85;

//@ type {"cpp": "(lambda at src/http/client.cc:247:25)", "id": "29e8c4ff80505cc2b81c46c56e93d19edf22498536cf044b11210e28764c7cf3", "location": {"column": 25, "file": "src/http/client.cc", "line": 247, "offset": 9505}}
struct record_29e8c4ff80505cc2b81c;

//@ type {"cpp": "(lambda at src/http/client.cc:242:48)", "id": "1a22f0738b0c12670adb4578316060505cd78e550d2a8668524bb05cb2f976cd", "location": {"column": 48, "file": "src/http/client.cc", "line": 242, "offset": 9383}}
struct record_1a22f0738b0c12670adb;

//@ type {"cpp": "(lambda at src/http/client.cc:241:41)", "id": "d8f213a229f48ff46358ec43989ab0e055f7296759b1ed75d7089aa7800ec7b2", "location": {"column": 41, "file": "src/http/client.cc", "line": 241, "offset": 9327}}
struct record_d8f213a229f48ff46358;

//@ type {"cpp": "(lambda at src/http/client.cc:236:50)", "id": "2eedb40916474506c30442d52c7d8f3b253692d4a3e2a58711278d44dae85af9", "location": {"column": 50, "file": "src/http/client.cc", "line": 236, "offset": 9146}}
struct record_2eedb40916474506c304;

//@ type {"cpp": "(lambda at src/http/client.cc:235:40)", "id": "ca3c2210bc98c37ed9b4ebc297698d9dc8961207fd991eabc34c7721ffadd7e0", "location": {"column": 40, "file": "src/http/client.cc", "line": 235, "offset": 9082}}
struct record_ca3c2210bc98c37ed9b4;

//@ type {"cpp": "(lambda at src/http/client.cc:206:47)", "id": "00c74e48a2154b4354ea5d20953458c075651b54a0e2fdbaff707aff8c85a9a8", "location": {"column": 47, "file": "src/http/client.cc", "line": 206, "offset": 7551}}
struct record_00c74e48a2154b4354ea;

//@ type {"cpp": "(lambda at src/http/client.cc:204:39)", "id": "a535e26d8e98a92f2f07d0b6c9b2d657fa5de52e12ad9e9b3f8a1bf5182dad80", "location": {"column": 39, "file": "src/http/client.cc", "line": 204, "offset": 7458}}
struct record_a535e26d8e98a92f2f07;

//@ type {"cpp": "(lambda at src/http/client.cc:184:28)", "id": "5d5c851ab9fd1bde08011e72fc05c56798ec3fd3a0d040b8607feb609607825a", "location": {"column": 28, "file": "src/http/client.cc", "line": 184, "offset": 6684}}
struct record_5d5c851ab9fd1bde0801;

//@ type {"cpp": "(lambda at src/http/client.cc:151:28)", "id": "c3f34f5e30d5d9a979b1393358ed623c670cf9cd29d774d168ca27b0d4c9155d", "location": {"column": 28, "file": "src/http/client.cc", "line": 151, "offset": 5647}}
struct record_c3f34f5e30d5d9a979b1;

//@ type {"cpp": "(lambda at src/http/client.cc:134:59)", "id": "69529b05965f08bf2f8f9d3d52829e4100f2f6a6d7d163bffb3d6d1b8303a1a3", "location": {"column": 59, "file": "src/http/client.cc", "line": 134, "offset": 4856}}
struct record_69529b05965f08bf2f8f;

//@ type {"cpp": "(lambda at src/http/client.cc:133:54)", "id": "9f837567f0702c1ccb8dc22df9b62fa5ccf79624b5e8cdaa43e9ca0f71185132", "location": {"column": 54, "file": "src/http/client.cc", "line": 133, "offset": 4783}}
struct record_9f837567f0702c1ccb8d;

//@ type {"cpp": "(lambda at src/http/client.cc:111:34)", "id": "a0d2c995adff1a24f597b9559040ce17b5b501423181125c0f898f12c5a5c113", "location": {"column": 34, "file": "src/http/client.cc", "line": 111, "offset": 3912}}
struct record_a0d2c995adff1a24f597;

//@ type {"cpp": "(lambda at src/http/client.cc:110:36)", "id": "2400450ec7a8f254c2134b325f7b79e030e3a7e25387ce7ebbcd16b02b61c97c", "location": {"column": 36, "file": "src/http/client.cc", "line": 110, "offset": 3870}}
struct record_2400450ec7a8f254c213;

//@ type {"cpp": "(lambda at src/http/client.cc:95:92)", "id": "fb456c934fe8cb5c2d367f603395c4069e207c8fe2743aebbc6bef77ec46f4b0", "location": {"column": 92, "file": "src/http/client.cc", "line": 95, "offset": 3403}}
struct record_fb456c934fe8cb5c2d36;

//@ type {"cpp": "(lambda at src/http/client.cc:87:143)", "id": "e4f657b97fd12f1ba6fc4895cb82159a2522af8b3fd97d5f544eda8012019848", "location": {"column": 143, "file": "src/http/client.cc", "line": 87, "offset": 2953}}
struct record_e4f657b97fd12f1ba6fc;

//@ type {"cpp": "(lambda at src/http/client.cc:70:45)", "id": "6525195bf0b446793f297d95f1cee7c72aad60a1e90ffc5f64e15ccda46e9520", "location": {"column": 45, "file": "src/http/client.cc", "line": 70, "offset": 2340}}
struct record_6525195bf0b446793f29;

//@ type {"cpp": "(lambda at src/http/client.cc:67:26)", "id": "10fa4fcad09ebf56bff388e43c8bfe7f17e7cf45877ebd20e6601303a29f8922", "location": {"column": 26, "file": "src/http/client.cc", "line": 67, "offset": 2081}}
struct record_10fa4fcad09ebf56bff3;

//@ type {"cpp": "seastar::http::skip_body_source", "id": "3bfcbe9ebc4dd3424777d077dfdd4e48c30eebadb9be53053e4fa10e5e7c772c", "location": {"column": 7, "file": "src/http/client.cc", "line": 514, "offset": 20187}}
//@ ghost owns(self)
struct record_3bfcbe9ebc4dd3424777;

//@ type {"cpp": "seastar::http::(anonymous namespace)::failure_drops_connection_source", "id": "be3eea52c1e441b343dfe7b8b34855662242c312bf282a8928fe43dd5c6d0c9d", "location": {"column": 7, "file": "src/http/client.cc", "line": 270, "offset": 10199}}
//@ ghost owns(self)
struct record_be3eea52c1e441b343df;

//@ target seastar::http::client::make_request(const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &, std::optional<seastar::http::reply::status_type>, seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &, std::optional<seastar::http::reply::status_type>, seastar::abort_source *)", "id": "clang:04177b81d006a3ff6a9d30f24a9af07af55bb8b80b44419e87df829960ea8394", "owner": {"column": 18, "file": "src/http/client.cc", "line": 461, "offset": 17449}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt callback_contract_217(handle) -> bool
//@ antt ragel_http_parser_219(self) -> bool
//@ antt client_request_handled_and_drained(self, result) -> bool
//@ requires peer_liveness_211(self) && callback_contract_217(handle) && ragel_http_parser_219(self)
//@ ensures client_request_handled_and_drained(self, result)
//@ throws true
//@ modifies self
//@ modifies handle
//@ modifies as
//@ ensures &result != nullptr && &self._retry_strategy != nullptr
type_985ccee9f848aaa0 contract_04177b81d006a3ff6a9d(type_9d79e0694831d4af& self, type_f1942f3ff2d417d0 req, type_b3cb0b8779c60123 handle, type_e68caa6793412d0f expected, type_9f97d05fadee4575 as);

//@ target seastar::http::client::drain_reply::(lambda at src/http/client.cc:603:56)::operator()(seastar::future<>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::future<>)", "id": "clang:04ecd30af3de495a63644ad5081b8af4b152cc20d2b07cfafdaee1377274c2f5", "owner": {"column": 56, "file": "src/http/client.cc", "line": 603, "offset": 25271}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt skipped_drain_failure_clears_persistence(self, skipped, result) -> bool
//@ requires true
//@ ensures skipped_drain_failure_clears_persistence(self, skipped, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_06ac888f7d20997f contract_04ecd30af3de495a6364(type_adc49dd18ae1aafc& self, type_985ccee9f848aaa0 skipped);

//@ target seastar::http::client::make_request::(lambda at src/http/client.cc:456:55)::operator()(const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &)", "id": "clang:0aadff881efb26649071995406eca616632b4569f60525e449401ab5d7e3422f", "owner": {"column": 55, "file": "src/http/client.cc", "line": 456, "offset": 17270}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(handle) -> bool
//@ antt owned_request_forwarded_with_custom_retry(self, req, handle, result) -> bool
//@ requires callback_contract_217(handle)
//@ ensures owned_request_forwarded_with_custom_retry(self, req, handle, result)
//@ throws true
//@ modifies self
//@ modifies handle
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_0aadff881efb26649071(type_16e5812d7a1a3a67& self, type_f1942f3ff2d417d0 req, type_b3cb0b8779c60123 handle);

//@ target seastar::http::validate_request(const seastar::http::request &)
//@ bind {"canonical_signature": "void (const seastar::http::request &)", "id": "clang:0af3eb3acf0835e82f4870ee1b297c1d3e8599580a4867997c98a40c37d1cb9d", "owner": {"column": 13, "file": "src/http/client.cc", "line": 123, "offset": 4339}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_version_and_body_framing_valid(req) -> bool
//@ requires true
//@ ensures request_version_and_body_framing_valid(req)
//@ throws true
//@ modifies nothing
//@ ensures &req == &old(req)
void contract_0af3eb3acf0835e82f48(type_f1942f3ff2d417d0 req);

//@ target seastar::http::connection::shutdown() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:0bb993a10bccb6975574b6343281d2f80b66533f5b9a53f40ecb260f5c5578f5", "owner": {"column": 18, "file": "src/http/client.cc", "line": 306, "offset": 11631}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_socket_input_shutdown(self) -> bool
//@ requires true
//@ ensures self._persistent == false && client_socket_input_shutdown(self)
//@ throws false
//@ modifies self
void contract_0bb993a10bccb6975574(type_abf61af18c8aff2c& self) noexcept;

//@ target seastar::http::client::make_body_stream(seastar::http::connection &, const seastar::http::request &, seastar::http::reply &)
//@ bind {"canonical_signature": "seastar::input_stream<char> (seastar::http::connection &, const seastar::http::request &, seastar::http::reply &)", "id": "clang:1104d99f80175804697eee1a688e97aea69df1298d04baf936a23f292b19e4f1", "owner": {"column": 28, "file": "src/http/client.cc", "line": 533, "offset": 20859}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219() -> bool
//@ antt rfc9112_reply_body_stream_selected(con, req, rep, result) -> bool
//@ requires ragel_http_parser_219()
//@ ensures rfc9112_reply_body_stream_selected(con, req, rep, result)
//@ throws true
//@ modifies con
//@ modifies rep
//@ ensures &result != nullptr
type_3088ab25720b884d contract_1104d99f80175804697e(type_93a2f787867ee276 con, type_f1942f3ff2d417d0 req, type_1afb8f346a1a40af rep);

//@ target seastar::http::client::close::(lambda at src/http/client.cc:620:30)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:21cb1e605ea1784690ea4f327f5247d0fb890a83f381ba242a1d2ef22f87ce13", "owner": {"column": 30, "file": "src/http/client.cc", "line": 620, "offset": 25834}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt next_pooled_connection_closed_recursively(self, result) -> bool
//@ requires true
//@ ensures next_pooled_connection_closed_recursively(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_21cb1e605ea1784690ea(const type_f5cc675a51b7da73& self);

//@ target seastar::http::client::make_connection(seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<seastar::shared_ptr<seastar::http::connection>> (seastar::abort_source *)", "id": "clang:25a41ec30770841aa9a6ce9c4e79d5de2af32f5232113d7fa64e4196dc524fd5", "owner": {"column": 40, "file": "src/http/client.cc", "line": 380, "offset": 14460}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt http_new_connection_created_and_counted(self, as, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures http_new_connection_created_and_counted(self, as, result)
//@ throws true
//@ modifies self
//@ ensures self._total_new_connections == old(self._total_new_connections) + 1
type_294890593b132505 contract_25a41ec30770841aa9a6(type_9d79e0694831d4af& self, type_9f97d05fadee4575 as);

//@ target seastar::http::connection::do_make_request::(lambda at src/http/client.cc:235:40)::operator()::(lambda at src/http/client.cc:236:50)::operator()(std::unique_ptr<seastar::http::reply>) const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::reply>) const", "id": "clang:275865b9651e24e9ad4b232417c9724374b04307415681364bd9f42c627bbf82", "owner": {"column": 50, "file": "src/http/client.cc", "line": 236, "offset": 9146}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt early_reply_returned_or_request_body_sent(self, cont, result) -> bool
//@ requires true
//@ ensures early_reply_returned_or_request_body_sent(self, cont, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_ce1357e374b8167c contract_275865b9651e24e9ad4b(const type_46d3b1b77a3ae363& self, type_5500cd3d2ece4d9a cont);

//@ target seastar::http::connection::connection(seastar::connected_socket &&, seastar::http::internal::client_ref)
//@ bind {"canonical_signature": "void (seastar::connected_socket &&, seastar::http::internal::client_ref)", "id": "clang:2963d89847f0ae3cf57a0c48493b106bea670a3f8d6156cb17b12646a6ad8ef2", "owner": {"column": 13, "file": "src/http/client.cc", "line": 75, "offset": 2419}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_client_connection_initialized(self) -> bool
//@ requires true
//@ ensures self._persistent == true && http_client_connection_initialized(self)
//@ throws true
//@ modifies self
//@ modifies fd
void contract_2963d89847f0ae3cf57a(type_abf61af18c8aff2c& self, type_030b7df3a951d024 fd, type_cd2f5e18f0d27676 cr);

//@ target seastar::http::connection::do_make_request::(lambda at src/http/client.cc:247:25)::operator()(std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::__exception_ptr::exception_ptr) const", "id": "clang:2a23276c93ff45111b0e2925b82bf786687d7409afe6ce757d6daf72086a49a6", "owner": {"column": 25, "file": "src/http/client.cc", "line": 247, "offset": 9505}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt failed_request_drops_connection_persistence(self, ex, result) -> bool
//@ requires true
//@ ensures failed_request_drops_connection_persistence(self, ex, result)
//@ throws true
//@ modifies nothing
//@ ensures self._persistent == false
type_bd1ce9afb70e79c6 contract_2a23276c93ff45111b0e(const type_ef2cd3d72bfd6235& self, type_57beb24ed10e6c79 ex);

//@ target seastar::http::connection::make_request::(lambda at src/http/client.cc:259:36)::operator()::(lambda at src/http/client.cc:260:42)::operator()(std::unique_ptr<seastar::http::reply>) const
//@ bind {"canonical_signature": "auto (std::unique_ptr<seastar::http::reply>) const", "id": "clang:2b5fe58c2244aaf3c38d51c18ed9807bdc58de04c59b7e477b4f054662fd4b41", "owner": {"column": 42, "file": "src/http/client.cc", "line": 260, "offset": 9913}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "operator()(auto &)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:client.cc@9868@N@seastar@N@http@S@connection@F@make_request#$@N@seastar@N@http@S@request#@Sa@FT@>1#Toperator()#&t0.0# #1"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_value_moved_from_unique_ptr(self, rep, result) -> bool
//@ requires true
//@ ensures reply_value_moved_from_unique_ptr(self, rep, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_2b5fe58c2244aaf3c38d(const type_c2b8cff665054cc7& self, type_5500cd3d2ece4d9a rep);

//@ target seastar::http::(anonymous)::failure_drops_connection_source::watch::(lambda at src/http/client.cc:275:35)::operator()(std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (std::__exception_ptr::exception_ptr) const", "id": "clang:2bfff2413bad15c21c847bdb66a72d149a46e9ff84fc73dde8fd224017d59135", "owner": {"column": 35, "file": "src/http/client.cc", "line": 275, "offset": 10416}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt body_read_error_drops_connection_persistence(self, ex, result) -> bool
//@ requires true
//@ ensures body_read_error_drops_connection_persistence(self, ex, result)
//@ throws true
//@ modifies nothing
//@ ensures self._persistent == false
type_5520c6cc2c2eeb4b contract_2bfff2413bad15c21c84(const type_1c225fd9a804ba52& self, type_57beb24ed10e6c79 ex);

//@ target seastar::http::connection::close::(lambda at src/http/client.cc:315:56)::operator()(type-parameter-0-0 &&) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&) const", "id": "clang:2ddc96317c9b6235d825e4ce99a046e7f07f277814701d12be97a9ce3612c9da", "owner": {"column": 56, "file": "src/http/client.cc", "line": 315, "offset": 12023}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt read_buf_close_error_swallowed(self, arg0, result) -> bool
//@ requires true
//@ ensures read_buf_close_error_swallowed(self, arg0, result)
//@ throws false
//@ modifies arg0
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_2ddc96317c9b6235d825(const type_ca94da24721df7c0& self, type_7ca62bf08eed9b77 arg0);

//@ target seastar::http::client::maybe_retry_request(std::__exception_ptr::exception_ptr, unsigned int, seastar::httpd::operation_type, const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &, const seastar::http::retry_strategy &, std::optional<seastar::http::reply::status_type>, seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<> (std::__exception_ptr::exception_ptr, unsigned int, seastar::httpd::operation_type, const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &, const seastar::http::retry_strategy &, std::optional<seastar::http::reply::status_type>, seastar::abort_source *)", "id": "clang:31f0e16b6fc97c9c7fadc328c239bdd64f8211c4ef5aab592b086bc1daf11165", "owner": {"column": 18, "file": "src/http/client.cc", "line": 465, "offset": 17659}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt callback_contract_217(handle) -> bool
//@ antt ragel_http_parser_219(self) -> bool
//@ antt client_request_handled_and_drained(self, result) -> bool
//@ requires peer_liveness_211(self) && callback_contract_217(handle) && ragel_http_parser_219(self)
//@ ensures client_request_handled_and_drained(self, result)
//@ throws true
//@ modifies self
//@ modifies handle
//@ modifies as
//@ ensures &result != nullptr && &self._http_stats != nullptr
type_985ccee9f848aaa0 contract_31f0e16b6fc97c9c7fad(type_9d79e0694831d4af& self, type_57beb24ed10e6c79 ex, unsigned int retry_count, type_f1bcdc6ec647db31 method, type_f1942f3ff2d417d0 req, type_b3cb0b8779c60123 handle, type_47319716e7257041 strategy, type_e68caa6793412d0f expected, type_9f97d05fadee4575 as);

//@ target seastar::http::connection::recv_reply()
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> ()", "id": "clang:3230956841dee05aa9988705689f63b5ff6b8dae654842e95dbcb8114f11be1b", "owner": {"column": 43, "file": "src/http/client.cc", "line": 202, "offset": 7372}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt ragel_http_parser_219(self) -> bool
//@ antt http_response_parsed_and_framing_validated(self, result) -> bool
//@ requires peer_liveness_211(self) && ragel_http_parser_219(self)
//@ ensures http_response_parsed_and_framing_validated(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._read_buf != nullptr
type_1c0154ed7dd2aa18 contract_3230956841dee05aa998(type_abf61af18c8aff2c& self);

//@ target seastar::http::connection::wait_input_shutdown_in_default_group::(lambda at src/http/client.cc:70:45)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:338f48c45a8fbd4899d62c97f3bdc5f033e549e83ba3baa6d9865dc0cda1bc12", "owner": {"column": 45, "file": "src/http/client.cc", "line": 70, "offset": 2340}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_shutdown_marks_connection_non_persistent(self) -> bool
//@ requires true
//@ ensures peer_shutdown_marks_connection_non_persistent(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_338f48c45a8fbd4899d6(const type_cc2f7967167e86bf& self);

//@ target seastar::http::client::client(seastar::socket_address)
//@ bind {"canonical_signature": "void (seastar::socket_address)", "id": "clang:34322f4889f56d1d6fce6a85ac132f8e3e9b7e4e81932c438e79de338c540f04", "owner": {"column": 9, "file": "src/http/client.cc", "line": 323, "offset": 12311}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_client_constructed(self, addr) -> bool
//@ requires true
//@ ensures http_client_constructed(self, addr)
//@ throws true
//@ modifies self
//@ ensures self == addr
void contract_34322f4889f56d1d6fce(type_9d79e0694831d4af& self, type_040e9493f6a119df addr);

//@ target seastar::http::client::get_connection(seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<seastar::shared_ptr<seastar::http::connection>> (seastar::abort_source *)", "id": "clang:38e344923ecc835635307388244bd3a31e5df2ab3e95c41b010b78b9a19b92f1", "owner": {"column": 40, "file": "src/http/client.cc", "line": 356, "offset": 13535}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt http_pooled_or_new_connection_acquired(self, as, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures http_pooled_or_new_connection_acquired(self, as, result)
//@ throws true
//@ modifies self
//@ ensures self._requests_queued == old(self._requests_queued) + 1
type_294890593b132505 contract_38e344923ecc83563530(type_9d79e0694831d4af& self, type_9f97d05fadee4575 as);

//@ target seastar::http::client::with_connection(type-parameter-0-0 &&, seastar::abort_source *)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&, seastar::abort_source *)", "id": "clang:3a4357e70f42c1bc5eaba26ca2d42e4c32a6a5d516edbce97c9afd2aec6bb75a", "owner": {"column": 14, "file": "src/http/client.cc", "line": 431, "offset": 16065}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 16, "file": "src/http/client.cc", "line": 430, "offset": 16025}, "end": {"column": 41, "file": "src/http/client.cc", "line": 430, "offset": 16050}}, "kind": "TemplateTypeParameter", "name": "Fn"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt callback_contract_217(fn) -> bool
//@ antt pooled_connection_borrowed_and_returned(self, result) -> bool
//@ requires peer_liveness_211(self) && callback_contract_217(fn)
//@ ensures pooled_connection_borrowed_and_returned(self, result)
//@ throws true
//@ modifies self
//@ modifies fn
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_3a4357e70f42c1bc5eab(type_9d79e0694831d4af& self, type_825af0d1ae43cf95 fn, type_9f97d05fadee4575 as);

//@ target seastar::http::connection::send_request_head::(lambda at src/http/client.cc:133:54)::operator()::(lambda at src/http/client.cc:134:59)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:3c08d2f03134d243fb732813b72c403fb260388b1922d2f9ee58acfa3181933e", "owner": {"column": 59, "file": "src/http/client.cc", "line": 134, "offset": 4856}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_head_crlf_terminator_written(self, result) -> bool
//@ requires true
//@ ensures request_head_crlf_terminator_written(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_985ccee9f848aaa0 contract_3c08d2f03134d243fb73(const type_be8f5a991f73e686& self);

//@ target seastar::http::connection::close() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:3e069d176706880fd303bd28bfa4d28d3684f4f28058ba2a13502d7d72fb05cd", "owner": {"column": 22, "file": "src/http/client.cc", "line": 311, "offset": 11728}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_connection_streams_closed(self, result) -> bool
//@ requires true
//@ ensures client_connection_streams_closed(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._read_buf != nullptr
type_985ccee9f848aaa0 contract_3e069d176706880fd303(type_abf61af18c8aff2c& self) noexcept;

//@ target seastar::http::connection::do_make_request::(lambda at src/http/client.cc:235:40)::operator()::(lambda at src/http/client.cc:236:50)::operator()::(lambda at src/http/client.cc:241:41)::operator()::(lambda at src/http/client.cc:242:48)::operator()() const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> () const", "id": "clang:409d638236086958985766692711c703b300b1959c5fd7c10ce952a1da53157b", "owner": {"column": 48, "file": "src/http/client.cc", "line": 242, "offset": 9383}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_reply_received_after_flush(self, result) -> bool
//@ requires true
//@ ensures server_reply_received_after_flush(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_1c0154ed7dd2aa18 contract_409d6382360869589857(const type_516c563101499a68& self);

//@ target seastar::http::client::make_request::(lambda at src/http/client.cc:450:55)::operator()(const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &)", "id": "clang:41957e9fc26eca9cb403e784135f4e38c9850bdd9e659e038c62f39e297d266a", "owner": {"column": 55, "file": "src/http/client.cc", "line": 450, "offset": 16908}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(handle) -> bool
//@ antt owned_request_forwarded_with_default_retry(self, req, handle, result) -> bool
//@ requires callback_contract_217(handle)
//@ ensures owned_request_forwarded_with_default_retry(self, req, handle, result)
//@ throws true
//@ modifies self
//@ modifies handle
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_41957e9fc26eca9cb403(type_60e8e869662657e5& self, type_f1942f3ff2d417d0 req, type_b3cb0b8779c60123 handle);

//@ target seastar::http::connection::send_request_head::(lambda at src/http/client.cc:133:54)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:46882a4756680c1eed90347d4be3b1c28d056a5c0cc75a782828c734cbd671d0", "owner": {"column": 54, "file": "src/http/client.cc", "line": 133, "offset": 4783}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_headers_written_after_request_line(self, result) -> bool
//@ requires true
//@ ensures request_headers_written_after_request_line(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_359703216daf0222 contract_46882a4756680c1eed90(const type_fe81655ea9a27e38& self);

//@ target seastar::http::client::do_make_request::(lambda at src/http/client.cc:559:42)::operator()::(lambda at src/http/client.cc:563:40)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:488fbf44f29eb89002203f1b8573f4664ed223d64365a3dd2bcb287fe5d2e3e6", "owner": {"column": 40, "file": "src/http/client.cc", "line": 563, "offset": 22828}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expected_status_verified_and_reply_handler_called(self, result) -> bool
//@ requires true
//@ ensures expected_status_verified_and_reply_handler_called(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_488fbf44f29eb8900220(const type_8329c10c313860ba& self);

//@ target seastar::http::get_strategy(seastar::bool_class<seastar::http::retry_requests_tag>)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::http::retry_strategy> (seastar::bool_class<seastar::http::retry_requests_tag>)", "id": "clang:4b8356611a32a295834e25419b361422eb67083dc26520c96f3be427e27ecff4", "owner": {"column": 40, "file": "src/http/client.cc", "line": 333, "offset": 12675}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_retry_strategy_created(retry, result) -> bool
//@ requires true
//@ ensures non_null_retry_strategy_created(retry, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_5cece959679d7c03 contract_4b8356611a32a295834e(type_05a1a0578bfdc210 retry);

//@ target seastar::http::client::make_request::(lambda at src/http/client.cc:504:29)::operator()(std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "seastar::future<> (std::__exception_ptr::exception_ptr) const", "id": "clang:4c581d09891871e125825dd4211e0b1923ddccb8e70c799c5313b5c00902c7bc", "owner": {"column": 29, "file": "src/http/client.cc", "line": 504, "offset": 19718}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_failure_routed_to_abort_or_retry(self, ex, result) -> bool
//@ requires true
//@ ensures request_failure_routed_to_abort_or_retry(self, ex, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_359703216daf0222 contract_4c581d09891871e12582(const type_18434b59d07cd6ad& self, type_57beb24ed10e6c79 ex);

//@ target seastar::http::client::make_request(seastar::http::request &&, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &&, const seastar::http::retry_strategy &, std::optional<seastar::http::reply::status_type> &&, seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<> (seastar::http::request &&, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &&, const seastar::http::retry_strategy &, std::optional<seastar::http::reply::status_type> &&, seastar::abort_source *)", "id": "clang:4f4c2d059a4244a79525066d5b75eae1a68bcfe2559ede13356dbd726b63e2f0", "owner": {"column": 18, "file": "src/http/client.cc", "line": 455, "offset": 17066}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt callback_contract_217(handle) -> bool
//@ antt ragel_http_parser_219(self) -> bool
//@ antt client_request_handled_and_drained(self, result) -> bool
//@ requires peer_liveness_211(self) && callback_contract_217(handle) && ragel_http_parser_219(self)
//@ ensures client_request_handled_and_drained(self, result)
//@ throws true
//@ modifies self
//@ modifies req
//@ modifies handle
//@ modifies expected
//@ modifies as
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_4f4c2d059a4244a79525(type_9d79e0694831d4af& self, type_008c3d0d14ed8abe req, type_2fc9f5e1d8b3f9a2 handle, type_47319716e7257041 strategy, type_621b0750b39916a0 expected, type_9f97d05fadee4575 as);

//@ target seastar::http::internal::client_ref::client_ref(seastar::http::client *) noexcept
//@ bind {"canonical_signature": "void (seastar::http::client *) noexcept", "id": "clang:554c0d61a26f9f12f26e8bdc5ff254b76ecc972c7c0184eac9f92c230383454e", "owner": {"column": 13, "file": "src/http/client.cc", "line": 49, "offset": 1451}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_client(c) -> bool
//@ antt client_connection_ref_acquired(self, c) -> bool
//@ requires non_null_client(c)
//@ ensures client_connection_ref_acquired(self, c)
//@ throws false
//@ modifies self
//@ modifies c
//@ ensures self == c
void contract_554c0d61a26f9f12f26e(type_e756a80564244978& self, type_152a50f35dd250df c) noexcept;

//@ target seastar::http::client::maybe_retry_request::(lambda at src/http/client.cc:473:56)::operator()(bool)
//@ bind {"canonical_signature": "seastar::future<> (bool)", "id": "clang:55a79abb22e389ca1717ffc5b849ba7fb8eb0b7c278f7b9c4e668e4bd37db880", "owner": {"column": 56, "file": "src/http/client.cc", "line": 473, "offset": 18207}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt retry_decision_applied_or_error_propagated(self, retry, result) -> bool
//@ requires true
//@ ensures retry_decision_applied_or_error_propagated(self, retry, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._http_stats != nullptr
type_06ac888f7d20997f contract_55a79abb22e389ca1717(type_772a80cc405558bf& self, bool retry);

//@ target seastar::http::client::with_new_connection(type-parameter-0-0 &&, seastar::abort_source *)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&, seastar::abort_source *)", "id": "clang:5853d4cdd2bb717c5d47f6aa6c9bc0ac053419fcef54b9b2f427b8df4d905bad", "owner": {"column": 14, "file": "src/http/client.cc", "line": 441, "offset": 16428}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/http/client.cc", "line": 439, "offset": 16361}, "end": {"column": 22, "file": "src/http/client.cc", "line": 439, "offset": 16372}}, "kind": "TemplateTypeParameter", "name": "Fn"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt callback_contract_217(fn) -> bool
//@ antt pooled_connection_borrowed_and_returned(self, result) -> bool
//@ requires peer_liveness_211(self) && callback_contract_217(fn)
//@ ensures pooled_connection_borrowed_and_returned(self, result)
//@ throws true
//@ modifies self
//@ modifies fn
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_5853d4cdd2bb717c5d47(type_9d79e0694831d4af& self, type_825af0d1ae43cf95 fn, type_9f97d05fadee4575 as);

//@ target seastar::http::client::put_connection::(lambda at src/http/client.cc:398:33)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:5a21358b221ec40284b96caa8859107cb9bbc32919a5986b6a7d3a542b024d92", "owner": {"column": 33, "file": "src/http/client.cc", "line": 398, "offset": 15289}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self == old(self)
//@ throws false
//@ modifies nothing
void contract_5a21358b221ec40284b9(const type_8eb80b90fbd7db20& self);
//@ target seastar::http::connection::close::(lambda at src/http/client.cc:315:107)::operator()(type-parameter-0-0 &&) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&) const", "id": "clang:5e300113da341c7ecc069026f26888c94c68d6ca4bf89010f7e4aac91ea871e1", "owner": {"column": 107, "file": "src/http/client.cc", "line": 315, "offset": 12074}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt write_buf_close_error_swallowed(self, arg0, result) -> bool
//@ requires true
//@ ensures write_buf_close_error_swallowed(self, arg0, result)
//@ throws false
//@ modifies arg0
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_5e300113da341c7ecc06(const type_2ac2dea34f859e8b& self, type_7ca62bf08eed9b77 arg0);

//@ target seastar::http::client::maybe_retry_request::(lambda at src/http/client.cc:473:56)::operator()::(lambda at src/http/client.cc:478:36)::operator()(seastar::http::connection &) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::http::connection &) const", "id": "clang:5e737a776d0b0a027d1c913f4379a7c2e25557db7c70f087308f1e94b5ea5456", "owner": {"column": 36, "file": "src/http/client.cc", "line": 478, "offset": 18482}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt retried_request_executed_on_fresh_connection(self, con, result) -> bool
//@ requires true
//@ ensures retried_request_executed_on_fresh_connection(self, con, result)
//@ throws true
//@ modifies con
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_5e737a776d0b0a027d1c(const type_9f5344b62b937200& self, type_93a2f787867ee276 con);

//@ target seastar::http::client::set_maximum_connections(unsigned int)
//@ bind {"canonical_signature": "seastar::future<> (unsigned int)", "id": "clang:5fef22ded306be15a8bbf580f2f21b75674588cd6703b127e5a3edb54dd7c6d4", "owner": {"column": 18, "file": "src/http/client.cc", "line": 419, "offset": 15768}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt max_connections_updated_and_excess_shrunk(self, nr, result) -> bool
//@ requires true
//@ ensures self._max_connections == nr && max_connections_updated_and_excess_shrunk(self, nr, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_5fef22ded306be15a8bb(type_9d79e0694831d4af& self, unsigned int nr);

//@ target seastar::http::skip_body_source::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:618aa6c1288836efdbd83776412b6e574ed949d17e0ef2ed4a2ec1c0f84fea04", "owner": {"column": 44, "file": "src/http/client.cc", "line": 526, "offset": 20586}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt empty_body_buffer_future(result) -> bool
//@ requires true
//@ ensures empty_body_buffer_future(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_c768435079fda568 contract_618aa6c1288836efdbd8(type_028466a2c65bc199& self);

//@ target seastar::http::(anonymous)::failure_drops_connection_source::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:623493053978f7a955572b79abd23fb22f7730bf1c616e56e6086fe95de35231", "owner": {"column": 14, "file": "src/http/client.cc", "line": 289, "offset": 10951}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt failure_watching_source_step(self, result) -> bool
//@ requires true
//@ ensures failure_watching_source_step(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (self._src.close())
type_985ccee9f848aaa0 contract_623493053978f7a95557(type_b0da4494b1056e5e& self);

//@ target seastar::http::client::do_make_request::(lambda at src/http/client.cc:559:42)::operator()(std::unique_ptr<seastar::http::reply>)
//@ bind {"canonical_signature": "seastar::future<> (std::unique_ptr<seastar::http::reply>)", "id": "clang:644994dc9f00e41a01f64ce3e38ef0b08ba8303373f17c36a5b3e4525775e44f", "owner": {"column": 42, "file": "src/http/client.cc", "line": 559, "offset": 22505}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_status_checked_and_handler_invoked(self, reply, result) -> bool
//@ requires true
//@ ensures reply_status_checked_and_handler_invoked(self, reply, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_7c017025d1ee4d4c contract_644994dc9f00e41a01f6(type_efc6d990304aff2c& self, type_7ee82d3232b75b5d reply);

//@ target seastar::http::(anonymous)::failure_drops_connection_source::skip(unsigned long)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (unsigned long)", "id": "clang:651c3fb76582a616cc4f071397432a247ff1980547abac4c65a375a9b650e059", "owner": {"column": 36, "file": "src/http/client.cc", "line": 286, "offset": 10868}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt failure_watching_source_step(self, n, result) -> bool
//@ requires true
//@ ensures failure_watching_source_step(self, n, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._src != nullptr
type_c768435079fda568 contract_651c3fb76582a616cc4f(type_b0da4494b1056e5e& self, type_433ad827b46c52dd n);

//@ target seastar::http::client::client(std::unique_ptr<seastar::http::connection_factory>, unsigned int, seastar::bool_class<seastar::http::retry_requests_tag>, unsigned long)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::http::connection_factory>, unsigned int, seastar::bool_class<seastar::http::retry_requests_tag>, unsigned long)", "id": "clang:670c07b7d79712a49637535b3681f050014260b26beb3b7aa0a504be423fcd49", "owner": {"column": 9, "file": "src/http/client.cc", "line": 340, "offset": 12893}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_client_constructed(self, f, max_connections, retry, max_bytes_to_drain) -> bool
//@ requires true
//@ ensures http_client_constructed(self, f, max_connections, retry, max_bytes_to_drain)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_670c07b7d79712a49637(type_9d79e0694831d4af& self, type_9899e6c82e3964a8 f, unsigned int max_connections, type_fc3bc0cbb7e200f1 retry, type_1ccd4ff48d738a8a max_bytes_to_drain);

//@ target seastar::http::parse_content_length::(lambda at src/http/client.cc:151:28)::operator()(char) const
//@ bind {"canonical_signature": "bool (char) const", "id": "clang:682261d235ed1fe4bf04299ed38c180143b55c4ea08d88bfc045dd9992484443", "owner": {"column": 28, "file": "src/http/client.cc", "line": 151, "offset": 5647}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == (c == 32 || c == 9)
//@ throws false
//@ modifies nothing
bool contract_682261d235ed1fe4bf04(const type_6e58cb357737ce3b& self, char c);

//@ target seastar::http::client::get_connection::(lambda at src/http/client.cc:367:38)::operator()() const
//@ bind {"canonical_signature": "seastar::future<seastar::shared_ptr<seastar::http::connection>> () const", "id": "clang:7435e88e78aefe3e4d08cf39caa9b54fce78e749585779fa53e6cdc12dda2b58", "owner": {"column": 38, "file": "src/http/client.cc", "line": 367, "offset": 14047}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connection_pool_wait_retried_or_aborted(self, result) -> bool
//@ requires true
//@ ensures connection_pool_wait_retried_or_aborted(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self._requests_queued == old(self._requests_queued) - 1
type_4fb7d9381e5db90f contract_7435e88e78aefe3e4d08(const type_b6b74a284eb65bff& self);

//@ target seastar::http::reply_status_has_no_body(seastar::http::reply::status_type)
//@ bind {"canonical_signature": "bool (seastar::http::reply::status_type)", "id": "clang:75cae54c13663a9d180f4eddbe634939872b906ea64ef26d618340c2295f18e4", "owner": {"column": 13, "file": "src/http/client.cc", "line": 142, "offset": 5048}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc9110_bodiless_status(status) -> bool
//@ requires true
//@ ensures result == rfc9110_bodiless_status(status)
//@ throws false
//@ modifies nothing
bool contract_75cae54c13663a9d180f(type_a9836f0bffe08bf4 status);

//@ target seastar::http::skip_body_source::skip_body_source(seastar::http::reply &)
//@ bind {"canonical_signature": "void (seastar::http::reply &)", "id": "clang:76a5914de778a98652fe08eacb46adb68806e0428b6140bebc716f6c43cdf1b1", "owner": {"column": 5, "file": "src/http/client.cc", "line": 516, "offset": 20244}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures rep.left_content_length == 0
//@ throws true
//@ modifies self
//@ modifies rep.left_content_length
void contract_76a5914de778a98652fe(type_028466a2c65bc199& self, type_1afb8f346a1a40af rep);

//@ target seastar::http::connection::wait_input_shutdown_in_default_group::(lambda at src/http/client.cc:67:26)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:778b3ec24df557a64ed29d6f574830e1b65ef4f1df7d98387b5f0bf623a1ad44", "owner": {"column": 26, "file": "src/http/client.cc", "line": 67, "offset": 2081}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt caller_scheduling_group_restored(self) -> bool
//@ requires true
//@ ensures caller_scheduling_group_restored(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_778b3ec24df557a64ed2(const type_c3bfd2c10b4807bc& self) noexcept;

//@ target seastar::http::connection::recv_reply::(lambda at src/http/client.cc:204:39)::operator()::(lambda at src/http/client.cc:206:47)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:78edd7c16a93cfdcec8095f299928511d9b9068860a1886a05aa461e50d19b1b", "owner": {"column": 47, "file": "src/http/client.cc", "line": 206, "offset": 7551}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "operator()(auto &)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:client.cc@7478@N@seastar@N@http@S@connection@F@recv_reply#@Sa@FT@>1#Toperator()#&t0.0# #1"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219(self) -> bool
//@ antt parsed_response_framing_and_persistence_checked(self, result) -> bool
//@ requires ragel_http_parser_219(self)
//@ ensures parsed_response_framing_and_persistence_checked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._persistent != nullptr
type_929260ad9b9ea9fe contract_78edd7c16a93cfdcec80(const type_571ff5b474348160& self);

//@ target seastar::http::connection::in(seastar::http::reply &)
//@ bind {"canonical_signature": "seastar::input_stream<char> (seastar::http::reply &)", "id": "clang:7a645dadc7a6a3b12f00155f3fd66ba33ae7d1e726f57308e63870afce2228b5", "owner": {"column": 32, "file": "src/http/client.cc", "line": 296, "offset": 11043}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219() -> bool
//@ antt reply_body_source_constructed(self, rep, result) -> bool
//@ requires ragel_http_parser_219()
//@ ensures reply_body_source_constructed(self, rep, result)
//@ throws true
//@ modifies self
//@ modifies rep
//@ ensures &result != nullptr && &self._read_buf != nullptr
type_3088ab25720b884d contract_7a645dadc7a6a3b12f00(type_abf61af18c8aff2c& self, type_1afb8f346a1a40af rep);

//@ target seastar::http::client::with_new_connection::(lambda at src/http/client.cc:442:37)::operator()::(lambda at src/http/client.cc:443:33)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:80267c8b3e3e551892bc0d6f9a941be5a341296dad97df46667facccf920b4ab", "owner": {"column": 33, "file": "src/http/client.cc", "line": 443, "offset": 16603}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"children": [], "kind": "TypeRef", "referenced": "c:@N@seastar@N@http@S@connection", "spelling": "class seastar::http::connection", "type": "seastar::http::connection"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "with_new_connection(Fn &&, abort_source *)", "kind": "FunctionTemplate", "name": "with_new_connection", "usr": "c:@N@seastar@N@http@S@client@FT@>1#Twith_new_connection#&&t0.0#*$@N@seastar@S@abort_source# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fresh_connection_returned_to_pool_or_closed(self, result) -> bool
//@ requires true
//@ ensures fresh_connection_returned_to_pool_or_closed(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_80267c8b3e3e551892bc(type_690239587e8f5b55& self);

//@ target seastar::http::connection::close::(lambda at src/http/client.cc:315:144)::operator()::(lambda at src/http/client.cc:317:40)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:8112dd5c65bba978b946a08da5cba1f4d1cf33d5741a938f2ea79f6f17bb7886", "owner": {"column": 40, "file": "src/http/client.cc", "line": 317, "offset": 12198}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt destroyed_connection_trace_logged(self) -> bool
//@ requires true
//@ ensures destroyed_connection_trace_logged(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_8112dd5c65bba978b946(const type_fa1bab6eb834ef21& self);

//@ target seastar::http::client::shrink_connections()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:8141dde9ac657210ab024a3e58f32d17ba543a1ee79cb0baf422b33c144bdd29", "owner": {"column": 18, "file": "src/http/client.cc", "line": 401, "offset": 15320}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt http_pool_shrunk_to_max_connections(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures http_pool_shrunk_to_max_connections(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._nr_connections != nullptr
type_985ccee9f848aaa0 contract_8141dde9ac657210ab02(type_9d79e0694831d4af& self);

//@ target seastar::http::connection::do_make_request(const seastar::http::request &)
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (const seastar::http::request &)", "id": "clang:87a812b1cfc0a2f95cba4e27679b006519da088775fdcea7938f833b3e8eb973", "owner": {"column": 43, "file": "src/http/client.cc", "line": 234, "offset": 9005}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211() -> bool
//@ antt ragel_http_parser_219() -> bool
//@ antt client_connection_http_exchange(self, req, result) -> bool
//@ requires peer_liveness_211() && ragel_http_parser_219()
//@ ensures client_connection_http_exchange(self, req, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_1c0154ed7dd2aa18 contract_87a812b1cfc0a2f95cba(type_abf61af18c8aff2c& self, type_f1942f3ff2d417d0 req);

//@ target seastar::http::transfer_coding_ends_with_chunked::(lambda at src/http/client.cc:184:28)::operator()(char) const
//@ bind {"canonical_signature": "bool (char) const", "id": "clang:9bad8b8e5f030870f294e47d66f4f809f1498c2140f45328782f56800ed37a23", "owner": {"column": 28, "file": "src/http/client.cc", "line": 184, "offset": 6684}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == (c == 32 || c == 9)
//@ throws false
//@ modifies nothing
bool contract_9bad8b8e5f030870f294(const type_22d1c319798bbcd9& self, char c);

//@ target seastar::http::client::make_request::(lambda at src/http/client.cc:502:28)::operator()(seastar::http::connection &) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::http::connection &) const", "id": "clang:9be2e8e15360d14d5596846afc650a54b5f0884bcee882c62510e56db9ebf8d3", "owner": {"column": 28, "file": "src/http/client.cc", "line": 502, "offset": 19570}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_dispatched_on_borrowed_connection(self, con, result) -> bool
//@ requires true
//@ ensures request_dispatched_on_borrowed_connection(self, con, result)
//@ throws true
//@ modifies con
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_9be2e8e15360d14d5596(const type_533e7b025e92d91a& self, type_93a2f787867ee276 con);

//@ target seastar::http::connection::recv_reply::(lambda at src/http/client.cc:204:39)::operator()(type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &) const", "id": "clang:a964278ca4e1c32eb84537a072146cce9fcbe0bfe6070d85affb7bcdd002e2c4", "owner": {"column": 39, "file": "src/http/client.cc", "line": 204, "offset": 7458}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ragel_http_parser_219(self) -> bool
//@ antt response_parser_initialized_and_consumed(self, parser, result) -> bool
//@ requires ragel_http_parser_219(self)
//@ ensures response_parser_initialized_and_consumed(self, parser, result)
//@ throws true
//@ modifies parser
//@ ensures &result != nullptr && &self._read_buf != nullptr
type_929260ad9b9ea9fe contract_a964278ca4e1c32eb845(const type_05cc7120dc156ea8& self, type_a4c6b434b99d02a7 parser);

//@ target seastar::http::parse_content_length(std::basic_string_view<char>)
//@ bind {"canonical_signature": "std::optional<unsigned long> (std::basic_string_view<char>)", "id": "clang:a9cadd447c320219fc172cc9716ec8362333d4240b155d91e886b742fc188315", "owner": {"column": 30, "file": "src/http/client.cc", "line": 150, "offset": 5577}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc9110_consistent_content_length_parsed(v, result) -> bool
//@ requires true
//@ ensures rfc9110_consistent_content_length_parsed(v, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
//@ decreases end - p
type_582783576891d328 contract_a9cadd447c320219fc17(type_944a8c1d9b091ec2 v);

//@ target seastar::http::client::do_make_request::(lambda at src/http/client.cc:558:35)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:aca4252b04c141c25a4c190a70459598791442092354f29b5b06761c9f691b7c", "owner": {"column": 35, "file": "src/http/client.cc", "line": 558, "offset": 22408}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt in_flight_connection_shutdown_on_abort(self) -> bool
//@ requires true
//@ ensures in_flight_connection_shutdown_on_abort(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_aca4252b04c141c25a4c(const type_e96b0aa731c0667f& self) noexcept;

//@ target seastar::http::client::get_connection::(lambda at src/http/client.cc:365:39)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:acbb7e060cdc3b5c3abda0e1de40fa201cc9a653428ba044295d0394503bd2f6", "owner": {"column": 39, "file": "src/http/client.cc", "line": 365, "offset": 13919}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt queued_connection_waiters_woken_on_abort(self) -> bool
//@ requires true
//@ ensures queued_connection_waiters_woken_on_abort(self)
//@ throws false
//@ modifies nothing
//@ ensures &self._wait_con == &old(self._wait_con)
void contract_acbb7e060cdc3b5c3abd(const type_6c118aa55071af9d& self) noexcept;

//@ target seastar::http::connection::send_request_head(const seastar::http::request &)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::http::request &)", "id": "clang:ae73e0f520d698b6d50a2f70e57587861d3b314ad8b6e61b6c474c5282e3c604", "owner": {"column": 22, "file": "src/http/client.cc", "line": 132, "offset": 4690}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211() -> bool
//@ antt ragel_http_parser_219() -> bool
//@ antt client_connection_http_exchange(self, req, result) -> bool
//@ requires peer_liveness_211() && ragel_http_parser_219()
//@ ensures client_connection_http_exchange(self, req, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_985ccee9f848aaa0 contract_ae73e0f520d698b6d50a(type_abf61af18c8aff2c& self, type_f1942f3ff2d417d0 req);

//@ target seastar::http::(anonymous)::failure_drops_connection_source::watch(seastar::future<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (seastar::future<seastar::temporary_buffer<char>>)", "id": "clang:b315b5a400c6f1b9f965f2892e180c3dc5d596de118607a415ac37f28005a2df", "owner": {"column": 36, "file": "src/http/client.cc", "line": 274, "offset": 10340}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt failure_watching_source_step(self, f, result) -> bool
//@ requires true
//@ ensures failure_watching_source_step(self, f, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._persistent != nullptr
type_c768435079fda568 contract_b315b5a400c6f1b9f965(type_b0da4494b1056e5e& self, type_c768435079fda568 f);

//@ target seastar::http::connection::make_request::(lambda at src/http/client.cc:259:36)::operator()(type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &) const", "id": "clang:b6e0fbf156ef697e71172a9a867eb7a3ba73105bb4ecffeb069b208e7738d0d1", "owner": {"column": 36, "file": "src/http/client.cc", "line": 259, "offset": 9851}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_executed_and_reply_unboxed(self, req, result) -> bool
//@ requires true
//@ ensures request_executed_and_reply_unboxed(self, req, result)
//@ throws true
//@ modifies req
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_b6e0fbf156ef697e7117(const type_203d9fa8b326a6f9& self, type_a4c6b434b99d02a7 req);

//@ target seastar::http::client::do_make_request::(lambda at src/http/client.cc:559:42)::operator()::(lambda at src/http/client.cc:571:37)::operator()(seastar::future<>) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::future<>) const", "id": "clang:b9acabd7cf44f017b73edcd6c57f2fdadfb67f12294a744f57d4a063d040a752", "owner": {"column": 37, "file": "src/http/client.cc", "line": 571, "offset": 23325}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unread_reply_body_drained_after_handler(self, f, result) -> bool
//@ requires true
//@ ensures unread_reply_body_drained_after_handler(self, f, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_b9acabd7cf44f017b73e(const type_be5cc28f12403ff5& self, type_985ccee9f848aaa0 f);

//@ target seastar::http::client::with_new_connection::(lambda at src/http/client.cc:442:37)::operator()(seastar::shared_ptr<seastar::http::connection>)
//@ bind {"canonical_signature": "auto (seastar::shared_ptr<seastar::http::connection>)", "id": "clang:bae17f2820151d60a2812aa2d33f4ece6bb7200b720df6e16cf2365a9b6b1503", "owner": {"column": 37, "file": "src/http/client.cc", "line": 442, "offset": 16513}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"children": [], "kind": "TypeRef", "referenced": "c:@N@seastar@N@http@S@connection", "spelling": "class seastar::http::connection", "type": "seastar::http::connection"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "with_new_connection(Fn &&, abort_source *)", "kind": "FunctionTemplate", "name": "with_new_connection", "usr": "c:@N@seastar@N@http@S@client@FT@>1#Twith_new_connection#&&t0.0#*$@N@seastar@S@abort_source# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fresh_connection_passed_to_caller_fn(self, con, result) -> bool
//@ requires true
//@ ensures fresh_connection_passed_to_caller_fn(self, con, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_bae17f2820151d60a281(type_90c4c20621184082& self, type_a370386858377316 con);

//@ target seastar::http::client::make_request::(lambda at src/http/client.cc:509:16)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:c04c84904cd435e2a327abecdba1e368253ef11f99ed830a58969a41ceddab39", "owner": {"column": 16, "file": "src/http/client.cc", "line": 509, "offset": 20047}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_method_latency_accumulated(self) -> bool
//@ requires true
//@ ensures request_method_latency_accumulated(self)
//@ throws false
//@ modifies nothing
//@ ensures &self._http_stats == &old(self._http_stats)
void contract_c04c84904cd435e2a327(const type_20bf5adc9236f4f5& self);

//@ target seastar::http::skip_body_source::skip(unsigned long)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (unsigned long)", "id": "clang:c287d31a234fa8240e990b6ee0eadd01e58ab101992c90915df5862d5c3b4642", "owner": {"column": 44, "file": "src/http/client.cc", "line": 522, "offset": 20448}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt empty_body_buffer_future(result) -> bool
//@ requires true
//@ ensures empty_body_buffer_future(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_c768435079fda568 contract_c287d31a234fa8240e99(type_028466a2c65bc199& self, type_433ad827b46c52dd n);

//@ target seastar::http::client::do_make_request(seastar::http::connection &, const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &, seastar::abort_source *, std::optional<seastar::http::reply::status_type>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::http::connection &, const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &, seastar::abort_source *, std::optional<seastar::http::reply::status_type>)", "id": "clang:cb7c65ece68b1729a22e465248707c4fd4952a542f0e527f670b1e3f7749408d", "owner": {"column": 18, "file": "src/http/client.cc", "line": 552, "offset": 21935}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt callback_contract_217(handle) -> bool
//@ antt ragel_http_parser_219(self) -> bool
//@ antt client_request_handled_and_drained(self, result) -> bool
//@ requires peer_liveness_211(self) && callback_contract_217(handle) && ragel_http_parser_219(self)
//@ ensures client_request_handled_and_drained(self, result)
//@ throws true
//@ modifies self
//@ modifies con
//@ modifies handle
//@ modifies as
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_cb7c65ece68b1729a22e(type_9d79e0694831d4af& self, type_93a2f787867ee276 con, type_f1942f3ff2d417d0 req, type_b3cb0b8779c60123 handle, type_9f97d05fadee4575 as, type_e68caa6793412d0f expected);

//@ target seastar::http::client::shrink_connections::(lambda at src/http/client.cc:414:34)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:cbda80d9e222fd69b063bd054062e77033ffd9c6ae3f715a1dc2982e284c3171", "owner": {"column": 34, "file": "src/http/client.cc", "line": 414, "offset": 15694}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shrink_rechecked_after_connection_release(self, result) -> bool
//@ requires true
//@ ensures shrink_rechecked_after_connection_release(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_cbda80d9e222fd69b063(const type_e3001ce8dae34a7f& self);

//@ target seastar::http::connection::write_body(const seastar::http::request &)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::http::request &)", "id": "clang:ce624cb867885bd2f24dfd25db8e12e99856099f05b296294c642c2e05b44e0c", "owner": {"column": 22, "file": "src/http/client.cc", "line": 84, "offset": 2712}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt body_writer_contract_217(req) -> bool
//@ antt request_body_framed_and_sent(self, req, result) -> bool
//@ requires peer_liveness_211(self) && body_writer_contract_217(req)
//@ ensures request_body_framed_and_sent(self, req, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_985ccee9f848aaa0 contract_ce624cb867885bd2f24d(type_abf61af18c8aff2c& self, type_f1942f3ff2d417d0 req);

//@ target seastar::http::connection::maybe_wait_for_continue::(lambda at src/http/client.cc:110:36)::operator()::(lambda at src/http/client.cc:111:34)::operator()(std::unique_ptr<seastar::http::reply>) const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (std::unique_ptr<seastar::http::reply>) const", "id": "clang:cf46817246d81854e45a7321a094297536084e38139dd07b0e078a9083f84cd6", "owner": {"column": 34, "file": "src/http/client.cc", "line": 111, "offset": 3912}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt continue_100_accepted_or_early_reply_returned(self, rep, result) -> bool
//@ requires true
//@ ensures continue_100_accepted_or_early_reply_returned(self, rep, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._persistent != nullptr
type_bd1ce9afb70e79c6 contract_cf46817246d81854e45a(const type_82bbb2fb5e153ebc& self, type_5500cd3d2ece4d9a rep);

//@ target seastar::http::(anonymous)::failure_drops_connection_source::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:d1efc453ee0599323c71cbd91d3901dc671415ccfef8d9934119c5268846d11e", "owner": {"column": 36, "file": "src/http/client.cc", "line": 283, "offset": 10776}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt failure_watching_source_step(self, result) -> bool
//@ requires true
//@ ensures failure_watching_source_step(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._src != nullptr
type_c768435079fda568 contract_d1efc453ee0599323c71(type_b0da4494b1056e5e& self);

//@ target seastar::http::client::client(std::unique_ptr<seastar::http::connection_factory>, unsigned int, unsigned long, std::unique_ptr<seastar::http::retry_strategy> &&)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::http::connection_factory>, unsigned int, unsigned long, std::unique_ptr<seastar::http::retry_strategy> &&)", "id": "clang:d414b26336dc3715d2cd5a32b0974bb3748937311ec7726a03e103e77bf31b13", "owner": {"column": 9, "file": "src/http/client.cc", "line": 347, "offset": 13125}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_factory_and_strategy(f, retry_strategy) -> bool
//@ antt http_client_pool_initialized(self) -> bool
//@ requires non_null_factory_and_strategy(f, retry_strategy)
//@ ensures self._nr_connections == 0 && self._max_connections == max_connections && self._max_bytes_to_drain == max_bytes_to_drain
//@ ensures http_client_pool_initialized(self)
//@ throws true
//@ modifies self
//@ modifies retry_strategy
void contract_d414b26336dc3715d2cd(type_9d79e0694831d4af& self, type_9899e6c82e3964a8 f, unsigned int max_connections, type_1ccd4ff48d738a8a max_bytes_to_drain, type_0bfbd2c2beb96b0c retry_strategy);

//@ target seastar::http::client::with_connection::(lambda at src/http/client.cc:432:36)::operator()::(lambda at src/http/client.cc:433:33)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:d4b73dbf77452e5a1b05e847b9141655b4710bd1238d21d5dcb77e2f573ef367", "owner": {"column": 33, "file": "src/http/client.cc", "line": 433, "offset": 16235}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable", "$B0", "connection", "$B0", "$B0"]}], "display_name": "with_connection(Fn &&, abort_source *)", "kind": "FunctionTemplate", "name": "with_connection", "usr": "c:@N@seastar@N@http@S@client@FT@>1#Twith_connection#&&t0.0#*$@N@seastar@S@abort_source# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt borrowed_pooled_connection_returned_to_pool(self, result) -> bool
//@ requires true
//@ ensures borrowed_pooled_connection_returned_to_pool(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_d4b73dbf77452e5a1b05(type_f538adba6556e927& self);

//@ target seastar::http::client::with_connection::(lambda at src/http/client.cc:432:36)::operator()(seastar::shared_ptr<seastar::http::connection>)
//@ bind {"canonical_signature": "auto (seastar::shared_ptr<seastar::http::connection>)", "id": "clang:d514edd55721abbc1861aeb3c5c92fd25bd2c0bb3a91894281395e85252e7836", "owner": {"column": 36, "file": "src/http/client.cc", "line": 432, "offset": 16145}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable", "$B0", "connection", "$B0", "$B0"]}], "display_name": "with_connection(Fn &&, abort_source *)", "kind": "FunctionTemplate", "name": "with_connection", "usr": "c:@N@seastar@N@http@S@client@FT@>1#Twith_connection#&&t0.0#*$@N@seastar@S@abort_source# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pooled_connection_passed_to_caller_fn(self, con, result) -> bool
//@ requires true
//@ ensures pooled_connection_passed_to_caller_fn(self, con, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_d514edd55721abbc1861(type_79879d56d42e2be5& self, type_a370386858377316 con);

//@ target seastar::http::connection::do_make_request::(lambda at src/http/client.cc:235:40)::operator()() const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> () const", "id": "clang:d65552e63adc31b8aa212eab38e4b2a079ca0818b46a9b7317b215b7da8bb4f3", "owner": {"column": 40, "file": "src/http/client.cc", "line": 235, "offset": 9082}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expect_continue_checked_after_head_sent(self, result) -> bool
//@ requires true
//@ ensures expect_continue_checked_after_head_sent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_ce1357e374b8167c contract_d65552e63adc31b8aa21(const type_42d19c7dd29e8923& self);

//@ target seastar::http::connection::maybe_wait_for_continue::(lambda at src/http/client.cc:110:36)::operator()() const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> () const", "id": "clang:d8b636dc64a2e9e28f8bfa4f97909e6ee29f138b692e13164779053ef141c318", "owner": {"column": 36, "file": "src/http/client.cc", "line": 110, "offset": 3870}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expect_continue_response_awaited(self, result) -> bool
//@ requires true
//@ ensures expect_continue_response_awaited(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._persistent != nullptr
type_ce1357e374b8167c contract_d8b636dc64a2e9e28f8b(const type_8017667472c3e7c1& self);

//@ target seastar::http::client::drain_reply(seastar::http::connection &, const seastar::http::reply &, std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::http::connection &, const seastar::http::reply &, std::__exception_ptr::exception_ptr) const", "id": "clang:da670a0d99e6a7e2ef6ec6597c351e37f552f279560917f4fff3b6fe52fe6cc5", "owner": {"column": 18, "file": "src/http/client.cc", "line": 579, "offset": 23752}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt bounded_reply_body_drained_or_connection_dropped(self, con, rep, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures bounded_reply_body_drained_or_connection_dropped(self, con, rep, result)
//@ throws true
//@ modifies con
//@ ensures &result != nullptr && &self._max_bytes_to_drain != nullptr
type_985ccee9f848aaa0 contract_da670a0d99e6a7e2ef6e(const type_9d79e0694831d4af& self, type_93a2f787867ee276 con, type_91d690be77f881fa rep, type_57beb24ed10e6c79 ex);

//@ target seastar::http::transfer_coding_ends_with_chunked(std::basic_string_view<char>)
//@ bind {"canonical_signature": "bool (std::basic_string_view<char>)", "id": "clang:db5823a736602bb9d4dc31e7974ec2a177c0fdd22060ea3c90a8f1fb4106d28d", "owner": {"column": 13, "file": "src/http/client.cc", "line": 183, "offset": 6601}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc9112_final_transfer_coding_is_chunked(v) -> bool
//@ requires true
//@ ensures result == rfc9112_final_transfer_coding_is_chunked(v)
//@ throws true
//@ modifies nothing
bool contract_db5823a736602bb9d4dc(type_944a8c1d9b091ec2 v);

//@ target seastar::http::connection::close::(lambda at src/http/client.cc:315:144)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:e10463f308afbe6184f29e3a4e7afd6eed38827fb510e1db0987dfc768264e83", "owner": {"column": 144, "file": "src/http/client.cc", "line": 315, "offset": 12111}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt input_shutdown_waiter_awaited_on_close(self, result) -> bool
//@ requires true
//@ ensures input_shutdown_waiter_awaited_on_close(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_359703216daf0222 contract_e10463f308afbe6184f2(const type_9e33f8219f11cf9b& self);

//@ target seastar::http::internal::client_ref::~client_ref() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:e38d5fb61724a2c1bc2ac76a046b33301db87765fd707471304bbf15763e82ff", "owner": {"column": 13, "file": "src/http/client.cc", "line": 53, "offset": 1540}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt client_connection_ref_released(self) -> bool
//@ requires true
//@ ensures client_connection_ref_released(self)
//@ throws false
//@ modifies self
//@ ensures &self._c == &old(self._c)
void contract_e38d5fb61724a2c1bc2a(type_e756a80564244978& self) noexcept;

//@ target seastar::http::client::shrink_connections::(lambda at src/http/client.cc:409:37)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:e45db21ae753f9a3c9328a2c6e4c574625ea49b4738e27a7fe663070f8e14aab", "owner": {"column": 37, "file": "src/http/client.cc", "line": 409, "offset": 15587}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt excess_connection_closed_and_shrink_continued(self, result) -> bool
//@ requires true
//@ ensures excess_connection_closed_and_shrink_continued(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_e45db21ae753f9a3c932(const type_f6fd0423bbe5904a& self);

//@ target seastar::http::client::make_connection::(lambda at src/http/client.cc:382:44)::operator()(seastar::connected_socket)
//@ bind {"canonical_signature": "seastar::future<seastar::shared_ptr<seastar::http::connection>> (seastar::connected_socket)", "id": "clang:e4a2d6dabfc73a11200a07a6cbc6dffa51742cf685c72b7542227f35c0e92321", "owner": {"column": 44, "file": "src/http/client.cc", "line": 382, "offset": 14569}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt connected_socket_wrapped_in_http_connection(self, cs, result) -> bool
//@ requires true
//@ ensures connected_socket_wrapped_in_http_connection(self, cs, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_9d69fef3545e2718 contract_e4a2d6dabfc73a11200a(type_290cd9c98dbaff27& self, type_74c219ca701bddd2 cs);

//@ target seastar::http::client::close() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:e50df337442e8be4209c9b5d2526fadde664bf17bb5caab8677d917a24466e5a", "owner": {"column": 18, "file": "src/http/client.cc", "line": 612, "offset": 25559}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pooled_connections_and_factory_closed(self, result) -> bool
//@ requires true
//@ ensures pooled_connections_and_factory_closed(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._pool != nullptr
type_985ccee9f848aaa0 contract_e50df337442e8be4209c(type_9d79e0694831d4af& self) noexcept;

//@ target seastar::http::client::put_connection(seastar::shared_ptr<seastar::http::connection>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::shared_ptr<seastar::http::connection>)", "id": "clang:e6310b6dee2e68502fc828c3ab55dcd1b6d036f45e59a7b4d5c30894bd11e1a1", "owner": {"column": 18, "file": "src/http/client.cc", "line": 389, "offset": 14890}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt http_connection_repooled_or_closed(self, con, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures http_connection_repooled_or_closed(self, con, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._nr_connections != nullptr
type_985ccee9f848aaa0 contract_e6310b6dee2e68502fc8(type_9d79e0694831d4af& self, type_a370386858377316 con);

//@ target seastar::http::client::do_make_request::(lambda at src/http/client.cc:574:16)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:e9b5a29ccb070e1a42b6dfad241e57e3279dd63816a6503dadcdb49c1e2b67f9", "owner": {"column": 16, "file": "src/http/client.cc", "line": 574, "offset": 23506}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self == old(self)
//@ throws false
//@ modifies nothing
void contract_e9b5a29ccb070e1a42b6(const type_ebb0f9d56657878e& self);
//@ target seastar::http::connection::wait_input_shutdown_in_default_group(seastar::connected_socket &, seastar::shared_ptr<seastar::http::connection>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::connected_socket &, seastar::shared_ptr<seastar::http::connection>)", "id": "clang:ea0a14c6f7bb69949555889f55437ce5280996023a65bc1c0cdaa01996015c4f", "owner": {"column": 22, "file": "src/http/client.cc", "line": 64, "offset": 1838}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211() -> bool
//@ antt ragel_http_parser_219() -> bool
//@ antt client_connection_http_exchange(fd, me, result) -> bool
//@ requires peer_liveness_211() && ragel_http_parser_219()
//@ ensures client_connection_http_exchange(fd, me, result)
//@ throws true
//@ modifies fd
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_ea0a14c6f7bb69949555(type_aaac520695b64977 fd, type_5a44070759a9038a me);

//@ target seastar::http::connection::write_body::(lambda at src/http/client.cc:87:143)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:ebeafc4879729d834e46fa6cf42e4d29c5e8bc1585ba3d7166704d8a07837306", "owner": {"column": 143, "file": "src/http/client.cc", "line": 87, "offset": 2953}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_length_body_write_completeness_checked(self, result) -> bool
//@ requires true
//@ ensures fixed_length_body_write_completeness_checked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_06ac888f7d20997f contract_ebeafc4879729d834e46(const type_e20334d18b322f3d& self);

//@ target seastar::http::client::make_request(seastar::http::request &&, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &&, std::optional<seastar::http::reply::status_type> &&, seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<> (seastar::http::request &&, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &&, std::optional<seastar::http::reply::status_type> &&, seastar::abort_source *)", "id": "clang:ec539f1e37df5b2149b399a71bb412739add568a2c6fa806a841a45d3f85f739", "owner": {"column": 18, "file": "src/http/client.cc", "line": 449, "offset": 16736}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt callback_contract_217(handle) -> bool
//@ antt ragel_http_parser_219(self) -> bool
//@ antt client_request_handled_and_drained(self, result) -> bool
//@ requires peer_liveness_211(self) && callback_contract_217(handle) && ragel_http_parser_219(self)
//@ ensures client_request_handled_and_drained(self, result)
//@ throws true
//@ modifies self
//@ modifies req
//@ modifies handle
//@ modifies expected
//@ modifies as
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_ec539f1e37df5b2149b3(type_9d79e0694831d4af& self, type_008c3d0d14ed8abe req, type_2fc9f5e1d8b3f9a2 handle, type_621b0750b39916a0 expected, type_9f97d05fadee4575 as);

//@ target seastar::http::connection::write_body::(lambda at src/http/client.cc:95:92)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:ef2c3fcda81dfdabf677a52bd3be35c2c17d3bd3489e0f63c01c8f2547485c5b", "owner": {"column": 92, "file": "src/http/client.cc", "line": 95, "offset": 3403}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_request_final_zero_chunk_written(self, result) -> bool
//@ requires true
//@ ensures chunked_request_final_zero_chunk_written(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_985ccee9f848aaa0 contract_ef2c3fcda81dfdabf677(const type_506023c5f353895d& self);

//@ target seastar::http::connection::make_request(seastar::http::request)
//@ bind {"canonical_signature": "seastar::future<seastar::http::reply> (seastar::http::request)", "id": "clang:ef3c1e8d50a9b0fe85b9cdbc245dbc978738e15769de36bb63898b950d7b68d2", "owner": {"column": 27, "file": "src/http/client.cc", "line": 253, "offset": 9668}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211() -> bool
//@ antt ragel_http_parser_219() -> bool
//@ antt client_connection_http_exchange(self, req, result) -> bool
//@ requires peer_liveness_211() && ragel_http_parser_219()
//@ ensures client_connection_http_exchange(self, req, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_5674ba793e6d4f5a contract_ef3c1e8d50a9b0fe85b9(type_abf61af18c8aff2c& self, type_1f58b9145b24d108 req);

//@ target seastar::http::client::maybe_retry_request::(lambda at src/http/client.cc:473:56)::operator()::(lambda at src/http/client.cc:481:57)::operator()(std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "seastar::future<> (std::__exception_ptr::exception_ptr) const", "id": "clang:f07a3669d65dd3cbac87c2c1792bff2f26331d42959931761fcabe644b9d514a", "owner": {"column": 57, "file": "src/http/client.cc", "line": 481, "offset": 18726}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt retry_failure_checked_for_abort_and_chained(self, ex, result) -> bool
//@ requires true
//@ ensures retry_failure_checked_for_abort_and_chained(self, ex, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_f07a3669d65dd3cbac87(const type_c68fb15f2a4ad183& self, type_57beb24ed10e6c79 ex);

//@ target seastar::http::(anonymous)::failure_drops_connection_source::failure_drops_connection_source(std::unique_ptr<seastar::data_source_impl>, bool &)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::data_source_impl>, bool &)", "id": "clang:f0e536e1f810bd9b70edd293215f5eecc35777096db3f5b7fe988f8451bfb60a", "owner": {"column": 5, "file": "src/http/client.cc", "line": 281, "offset": 10593}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt failure_watching_source_step(self, src, persistent) -> bool
//@ requires true
//@ ensures failure_watching_source_step(self, src, persistent)
//@ throws true
//@ modifies self
//@ modifies persistent
//@ ensures &self != nullptr
void contract_f0e536e1f810bd9b70ed(type_b0da4494b1056e5e& self, type_6e674130bd3c7de1 src, type_862449af40b15120 persistent);

//@ target seastar::http::connection::do_make_request::(lambda at src/http/client.cc:235:40)::operator()::(lambda at src/http/client.cc:236:50)::operator()::(lambda at src/http/client.cc:241:41)::operator()() const
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> () const", "id": "clang:f28ba56a0a34cf30ef2f6464fd0087bcaa4588a9ad81f5a42ba88edd68f07a30", "owner": {"column": 41, "file": "src/http/client.cc", "line": 241, "offset": 9327}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "20c82b952590d40079631582affaa7fb0c1f8a900e5749ea7afb569c1f89f58a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-dev": {"dependency_fingerprint": "dad0ae434415847ee4b31a02ea57fea304e6a63952a88feef0a13ce49123adec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++23-release": {"dependency_fingerprint": "ab4abc711e521ae36434d010334e3352104b9be6af98f09b43506e16baac924f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-debug": {"dependency_fingerprint": "922f866a264b88d263b9f8c67d16594645fc6f761951346c79f20c30a79ea9e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-dev": {"dependency_fingerprint": "0cb4204af49a522fdbeae0ca24cf4e0f63c33962fe985552f7145cd99d4952a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}, "c++26-release": {"dependency_fingerprint": "c402ce299a5d11b5d421e4251da57f9e8c90cb7e478972cd7bdf281d6aba1643", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a8485b333f32656dea09280f809acda4200f4a713e351ba5c0846276da3f1d1a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_body_flushed_to_socket(self, result) -> bool
//@ requires true
//@ ensures request_body_flushed_to_socket(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_ce1357e374b8167c contract_f28ba56a0a34cf30ef2f(const type_b20aed54ce359e08& self);

//@ target seastar::http::client::client(seastar::socket_address, seastar::shared_ptr<seastar::tls::certificate_credentials>, seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "void (seastar::socket_address, seastar::shared_ptr<seastar::tls::certificate_credentials>, seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:f5cb14cda5e83dd4e93fac3cd3da220c5cf511bb490aa5fb29fd689d79b27a7f", "owner": {"column": 9, "file": "src/http/client.cc", "line": 328, "offset": 12430}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_client_constructed(self, addr, creds, host) -> bool
//@ requires true
//@ ensures http_client_constructed(self, addr, creds, host)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_f5cb14cda5e83dd4e93f(type_9d79e0694831d4af& self, type_040e9493f6a119df addr, type_304aad0170910911 creds, type_4f168b953a30da5c host);

//@ target seastar::http::connection::maybe_wait_for_continue(const seastar::http::request &)
//@ bind {"canonical_signature": "seastar::future<std::unique_ptr<seastar::http::reply>> (const seastar::http::request &)", "id": "clang:f7676104c5254f10fafb063a877e63754e4d951a9b88ee6dac872680132bafb0", "owner": {"column": 43, "file": "src/http/client.cc", "line": 105, "offset": 3686}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211() -> bool
//@ antt ragel_http_parser_219() -> bool
//@ antt client_connection_http_exchange(self, req, result) -> bool
//@ requires peer_liveness_211() && ragel_http_parser_219()
//@ ensures client_connection_http_exchange(self, req, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._write_buf != nullptr
type_1c0154ed7dd2aa18 contract_f7676104c5254f10fafb(type_abf61af18c8aff2c& self, type_f1942f3ff2d417d0 req);

//@ target seastar::http::client::make_request(const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &, const seastar::http::retry_strategy &, std::optional<seastar::http::reply::status_type>, seastar::abort_source *)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::http::request &, seastar::noncopyable_function<seastar::future<> (const seastar::http::reply &, seastar::input_stream<char> &&)> &, const seastar::http::retry_strategy &, std::optional<seastar::http::reply::status_type>, seastar::abort_source *)", "id": "clang:fd10417104a67f660df11666d658fc66e0329190276f556423769a551cf70d78", "owner": {"column": 18, "file": "src/http/client.cc", "line": 490, "offset": 19041}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d752124b81f5d2d46e92d9db19aaa73017609229738af1300213ab0111c383dc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-dev": {"dependency_fingerprint": "f3c41dcec71e79fb258e2e7c1795057fc55bb9c2959c55f15b32766800a26404", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++23-release": {"dependency_fingerprint": "ec5c1416a361ece7dc3d4a175b26098b629f79f7f76f5e7276d7cdccaa2315eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-debug": {"dependency_fingerprint": "cb9d98e579f9ed2c637b46354d88e1341f5f2c9b784a677cf1ad795859dfd0c3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-dev": {"dependency_fingerprint": "f5315990de01211c82d1a59bb1a33cb48f1f6ac40ae5c274b1ee74af9a222e75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}, "c++26-release": {"dependency_fingerprint": "688f3ded0c6a52fe7703ca1d266f0509a4a2a18f5b204a2c6aa901e633dbd5e3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "333a92d0defd1833ebe68a62451a18527a67333f16e65fabdbe7d63a52aa2e3b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt callback_contract_217(handle) -> bool
//@ antt ragel_http_parser_219(self) -> bool
//@ antt client_request_handled_and_drained(self, result) -> bool
//@ requires peer_liveness_211(self) && callback_contract_217(handle) && ragel_http_parser_219(self)
//@ ensures client_request_handled_and_drained(self, result)
//@ throws true
//@ modifies self
//@ modifies handle
//@ modifies as
//@ ensures &result != nullptr && &self._http_stats != nullptr
type_985ccee9f848aaa0 contract_fd10417104a67f660df1(type_9d79e0694831d4af& self, type_f1942f3ff2d417d0 req, type_b3cb0b8779c60123 handle, type_47319716e7257041 strategy, type_e68caa6793412d0f expected, type_9f97d05fadee4575 as);
}
