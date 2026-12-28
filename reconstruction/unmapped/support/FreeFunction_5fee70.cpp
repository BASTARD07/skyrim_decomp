// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5fee70 Function5fee70
// CI hash: 0x5fee70 ?Function5fee70@@YAXPEAX@Z
// Adapted bodies: none.

#include "FreeFunction_5fee70.h"

namespace
{
    // Destroys an entry that may be missing.
    inline void DestroyIfPresent5fee70(Entry5fee70* a_entry)
    {
        if (a_entry) {
            Destroy5fee70(a_entry, 1);
        }
    }

    // Takes one slot out of the registry; the last one is taken out by forgetting it.
    inline void RemoveAt5fee70(Registry5fee70& a_registry, unsigned a_index)
    {
        Entry5fee70** const data = a_registry.entries;
        if (a_registry.count == 1) {
            if (data) {
                a_registry.count = 0;
            }
        } else {
            Shift5fee70(&a_registry.count, data, a_index, a_index + 1, a_registry.count - a_index - 1, sizeof(Entry5fee70*));
            --a_registry.count;
        }
    }
}

// Destroy the first entry with this key and close the gap in the registry.
void Function5fee70(void* key)
{
    auto& registry = RegistryData5fee70;
    for (unsigned i = 0; i < registry.count; ++i) {
        if (registry.entries[i]->key == key) {
            DestroyIfPresent5fee70(registry.entries[i]);
            RemoveAt5fee70(registry, i);
            return;
        }
    }
}
