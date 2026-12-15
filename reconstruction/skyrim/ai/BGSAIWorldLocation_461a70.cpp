// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x461a70 BGSAIWorldLocation::Function461a70
// CI hash: 0x461a70 ?Function461a70@BGSAIWorldLocation@@QEAAPEAXAEBQEBX@Z
// Adapted bodies: none
#include "BGSAIWorldLocation_461a70.h"

// Walks the bucket chain of the key and returns its stored value, or null when absent.
void* BGSAIWorldLocation::Function461a70(const void* const& a_key)
{
    void* result = nullptr;
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    if (entries) {
        const HashEntry461a70* entry = &entries[hash & (capacity - 1)];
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
