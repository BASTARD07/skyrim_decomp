// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; sibling decompilation; names from the included unmapped/support/FreeFunction_a980a0.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there; CrashLogger PDB names).
// Code origin: adapted from deflate.c of zlib 1.2.7 and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa99880 deflatePrime
// CI hash: 0xa99880 ?deflatePrime@@YAHPEAUz_stream@@HH@Z
// Adapted bodies: deflatePrime, from deflate.c at madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_5_o2.cpp holds the same library text as deflatePrime; the text here is from zlib 1.2.7.
#include "FreeFunction_a99880.h"

// Inserts raw bits into the deflate output stream.
int deflatePrime(z_streamp strm, int bits, int value)
{
    deflate_state *s;
    int put;

    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    s = strm->state;
    if ((Bytef *)(s->d_buf) < s->pending_out + ((Buf_size + 7) >> 3))
        return Z_BUF_ERROR;
    do {
        put = Buf_size - s->bi_valid;
        if (put > bits)
            put = bits;
        s->bi_buf |= (ush)((value & ((1 << put) - 1)) << s->bi_valid);
        s->bi_valid += put;
        _tr_flush_bits(s);
        value >>= put;
        bits -= put;
    } while (bits);
    return Z_OK;
}
