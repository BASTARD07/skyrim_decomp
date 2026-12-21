// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x534cb0 BGSStoryManager::sub_1404D1B90
// Adapted bodies: none
#include "BGSStoryManager_534cb0.h"

// Looks up a_key in the scatter table and returns the stored value pointer, or null if absent.
void* BGSStoryManager::sub_1404D1B90(std::uint64_t a_key) const
{
    std::uint32_t hash;
    ComputeHash64_534cb0(&hash, a_key);
    if (!entries40) {
        return nullptr;
    }

    const std::uint32_t index = hash & (capacity24 - 1);
    StoryTableEntry534cb0* entry = &entries40[index];
    if (!entry->next) {
        return nullptr;
    }

    do {
        if (entry->key == a_key) {
            return entry->value;
        }
        entry = entry->next;
    } while (entry != sentinel30);

    return nullptr;
}
