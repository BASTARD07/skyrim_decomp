// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45d070 BGSProcedureBase::Function45d070
// CI hash: 0x45d070 ?Function45d070@BGSProcedureBase@@QEAAPEAXAEBQEBX@Z
// Adapted bodies: none
#include "BGSProcedureBase_45d070.h"

// Walks the bucket chain of the key and returns its stored value, or null when absent.
void* BGSProcedureBase::Function45d070(const void* const& a_key)
{
    void* result = nullptr;
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    if (entries) {
        const HashEntry45d070* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == a_key) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return result;
}
