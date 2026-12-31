// Out-of-tree contract sidecar for unmodified Linux v6.12 `io_uring/rw.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_file_supports_nowait
//@ bind {"id":"clang:0917206635b9721bdd72ccdab5f0899017f300551f7f8cccca010142d84235ce","canonical_signature":"_Bool (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":34,"column":13,"offset":725},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_file_supports_nowait(struct io_kiocb * req, __poll_t mask);

//@ target io_iov_buffer_select_prep
//@ bind {"id":"clang:cf116a4d831b6bbe11289cf8687178c917170f0aa08f6312d4e5968b77e1b5ac","canonical_signature":"int (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":68,"column":12,"offset":1542},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_iov_buffer_select_prep(struct io_kiocb * req);

//@ target __io_import_iovec
//@ bind {"id":"clang:94b35238b7d4ea6482219ea4b8da69bbc5c8a2ab5ac06216f0983e39750a2122","canonical_signature":"int (int, struct io_kiocb *, struct io_async_rw *, unsigned int)","owner":{"file":"io_uring/rw.c","line":89,"column":12,"offset":1983},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && io != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *io
int __io_import_iovec(int ddir, struct io_kiocb * req, struct io_async_rw * io, unsigned int issue_flags);

//@ target io_import_iovec
//@ bind {"id":"clang:b2e6d19c240b697a1889ae13f5eeebe4d713c8f1cc22f3613f803382871d4c40","canonical_signature":"int (int, struct io_kiocb *, struct io_async_rw *, unsigned int)","owner":{"file":"io_uring/rw.c","line":135,"column":19,"offset":3078},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && io != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *io
int io_import_iovec(int rw, struct io_kiocb * req, struct io_async_rw * io, unsigned int issue_flags);

//@ target io_rw_iovec_free
//@ bind {"id":"clang:693675f6e5efbf4965e94400ccf31f0a93ce57ca13565a43657fa44165efc8bb","canonical_signature":"void (struct io_async_rw *)","owner":{"file":"io_uring/rw.c","line":149,"column":13,"offset":3366},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires rw != nullptr
//@ ensures old(rw) != nullptr
//@ throws false
//@ modifies *rw
void io_rw_iovec_free(struct io_async_rw * rw);

//@ target io_rw_recycle
//@ bind {"id":"clang:b72d67e14d3ffec3e8f6b2d7d0e8f90e62bd0ee4bb864be8afee047dc1c8cd93","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":158,"column":13,"offset":3523},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_rw_recycle(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_req_rw_cleanup
//@ bind {"id":"clang:7e58a076b382db4af1be2f645017e7319f64bef8747a1cdf17bc108db83ca0fa","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":176,"column":13,"offset":3942},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_rw_cleanup(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_rw_alloc_async
//@ bind {"id":"clang:e6af629b7c129aa12a0076e50e7a9e20dd6bbd2fb4dc13c900f7810b3447541a","canonical_signature":"int (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":211,"column":12,"offset":5141},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_rw_alloc_async(struct io_kiocb * req);

//@ target io_prep_rw_setup
//@ bind {"id":"clang:8e00b0e7c18646819ce49dbe935a15b525acdd04b10d3ce2fde13d92d2b56f98","canonical_signature":"int (struct io_kiocb *, int, _Bool)","owner":{"file":"io_uring/rw.c","line":240,"column":12,"offset":5714},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_prep_rw_setup(struct io_kiocb * req, int ddir, bool do_import);

//@ target io_prep_rw
//@ bind {"id":"clang:af7510766e4d3eb6eab0f5b6844708c8447065906896ffb32b3c106db293a3bf","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *, int, _Bool)","owner":{"file":"io_uring/rw.c","line":260,"column":12,"offset":6102},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_rw(struct io_kiocb * req, const struct io_uring_sqe * sqe, int ddir, bool do_import);

