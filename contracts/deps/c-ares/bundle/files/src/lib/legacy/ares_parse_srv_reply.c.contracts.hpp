#pragma once
#include <stddef.h>
struct ares_channeldata;
typedef struct ares_channeldata ares_channel_t;
typedef int ares_socket_t;
typedef int ares_status_t;
typedef int ares_dns_section_t;
typedef int ares_dns_class_t;
typedef int ares_dns_rec_type_t;
typedef int ares_dns_rr_key_t;
struct ares_options;
struct ares_socket_functions;
struct ares_socket_functions_ex;
struct ares_fd_events;
typedef struct ares_fd_events ares_fd_events_t;
struct ares_addrinfo;
struct ares_addrinfo_hints;
struct ares_srv_reply;
struct ares_dns_record;
typedef struct ares_dns_record ares_dns_record_t;
struct ares_dns_rr;
typedef struct ares_dns_rr ares_dns_rr_t;
struct hostent;
typedef struct { long __fds_bits[16]; } fd_set;
typedef void (*ares_callback)(void *, int, int, unsigned char *, int);
typedef void (*ares_callback_dnsrec)(void *, ares_status_t, size_t, const ares_dns_record_t *);
typedef void (*ares_addrinfo_callback)(void *, int, int, struct ares_addrinfo *);
typedef void (*ares_host_callback)(void *, int, int, struct hostent *);

namespace cpp_contract_sidecars {

//@ target ares_parse_srv_reply
//@ bind {"id":"clang:2478f12cf70cc599ee38d6ef0e874c271ab972ffcb3166688b90d1ffaec30739","canonical_signature":"int (const unsigned char *, int, struct ares_srv_reply **)","owner":{"file":"src/lib/legacy/ares_parse_srv_reply.c","line":30,"column":5,"offset":1254},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires srv_out != nullptr
//@ ensures calls_at_most_once(ares_dns_parse)
//@ throws false
//@ modifies srv_out
int ares_parse_srv_reply(const unsigned char *abuf, int alen_int, struct ares_srv_reply **srv_out);

}
