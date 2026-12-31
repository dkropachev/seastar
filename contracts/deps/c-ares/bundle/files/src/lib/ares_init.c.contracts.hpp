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

//@ target ares_init_options
//@ bind {"id":"clang:22f3adc21b9f29ad511cda29b22a6862538d2701a85ffaa28ed1b3e9df2cc243","canonical_signature":"int (ares_channel_t **, const struct ares_options *, int)","owner":{"file":"src/lib/ares_init.c","line":252,"column":5,"offset":6802},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires channelptr != nullptr
//@ ensures calls_at_least_once(ares_library_initialized) && calls_at_most_once(ares_library_initialized) && calls_at_most_once(ares_malloc_zero)
//@ throws false
//@ modifies channelptr
int ares_init_options(ares_channel_t **channelptr, const struct ares_options *options, int optmask);

}
