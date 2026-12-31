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

//@ target ares_process_fds
//@ bind {"id":"clang:0328d7079b522e5fd1b0d8f1d96395f3450a2a2a0f86190c6d0c60f9e8944647","canonical_signature":"ares_status_t (ares_channel_t *, const ares_fd_events_t *, unsigned long, unsigned int)","owner":{"file":"src/lib/ares_process.c","line":253,"column":15,"offset":8777},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_process_fds_nolock) && calls_at_most_once(ares_channel_lock) && calls_at_most_once(ares_channel_unlock)
//@ throws false
//@ modifies channel
ares_status_t ares_process_fds(ares_channel_t *channel, const ares_fd_events_t *events, size_t nevents, unsigned int flags);

//@ target ares_process_fd
//@ bind {"id":"clang:ca5bc1eedbfd0ac84fba6f921512fcf558f8039d17ecd2dfd0480b3722799c2c","canonical_signature":"void (ares_channel_t *, ares_socket_t, ares_socket_t)","owner":{"file":"src/lib/ares_process.c","line":269,"column":6,"offset":9196},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_least_once(ares_process_fds) && calls_at_most_once(ares_process_fds)
//@ throws false
//@ modifies channel
void ares_process_fd(ares_channel_t *channel, ares_socket_t read_fd, ares_socket_t write_fd);

//@ target ares_process
//@ bind {"id":"clang:66d7bbfc83614c3cf4c659e0715d78491e1ea03b463cf8f59288fc635e05a9cb","canonical_signature":"void (ares_channel_t *, fd_set *, fd_set *)","owner":{"file":"src/lib/ares_process.c","line":336,"column":6,"offset":11122},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_channel_lock) && calls_at_most_once(ares_channel_unlock)
//@ throws false
//@ modifies channel
void ares_process(ares_channel_t *channel, fd_set *read_fds, fd_set *write_fds);

}
