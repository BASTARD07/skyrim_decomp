// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x451080 ObjectListItem::Function451080
// Adapted bodies: none
#include "ObjectListItem_451080.h"

// The stored base object; when there is none, the base object of the reference the item's handle names.
TESBoundObject* ObjectListItem::Function451080(void* a_context) const
{
    TESBoundObject* base = object;
    if (!base) {
        ObjectRefHandlePtr refr(GetHandle(a_context));
        if (refr) {
            base = refr->data.objectReference;
        }
    }
    return base;
}
