// Out-of-tree contract sidecar for unmodified Linux v6.1 `io_uring/rsrc.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_rsrc_refs_drop
//@ bind {"id":"clang:3fa84ed580060f494f0f14086951ca5c1263b5cdd28fbc6b8e5c89a89ad4a4a1","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/rsrc.c","line":36,"column":6,"offset":772},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_rsrc_refs_drop(struct io_ring_ctx * ctx);

//@ target __io_account_mem
//@ bind {"id":"clang:7350a0f0fba07c3e4cd949db38dee0cf242f8e2e0466f859e5e9b4356cf91fbb","canonical_signature":"int (struct user_struct *, unsigned long)","owner":{"file":"io_uring/rsrc.c","line":45,"column":5,"offset":976},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires user != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *user
int __io_account_mem(struct user_struct * user, unsigned long nr_pages);

//@ target io_unaccount_mem
//@ bind {"id":"clang:5f25bf9d78b7211278d7cd89fb6c13c77e4b75a335149c333544e71b34ae59d5","canonical_signature":"void (struct io_ring_ctx *, unsigned long)","owner":{"file":"io_uring/rsrc.c","line":65,"column":13,"offset":1482},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_unaccount_mem(struct io_ring_ctx * ctx, unsigned long nr_pages);

//@ target io_account_mem
//@ bind {"id":"clang:b5fe259b94edaa231ae9fbc63d1107d5d4bd42175ce36a6383a5437db330bef6","canonical_signature":"int (struct io_ring_ctx *, unsigned long)","owner":{"file":"io_uring/rsrc.c","line":74,"column":12,"offset":1701},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_account_mem(struct io_ring_ctx * ctx, unsigned long nr_pages);

//@ target io_copy_iov
//@ bind {"id":"clang:544097070b5a3a7a58e2f1b8c6a17b3080aae3bb6afa6cd299ab6ac058ae2141","canonical_signature":"int (struct io_ring_ctx *, struct iovec *, void *, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":90,"column":12,"offset":1976},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && dst != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *dst
int io_copy_iov(struct io_ring_ctx * ctx, struct iovec * dst, void * arg, unsigned int index);

//@ target io_buffer_validate
//@ bind {"id":"clang:5be925efbf8ef5071d0118a6451e539a09630d454b4ee3ebcaa35ce82a087796","canonical_signature":"int (struct iovec *)","owner":{"file":"io_uring/rsrc.c","line":115,"column":12,"offset":2576},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires iov != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *iov
int io_buffer_validate(struct iovec * iov);

//@ target io_buffer_unmap
//@ bind {"id":"clang:4b99014a18f79c94b4308d47782c3e2fc2ef6030c3cf641910f267b990cccfda","canonical_signature":"void (struct io_ring_ctx *, struct io_mapped_ubuf **)","owner":{"file":"io_uring/rsrc.c","line":139,"column":13,"offset":3138},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && slot != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *slot
void io_buffer_unmap(struct io_ring_ctx * ctx, struct io_mapped_ubuf ** slot);

//@ target io_rsrc_refs_refill
//@ bind {"id":"clang:6853efa016d1e0eeb49a7e6faed3f6260427af580f1e50ad8836bc2604977af9","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/rsrc.c","line":154,"column":6,"offset":3484},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_rsrc_refs_refill(struct io_ring_ctx * ctx);

//@ target __io_rsrc_put_work
//@ bind {"id":"clang:d51bfd84602a7e02c630be86af7df1fb956d417379f3abcfe9a41a702b628e62","canonical_signature":"void (struct io_rsrc_node *)","owner":{"file":"io_uring/rsrc.c","line":161,"column":13,"offset":3686},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ref_node != nullptr
//@ ensures old(ref_node) != nullptr
//@ throws false
//@ modifies *ref_node
void __io_rsrc_put_work(struct io_rsrc_node * ref_node);