//@ target io_prep_read
//@ bind {"id":"clang:93f16abee608ddd08432de2734a71c3d75ecffea03a4b20aa78969f608f605aa","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rw.c","line":289,"column":5,"offset":6834},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_read(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_prep_write
//@ bind {"id":"clang:a1fc47a7b2a59b94dd1f14a28cf23220142892e07b350e6fb21b9dd28bf8e4d0","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rw.c","line":294,"column":5,"offset":6957},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_write(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_prep_rwv
//@ bind {"id":"clang:3ff544d7822c72103e158eae118d744681bd131a8be36aa30269a87ba00477bb","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *, int)","owner":{"file":"io_uring/rw.c","line":299,"column":12,"offset":7090},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_rwv(struct io_kiocb * req, const struct io_uring_sqe * sqe, int ddir);

//@ target io_prep_readv
//@ bind {"id":"clang:d74a90f5c0ebd6184a6df078f9867dd34dd93ced176b35ff66b913863dde2696","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rw.c","line":318,"column":5,"offset":7531},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_readv(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_prep_writev
//@ bind {"id":"clang:91ea3212fd07b7f318045726cfedca6beef25cbb5cc2b4e15184a05fc78a7253","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rw.c","line":323,"column":5,"offset":7650},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_writev(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_prep_rw_fixed
//@ bind {"id":"clang:8465224215fdeeabac224534a09d126d7cb0324180ee3c86031b026c9582bce4","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *, int)","owner":{"file":"io_uring/rw.c","line":328,"column":12,"offset":7779},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_rw_fixed(struct io_kiocb * req, const struct io_uring_sqe * sqe, int ddir);

//@ target io_prep_read_fixed
//@ bind {"id":"clang:0afb698ade5f4b64fe31ee7420aeaae16f2b79ae7bacc101ca27215d037c80ef","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rw.c","line":353,"column":5,"offset":8456},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_read_fixed(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_prep_write_fixed
//@ bind {"id":"clang:6b277a636c21c26d83273ae74d73846f53c6f29ba1c8ca5d6528276abbecb076","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rw.c","line":358,"column":5,"offset":8585},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_prep_write_fixed(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_read_mshot_prep
//@ bind {"id":"clang:845e9643d2223c364f35020dd4ae9c69c4d1e9b9621f796858dfe9ba9a4adc82","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rw.c","line":367,"column":5,"offset":8847},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_read_mshot_prep(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_readv_writev_cleanup
//@ bind {"id":"clang:539f6dc3e956e7670ee58bc8dc12e661438c00791f8bd7a7032754087782cffd","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":387,"column":6,"offset":9276},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_readv_writev_cleanup(struct io_kiocb * req);

//@ target io_kiocb_update_pos
//@ bind {"id":"clang:56bc4440391731a3348aae7f7d6df3c186cece29d8f8fae171c050f2dabca168","canonical_signature":"long long *(struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":392,"column":23,"offset":9385},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
loff_t * io_kiocb_update_pos(struct io_kiocb * req);

//@ target io_resubmit_prep
//@ bind {"id":"clang:2fbccf1755277aaea6f97fc2d38f9af8e05eab86c5fc6e7c2635cb7cdb0b51f4","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":410,"column":13,"offset":9762},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_resubmit_prep(struct io_kiocb * req);

//@ target io_rw_should_reissue
//@ bind {"id":"clang:ed9bc74359e76c93954ff641f07decc27b3d659fc59a16cf1f220796060ab08a","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":417,"column":13,"offset":9909},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_rw_should_reissue(struct io_kiocb * req);

//@ target io_req_end_write
//@ bind {"id":"clang:54325159b56ddcb10ae4784de76ef16b80a77772971cc65523829ceb3b9f8b1e","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":452,"column":13,"offset":10818},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_end_write(struct io_kiocb * req);

//@ target io_req_io_end
//@ bind {"id":"clang:cba6ded26ea25be055fa8c244687d25f3790ce560d4a8ddc746a7ab8e6c67ac6","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":465,"column":13,"offset":11106},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_io_end(struct io_kiocb * req);

//@ target __io_complete_rw_common
//@ bind {"id":"clang:1a3a9195c6cab97b1d36afbfc1af70909d7f7877927acd9d3ae560bc05588b09","canonical_signature":"_Bool (struct io_kiocb *, long)","owner":{"file":"io_uring/rw.c","line":477,"column":13,"offset":11354},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool __io_complete_rw_common(struct io_kiocb * req, long res);

