// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Buffer_c464c0::Assign.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc464c0 Buffer_c464c0::Assign
// CI hash: 0xc464c0 ?Assign@Buffer_c464c0@@QEAAXPEBXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_9_o2.cpp:10
// Adapted bodies: Buffer_c464c0::Assign.
// CrashLogger lists 0xc464c0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "Buffer_c464c0.h"

// Resizes the buffer to the number of elements given and copies them from the source.
void Buffer_c464c0::Assign(const void* a_source, int a_count)
{
    SetSize(a_count, a_count);
    if (a_count > 0) {
        CopyElements_c464c0(data, a_source, a_count);
    }
}