//@ target io_rsrc_put_work
//@ bind {"id":"clang:e661826875ddb43836c28b964ed16fe6d78390f0b0bc0ea760495a9a41a3fe0f","canonical_signature":"void (struct work_struct *)","owner":{"file":"io_uring/rsrc.c","line":189,"column":6,"offset":4389},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *work
void io_rsrc_put_work(struct work_struct * work);

//@ target io_wait_rsrc_data
//@ bind {"id":"clang:2675b0db42bacc9f2b44005a7320037cec7690e4ecf2e8763839b7aed0e02650","canonical_signature":"void (struct io_rsrc_data *)","owner":{"file":"io_uring/rsrc.c","line":207,"column":6,"offset":4808},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires data != nullptr
//@ ensures old(data) != nullptr
//@ throws false
//@ modifies *data
void io_wait_rsrc_data(struct io_rsrc_data * data);

//@ target io_rsrc_node_destroy
//@ bind {"id":"clang:91a6a64fcdfba253198258c7f18d1a0abc95b33630240052d09eb4ebd7acb7e2","canonical_signature":"void (struct io_rsrc_node *)","owner":{"file":"io_uring/rsrc.c","line":213,"column":6,"offset":4947},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ref_node != nullptr
//@ ensures old(ref_node) != nullptr
//@ throws false
//@ modifies *ref_node
void io_rsrc_node_destroy(struct io_rsrc_node * ref_node);

//@ target io_rsrc_node_ref_zero
//@ bind {"id":"clang:4840227c75be08259d1abc851e5060c57833cc3364341136272ec346aead1b02","canonical_signature":"void (struct percpu_ref *)","owner":{"file":"io_uring/rsrc.c","line":219,"column":20,"offset":5076},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ref != nullptr
//@ ensures old(ref) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ref
void io_rsrc_node_ref_zero(struct percpu_ref * ref);

//@ target io_rsrc_node_alloc
//@ bind {"id":"clang:44b28670896a3b924cd71da73afe0f63cd514c8aa3bb33dc336ce23d985a8b0f","canonical_signature":"struct io_rsrc_node *(void)","owner":{"file":"io_uring/rsrc.c","line":249,"column":29,"offset":5926},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
struct io_rsrc_node * io_rsrc_node_alloc(void);

//@ target io_rsrc_node_switch
//@ bind {"id":"clang:a858cacdfe7cafd9c2ef7797e1968f42f76d22cbdc062368e2c4a27bec713c3e","canonical_signature":"void (struct io_ring_ctx *, struct io_rsrc_data *)","owner":{"file":"io_uring/rsrc.c","line":268,"column":6,"offset":6317},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && data_to_kill != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *data_to_kill
void io_rsrc_node_switch(struct io_ring_ctx * ctx, struct io_rsrc_data * data_to_kill);

//@ target io_rsrc_node_switch_start
//@ bind {"id":"clang:bf2124ea06a5cce4a83f5e500fd7de451c0604c08d96b2dd250643d8e568f930","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/rsrc.c","line":296,"column":5,"offset":7004},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_rsrc_node_switch_start(struct io_ring_ctx * ctx);

//@ target io_rsrc_ref_quiesce
//@ bind {"id":"clang:bc118a8769ffa374dfd5a329085178113378d0412f948dcef2ff856c4113d1a4","canonical_signature":"int (struct io_rsrc_data *, struct io_ring_ctx *)","owner":{"file":"io_uring/rsrc.c","line":304,"column":19,"offset":7210},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires data != nullptr && ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *data, *ctx
int io_rsrc_ref_quiesce(struct io_rsrc_data * data, struct io_ring_ctx * ctx);

//@ target io_free_page_table
//@ bind {"id":"clang:29161327770883f584671a1f3b65cb139b7520f3be3fa27cc8fd5d49b83d9b61","canonical_signature":"void (void **, unsigned long)","owner":{"file":"io_uring/rsrc.c","line":352,"column":13,"offset":8326},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires table != nullptr
//@ ensures old(table) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *table
void io_free_page_table(void ** table, size_t size);

