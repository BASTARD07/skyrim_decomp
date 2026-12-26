// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1264be0 Function1264be0
// Adapted bodies: none
#include "FreeFunction_1264be0.h"

#include <algorithm>

// Moves a contiguous range of 0x800-byte entries into a_dst and returns the end pointer.
Entry_1264be0* Function1264be0(
    Entry_1264be0* a_first,
    Entry_1264be0* a_last,
    Entry_1264be0* a_dst)
{
    return std::move(a_first, a_last, a_dst);
}
