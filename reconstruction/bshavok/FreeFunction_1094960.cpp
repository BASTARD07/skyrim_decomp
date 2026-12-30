// Source exposure: mixed (community headers, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Draft: published near miss drafts/sse-steam-1-7-104/1094960.cpp of this project, finished here
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1094960 VectorListsMatch
// Adapted bodies: none
#include "FreeFunction_1094960.h"

bool VectorListsMatch(const hkArray<hkVector4>& first, const hkArray<hkVector4>& second)
{
    bool same = first._size == second._size;
    if (same) {
        for (std::int32_t i = 0; i < first._size && same; ++i) {
            same = IsNear(first._data[i], second._data[i]);
        }
    }
    return same;
}
