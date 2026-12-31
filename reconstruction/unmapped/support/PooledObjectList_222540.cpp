// Source exposure: mixed (pinned image listing; names from the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
// 0x222540 PooledObjectList_222540::Acquire
// CI hash: 0x222540 ?Acquire@PooledObjectList_222540@@QEAAPEAVNiRefObject@@PEBX@Z
#include "PooledObjectList_222540.h"

// Hands out the last ready object under a key and notes it as handed out; null when there is none.
NiRefObject* PooledObjectList_222540::Acquire(const void* a_key)
{
    BSAutoLock<BSNonReentrantSpinLock> guard(lock);
    PooledObjects_222540* found = nullptr;
    for (const BSSimpleList<PooledObjects_222540*>* node = &objects; node && !found; node = node->m_pkNext) {
        if (node->IsEmpty()) {
            return nullptr;
        }
        PooledObjects_222540* const entry = node->m_item;
        if (entry && entry->key == a_key) {
            found = entry;
        }
    }
    NiRefObject* result = nullptr;
    if (found && found->freeObjects.size) {
        result = found->freeObjects.Back();
        found->usedObjects.Add(result);
        found->freeObjects.PopBack();
    }
    return result;
}
