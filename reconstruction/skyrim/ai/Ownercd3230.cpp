// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x45d070 (skyrim/ai/BGSProcedureBase_45d070): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xcd3230 Ownercd3230::Functioncd3230
// CI hash: 0xcd3230 ?Functioncd3230@Ownercd3230@@QEAAPEAXAEBQEBX@Z
#include "Ownercd3230.h"

// Walks the bucket chain of the key and returns its stored value, or null when absent.
void* Ownercd3230::Functioncd3230(const void* const& a_key)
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
