// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x407b30 bhkTrapListener::Func1_1403A7EA0
// Adapted bodies: none
#include "bhkTrapListener_407b30.h"

// Walks the listener's primary and secondary intrusive lists, notifies entries with a shared output flag, and clears the active byte.
void bhkTrapListener::Func1_1403A7EA0(float a_delta)
{
    bool flag = false;
    TrapNodeA_407b30* nodeA = listA;
    while (nodeA != nullptr) {
        TrapNodeA_407b30* nextA = nodeA->next;
        nodeA->Handle(a_delta, &flag, active);
        nodeA = nextA;
    }

    TrapListenerConcrete_407b30* self = static_cast<TrapListenerConcrete_407b30*>(this);
    TrapNodeB_407b30* nodeB = self->listB;
    while (nodeB != nullptr) {
        TrapNodeB_407b30* nextB = nodeB->next;
        nodeB->Notify(&flag);
        nodeB = nextB;
    }

    active = false;
}
