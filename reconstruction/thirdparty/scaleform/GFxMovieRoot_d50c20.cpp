// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd50c20 GFxMovieRoot::Functiond50c20
// Adapted bodies: none
#include "GFxMovieRoot_d50c20.h"

namespace
{
// Clears the array elements in reverse order and releases storage when shrinking past half capacity.
// Matches an inlined Resize(0) helper: the else branch still calls Reserve when capacity == 0, while the fill loop is unreachable for newSize == 0.
void ClearArray(Arrayd50c20& a_array)
{
    std::uint64_t oldSize = a_array.size;
    std::uint64_t newSize = 0;
    if (newSize < oldSize) {
        Elementd50c20** p = a_array.data + oldSize - 1;
        std::uint64_t count = oldSize - newSize;
        do {
            if (*p) {
                (*p)->Functioncf3270();
            }
            --p;
            --count;
        } while (count);
        if (newSize < a_array.capacity / 2) {
            if (a_array.data) {
                GMemory::Free(a_array.data);
                a_array.data = nullptr;
            }
            a_array.capacity = 0;
        }
    } else {
        if (newSize >= a_array.capacity) {
            a_array.Reserve(a_array.heap, newSize);
        }
        for (std::uint64_t j = oldSize; j < newSize; ++j) {
            a_array.data[j] = nullptr;
        }
    }
    a_array.size = newSize;
}
}

// Releases active entries in reverse element order, frees or reserves their storage, and clears their active flag.
void GFxMovieRoot::Functiond50c20()
{
    for (std::uint32_t i = 0; i < entryCount; ++i) {
        Entryd50c20* entry = entries + i;
        if (entry->flags & 1) {
            ClearArray(entry->array);
            entry->flags = 0;
        }
    }
}
