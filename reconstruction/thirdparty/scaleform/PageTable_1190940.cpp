// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PageTable_1190940::RemapRange.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1190940 PageTable_1190940::RemapRange
// CI hash: 0x1190940 ?RemapRange@PageTable_1190940@@QEAA_NPEAX_K1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_1_o2.cpp:636
// Adapted bodies: PageTable_1190940::RemapRange.
#include "PageTable_1190940.h"

// Moves a mapping to a new size, keeping the segment; the old size is restored when that fails.
bool PageTable_1190940::RemapRange(void* a_memory, std::size_t a_newSize, std::size_t a_oldSize)
{
    if (a_newSize == a_oldSize) {
        return true;
    }
    Segment_1190940* segment = GetSegmentFast(reinterpret_cast<std::size_t>(a_memory));
    bool             ok = false;
    UnmapRange(a_memory, a_oldSize);
    if (MapRange(a_memory, a_newSize)) {
        a_oldSize = a_newSize;
        ok = true;
    } else {
        MapRange(a_memory, a_oldSize);
    }
    SetSegmentInRange(reinterpret_cast<std::size_t>(a_memory), a_oldSize, segment);
    return ok;
}
