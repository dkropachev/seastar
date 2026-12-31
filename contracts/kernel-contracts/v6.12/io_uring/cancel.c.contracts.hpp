// Out-of-tree contract sidecar for unmodified Linux v6.12 `io_uring/cancel.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_cancel_req_match
//@ bind {"id":"clang:4cdb46ca6eb101161af39012c05a4bb36af65ad21ad70afcd2f13bfa0b074f7d","canonical_signature":"_Bool (struct io_kiocb *, struct io_cancel_data *)","owner":{"file":"io_uring/cancel.c","line":37,"column":6,"offset":813},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && cd != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req, *cd
bool io_cancel_req_match(struct io_kiocb * req, struct io_cancel_data * cd);

//@ target io_cancel_cb
//@ bind {"id":"clang:fb1db158fc0c05f537897ce330ca9dd24d07ee911453a75cd48d8f19dd0260cd","canonical_signature":"_Bool (struct io_wq_work *, void *)","owner":{"file":"io_uring/cancel.c","line":68,"column":13,"offset":1563},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr && data != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *work, *data
bool io_cancel_cb(struct io_wq_work * work, void * data);

//@ target io_async_cancel_one
//@ bind {"id":"clang:79182591d4e291413423f9c010fb3f08fd1a947311b24ad679f895e274388437","canonical_signature":"int (struct io_uring_task *, struct io_cancel_data *)","owner":{"file":"io_uring/cancel.c","line":76,"column":12,"offset":1770},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cd != nullptr
//@ ensures emits_value(result, -2) || emits_value(result, 0)
//@ throws false
//@ modifies cd->ctx
int io_async_cancel_one(struct io_uring_task * tctx, struct io_cancel_data * cd);

//@ target io_try_cancel
//@ bind {"id":"clang:4b663074536f009e95a46d819dbb0ea06628595f1bec387092a8320b136847af","canonical_signature":"int (struct io_uring_task *, struct io_cancel_data *, unsigned int)","owner":{"file":"io_uring/cancel.c","line":103,"column":5,"offset":2299},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr && cd != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *tctx, *cd
int io_try_cancel(struct io_uring_task * tctx, struct io_cancel_data * cd, unsigned int issue_flags);

//@ target io_async_cancel_prep
//@ bind {"id":"clang:545a72aea793172b4d671f973f180cf02d0156e6e833c5d10d685c4f38365ad9","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/cancel.c","line":138,"column":5,"offset":3092},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures emits_value(result, -22) && emits_value(result, 0)
//@ throws false
//@ modifies req->cmd
int io_async_cancel_prep(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target __io_async_cancel
//@ bind {"id":"clang:50ca2df7a5a727cd0d40f63fde18a2885f80d6bdc550dc0d33ae4a4dc70da9be","canonical_signature":"int (struct io_cancel_data *, struct io_uring_task *, unsigned int)","owner":{"file":"io_uring/cancel.c","line":165,"column":12,"offset":3832},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cd != nullptr && tctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *cd, *tctx
int __io_async_cancel(struct io_cancel_data * cd, struct io_uring_task * tctx, unsigned int issue_flags);

//@ target io_async_cancel
//@ bind {"id":"clang:dea499b20e78b2e629c3feb01327017484fbd7e5eb6322b90f20c164ca8bafa4","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/cancel.c","line":198,"column":5,"offset":4579},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res) && no_access_after(io_req_set_res, req)
//@ throws false
//@ modifies req->cqe, req->flags
int io_async_cancel(struct io_kiocb * req, unsigned int issue_flags);

//@ target init_hash_table
//@ bind {"id":"clang:32448dde3d1b6d3d8451b0e365f2144a4ab55cdb5a89ae7786a2aaf0414b72db","canonical_signature":"void (struct io_hash_table *, unsigned int)","owner":{"file":"io_uring/cancel.c","line":235,"column":6,"offset":5487},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires table != nullptr
//@ ensures old(table) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *table
void init_hash_table(struct io_hash_table * table, unsigned int size);

//@ target __io_sync_cancel
//@ bind {"id":"clang:031ec7eadc519b7d2edc84027992a365cf3baaf9f9a192d7752eb5862f1ae9cd","canonical_signature":"int (struct io_uring_task *, struct io_cancel_data *, int)","owner":{"file":"io_uring/cancel.c","line":245,"column":12,"offset":5693},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr && cd != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *tctx, *cd
int __io_sync_cancel(struct io_uring_task * tctx, struct io_cancel_data * cd, int fd);

//@ target io_sync_cancel
//@ bind {"id":"clang:18ba240ce76b6f24b6e1fc9e6aab1f6131b7d9f66d37d1720900029efa7205bf","canonical_signature":"int (struct io_ring_ctx *, void *)","owner":{"file":"io_uring/cancel.c","line":264,"column":5,"offset":6236},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *arg
int io_sync_cancel(struct io_ring_ctx * ctx, void * arg);

}
