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

//@ target ares_query_dnsrec
//@ bind {"id":"clang:5e6c06728d68ba83b70f1bb364dd6842f165e7d0b974d2216f7b41363fdc1175","canonical_signature":"ares_status_t (ares_channel_t *, const char *, ares_dns_class_t, ares_dns_rec_type_t, ares_callback_dnsrec, void *, unsigned short *)","owner":{"file":"src/lib/ares_query.c","line":115,"column":15,"offset":3971},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_query_nolock) && calls_at_most_once(ares_channel_lock) && calls_at_most_once(ares_channel_unlock)
//@ throws false
//@ modifies channel, qid
ares_status_t ares_query_dnsrec(ares_channel_t *channel, const char *name, ares_dns_class_t dnsclass, ares_dns_rec_type_t type, ares_callback_dnsrec callback, void *arg, unsigned short *qid);

//@ target ares_query
//@ bind {"id":"clang:664eb1e65b1b4384cc89184e9b35d368438d35d8b6fa1540650d3d1c26e71d55","canonical_signature":"void (ares_channel_t *, const char *, int, int, ares_callback, void *)","owner":{"file":"src/lib/ares_query.c","line":133,"column":6,"offset":4532},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_query_dnsrec)
//@ throws false
//@ modifies channel
void ares_query(ares_channel_t *channel, const char *name, int dnsclass, int type, ares_callback callback, void *arg);

}
