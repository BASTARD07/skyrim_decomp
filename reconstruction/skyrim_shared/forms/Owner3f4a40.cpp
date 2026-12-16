// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x2fb870 (skyrim_shared/forms/BGSRefAlias_2fb870): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3f4a40 Owner3f4a40::Function3f4a40
// CI hash: 0x3f4a40 ?Function3f4a40@Owner3f4a40@@QEBAPEAXXZ
#include "Owner3f4a40.h"

// Walks the bucket chain of this object's pointer and returns its stored value.
void* Owner3f4a40::Function3f4a40() const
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
