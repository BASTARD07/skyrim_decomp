// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd125c0 GASObject::Functiond125c0
// Adapted bodies: none
#include "GASObject_d125c0.h"

// Clears the member block, then releases the two stored pointers through the global heap.
void GASObject::Functiond125c0()
{
    member38.Clear();
    if (field58 != nullptr) {
        Unkd115b0(field58);
        g_globalHeap3275ae0->Free(field58);
    }
    ProtoLink* link = field28;
    if (link != nullptr) {
        if (link->field8 != nullptr) {
            link->field8->SetLastObjectValue(nullptr, nullptr, false);
            link->field8->Method1(link->field0, &part20);
        }
        g_globalHeap3275ae0->Free(field28);
    }
}
