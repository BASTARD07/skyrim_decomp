// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5fee70 Function5fee70
// CI hash: 0x5fee70 ?Function5fee70@@YAXPEAX@Z
// Adapted bodies: none.

#include "FreeFunction_5fee70.h"

// Delete the first entry with this key and close the gap in the registry.
void Function5fee70(void* key)
{
    Registry5fee70& registry = RegistryData5fee70;
    for (unsigned i = 0; i < registry.count; ++i) {
        if (registry.entries[i]->key == key) {
            Entry5fee70::Delete(registry.entries[i]);
            registry.Remove(i);
            return;
        }
    }
}