//@ target io_rsrc_data_free
//@ bind {"id":"clang:fdbf97da51ca73bb4bc7044a4f35d527870b0854da2599a1d72749a4f9a94e80","canonical_signature":"void (struct io_rsrc_data *)","owner":{"file":"io_uring/rsrc.c","line":361,"column":13,"offset":8513},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires data != nullptr
//@ ensures old(data) != nullptr
//@ throws false
//@ modifies *data
void io_rsrc_data_free(struct io_rsrc_data * data);

//@ target io_alloc_page_table
//@ bind {"id":"clang:d22bdbcf0a5a9f4ee60e5e818cd388463cdc9b4de5f69687ae7e9aaab00542ac","canonical_signature":"void **(unsigned long)","owner":{"file":"io_uring/rsrc.c","line":370,"column":22,"offset":8717},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies nothing
void ** io_alloc_page_table(size_t size);

//@ target io_rsrc_data_alloc
//@ bind {"id":"clang:7a6f4d352af4da6302fd6554ef7b7b0bd58b998e8ed5ed4ffca167c6dd369f86","canonical_signature":"int (struct io_ring_ctx *, void (*)(struct io_ring_ctx *, struct io_rsrc_put *), unsigned long long *, unsigned int, struct io_rsrc_data **)","owner":{"file":"io_uring/rsrc.c","line":393,"column":19,"offset":9232},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && do_put != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *do_put
int io_rsrc_data_alloc(struct io_ring_ctx * ctx, rsrc_put_fn * do_put, u64 * utags, unsigned int nr, struct io_rsrc_data ** pdata);

//@ target __io_sqe_files_update
//@ bind {"id":"clang:08604e5d55440b2aadfd6a284977e3483682e5e2d3a69097f962f7b39ed46f6e","canonical_signature":"int (struct io_ring_ctx *, struct io_uring_rsrc_update2 *, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":433,"column":12,"offset":10049},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && up != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *up
int __io_sqe_files_update(struct io_ring_ctx * ctx, struct io_uring_rsrc_update2 * up, unsigned int nr_args);

//@ target __io_sqe_buffers_update
//@ bind {"id":"clang:3b919f0f0afc31f9a297064777074a03e8395e0e3bd3132117b6e1d786daaabd","canonical_signature":"int (struct io_ring_ctx *, struct io_uring_rsrc_update2 *, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":513,"column":12,"offset":12103},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && up != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *up
int __io_sqe_buffers_update(struct io_ring_ctx * ctx, struct io_uring_rsrc_update2 * up, unsigned int nr_args);

//@ target __io_register_rsrc_update
//@ bind {"id":"clang:3ed0e1a9efd11d1ef1c6ba68ad9417b2ac7ffb5bb3dc199462c0fd896616d6a7","canonical_signature":"int (struct io_ring_ctx *, unsigned int, struct io_uring_rsrc_update2 *, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":573,"column":12,"offset":13526},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && up != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *up
int __io_register_rsrc_update(struct io_ring_ctx * ctx, unsigned int type, struct io_uring_rsrc_update2 * up, unsigned int nr_args);

//@ target io_register_files_update
//@ bind {"id":"clang:fd08ef8e65ceb2d2680d4c886f65aef8137603a2b9d7200d64f3fff920e5201b","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":595,"column":5,"offset":14020},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *arg
int io_register_files_update(struct io_ring_ctx * ctx, void * arg, unsigned int nr_args);

//@ target io_register_rsrc_update
//@ bind {"id":"clang:517f4acd592e9638f66cbe64c8e77a316b2ff6459d67172fcdedc710a08609f3","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":610,"column":5,"offset":14422},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *arg
int io_register_rsrc_update(struct io_ring_ctx * ctx, void * arg, unsigned int size, unsigned int type);

//@ target io_register_rsrc
//@ bind {"id":"clang:d740965668cdf9ead3523e55e17d108a9120433d4734b66e6631fb4b254cfc48","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":624,"column":12,"offset":14793},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *arg
int io_register_rsrc(struct io_ring_ctx * ctx, void * arg, unsigned int size, unsigned int type);

