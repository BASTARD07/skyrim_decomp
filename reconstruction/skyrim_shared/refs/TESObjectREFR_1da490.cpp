// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1da490 TESObjectREFR::Function1da490
// Adapted bodies: none.
#include "TESObjectREFR_1da490.h"

NiControllerSequence* TESObjectREFR::Function1da490(BSFixedString* a_key)
{
    NiControllerSequence* result = nullptr;
    BSFixedStringCS key(*a_key);
    std::uint32_t hash;
    HashKeyce25f0(hash, key.entry);
    if (table.entries) {
        const Entry1da490* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->chain) {
            do {
                if (entry->key == key.entry) {
                    result = entry->value;
                    break;
                }
                entry = entry->chain;
            } while (entry != table.sentinel);
        }
    }
    return result;
}
