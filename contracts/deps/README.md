# Verified Upstream C Dependencies (Out-of-Tree Overlays & Compositional Proof Bundles)

This directory contains source-linked out-of-tree verification overlays (`--contracts-dir`) and sealed compositional FFI proof bundles (`contracts bundle export --abi-exports --library`) for the real unmodified upstream C libraries consumed by Seastar.

## Pinned Upstream Sources & Proof Bundles

| Dependency | Upstream Repository | Release Tag | Upstream Commit SHA | Verified Symbols | Bundle SHA-256 | Pinned `.a` ELF SHA-256 | Residual Boundaries |
| --- | --- | --- | --- | ---: | --- | --- | --- |
| `liburing` | `https://github.com/axboe/liburing.git` | `liburing-2.13` | `e07a859d4b39583c0fe0290730a9d75bccc24b5e` | 25/25 | `df94c1ee5ac6a2186ea29b04836423af9ed91953d84de806229c2acdfdd56d08` | `f069ee089b1a453506c9646a8cb74783898018a4d942ecafff64a5f78835facb` | `compiler/unchecked-codegen`, `ffi/libc-probe-allocator`, `kernel/linux-io-uring-syscalls` |
| `lz4` | `https://github.com/lz4/lz4.git` | `v1.10.0` | `ebb370ca83af193212df4dcbadcc5d87bc0de2f0` | 11/11 | `e9be358cfdde49a05bc5df3c9b99f92027544671c838642e977d0618bd1d421e` | `16e81c91d5e4cfa21c5f5e06014b089c8a62024a8f8037579a3f4e8367e34268` | `compiler/unchecked-codegen`, `stdlib/libc-allocator-and-memops` |
| `c-ares` | `https://github.com/c-ares/c-ares.git` | `v1.34.8` | `c7a3138dcfe3bb0eaaf10c0c24c36dc66dc790ab` | 24/24 | `88329edd5ac195b4262234460f1c25eb2f684797145899010b64e4ac297bdf3b` | `c7bc3657db6b152244162a1cd870862d32b3396167eccc884c5b444d4d816ac6` | `compiler/unchecked-codegen`, `ffi/c-ares-internal-helpers`, `kernel/posix-sockets-and-sysconfig` |

All three verification runs passed with:
- `whole_project_complete = true`
- `0/0` dual-kernel AnTT axioms/holes (`antt` + `antt-core`, `allow_axioms = false`, `allow_holes = false`)
- `lint_errors = 0`
- `progress.discharged_by_safety = false`
- Clean vs incremental replay equivalence (`clean_misses == warm_hits`)
- Live `.a` ELF SHA-256 verification via `contracts bundle import --verify-library` and fail-closed 1-byte `.a` tamper negative controls

## Reproducing Locally or in CI

Run `contracts/deps/verify-all-deps.sh` inside the pinned Clang 22.1.8 + dual-kernel AnTT toolchain container:

```bash
./contracts/deps/verify-all-deps.sh
```

The static `.a` archives are built reproducibly out-of-tree at verification/CI time rather than committed to git; their exact ELF SHA-256 digests are cryptographically pinned inside each committed `contracts/deps/<lib>/bundle/bundle.json`, and all three bundles are wired into `contracts/cpp-project.toml` under `[[verified_dependencies]]`.
