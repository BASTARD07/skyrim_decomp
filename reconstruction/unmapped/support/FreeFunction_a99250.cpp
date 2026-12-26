// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; sibling decompilation; names from the included unmapped/support/FreeFunction_a980a0.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there; CrashLogger PDB names).
// Code origin: adapted from deflate.c of zlib 1.2.7 and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa99250 deflateEnd
// CI hash: 0xa99250 ?deflateEnd@@YAHPEAUz_stream@@@Z
// Adapted bodies: deflateEnd, from deflate.c at madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_5_o2.cpp holds the same library text as deflateEnd; the text here is from zlib 1.2.7.
#include "FreeFunction_a99250.h"

// Frees the compression state and buffers of a stream.
int deflateEnd(z_streamp strm)
{
    int status;

    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;

    status = strm->state->status;
    if (status != INIT_STATE &&
        status != EXTRA_STATE &&
        status != NAME_STATE &&
        status != COMMENT_STATE &&
        status != HCRC_STATE &&
        status != BUSY_STATE &&
        status != FINISH_STATE) {
        return Z_STREAM_ERROR;
    }

    TRY_FREE(strm, strm->state->pending_buf);
    TRY_FREE(strm, strm->state->head);
    TRY_FREE(strm, strm->state->prev);
    TRY_FREE(strm, strm->state->window);

    ZFREE(strm, strm->state);
    strm->state = Z_NULL;

    return status == BUSY_STATE ? Z_DATA_ERROR : Z_OK;
}
