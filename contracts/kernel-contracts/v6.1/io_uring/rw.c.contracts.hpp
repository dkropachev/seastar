// Out-of-tree contract sidecar for unmodified Linux v6.1 `io_uring/rw.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_file_supports_nowait
//@ bind {"id":"clang:e3e5bc860bce9a61af6628e4c1b81cd93609dbed1ad7bce8a18fef47ffd777de","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":31,"column":20,"offset":644},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_file_supports_nowait(struct io_kiocb * req);

//@ target io_iov_buffer_select_prep
//@ bind {"id":"clang:cf116a4d831b6bbe11289cf8687178c917170f0aa08f6312d4e5968b77e1b5ac","canonical_signature":"int (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":55,"column":12,"offset":1112},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_iov_buffer_select_prep(struct io_kiocb * req);

//@ target io_prep_rw
//@ bind {"id":"clang:7184990f0292badf591a454f29f5ffc1cd141aac618fda82d354eb2ff72e8df5","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rw.c","line":76,"column":5,"offset":1546},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_rw(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_readv_writev_cleanup
//@ bind {"id":"clang:539f6dc3e956e7670ee58bc8dc12e661438c00791f8bd7a7032754087782cffd","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":125,"column":6,"offset":2799},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_readv_writev_cleanup(struct io_kiocb * req);

//@ target io_rw_done
//@ bind {"id":"clang:2a23481535ba76d21100c997c9b2b896bb988868583593796ef93cdeab190e37","canonical_signature":"void (struct kiocb *, long)","owner":{"file":"io_uring/rw.c","line":132,"column":20,"offset":2937},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires kiocb != nullptr
//@ ensures old(kiocb) != nullptr
//@ throws false
//@ modifies *kiocb
void io_rw_done(struct kiocb * kiocb, ssize_t ret);

//@ target io_kiocb_update_pos
//@ bind {"id":"clang:56bc4440391731a3348aae7f7d6df3c186cece29d8f8fae171c050f2dabca168","canonical_signature":"long long *(struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":153,"column":23,"offset":3379},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
loff_t * io_kiocb_update_pos(struct io_kiocb * req);

//@ target io_req_task_queue_reissue
//@ bind {"id":"clang:c9923d628082060881431a825c0668b9974e5b5c251607d0d63be82914301ad1","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":170,"column":13,"offset":3736},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_task_queue_reissue(struct io_kiocb * req);

//@ target io_resubmit_prep
//@ bind {"id":"clang:62ea4a3a672d3ca7711dcd61761700e9541cd708e824e489793dbd2eca2e14cd","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":177,"column":13,"offset":3890},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_resubmit_prep(struct io_kiocb * req);

//@ target io_rw_should_reissue
//@ bind {"id":"clang:ed9bc74359e76c93954ff641f07decc27b3d659fc59a16cf1f220796060ab08a","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":187,"column":13,"offset":4120},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_rw_should_reissue(struct io_kiocb * req);

//@ target kiocb_end_write
//@ bind {"id":"clang:aebae5985e659fe1e0fdd8c54ef99229bb8e75177cf523f8113d5d434ded7645","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":223,"column":13,"offset":5044},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void kiocb_end_write(struct io_kiocb * req);

//@ target io_req_io_end
//@ bind {"id":"clang:cba6ded26ea25be055fa8c244687d25f3790ce560d4a8ddc746a7ab8e6c67ac6","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":241,"column":13,"offset":5450},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_io_end(struct io_kiocb * req);

//@ target __io_complete_rw_common
//@ bind {"id":"clang:1a3a9195c6cab97b1d36afbfc1af70909d7f7877927acd9d3ae560bc05588b09","canonical_signature":"_Bool (struct io_kiocb *, long)","owner":{"file":"io_uring/rw.c","line":253,"column":13,"offset":5697},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool __io_complete_rw_common(struct io_kiocb * req, long res);

//@ target io_fixup_rw_res
//@ bind {"id":"clang:08222f03a7f4eeeae1e08461780b91a14c61933506f2f1645bdeec34959cb2da","canonical_signature":"int (struct io_kiocb *, long)","owner":{"file":"io_uring/rw.c","line":272,"column":19,"offset":6140},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_fixup_rw_res(struct io_kiocb * req, long res);

//@ target io_req_rw_complete
//@ bind {"id":"clang:9baa80ca6c4b10be33f5235a5120d2d9356e86553af032be5d09276b3fb675e7","canonical_signature":"void (struct io_kiocb *, _Bool *)","owner":{"file":"io_uring/rw.c","line":286,"column":13,"offset":6430},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && locked != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *locked
void io_req_rw_complete(struct io_kiocb * req, bool * locked);

