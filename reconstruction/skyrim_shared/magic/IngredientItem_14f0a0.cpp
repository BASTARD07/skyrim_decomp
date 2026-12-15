// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14f0a0 IngredientItem::Function14f0a0
// CI hash: 0x14f0a0 ?Function14f0a0@IngredientItem@@QEBA_NPEBV1@@Z
// Adapted bodies: none
#include "IngredientItem_14f0a0.h"

// Builds the ordered pair key from both form ids and walks its bucket chain in the global table.
bool IngredientItem::Function14f0a0(const IngredientItem* a_other) const
{
    std::uint32_t first = formID;
    std::uint32_t second = a_other->formID;
    std::uint32_t high = first >= second ? first : second;
    std::uint32_t low = first >= second ? second : first;
    std::uint64_t key = (static_cast<std::uint64_t>(high) << 32) | low;
    std::uint32_t hash;
    HashKeyce25f0(&hash, key);
    bool found = false;
    PairTable14f0a0& table = gPairTable14f0a0;
    if (table.entries) {
        const PairEntry14f0a0* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
