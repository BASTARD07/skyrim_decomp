// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c1650 BGSSaveFormBuffer::Function5c1650
// CI hash: 0x5c1650 ?Function5c1650@BGSSaveFormBuffer@@QEAAXXZ
// Adapted bodies: none
#include "BGSSaveFormBuffer_5c1650.h"

// Writes the element count of the global array, then each 4-byte element in order.
void BGSSaveFormBuffer::Function5c1650()
{
    std::uint32_t count = gSavedIDs.size;
    WriteCount(count);
    for (std::uint32_t i = 0; i < count; ++i)
    {
        std::uint32_t value = gSavedIDs.Data()[i];
        SaveDataEndian(&value, 4, 4, 0);
    }
}