//@ target io_fixup_rw_res
//@ bind {"id":"clang:08222f03a7f4eeeae1e08461780b91a14c61933506f2f1645bdeec34959cb2da","canonical_signature":"int (struct io_kiocb *, long)","owner":{"file":"io_uring/rw.c","line":495,"column":19,"offset":11770},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_fixup_rw_res(struct io_kiocb * req, long res);

//@ target io_req_rw_complete
//@ bind {"id":"clang:87bcf16141cde50b95f9ac128d4dc9535dae386b7d9228a9f87c0ad017161cb0","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/rw.c","line":509,"column":6,"offset":12053},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_req_rw_complete(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_complete_rw
//@ bind {"id":"clang:a5e114e3757e217c1620d92b53190072812acadaa88f4eec6c36a07e39bc3667","canonical_signature":"void (struct kiocb *, long)","owner":{"file":"io_uring/rw.c","line":529,"column":13,"offset":12609},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires kiocb != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res)
//@ throws false
//@ modifies kiocb
void io_complete_rw(struct kiocb * kiocb, long res);

//@ target io_complete_rw_iopoll
//@ bind {"id":"clang:a64a2e255da88ce0b8dc124a0157648bd4583a509354c944e06d312eb446b7ea","canonical_signature":"void (struct kiocb *, long)","owner":{"file":"io_uring/rw.c","line":543,"column":13,"offset":13059},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires kiocb != nullptr
//@ ensures release_store(iopoll_completed)
//@ throws false
//@ modifies kiocb
void io_complete_rw_iopoll(struct kiocb * kiocb, long res);

//@ target io_rw_done
//@ bind {"id":"clang:2a23481535ba76d21100c997c9b2b896bb988868583593796ef93cdeab190e37","canonical_signature":"void (struct kiocb *, long)","owner":{"file":"io_uring/rw.c","line":562,"column":20,"offset":13604},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires kiocb != nullptr
//@ ensures old(kiocb) != nullptr
//@ throws false
//@ modifies *kiocb
void io_rw_done(struct kiocb * kiocb, ssize_t ret);

//@ target kiocb_done
//@ bind {"id":"clang:ab9f5979bfc1313aaeb82e6ba0651ac5cf87473970e88d13fc8aa69773fd3b15","canonical_signature":"int (struct io_kiocb *, long, unsigned int)","owner":{"file":"io_uring/rw.c","line":589,"column":12,"offset":14231},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int kiocb_done(struct io_kiocb * req, ssize_t ret, unsigned int issue_flags);

//@ target io_kiocb_ppos
//@ bind {"id":"clang:80c5d53b7381079bc198ad818bf8a93b88a466e87094e2aaf32ffbdd0e0f8154","canonical_signature":"long long *(struct kiocb *)","owner":{"file":"io_uring/rw.c","line":621,"column":23,"offset":15090},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires kiocb != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *kiocb
loff_t * io_kiocb_ppos(struct kiocb * kiocb);

//@ target loop_rw_iter
//@ bind {"id":"clang:a8ba93cf534ba98db96d337dc0685215e697d4bfda7f2c07117d03bb0a64f81e","canonical_signature":"long (int, struct io_rw *, struct iov_iter *)","owner":{"file":"io_uring/rw.c","line":630,"column":16,"offset":15351},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires rw != nullptr && iter != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *rw, *iter
ssize_t loop_rw_iter(int ddir, struct io_rw * rw, struct iov_iter * iter);

//@ target io_async_buf_func
//@ bind {"id":"clang:f0221ca63e1c70dc0db620585b6d5f0f67e0d619c15c5698659a9e9f5f3eeddb","canonical_signature":"int (struct wait_queue_entry *, unsigned int, int, void *)","owner":{"file":"io_uring/rw.c","line":702,"column":12,"offset":17230},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires wait != nullptr && arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *wait, *arg
int io_async_buf_func(struct wait_queue_entry * wait, unsigned int mode, int sync, void * arg);

