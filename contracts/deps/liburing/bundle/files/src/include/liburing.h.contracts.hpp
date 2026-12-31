#pragma once
#include <stddef.h>
#include <stdint.h>
struct io_uring;
struct io_uring_sqe;
struct io_uring_probe;
struct sockaddr;
struct iovec;
struct msghdr;
typedef unsigned int socklen_t;
typedef unsigned long long __u64;

namespace cpp_contract_sidecars {

//@ target io_uring_opcode_supported
//@ bind {"id":"clang:504e606b2cabad735ee5ec8deb02c26c4444f82dd99bc0627083f680413d316a","canonical_signature":"int (const struct io_uring_probe *, int)","owner":{"file":"src/include/liburing.h","line":211,"column":19,"offset":4825},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires p != nullptr && op >= 0
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int io_uring_opcode_supported(const struct io_uring_probe *p, int op);

//@ target io_uring_cq_advance
//@ bind {"id":"clang:ac48a20d3c7abc711c19db21c021924e6a9bb264008a2af57751b55ce7fc8e4c","canonical_signature":"void (struct io_uring *, unsigned int)","owner":{"file":"src/include/liburing.h","line":480,"column":20,"offset":15443},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr
//@ ensures nr == 0 || ring != nullptr
//@ throws false
//@ modifies ring
void io_uring_cq_advance(struct io_uring *ring, unsigned nr);

//@ target io_uring_sqe_set_data
//@ bind {"id":"clang:9c6d3b6d077e0db98d4f39dc6bd459548f25ed16d14bfc13f386d13b01f20017","canonical_signature":"void (struct io_uring_sqe *, void *)","owner":{"file":"src/include/liburing.h","line":514,"column":20,"offset":16237},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures sqe->user_data == (unsigned long)data
//@ throws false
//@ modifies sqe->user_data
void io_uring_sqe_set_data(struct io_uring_sqe *sqe, void *data);

//@ target io_uring_prep_readv
//@ bind {"id":"clang:061b22605b8dbb9359dfe0592cc4aa1d12569104f0dd3e24bbc4809cc290727a","canonical_signature":"void (struct io_uring_sqe *, int, const struct iovec *, unsigned int, unsigned long long)","owner":{"file":"src/include/liburing.h","line":642,"column":20,"offset":19859},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_readv(struct io_uring_sqe *sqe, int fd, const struct iovec *iovecs, unsigned nr_vecs, __u64 offset);

//@ target io_uring_prep_writev
//@ bind {"id":"clang:cd4bc1ad8bd9b6edeac503f5fd3229f2f7b5dea58a9b3d94e3bf031e9ab0643e","canonical_signature":"void (struct io_uring_sqe *, int, const struct iovec *, unsigned int, unsigned long long)","owner":{"file":"src/include/liburing.h","line":680,"column":20,"offset":21032},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_writev(struct io_uring_sqe *sqe, int fd, const struct iovec *iovecs, unsigned nr_vecs, __u64 offset);

//@ target io_uring_prep_recvmsg
//@ bind {"id":"clang:b1ebc96b92a204492c47446dfe7e1cdf3784563ba26b84f3f346cbacff49d4a3","canonical_signature":"void (struct io_uring_sqe *, int, struct msghdr *, unsigned int)","owner":{"file":"src/include/liburing.h","line":718,"column":20,"offset":22213},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_recvmsg(struct io_uring_sqe *sqe, int fd, struct msghdr *msg, unsigned flags);

//@ target io_uring_prep_sendmsg
//@ bind {"id":"clang:0197fbce49951da40d10494efdca23af6c1eb5df94a525b84f89d4e0c37920aa","canonical_signature":"void (struct io_uring_sqe *, int, const struct msghdr *, unsigned int)","owner":{"file":"src/include/liburing.h","line":735,"column":20,"offset":22684},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_sendmsg(struct io_uring_sqe *sqe, int fd, const struct msghdr *msg, unsigned flags);

//@ target io_uring_prep_poll_add
//@ bind {"id":"clang:02641ae0038ddd18550834faa6e1066a179be495f5866ddfacee6d120b3103d4","canonical_signature":"void (struct io_uring_sqe *, int, unsigned int)","owner":{"file":"src/include/liburing.h","line":753,"column":20,"offset":23107},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_poll_add(struct io_uring_sqe *sqe, int fd, unsigned poll_mask);

//@ target io_uring_prep_fsync
//@ bind {"id":"clang:7894227b3880c0a7cddc9f7ca223b9e2a4339005949cb488a3f9fd3b2809c037","canonical_signature":"void (struct io_uring_sqe *, int, unsigned int)","owner":{"file":"src/include/liburing.h","line":789,"column":20,"offset":24149},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_fsync(struct io_uring_sqe *sqe, int fd, unsigned fsync_flags);

//@ target io_uring_prep_accept
//@ bind {"id":"clang:0f4bcc9594ce16beb45004a2f3454bf6df520d8e15779a5829d3fe9d8dbf50ea","canonical_signature":"void (struct io_uring_sqe *, int, struct sockaddr *, unsigned int *, int)","owner":{"file":"src/include/liburing.h","line":838,"column":20,"offset":25515},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_accept(struct io_uring_sqe *sqe, int fd, struct sockaddr *addr, socklen_t *addrlen, int flags);

//@ target io_uring_prep_connect
//@ bind {"id":"clang:73900738617d06e85ec4235c646bec3b86a8ac5291cbd1cd30ae3bd2de649175","canonical_signature":"void (struct io_uring_sqe *, int, const struct sockaddr *, unsigned int)","owner":{"file":"src/include/liburing.h","line":916,"column":20,"offset":27895},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_connect(struct io_uring_sqe *sqe, int fd, const struct sockaddr *addr, socklen_t addrlen);

//@ target io_uring_prep_read
//@ bind {"id":"clang:2e48166d568307c0b20b9d59c9baf8817dc6ecad31b6ff9ea0efc2ca44882cc6","canonical_signature":"void (struct io_uring_sqe *, int, void *, unsigned int, unsigned long long)","owner":{"file":"src/include/liburing.h","line":1020,"column":20,"offset":30873},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_read(struct io_uring_sqe *sqe, int fd, void *buf, unsigned nbytes, __u64 offset);

//@ target io_uring_prep_write
//@ bind {"id":"clang:95ff568831f7c6b53f3c8204aae1fd5ecfa3061399fd403feba07df54f593556","canonical_signature":"void (struct io_uring_sqe *, int, const void *, unsigned int, unsigned long long)","owner":{"file":"src/include/liburing.h","line":1038,"column":20,"offset":31394},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_write(struct io_uring_sqe *sqe, int fd, const void *buf, unsigned nbytes, __u64 offset);

//@ target io_uring_prep_send
//@ bind {"id":"clang:27cb2f845babb3a18cf54186fce0dd033f98deb1d5376a19dd9140445459b196","canonical_signature":"void (struct io_uring_sqe *, int, const void *, unsigned long, int)","owner":{"file":"src/include/liburing.h","line":1090,"column":20,"offset":32960},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_send(struct io_uring_sqe *sqe, int sockfd, const void *buf, size_t len, int flags);

//@ target io_uring_prep_recv
//@ bind {"id":"clang:170a246239105a763cec15f08a0c50c90d517eea06a794074f2927fd5102998b","canonical_signature":"void (struct io_uring_sqe *, int, void *, unsigned long, int)","owner":{"file":"src/include/liburing.h","line":1168,"column":20,"offset":35200},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures calls_at_least_once(io_uring_prep_rw) && calls_at_most_once(io_uring_prep_rw)
//@ throws false
//@ modifies sqe
void io_uring_prep_recv(struct io_uring_sqe *sqe, int sockfd, void *buf, size_t len, int flags);

}
