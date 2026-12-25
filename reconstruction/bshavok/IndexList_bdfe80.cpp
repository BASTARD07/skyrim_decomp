// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: IndexList_bdfe80::FindSingleUnset.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbdfe80 IndexList_bdfe80::FindSingleUnset
// CI hash: 0xbdfe80 ?FindSingleUnset@IndexList_bdfe80@@QEBA_NPEAF@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_5_o2.cpp:7
// Adapted bodies: IndexList_bdfe80::FindSingleUnset.
#include "IndexList_bdfe80.h"

// Finds the position whose index is unset. Returns whether there is exactly one.
bool IndexList_bdfe80::FindSingleUnset(std::int16_t* a_result) const
{
    bool foundDuplicate = false;
    *a_result = kUnset;
    for (int i = 0; i < count; ++i) {
        if (foundDuplicate) {
            break;
        }
        if (indices[i] == kUnset) {
            if (*a_result == kUnset) {
                *a_result = static_cast<std::int16_t>(i);
            } else {
                foundDuplicate = true;
            }
        }
    }
    if (!foundDuplicate && *a_result != kUnset) {
        return true;
    }
    return false;
}
