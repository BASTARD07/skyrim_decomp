// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2930 TESTopicInfo::Function3f2930
// CI hash: 0x3f2930 ?Function3f2930@TESTopicInfo@@QEBAPEAXXZ
// Adapted bodies: none
#include "TESTopicInfo_3f2930.h"

// Walks the bucket chain of this object's pointer and returns its stored value.
void* TESTopicInfo::Function3f2930() const
{
    void* result = nullptr;
    const void* key = this;
    std::uint32_t hash;
    HashKeyce25f0(&hash, key);
    PtrTable3f2930& table = gPtrTable3f2930;
    if (table.entries) {
        const PtrTableEntry3f2930* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == key) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return result;
}
