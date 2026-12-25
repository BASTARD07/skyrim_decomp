// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: InitializeRegion_abc360.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xabc360 InitializeRegion_abc360
// CI hash: 0xabc360 ?InitializeRegion_abc360@@YAXPEAURegionState_abc360@@_K11PEAUBlockHeap_abc360@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_9_o2.cpp:673
// Adapted bodies: InitializeRegion_abc360.
#include "FreeFunction_abc360.h"

// Sets up an empty store. Without a heap it takes the one of the thread.
void InitializeRegion_abc360(RegionState_abc360* a_region, std::uint64_t a_blockSize, std::uint64_t a_alignment, std::uint64_t a_size, BlockHeap_abc360* a_heap, std::uint64_t a_extra)
{
    BlockHeap_abc360* used = a_heap;
    if (!used) {
        used = static_cast<ThreadMemory_abc360*>(TlsGetValue(g_memorySlot_abc360))->heap;
    }
    a_region->heap = used;
    a_region->unknown00 = 0;
    a_region->unknown18 = 0;
    a_region->unknown20 = 0;
    a_region->extra = a_extra;
    a_region->size = a_size;
    a_region->alignment = a_alignment;
    a_region->unknown40 = 0;
    a_region->unknown48 = 0;
    a_region->unknown68 = 0;
    a_region->unknown60 = 0;
    a_region->unknown10 = 0;
    std::uint64_t aligned;
    if (a_blockSize < a_alignment) {
        aligned = a_alignment;
    } else {
        aligned = (a_blockSize + a_alignment - 1) & ~(a_alignment - 1);
    }
    a_region->blockSize = aligned;
    a_region->blockCount = a_size / aligned;
}
