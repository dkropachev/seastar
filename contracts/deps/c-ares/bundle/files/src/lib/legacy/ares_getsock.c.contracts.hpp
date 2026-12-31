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

//@ target ares_getsock
//@ bind {"id":"clang:e2073ff4fa69553142fe729811c92218c485e17892ec70c89a3d68cff1844c22","canonical_signature":"int (const ares_channel_t *, ares_socket_t *, int)","owner":{"file":"src/lib/legacy/ares_getsock.c","line":29,"column":5,"offset":1236},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_channel_lock) && calls_at_most_once(ares_channel_unlock)
//@ throws false
//@ modifies socks
int ares_getsock(const ares_channel_t *channel, ares_socket_t *socks, int numsocks);

}
