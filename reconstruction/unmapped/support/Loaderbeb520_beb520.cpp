// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xbeb520 Loaderbeb520::Find
#include "Loaderbeb520_beb520.h"

// Puts the entry into the handle and gives back what the handle held; the answer is false when there is no such entry.
bool Loaderbeb520::Find(const ProbeKey& a_key, EntryHandle_beb520& a_handle)
{
    Entry_beb520* const found = table.FindReady(a_key);
    Entry_beb520* const old = a_handle.entry;
    if (found != old) {
        a_handle.entry = found;
        Functionbc8780(reinterpret_cast<Entrybc8780*>(old));
    }
    return found != nullptr;
}
