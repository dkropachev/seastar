// Out-of-tree contract sidecar for unmodified Linux v6.1 `io_uring/io_uring.h`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_req_ffs_set
//@ bind {"id":"clang:360eef1045c8ecfe528ab9e0a184b4890f29607a06981ed3e811abd6f93b00f8","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":48,"column":20,"offset":1590},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_req_ffs_set(struct io_kiocb * req);

//@ target io_cq_lock
//@ bind {"id":"clang:d7214b9c1da9294d258e242301179763d6ce2887be49e1d5bd0c331257e4f44e","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":88,"column":20,"offset":3238},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cq_lock(struct io_ring_ctx * ctx);

//@ target io_get_cqe_overflow
//@ bind {"id":"clang:7f5b99a90809dbab06d2fa61ae6fdb47bef90b058903626a394bd25e20dba8e6","canonical_signature":"struct io_uring_cqe *(struct io_ring_ctx *, _Bool)","owner":{"file":"io_uring/io_uring.h","line":96,"column":36,"offset":3433},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
struct io_uring_cqe * io_get_cqe_overflow(struct io_ring_ctx * ctx, bool overflow);

//@ target io_get_cqe
//@ bind {"id":"clang:b0e5218c8618545c2e430953c2172f858fe3f156b8cf4da3baf5e34e062e5524","canonical_signature":"struct io_uring_cqe *(struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":112,"column":36,"offset":3807},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures calls_at_least_once(io_get_cqe_overflow) && calls_at_most_once(io_get_cqe_overflow)
//@ throws false
//@ modifies ctx->cqe_cached, ctx->cached_cq_tail
struct io_uring_cqe * io_get_cqe(struct io_ring_ctx * ctx);

//@ target __io_fill_cqe_req
//@ bind {"id":"clang:b37063ef44a6298eba96668bf32559072b4d1b6abf8ffc8df160c4c535c8e2dd","canonical_signature":"_Bool (struct io_ring_ctx *, struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":117,"column":20,"offset":3908},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures calls_at_least_once(io_get_cqe) && calls_at_most_once(io_get_cqe) && calls_at_least_once(io_req_cqe_overflow)
//@ throws false
//@ modifies ctx->cqe_cached, ctx->rings
bool __io_fill_cqe_req(struct io_ring_ctx * ctx, struct io_kiocb * req);

//@ target req_set_fail
//@ bind {"id":"clang:dcfaae6d247b1dce1cb1b436fe3cb42827f620656d6b162cddc278002b891c34","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":152,"column":20,"offset":4766},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void req_set_fail(struct io_kiocb * req);

//@ target io_req_set_res
//@ bind {"id":"clang:c47bcfce2cc8fd791ffadb9e7652cf72ef1adad7c50c8d185d490aa4f457e8c7","canonical_signature":"void (struct io_kiocb *, int, unsigned int)","owner":{"file":"io_uring/io_uring.h","line":161,"column":20,"offset":4962},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures req->cqe.res == res && req->cqe.flags == cflags
//@ throws false
//@ modifies req->cqe.res, req->cqe.flags
void io_req_set_res(struct io_kiocb * req, s32 res, u32 cflags);

//@ target req_has_async_data
//@ bind {"id":"clang:d90c0a997b8a74ecac71c758c438c8e8e6fc0fa57a3039cb90940480cc8a0663","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":167,"column":20,"offset":5091},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool req_has_async_data(struct io_kiocb * req);

//@ target io_put_file
//@ bind {"id":"clang:5ac1b3a63718a2040d7025a5c09fa28ed1b0e4ab131d958fe142846a222adb7e","canonical_signature":"void (struct file *)","owner":{"file":"io_uring/io_uring.h","line":172,"column":20,"offset":5195},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures old(file) != nullptr
//@ throws false
//@ modifies *file
void io_put_file(struct file * file);

//@ target io_ring_submit_unlock
//@ bind {"id":"clang:0d36bf99d4828875e685cf2efdb812c1c38b0219a13bc448b139b66bb6dae363","canonical_signature":"void (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.h","line":178,"column":20,"offset":5275},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_submit_unlock(struct io_ring_ctx * ctx, unsigned int issue_flags);

//@ target io_ring_submit_lock
//@ bind {"id":"clang:d682d9fc7d911aa27e0232413f1b39cea595737ddc77b93194eda98a6966b240","canonical_signature":"void (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.h","line":186,"column":20,"offset":5488},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_submit_lock(struct io_ring_ctx * ctx, unsigned int issue_flags);

//@ target io_commit_cqring
//@ bind {"id":"clang:0909ae401050a45bc9eb2bbf2a2b9a949c1e13b0d956697f6e7c388f4ea0908b","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":200,"column":20,"offset":5984},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->rings != nullptr
//@ ensures release_store(tail)
//@ throws false
//@ modifies ctx->rings->cq.tail
void io_commit_cqring(struct io_ring_ctx * ctx);

//@ target __io_cqring_wake
//@ bind {"id":"clang:8dba60138712400483d2a9e717483e80c2c79003e417f1bdda4988bef0c09092","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":207,"column":20,"offset":6206},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_cqring_wake(struct io_ring_ctx * ctx);

