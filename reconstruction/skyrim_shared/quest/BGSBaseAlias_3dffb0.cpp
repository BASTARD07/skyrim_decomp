// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3dffb0 BGSBaseAlias::Function3dffb0
// CI hash: 0x3dffb0 ?Function3dffb0@BGSBaseAlias@@QEBAIXZ
// Adapted bodies: none
#include "BGSBaseAlias_3dffb0.h"

// Walks the bucket chain of this object's pointer and returns its stored value.
std::uint32_t BGSBaseAlias::Function3dffb0() const
{
    std::uint32_t result = 0xFFFFFFFF;
    const void* key = this;
    std::uint32_t hash;
    HashKeyce25f0(&hash, key);
    PtrTable3dffb0& table = gPtrTable3dffb0;
    if (table.entries) {
        const PtrTableEntry3dffb0* entry = &table.entries[hash & (table.capacity - 1)];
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