//@ target io_rw_should_retry
//@ bind {"id":"clang:2fe55b4d93641e2f0d0d05f2288ab365a14ee065e448a2061cd23496126390be","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":733,"column":13,"offset":18450},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_rw_should_retry(struct io_kiocb * req);

//@ target io_iter_do_read
//@ bind {"id":"clang:8a17499112e8ed552c5e8749015dc86bb63731c27403c74f680467b85d856cb2","canonical_signature":"int (struct io_rw *, struct iov_iter *)","owner":{"file":"io_uring/rw.c","line":766,"column":19,"offset":19338},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires rw != nullptr && iter != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *rw, *iter
int io_iter_do_read(struct io_rw * rw, struct iov_iter * iter);

//@ target need_complete_io
//@ bind {"id":"clang:2d83e5e20fb8604b9efd1c7aa653d9689ba1fff6cacc7fd5250d5ef7a1fe5c94","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":778,"column":13,"offset":19630},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool need_complete_io(struct io_kiocb * req);

//@ target io_rw_init_file
//@ bind {"id":"clang:12a2bc1bf1dd79c73e19aadcec5079cf83ad00549613e06ec696972eb4469ca4","canonical_signature":"int (struct io_kiocb *, unsigned int, int)","owner":{"file":"io_uring/rw.c","line":784,"column":12,"offset":19763},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_rw_init_file(struct io_kiocb * req, fmode_t mode, int rw_type);

//@ target __io_read
//@ bind {"id":"clang:c73c1a031056c69605bdf59cd988392fc882020ed6675788f7bc427abb4569fc","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":830,"column":12,"offset":21054},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *req
int __io_read(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_read
//@ bind {"id":"clang:79ff2e8d4c99e6bf1d67a8f29b2d078ff135b20fd222c039f18d54e67b3e4c9d","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":939,"column":5,"offset":24332},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_read(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_read_mshot
//@ bind {"id":"clang:0bc64da054bf0e91026e3b51d39475320a47e62c71707c538d4938d24c0ecb43","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":950,"column":5,"offset":24517},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_read_mshot(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_kiocb_start_write
//@ bind {"id":"clang:d05d4429989ede4cbffa04440f5c269de6ae50f83006e70677d16ba8b470b3ef","canonical_signature":"_Bool (struct io_kiocb *, struct kiocb *)","owner":{"file":"io_uring/rw.c","line":1017,"column":13,"offset":26363},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && kiocb != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req, *kiocb
bool io_kiocb_start_write(struct io_kiocb * req, struct kiocb * kiocb);

//@ target io_write
//@ bind {"id":"clang:ce4b4731543de6e58274df33f749accb19d760ef18641eec2673c660c4a30ccf","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rw.c","line":1036,"column":5,"offset":26765},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_write(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_rw_fail
//@ bind {"id":"clang:fb33193a8e0a2ed03396f1af3d533c9d2b5dcd34662117caf2116ba99aba9d95","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/rw.c","line":1130,"column":6,"offset":29436},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res) && no_access_after(io_req_set_res, req)
//@ throws false
//@ modifies req->cqe
void io_rw_fail(struct io_kiocb * req);

//@ target io_do_iopoll
//@ bind {"id":"clang:4dafa489240c69d62268d98ec9c392746873bd6325d27dcb30c4d8f0316a58f2","canonical_signature":"int (struct io_ring_ctx *, _Bool)","owner":{"file":"io_uring/rw.c","line":1138,"column":5,"offset":29575},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_do_iopoll(struct io_ring_ctx * ctx, bool force_nonspin);

//@ target io_rw_cache_free
//@ bind {"id":"clang:3bebd2b21b291f109c413c0524388ea8ceb7b33bad122129a8563dcfd8a9a0df","canonical_signature":"void (const void *)","owner":{"file":"io_uring/rw.c","line":1217,"column":6,"offset":31735},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires entry != nullptr
//@ ensures old(entry) != nullptr
//@ throws false
//@ modifies *entry
void io_rw_cache_free(const void * entry);

}