//@ target io_cqring_wake
//@ bind {"id":"clang:e398034d0ba851062ef74cc7d6af07e03bc11b9cdb018d39e252ce0dc3912d5e","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":218,"column":20,"offset":6519},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cqring_wake(struct io_ring_ctx * ctx);

//@ target io_sqring_full
//@ bind {"id":"clang:70d9be59f915dca2afcc85bdac16f60cd36b27cb755dc754d964973a664053c9","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":224,"column":20,"offset":6618},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_sqring_full(struct io_ring_ctx * ctx);

//@ target io_sqring_entries
//@ bind {"id":"clang:803fd7b3bbfc21d2527d16b21fda6f464fc399f77fc57c125082489ddc0092ee","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":231,"column":28,"offset":6797},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->rings != nullptr
//@ ensures acquire_load(tail)
//@ throws false
//@ modifies nothing
unsigned int io_sqring_entries(struct io_ring_ctx * ctx);

//@ target io_run_task_work
//@ bind {"id":"clang:2abf604c93f3e11de89b7bc582c58c33cc276c12fd55e9d8b067d845f5f88366","canonical_signature":"int (void)","owner":{"file":"io_uring/io_uring.h","line":239,"column":19,"offset":7016},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures emits_value(result, 0) && emits_value(result, 1)
//@ throws false
//@ modifies current->task_works
int io_run_task_work(void);

//@ target io_task_work_pending
//@ bind {"id":"clang:6562bc01aa54b6398a79674592df65ee28f82127de846de157c05ecd3d8562da","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":257,"column":20,"offset":7466},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_task_work_pending(struct io_ring_ctx * ctx);

//@ target io_run_task_work_ctx
//@ bind {"id":"clang:ae51319dff2d0fc3305fc7b6ec9b030a66eb63319e5139a41a145d4ac7f0306a","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":263,"column":19,"offset":7618},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_task_work_ctx(struct io_ring_ctx * ctx);

//@ target io_run_local_work_locked
//@ bind {"id":"clang:bb1feca3d3fdae32c4f6ca06dd5068879f2a973062f5caed20e3be7bc324f8bf","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":283,"column":19,"offset":8027},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_local_work_locked(struct io_ring_ctx * ctx);

//@ target io_tw_lock
//@ bind {"id":"clang:87870f0d56c1272d0e698d2b1681703873443998eb9d7aee1dbe8dfce28fbc51","canonical_signature":"void (struct io_ring_ctx *, _Bool *)","owner":{"file":"io_uring/io_uring.h","line":299,"column":20,"offset":8331},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && locked != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *locked
void io_tw_lock(struct io_ring_ctx * ctx, bool * locked);

//@ target io_req_complete_defer
//@ bind {"id":"clang:0bf4be2df964fbec778feca36e3fd05d7689e54b4840b0cbf796fabfaa339fb5","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":312,"column":20,"offset":8689},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_complete_defer(struct io_kiocb * req);

//@ target io_commit_cqring_flush
//@ bind {"id":"clang:85aa34f2000f0cbefb9f64942b7fe4790e552a5619ba2b236d4ba5deb3531943","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":322,"column":20,"offset":8954},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_commit_cqring_flush(struct io_ring_ctx * ctx);

//@ target io_put_task
//@ bind {"id":"clang:e199dfbcc8e329fb9508590052a7e011980db94b6e79aacae339464b80298adc","canonical_signature":"void (struct task_struct *, int)","owner":{"file":"io_uring/io_uring.h","line":329,"column":20,"offset":9200},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_put_task(struct task_struct * task, int nr);

//@ target io_get_task_refs
//@ bind {"id":"clang:6bb93e9538710a2d8299a2797558268f283949ab2a73d38297b8759fd2e2577b","canonical_signature":"void (int)","owner":{"file":"io_uring/io_uring.h","line":337,"column":20,"offset":9370},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires nr > 0
//@ ensures old(nr) == nr
//@ throws false
//@ modifies current->io_uring
void io_get_task_refs(int nr);

//@ target io_req_cache_empty
//@ bind {"id":"clang:654fa27166f0f1a0f6ac6b08ab95f8b2e23c6650c76620a9d26d18ee0483c91b","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":346,"column":20,"offset":9562},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_req_cache_empty(struct io_ring_ctx * ctx);

//@ target io_alloc_req_refill
//@ bind {"id":"clang:6aa0fe6e9a021d859a7fdb3df9fa8fe2b4d2182d55738520ceadeea545cfa8e4","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":351,"column":20,"offset":9673},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_alloc_req_refill(struct io_ring_ctx * ctx);

//@ target io_alloc_req
//@ bind {"id":"clang:fa0856d3dc0c5aea62df360d9f767f80c1a8d19aefc6db42a2febb1ef5955b60","canonical_signature":"struct io_kiocb *(struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":358,"column":32,"offset":9845},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
struct io_kiocb * io_alloc_req(struct io_ring_ctx * ctx);

//@ target io_allowed_run_tw
//@ bind {"id":"clang:89f3d33be604f70b7e4e168dc536ad4b318ef47cfbc971d4c957f42ad6d990a3","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":366,"column":20,"offset":10051},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_allowed_run_tw(struct io_ring_ctx * ctx);

}
