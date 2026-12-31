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

//@ target ares_freeaddrinfo
//@ bind {"id":"clang:ac0d9a1187af0081f6d0006f38b7b91fcabc6d2ecafb5d7354028de2a6ecaf6a","canonical_signature":"void (struct ares_addrinfo *)","owner":{"file":"src/lib/ares_freeaddrinfo.c","line":57,"column":6,"offset":1839},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_freeaddrinfo_cnames) && calls_at_most_once(ares_freeaddrinfo_nodes)
//@ throws false
//@ modifies ai
void ares_freeaddrinfo(struct ares_addrinfo *ai);

}
