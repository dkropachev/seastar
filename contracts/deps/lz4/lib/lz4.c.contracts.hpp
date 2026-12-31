#pragma once
struct LZ4_stream_t;
struct LZ4_streamDecode_t;

namespace cpp_contract_sidecars {

//@ target LZ4_compressBound
//@ bind {"id":"clang:2a39cafe6c2552a9630074e2f4625d728988a1fc592a0d491fd972a2251d0704","canonical_signature":"int (int)","owner":{"file":"lib/lz4.c","line":751,"column":5,"offset":28514},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires isize >= 0
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int LZ4_compressBound(int isize);

//@ target LZ4_compress_default
//@ bind {"id":"clang:4a5421b073e4d8444d6cd527e280b440946742608be27ecc73e8dcfe9fc663b5","canonical_signature":"int (const char *, char *, int, int)","owner":{"file":"lib/lz4.c","line":1472,"column":5,"offset":60633},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires src != nullptr && dst != nullptr && srcSize >= 0 && dstCapacity >= 0
//@ ensures calls_at_least_once(LZ4_compress_fast) && calls_at_most_once(LZ4_compress_fast)
//@ throws false
//@ modifies dst
int LZ4_compress_default(const char* src, char* dst, int srcSize, int dstCapacity);

//@ target LZ4_decompress_safe
//@ bind {"id":"clang:0b982746471a836973f50b8588ee1cf6d4e639a039944cf0a6b84988cfce8d9f","canonical_signature":"int (const char *, char *, int, int)","owner":{"file":"lib/lz4.c","line":2451,"column":5,"offset":102070},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires source != nullptr && dest != nullptr && compressedSize >= 0 && maxDecompressedSize >= 0
//@ ensures calls_at_least_once(LZ4_decompress_generic) && calls_at_most_once(LZ4_decompress_generic)
//@ throws false
//@ modifies dest
int LZ4_decompress_safe(const char* source, char* dest, int compressedSize, int maxDecompressedSize);

//@ target LZ4_createStream
//@ bind {"id":"clang:2264b51bfba50f44afa95c29ac2c87f47848cefdd4dc0a1b16c9b5772976f435","canonical_signature":"LZ4_stream_t *()","owner":{"file":"lib/lz4.c","line":1531,"column":15,"offset":63023},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(LZ4_initStream)
//@ throws false
//@ modifies nothing
LZ4_stream_t* LZ4_createStream(void);

//@ target LZ4_resetStream
//@ bind {"id":"clang:df827c93335b0300487cf45aab336a9bda764a4cb8d228de4655eb3c0a24b197","canonical_signature":"void (LZ4_stream_t *)","owner":{"file":"lib/lz4.c","line":1564,"column":6,"offset":64011},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires LZ4_stream != nullptr
//@ ensures calls_at_least_once(memset) && calls_at_most_once(memset)
//@ throws false
//@ modifies LZ4_stream
void LZ4_resetStream(LZ4_stream_t* LZ4_stream);

//@ target LZ4_freeStream
//@ bind {"id":"clang:b31d0a78f370df5a2331d1182ce02e4f851232264800b4544642abe4e2328260","canonical_signature":"int (LZ4_stream_t *)","owner":{"file":"lib/lz4.c","line":1575,"column":5,"offset":64353},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures result == 0
//@ throws false
//@ modifies LZ4_stream
int LZ4_freeStream(LZ4_stream_t* LZ4_stream);

//@ target LZ4_compress_fast_continue
//@ bind {"id":"clang:36e1cb92b73979893fbde7b4bfe216171de9b6b786bb9ec19c65db4f68bf2530","canonical_signature":"int (LZ4_stream_t *, const char *, char *, int, int, int)","owner":{"file":"lib/lz4.c","line":1707,"column":5,"offset":69205},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires LZ4_stream != nullptr && source != nullptr && dest != nullptr && inputSize >= 0 && maxOutputSize >= 0
//@ ensures calls_at_least_once(LZ4_renormDictT) && calls_at_most_once(LZ4_renormDictT)
//@ throws false
//@ modifies LZ4_stream, dest
int LZ4_compress_fast_continue(LZ4_stream_t* LZ4_stream, const char* source, char* dest, int inputSize, int maxOutputSize, int acceleration);

//@ target LZ4_createStreamDecode
//@ bind {"id":"clang:3d0d1fd882637bcef89fc54c89ddb8ebe38d4762b4ac4f854a8a76f99cc58ffd","canonical_signature":"LZ4_streamDecode_t *()","owner":{"file":"lib/lz4.c","line":2569,"column":21,"offset":107342},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_least_once(calloc) && calls_at_most_once(calloc)
//@ throws false
//@ modifies nothing
LZ4_streamDecode_t* LZ4_createStreamDecode(void);

//@ target LZ4_freeStreamDecode
//@ bind {"id":"clang:4a4ecce930bb11aa8c73cfbdd4d7388ff5c591bd3c796ad2300eb65ecbc49ecd","canonical_signature":"int (LZ4_streamDecode_t *)","owner":{"file":"lib/lz4.c","line":2575,"column":5,"offset":107547},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures result == 0
//@ throws false
//@ modifies LZ4_stream
int LZ4_freeStreamDecode(LZ4_streamDecode_t* LZ4_stream);

//@ target LZ4_setStreamDecode
//@ bind {"id":"clang:3f9c05873c0d9ae25e490be317258bf723d2fdee590b0b47ad5c906edc4b7cb4","canonical_signature":"int (LZ4_streamDecode_t *, const char *, int)","owner":{"file":"lib/lz4.c","line":2589,"column":5,"offset":108015},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires LZ4_streamDecode != nullptr && dictSize >= 0
//@ ensures result == 1
//@ throws false
//@ modifies LZ4_streamDecode
int LZ4_setStreamDecode(LZ4_streamDecode_t* LZ4_streamDecode, const char* dictionary, int dictSize);

//@ target LZ4_decompress_safe_continue
//@ bind {"id":"clang:dabc4ba1715ec82a2e08a44affa1e6690b2b569d919bf0e4bede67f5831d08e3","canonical_signature":"int (LZ4_streamDecode_t *, const char *, char *, int, int)","owner":{"file":"lib/lz4.c","line":2631,"column":5,"offset":109693},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires LZ4_streamDecode != nullptr && source != nullptr && dest != nullptr && compressedSize >= 0 && maxOutputSize >= 0
//@ ensures calls_at_most_once(LZ4_decompress_safe)
//@ throws false
//@ modifies LZ4_streamDecode, dest
int LZ4_decompress_safe_continue(LZ4_streamDecode_t* LZ4_streamDecode, const char* source, char* dest, int compressedSize, int maxOutputSize);

}
