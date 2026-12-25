// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: JobEntryQueue_bfa030::FreeEntries.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbfa030 JobEntryQueue_bfa030::FreeEntries
// CI hash: 0xbfa030 ?FreeEntries@JobEntryQueue_bfa030@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418f0000_2_o2.cpp:10
// Adapted bodies: JobEntryQueue_bfa030::FreeEntries.
#include "JobEntryQueue_bfa030.h"

// Gives the memory of the entries back; an entry takes 256 bytes.
void JobEntryQueue_bfa030::FreeEntries()
{
    if (count != 0) {
        const std::uint32_t bytes = count << 8;
        JobEntry_bfa030* freed = entries;
        ThreadMemory_bfa030* memory = static_cast<ThreadMemory_bfa030*>(TlsGetValue(g_memorySlot_bfa030));
        memory->heap->FreeBlock(freed, bytes);
    }
}
