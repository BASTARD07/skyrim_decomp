// Source exposure: mixed (community declarations through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x550730 Function550730
// Adapted bodies: none.
#include "FreeFunction_550730.h"

// Collects all synchronized animation instances matching a_handle into a_out under a read lock.
bool Function550730(Owner_550730* a_self, const Handle_550730* a_handle, BSTArray<RefPtr_550730, BSScrapArrayAllocator>* a_out)
{
    bool found = false;
    ReadLockGuard_550730 guard(a_self->lock);
    for (auto it = a_self->instances.Begin(); it != a_self->instances.End(); ++it) {
        RefPtr_550730 item(*it);
        if (item->HasRecord(Handle_550730{ a_handle->value })) {
            a_out->Add(item);
            found = true;
        }
    }
    return found;
}
