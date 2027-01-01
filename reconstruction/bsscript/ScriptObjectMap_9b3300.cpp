// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community and sibling headers through the includes; the pinned image listing).
// Code origin: written for this project from the pinned image listing over the shared headers.
// 0x9b3300 ScriptObjectMap_9b3300::Find9b3300
// CI hash: 0x9b3300 ?Find9b3300@ScriptObjectMap_9b3300@@QEAA_NIAEAVObjectPointer_9b3300@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ScriptObjectMap_9b3300.h"

// The record is copied out of the map while the map is locked.
bool ScriptObjectMap_9b3300::Find9b3300(std::uint32_t a_id, ObjectPointer_9b3300& a_out)
{
    BSSpinLockGuard     guard(lock);
    bool                found = false;
    ObjectRecord_9b3300 record;
    if (objects.Lookup(a_id, record) && record.object.get()) {
        a_out.Reset(record.object.get());
        found = true;
    } else {
        a_out.Reset();
    }
    return found;
}
