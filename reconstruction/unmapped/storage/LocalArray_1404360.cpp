// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LocalArray_1404360::GetLast.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1404360 LocalArray_1404360::GetLast
// CI hash: 0x1404360 ?GetLast@LocalArray_1404360@@QEAAPEAUElement_1404360@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_2_o2.cpp:164
// Adapted bodies: LocalArray_1404360::GetLast.
#include "LocalArray_1404360.h"

// Returns the last element, from the separate storage when there is one and from the array itself otherwise.
Element_1404360* LocalArray_1404360::GetLast()
{
    if (begin != end) {
        return &begin[count - 1];
    }
    return &local[count - 1];
}
