// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: EntryArray_603ad0::RemoveRange.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x603ad0 EntryArray_603ad0::RemoveRange
// CI hash: 0x603ad0 ?RemoveRange@EntryArray_603ad0@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_6_o2.cpp:471
// Adapted bodies: EntryArray_603ad0::RemoveRange.
#include "EntryArray_603ad0.h"

// The size of an entry in bytes.
constexpr std::uint32_t kEntrySize_603ad0 = 0x70;

// Destroys a row of entries and closes the gap.
void EntryArray_603ad0::RemoveRange(std::uint32_t a_first, std::uint32_t a_count)
{
    if (a_count == base.size) {
        if (data) {
            DestroyRange(0, base.size);
            base.size = 0;
        }
    } else {
        DestroyRange(a_first, a_count);
        base.MoveItems(data, a_first, a_first + a_count, base.size - a_first - a_count, kEntrySize_603ad0);
        base.size -= a_count;
    }
}
