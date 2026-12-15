// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fb870 BGSRefAlias::Function2fb870
// CI hash: 0x2fb870 ?Function2fb870@BGSRefAlias@@QEBAPEAXXZ
// Adapted bodies: none
#include "BGSRefAlias_2fb870.h"

// Walks the bucket chain of this object's pointer and returns its stored value.
void* BGSRefAlias::Function2fb870() const
{
    void* result = nullptr;
    const void* key = this;
    std::uint32_t hash;
    HashKeyce25f0(&hash, key);
    PtrTable2fb870& table = gPtrTable2fb870;
    if (table.entries) {
        const PtrTableEntry2fb870* entry = &table.entries[hash & (table.capacity - 1)];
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
