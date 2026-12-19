// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd7fde0 GetFontData
// Adapted bodies: none
#include "FreeFunction_d7fde0.h"

// Looks up the entry registered under the given key; returns null when no entry matches.
void* GetFontData(LoadTaskDataStandIn* self, const std::uint32_t* key)
{
    LoadTaskNodeStandIn* node = self->head;
    while (node != nullptr) {
        if (node->key == *key) {
            return node->value;
        }
        node = node->next;
    }
    return nullptr;
}
