// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa9a670 flush_pending
// Adapted bodies: none
#include "FreeFunction_a9a670.h"

// Flushes pending compressed output bytes from the deflate state into the stream output buffer.
void flush_pending(ZStreamState* a_strm)
{
    DeflateState* s = a_strm->state;
    FlushBits(s);

    std::uint32_t len = s->pending;
    if (len > a_strm->availOut) {
        len = a_strm->availOut;
    }
    if (len == 0) {
        return;
    }

    memcpy(a_strm->nextOut, s->pendingOut, len);
    a_strm->nextOut += len;
    s->pendingOut += len;
    a_strm->totalOut += len;
    a_strm->availOut -= len;
    s->pending -= len;
    if (s->pending == 0) {
        s->pendingOut = s->pendingBuf;
    }
}
