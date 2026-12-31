#pragma once
struct io_uring;
struct io_uring_params;
struct io_uring_probe;

namespace cpp_contract_sidecars {

//@ target io_uring_ring_dontfork
//@ bind {"id":"clang:947dcfdb60fd8e2b14a3cfa637ae737f98d053220678b0973249d877ae96ae80","canonical_signature":"int (struct io_uring *)","owner":{"file":"src/setup.c","line":179,"column":12,"offset":4892},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr
//@ ensures calls_at_most_once(io_uring_sqes_size)
//@ throws false
//@ modifies ring
int io_uring_ring_dontfork(struct io_uring *ring);

//@ target io_uring_queue_init_params
//@ bind {"id":"clang:c1641e8d659f2905c223f7092e466993961e5414c816b37bb74154b1d4264178","canonical_signature":"int (unsigned int, struct io_uring *, struct io_uring_params *)","owner":{"file":"src/setup.c","line":420,"column":5,"offset":11390},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr && p != nullptr
//@ ensures calls_at_least_once(io_uring_queue_init_try_nosqarr) && calls_at_most_once(io_uring_queue_init_try_nosqarr)
//@ throws false
//@ modifies ring, p
int io_uring_queue_init_params(unsigned entries, struct io_uring *ring, struct io_uring_params *p);

//@ target io_uring_queue_exit
//@ bind {"id":"clang:091d062f5deac9a7067aa60bbbc2394cbbde964288dcf5e921fa8963ed25ae42","canonical_signature":"void (struct io_uring *)","owner":{"file":"src/setup.c","line":444,"column":13,"offset":11990},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr
//@ ensures calls_at_most_once(io_uring_unmap_rings)
//@ throws false
//@ modifies ring
void io_uring_queue_exit(struct io_uring *ring);

//@ target io_uring_get_probe_ring
//@ bind {"id":"clang:6d42231ac8669c836bca2fbaa69a5782b5e3708e96e6546131097133f4c3bf99","canonical_signature":"struct io_uring_probe *(struct io_uring *)","owner":{"file":"src/setup.c","line":464,"column":31,"offset":12520},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr
//@ ensures calls_at_least_once(malloc) && calls_at_most_once(malloc) && calls_at_most_once(io_uring_register_probe)
//@ throws false
//@ modifies ring
struct io_uring_probe *io_uring_get_probe_ring(struct io_uring *ring);

//@ target io_uring_free_probe
//@ bind {"id":"clang:70d95e75f3c048a53009aa26e08fe5eead4e6c0225a0977538f0296bc09bf806","canonical_signature":"void (struct io_uring_probe *)","owner":{"file":"src/setup.c","line":499,"column":13,"offset":13157},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_least_once(free) && calls_at_most_once(free)
//@ throws false
//@ modifies probe
void io_uring_free_probe(struct io_uring_probe *probe);

}
