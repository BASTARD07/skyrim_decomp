// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd6eeb0 BSInputDevice::GetMappingKey
// CI hash: 0xd6eeb0 ?GetMappingKey@BSInputDevice@@QEAAIAEBQEBX@Z
// Adapted bodies: none
#include "BSInputDevice_d6eeb0.h"

// Walks the bucket chain of the key and returns its stored value, or 0xFFFFFFFF when absent.
std::uint32_t BSInputDevice::GetMappingKey(const void* const& a_mapping)
{
    std::uint32_t result = kNoMappingKey;
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_mapping);
    if (entries) {
        const ButtonNameEntry* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == a_mapping) {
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
