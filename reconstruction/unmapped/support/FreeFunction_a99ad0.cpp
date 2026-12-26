// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; sibling decompilation; names from the included unmapped/support/FreeFunction_a980a0.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there; CrashLogger PDB names).
// Code origin: adapted from deflate.c of zlib 1.2.7 and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa99ad0 deflateResetKeep
// CI hash: 0xa99ad0 ?deflateResetKeep@@YAHPEAUz_stream@@@Z
// Adapted bodies: deflateResetKeep, from deflate.c at madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_5_o2.cpp holds the same library text as deflateResetKeep; the text here is from zlib 1.2.7.
#include "FreeFunction_a99ad0.h"

// Resets stream state while keeping the current dictionary.
int deflateResetKeep(z_streamp strm)
{
    deflate_state *s;

    if (strm == Z_NULL || strm->state == Z_NULL ||
        strm->zalloc == (alloc_func)0 || strm->zfree == (free_func)0) {
        return Z_STREAM_ERROR;
    }

    strm->total_in = strm->total_out = 0;
    strm->msg = Z_NULL;
    strm->data_type = Z_UNKNOWN;

    s = (deflate_state *)strm->state;
    s->pending = 0;
    s->pending_out = s->pending_buf;

    if (s->wrap < 0) {
        s->wrap = -s->wrap;
    }
    s->status = s->wrap ? INIT_STATE : BUSY_STATE;
    strm->adler = s->wrap == 2 ? crc32(0L, Z_NULL, 0) : adler32(0L, Z_NULL, 0);
    s->last_flush = Z_NO_FLUSH;

    _tr_init(s);

    return Z_OK;
}