//@ target io_complete_rw
//@ bind {"id":"clang:a5e114e3757e217c1620d92b53190072812acadaa88f4eec6c36a07e39bc3667","canonical_signature":"void (struct kiocb *, long)","owner":{"file":"io_uring/rw.c","line":292,"column":13,"offset":6559},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires kiocb != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res)
//@ throws false
//@ modifies kiocb
void io_complete_rw(struct kiocb * kiocb, long res);

//@ target io_complete_rw_iopoll
//@ bind {"id":"clang:a64a2e255da88ce0b8dc124a0157648bd4583a509354c944e06d312eb446b7ea","canonical_signature":"void (struct kiocb *, long)","owner":{"file":"io_uring/rw.c","line":304,"column":13,"offset":6906},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires kiocb != nullptr
//@ ensures release_store(iopoll_completed)
//@ throws false
//@ modifies kiocb
void io_complete_rw_iopoll(struct kiocb * kiocb, long res);

//@ target kiocb_done
//@ bind {"id":"clang:ab9f5979bfc1313aaeb82e6ba0651ac5cf87473970e88d13fc8aa69773fd3b15","canonical_signature":"int (struct io_kiocb *, long, unsigned int)","owner":{"file":"io_uring/rw.c","line":323,"column":12,"offset":7439},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int kiocb_done(struct io_kiocb * req, ssize_t ret, unsigned int issue_flags);

//@ target __io_import_iovec
//@ bind {"id":"clang:62e2a067b0722234f0a28b9d814b3ceaafc35a8c774468c9605b3ee42ded7d6d","canonical_signature":"struct iovec *(int, struct io_kiocb *, struct io_rw_state *, unsigned int)","owner":{"file":"io_uring/rw.c","line":356,"column":22,"offset":8311},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && s != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req, *s
struct iovec * __io_import_iovec(int ddir, struct io_kiocb * req, struct io_rw_state * s, unsigned int issue_flags);

//@ target io_import_iovec
//@ bind {"id":"clang:17de3b70a95a1cb0673c2d61bc6786ccece0df62d3c45d54e1f145582499c376","canonical_signature":"int (int, struct io_kiocb *, struct iovec **, struct io_rw_state *, unsigned int)","owner":{"file":"io_uring/rw.c","line":402,"column":19,"offset":9496},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && iovec != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *iovec
int io_import_iovec(int rw, struct io_kiocb * req, struct iovec ** iovec, struct io_rw_state * s, unsigned int issue_flags);

//@ target io_kiocb_ppos
//@ bind {"id":"clang:80c5d53b7381079bc198ad818bf8a93b88a466e87094e2aaf32ffbdd0e0f8154","canonical_signature":"long long *(struct kiocb *)","owner":{"file":"io_uring/rw.c","line":414,"column":23,"offset":9823},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires kiocb != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *kiocb
loff_t * io_kiocb_ppos(struct kiocb * kiocb);

//@ target loop_rw_iter
//@ bind {"id":"clang:a8ba93cf534ba98db96d337dc0685215e697d4bfda7f2c07117d03bb0a64f81e","canonical_signature":"long (int, struct io_rw *, struct iov_iter *)","owner":{"file":"io_uring/rw.c","line":423,"column":16,"offset":10084},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires rw != nullptr && iter != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *rw, *iter
ssize_t loop_rw_iter(int ddir, struct io_rw * rw, struct iov_iter * iter);

//@ target io_req_map_rw
//@ bind {"id":"clang:bd6875ebf3d4c08eb00627815c411f0e4360c8dfec7fa761ec13c763b2fbc07a","canonical_signature":"void (struct io_kiocb *, const struct iovec *, const struct iovec *, struct iov_iter *)","owner":{"file":"io_uring/rw.c","line":483,"column":13,"offset":11349},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && iovec != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *iovec
void io_req_map_rw(struct io_kiocb * req, const struct iovec * iovec, const struct iovec * fast_iov, struct iov_iter * iter);

//@ target io_setup_async_rw
//@ bind {"id":"clang:45273245e2b362dee14982f8faaf392660f5821d6ff6539a0e1e909221745ef3","canonical_signature":"int (struct io_kiocb *, const struct iovec *, struct io_rw_state *, _Bool)","owner":{"file":"io_uring/rw.c","line":510,"column":12,"offset":12078},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && iovec != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *iovec
int io_setup_async_rw(struct io_kiocb * req, const struct iovec * iovec, struct io_rw_state * s, bool force);

