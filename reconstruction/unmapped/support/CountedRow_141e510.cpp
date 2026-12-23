// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x141e510 CountedRow_141e510::DestroyItems
// CI hash: 0x141e510 ?DestroyItems@CountedRow_141e510@@QEAAXXZ
// Adapted bodies: none.
#include "CountedRow_141e510.h"

// Frees the buffer each item owns.
void CountedRow_141e510::DestroyItems()
{
    for (std::size_t i = 0; i < count; ++i) {
        items[i].~Item141e510();
    }
}
