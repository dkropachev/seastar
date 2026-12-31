#pragma once
struct io_uring;
struct io_uring_sqe;
struct io_uring_cqe;
struct __kernel_timespec;
typedef struct { unsigned long __val[16]; } sigset_t;

namespace cpp_contract_sidecars {

//@ target io_uring_peek_batch_cqe
//@ bind {"id":"clang:8d94564f0eab421444bf1198bb59953e4e9783e74840f5c9a19c6caef18d9ff5","canonical_signature":"unsigned int (struct io_uring *, struct io_uring_cqe **, unsigned int)","owner":{"file":"src/queue.c","line":183,"column":10,"offset":4035},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr && cqes != nullptr
//@ ensures calls_at_least_once(io_uring_peek_batch_cqe_)
//@ throws false
//@ modifies ring, cqes
unsigned io_uring_peek_batch_cqe(struct io_uring *ring, struct io_uring_cqe **cqes, unsigned count);

//@ target io_uring_wait_cqes
//@ bind {"id":"clang:145b3b0f401ab07968f56010c5e7eba29ee93fd40fc33ef80762717b00c6fa21","canonical_signature":"int (struct io_uring *, struct io_uring_cqe **, unsigned int, struct __kernel_timespec *, sigset_t *)","owner":{"file":"src/queue.c","line":298,"column":5,"offset":7517},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr && cqe_ptr != nullptr
//@ ensures calls_at_most_once(io_uring_wait_cqes_new)
//@ throws false
//@ modifies ring, cqe_ptr
int io_uring_wait_cqes(struct io_uring *ring, struct io_uring_cqe **cqe_ptr, unsigned wait_nr, struct __kernel_timespec *ts, sigset_t *sigmask);

//@ target io_uring_submit
//@ bind {"id":"clang:be232186911481c85f0b953d923a75ab99a3edd6995a5352c7c644b0e76aed6e","canonical_signature":"int (struct io_uring *)","owner":{"file":"src/queue.c","line":453,"column":5,"offset":11744},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr
//@ ensures calls_at_least_once(__io_uring_submit_and_wait) && calls_at_most_once(__io_uring_submit_and_wait)
//@ throws false
//@ modifies ring
int io_uring_submit(struct io_uring *ring);

//@ target io_uring_get_sqe
//@ bind {"id":"clang:aafdb0288e4431af3082e392b50ae108ee6526ae2dd9559fc8f153897e749343","canonical_signature":"struct io_uring_sqe *(struct io_uring *)","owner":{"file":"src/queue.c","line":474,"column":22,"offset":12249},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr
//@ ensures calls_at_least_once(_io_uring_get_sqe) && calls_at_most_once(_io_uring_get_sqe)
//@ throws false
//@ modifies ring
struct io_uring_sqe *io_uring_get_sqe(struct io_uring *ring);

}
