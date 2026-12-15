// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b5070 BSTempEffectSPG::SetFadeValues
// CI hash: 0x4b5070 ?SetFadeValues@BSTempEffectSPG@@SAXPEBXM@Z
// Adapted bodies: none
#include "BSTempEffectSPG_4b5070.h"

// Find the effect stored for the key, then set its first float, clear its second float and its flag.
void BSTempEffectSPG::SetFadeValues(const void* a_key, float a_value)
{
    std::uint32_t hash;
    HashSPGKey(&hash, a_key);
    if (gSPGTable.entries) {
        const SPGTableEntry* entry = &gSPGTable.entries[hash & (gSPGTable.capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == a_key) {
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != gSPGTable.sentinel);
            if (!found) {
                return;
            }
            BSTempEffectSPG* effect = entry->effect;
            if (effect) {
                effect->unk40 = a_value;
                effect->unk44 = 0.0f;
                effect->unk48 = false;
            }
        }
    }
}
