// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e45b0 Function8e45b0
// Adapted bodies: none
#include "FreeFunction_8e45b0.h"

// Loads a referenced object and four flag bytes from a save-game buffer into the destination record.
void Function8e45b0(Dst_8e45b0* a_dst, BGSLoadGameBuffer* a_buf)
{
    Loader_8e45b0 loader(a_buf);
    SmartPtr_8e45b0 loaded;
    loader.LoadObject(&loaded);
    a_dst->object = loaded.ptr;
    a_buf->LoadDataEndian(&a_dst->flag08, 1, 1);
    a_buf->LoadDataEndian(&a_dst->flag09, 1, 1);
    a_buf->LoadDataEndian(&a_dst->flag0A, 1, 1);
    a_buf->LoadDataEndian(&a_dst->flag0B, 1, 1);
}