//@ target io_files_update_prep
//@ bind {"id":"clang:cd79bb322708b7968c39c9203ff0521bcfec895f4108360764b267c5490a5298","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/rsrc.c","line":656,"column":5,"offset":15642},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_files_update_prep(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_files_update_with_index_alloc
//@ bind {"id":"clang:de8e5b37cc0fcdb08e447a0e4d5b40e0674e470443377fd4248e707777a55da9","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":673,"column":12,"offset":16108},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *req
int io_files_update_with_index_alloc(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_files_update
//@ bind {"id":"clang:28269ef6b4e1006178712382da13e0a3ca0ac6d7dd1d6d69982206d8ddc10211","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":712,"column":5,"offset":16912},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res) && no_access_after(io_req_set_res, req)
//@ throws false
//@ modifies req->cqe, req->flags
int io_files_update(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_queue_rsrc_removal
//@ bind {"id":"clang:b1e02fd2e8f643ca2ae22b5ad07f3a99d802b3a52c49e4be2ade797dd9198f9d","canonical_signature":"int (struct io_rsrc_data *, unsigned int, struct io_rsrc_node *, void *)","owner":{"file":"io_uring/rsrc.c","line":741,"column":5,"offset":17617},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires data != nullptr && node != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *data, *node
int io_queue_rsrc_removal(struct io_rsrc_data * data, unsigned int idx, struct io_rsrc_node * node, void * rsrc);

//@ target __io_sqe_files_unregister
//@ bind {"id":"clang:90a83901deb266ce9fb769af96cff4ebe4dad28c9e0a9129d2aa50ceae562183","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/rsrc.c","line":758,"column":6,"offset":18002},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void __io_sqe_files_unregister(struct io_ring_ctx * ctx);

//@ target io_sqe_files_unregister
//@ bind {"id":"clang:e9483877eb0de72ddf747efab66c08b9ee1bc8bb4df18e7adaa3a7543d3dc71e","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/rsrc.c","line":787,"column":5,"offset":18691},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_sqe_files_unregister(struct io_ring_ctx * ctx);

//@ target __io_scm_file_account
//@ bind {"id":"clang:e7fcd4206ac900c8e6f1015c1ef8e6179d3805c20dee0a2111d84b271a5bd3e3","canonical_signature":"int (struct io_ring_ctx *, struct file *)","owner":{"file":"io_uring/rsrc.c","line":814,"column":5,"offset":19423},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *file
int __io_scm_file_account(struct io_ring_ctx * ctx, struct file * file);

//@ target io_rsrc_file_put
//@ bind {"id":"clang:cdfce3d3cfb91cbec08b3f47db66cab92106b20c3f4be406c64d728d7eb517d2","canonical_signature":"void (struct io_ring_ctx *, struct io_rsrc_put *)","owner":{"file":"io_uring/rsrc.c","line":869,"column":13,"offset":20640},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && prsrc != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *prsrc
void io_rsrc_file_put(struct io_ring_ctx * ctx, struct io_rsrc_put * prsrc);

//@ target io_sqe_files_register
//@ bind {"id":"clang:593e64cb935987eeb8a621899959750db10da7de3b9d83e330ff7b686f25cfde","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int, unsigned long long *)","owner":{"file":"io_uring/rsrc.c","line":937,"column":5,"offset":21933},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *arg
int io_sqe_files_register(struct io_ring_ctx * ctx, void * arg, unsigned int nr_args, u64 * tags);

//@ target io_rsrc_buf_put
//@ bind {"id":"clang:ead964fe816294f644a411139b11e7918cb14f1964b06ab5f58d9be3e4e45c44","canonical_signature":"void (struct io_ring_ctx *, struct io_rsrc_put *)","owner":{"file":"io_uring/rsrc.c","line":1017,"column":13,"offset":23871},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && prsrc != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *prsrc
void io_rsrc_buf_put(struct io_ring_ctx * ctx, struct io_rsrc_put * prsrc);

//@ target __io_sqe_buffers_unregister
//@ bind {"id":"clang:5494ec170085520831ac4e289eb0f84e1b8b1f0c7d6b958b64594af7f63f1d36","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/rsrc.c","line":1023,"column":6,"offset":24005},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void __io_sqe_buffers_unregister(struct io_ring_ctx * ctx);

//@ target io_sqe_buffers_unregister
//@ bind {"id":"clang:bbf0a03969e6da17420c99432958f59e4c948671d1e120d880882690fc61354c","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/rsrc.c","line":1036,"column":5,"offset":24300},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_sqe_buffers_unregister(struct io_ring_ctx * ctx);

//@ target headpage_already_acct
//@ bind {"id":"clang:170308a296c01c87e341441e03e59356a76bea5fc5d9f16f0dba952a008d9e81","canonical_signature":"_Bool (struct io_ring_ctx *, struct page **, int, struct page *)","owner":{"file":"io_uring/rsrc.c","line":1065,"column":13,"offset":25117},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && pages != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *pages
bool headpage_already_acct(struct io_ring_ctx * ctx, struct page ** pages, int nr_pages, struct page * hpage);

//@ target io_buffer_account_pin
//@ bind {"id":"clang:a8ac1ab7d8326f99529ef898922d9826288f85de5e72fbba6ce6de3b3ab9f8d1","canonical_signature":"int (struct io_ring_ctx *, struct page **, int, struct io_mapped_ubuf *, struct page **)","owner":{"file":"io_uring/rsrc.c","line":1093,"column":12,"offset":25749},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && pages != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *pages
int io_buffer_account_pin(struct io_ring_ctx * ctx, struct page ** pages, int nr_pages, struct io_mapped_ubuf * imu, struct page ** last_hpage);

//@ target io_pin_pages
//@ bind {"id":"clang:1d1790fc6bcd08e6eca2187f7cc815d9311b76dbc0d878c8f3cdf8b364109fd2","canonical_signature":"struct page **(unsigned long, unsigned long, int *)","owner":{"file":"io_uring/rsrc.c","line":1125,"column":15,"offset":26432},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires npages != nullptr
//@ ensures result == nullptr || result != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *npages
struct page ** io_pin_pages(unsigned long ubuf, unsigned long len, int * npages);

//@ target io_sqe_buffer_register
//@ bind {"id":"clang:edc7d34a0a34109a1f1f14b995693839ac8b3d2f8200c658987488d890401562","canonical_signature":"int (struct io_ring_ctx *, struct iovec *, struct io_mapped_ubuf **, struct page **)","owner":{"file":"io_uring/rsrc.c","line":1186,"column":12,"offset":27772},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && iov != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *iov
int io_sqe_buffer_register(struct io_ring_ctx * ctx, struct iovec * iov, struct io_mapped_ubuf ** pimu, struct page ** last_hpage);

//@ target io_buffers_map_alloc
//@ bind {"id":"clang:c0947108be406e9b0c424d6afb16ae9c844652396fe826b5f45e284c9e924c7f","canonical_signature":"int (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/rsrc.c","line":1244,"column":12,"offset":29067},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_buffers_map_alloc(struct io_ring_ctx * ctx, unsigned int nr_args);

//@ target io_sqe_buffers_register
//@ bind {"id":"clang:227ad29e276857b0c962a4710b08cd69e0cd9277ef5e6e226bb0f552cef9eced","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int, unsigned long long *)","owner":{"file":"io_uring/rsrc.c","line":1250,"column":5,"offset":29255},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *arg
int io_sqe_buffers_register(struct io_ring_ctx * ctx, void * arg, unsigned int nr_args, u64 * tags);

//@ target io_import_fixed
//@ bind {"id":"clang:b20ebd7db7970677b704479dc5124ae18f1470ef68e217852d9e32e4a2705ee1","canonical_signature":"int (int, struct iov_iter *, struct io_mapped_ubuf *, unsigned long long, unsigned long)","owner":{"file":"io_uring/rsrc.c","line":1309,"column":5,"offset":30478},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires iter != nullptr && imu != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *iter, *imu
int io_import_fixed(int ddir, struct iov_iter * iter, struct io_mapped_ubuf * imu, u64 buf_addr, size_t len);

}