//@ target io_rw_prep_async
//@ bind {"id":"clang:09e7e62c42106d4c40276e85cdd5e4c0a1ade1d1fe2c2d39b887260c89a80406","canonical_signature":"int (struct io_kiocb *, int)","owner":{"file":"io_uring/rw.c","line":531,"column":19,"offset":12627},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_rw_prep_async(struct io_kiocb * req, int rw);

//@ target io_readv_prep_async
//@ bind {"id":"clang:09d4a540bdbab663f36dc8df519275d0017e6e3d6710c2ea99085962eb345faa","canonical_signature":"int (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":549,"column":5,"offset":13016},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_readv_prep_async(struct io_kiocb * req);

//@ target io_writev_prep_async
//@ bind {"id":"clang:63126be1aaaaa217dc85e191ad36ebd0285a4cc08f2efd64890ea5d61fad0603","canonical_signature":"int (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":554,"column":5,"offset":13104},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_writev_prep_async(struct io_kiocb * req);

//@ target io_async_buf_func
//@ bind {"id":"clang:f0221ca63e1c70dc0db620585b6d5f0f67e0d619c15c5698659a9e9f5f3eeddb","canonical_signature":"int (struct wait_queue_entry *, unsigned int, int, void *)","owner":{"file":"io_uring/rw.c","line":569,"column":12,"offset":13772},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires wait != nullptr && arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *wait, *arg
int io_async_buf_func(struct wait_queue_entry * wait, unsigned int mode, int sync, void * arg);

//@ target io_rw_should_retry
//@ bind {"id":"clang:2fe55b4d93641e2f0d0d05f2288ab365a14ee065e448a2061cd23496126390be","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":600,"column":13,"offset":14992},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_rw_should_retry(struct io_kiocb * req);

//@ target io_iter_do_read
//@ bind {"id":"clang:8a17499112e8ed552c5e8749015dc86bb63731c27403c74f680467b85d856cb2","canonical_signature":"int (struct io_rw *, struct iov_iter *)","owner":{"file":"io_uring/rw.c","line":632,"column":19,"offset":15868},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires rw != nullptr && iter != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *rw, *iter
int io_iter_do_read(struct io_rw * rw, struct iov_iter * iter);

//@ target need_complete_io
//@ bind {"id":"clang:2d83e5e20fb8604b9efd1c7aa653d9689ba1fff6cacc7fd5250d5ef7a1fe5c94","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":644,"column":13,"offset":16159},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool need_complete_io(struct io_kiocb * req);

//@ target io_rw_init_file
//@ bind {"id":"clang:6f75b60aad4c9394627a04392ff4012e17623837982fa9201d1b72e7046dfe93","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":650,"column":12,"offset":16292},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_rw_init_file(struct io_kiocb * req, fmode_t mode);

//@ target io_read
//@ bind {"id":"clang:79ff2e8d4c99e6bf1d67a8f29b2d078ff135b20fd222c039f18d54e67b3e4c9d","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":695,"column":5,"offset":17555},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *req
int io_read(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_write
//@ bind {"id":"clang:ce4b4731543de6e58274df33f749accb19d760ef18641eec2673c660c4a30ccf","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":843,"column":5,"offset":21672},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_write(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_cqring_ev_posted_iopoll
//@ bind {"id":"clang:587d220c37220cf8ab92ca178ee7eea2272a0bb7d94fe86b6014d001a138dda0","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/rw.c","line":977,"column":13,"offset":25355},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cqring_ev_posted_iopoll(struct io_ring_ctx * ctx);

//@ target io_rw_fail
//@ bind {"id":"clang:fb33193a8e0a2ed03396f1af3d533c9d2b5dcd34662117caf2116ba99aba9d95","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":984,"column":6,"offset":25509},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res) && no_access_after(io_req_set_res, req)
//@ throws false
//@ modifies req->cqe
void io_rw_fail(struct io_kiocb * req);

//@ target io_do_iopoll
//@ bind {"id":"clang:4dafa489240c69d62268d98ec9c392746873bd6325d27dcb30c4d8f0316a58f2","canonical_signature":"int (struct io_ring_ctx *, _Bool)","owner":{"file":"io_uring/rw.c","line":992,"column":5,"offset":25648},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_do_iopoll(struct io_ring_ctx * ctx, bool force_nonspin);

}
