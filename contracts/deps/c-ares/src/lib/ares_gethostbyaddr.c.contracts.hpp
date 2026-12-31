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

//@ target ares_gethostbyaddr
//@ bind {"id":"clang:5dad5cce3020563acb9ae1332014415cbda9d005a5324bd7f2fcdb85dda7296a","canonical_signature":"void (ares_channel_t *, const void *, int, int, ares_host_callback, void *)","owner":{"file":"src/lib/ares_gethostbyaddr.c","line":108,"column":6,"offset":3708},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_gethostbyaddr_nolock) && calls_at_most_once(ares_channel_lock) && calls_at_most_once(ares_channel_unlock)
//@ throws false
//@ modifies channel
void ares_gethostbyaddr(ares_channel_t *channel, const void *addr, int addrlen, int family, ares_host_callback callback, void *arg);

}
