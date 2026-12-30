// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x451d90 BGSPackageDataObjectList::Function451d90
// Adapted bodies: none
#include "BGSPackageDataObjectList_451d90.h"

// The first entry's base object; when it has none, the base object of the reference its handle names. Null for an empty list.
TESBoundObject* BGSPackageDataObjectList::Function451d90() const
{
    TESBoundObject* base = nullptr;
    if (items.size != 0) {
        const ObjectListEntry& entry = static_cast<ObjectListEntry*>(items.data)[0];
        base = entry.object;
        if (!base) {
            ObjectRefHandlePtr refr(entry.handle);
            if (refr) {
                base = refr->data.objectReference;
            }
        }
    }
    return base;
}
