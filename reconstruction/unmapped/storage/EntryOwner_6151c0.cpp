// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers; through MemoryManager.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies: EntryOwner_6151c0::ClearEntries.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6151c0 EntryOwner_6151c0::ClearEntries
// CI hash: 0x6151c0 ?ClearEntries@EntryOwner_6151c0@@QEAAXP6AXPEAUListEntry_6151c0@@PEAI@Z_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_8_o2.cpp:702
// Adapted bodies: EntryOwner_6151c0::ClearEntries.
#include "EntryOwner_6151c0.h"

#include "../../bscore/MemoryManager.h"

// Hands every value that is set to the callback and clears it. Gives the list itself back when asked to.
void EntryOwner_6151c0::ClearEntries(EntryCallback_6151c0 a_callback, bool a_free)
{
    ListEntry_6151c0* entry = list;
    if (entry) {
        std::uint32_t remaining = count;
        while (remaining != 0) {
            --remaining;
            if (entry->value) {
                a_callback(entry, &entry->key);
                entry->value = nullptr;
            }
            ++entry;
        }
        if (a_free) {
            ListEntry_6151c0* block = list;
            MemoryManager::Instance().Deallocate(block, false);
            count = 0;
            list = nullptr;
        }
    } else {
        count = 0;
    }
    const std::uint32_t total = count;
    unknown08 = total;
    unknown0C = total;
}
