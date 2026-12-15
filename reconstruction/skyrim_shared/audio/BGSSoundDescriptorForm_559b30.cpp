// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x559b30 BGSSoundDescriptorForm::Function559b30
// CI hash: 0x559b30 ?Function559b30@BGSSoundDescriptorForm@@SAPEAXPEBD@Z
// Adapted bodies: none
#include "BGSSoundDescriptorForm_559b30.h"

// Hashes the text to a key, walks that bucket chain of the global table and returns the stored value, or null.
void* BGSSoundDescriptorForm::Function559b30(const char* a_text)
{
    std::uint32_t key = 0;
    if (a_text) {
        HashTextce2240(&key, a_text, kTextFlags);
        std::uint32_t hash;
        HashKeyce2570(&hash, key);
        if (gSoundTable.entries) {
            const SoundTableEntry* entry = &gSoundTable.entries[hash & (gSoundTable.capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        return entry->value;
                    }
                    entry = entry->next;
                } while (entry != gSoundTable.sentinel);
            }
        }
    }
    return nullptr;
}
