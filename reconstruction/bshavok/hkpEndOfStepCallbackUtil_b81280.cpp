// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; sibling decompilation code through the sort header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb81280 hkpEndOfStepCallbackUtil::postSimulationCallback
// Adapted bodies: hkAlgorithm::quickSortRecursive through bshavok/hkDefaultMemoryTracker_abde70.h.
#include "hkpEndOfStepCallbackUtil_b81280.h"

// The bits of a constraint's callback request that ask for the callbacks of its contacts.
constexpr std::uint8_t kContactCallbacks = 0x0C;

// Sends the callbacks that waited for the end of the step.
void hkpEndOfStepCallbackUtil::postSimulationCallback(hkpWorld*)
{
    hkTimerCommandAdd(g_timerEndOfStepCallbacks);
    removeAddedCollisions(unk40, unk30);
    removeCollisions(unk40, unk20);

    if (unk1C) {
        if (unk30._size > 1) {
            hkAlgorithm::quickSortRecursive(unk30._data, 0, unk30._size - 1, PairOrder_b81280());
        }
        mergeCollisions(unk30, unk20);
    } else {
        // The contacts go behind the waiting ones in the order in which they were added.
        hkArray<Element20_b5c710>& from = unk30;
        hkArray<Element18_b5c710>& to = unk20;
        const int                  numAdded = from._size;
        const int                  oldSize = to._size;
        to.reserve(oldSize + numAdded);
        to._size += numAdded;
        Element18_b5c710* added = to._data + oldSize;
        for (int i = 0; i < from._size; ++i) {
            added[i] = from._data[i].collision;
        }
        from._size = 0;
    }

    const int numCollisions = unk20._size;
    for (int i = 0; i < numCollisions; ++i) {
        const Element18_b5c710& collision = unk20._data[i];
        hkpSimpleConstraintContactMgr* const manager = collision.manager;
        if (manager->getConstraintInstance()->getInternal()->callbackRequest & kContactCallbacks) {
            manager->fireCallbacks(collision.unk08, collision.unk10);
        }
    }
    unk18 = 0;
    hkTimerCommandAdd(g_timerEnd);
}
