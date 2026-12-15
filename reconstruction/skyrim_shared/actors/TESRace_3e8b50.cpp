// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e8b50 TESRace::Function3e8b50
// CI hash: 0x3e8b50 ?Function3e8b50@TESRace@@QEAAPEAXHI@Z
// Adapted bodies: none
#include "TESRace_3e8b50.h"

// Picks the table by index, walks the bucket chain of the key and returns the stored value, or null when absent.
void* TESRace::Function3e8b50(std::int32_t a_index, std::uint32_t a_key)
{
    void* result = nullptr;
    const RaceTable* table = tables[a_index];
    if (table) {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        if (table->entries) {
            const RaceTableEntry* entry = &table->entries[hash & (table->capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == a_key) {
                        result = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != table->sentinel);
            }
        }
    }
    return result;
}
