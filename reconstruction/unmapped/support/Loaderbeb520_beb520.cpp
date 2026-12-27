// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none here; REntryCache::FindLoaded of bssystem/EntryDBBase_20bd20.h, part of the compared code, repeats REntryCache::Find of that header and adds a test of the state.
// 0xbeb520 Loaderbeb520::Find
#include "Loaderbeb520_beb520.h"

// NOTE: when the handle already holds the entry that is found, the new reference is not given back; the original does the same.
// Puts the entry into the handle and gives back what the handle held; the answer is false when there is
// no entry of that name whose loading has ended, and the handle is empty then.
bool Loaderbeb520::Find(const BSResource::ID& a_name, EntryHandle51a180<Databasebe24f0>& a_handle)
{
    // The merged handle and the function that gives an entry back have the entry as a class of their own.
    Entrybc8780* const found = reinterpret_cast<Entrybc8780*>(database.cache.FindLoaded(a_name));
    Entrybc8780* const old = a_handle.entry;
    if (found != old) {
        a_handle.entry = found;
        Functionbc8780(old);
    }
    return found != nullptr;
}
