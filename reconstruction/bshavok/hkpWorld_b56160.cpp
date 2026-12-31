// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb56160 hkpWorld::AddPhantomBatch
// CI hash: 0xb56160 ?AddPhantomBatch@hkpWorld@@QEAAXPEAPEAVhkpPhantom@@H@Z
// Adapted bodies: the array helpers follow the headers.
#include "hkpWorld_b56160.h"

// Brings many phantoms into the world at once; put off while the world is locked.
void hkpWorld::AddPhantomBatch(hkpPhantom** a_phantoms, std::int32_t a_numPhantoms)
{
    if (a_numPhantoms <= 0) {
        return;
    }
    if (AreCriticalOperationsLocked()) {
        AddPhantomBatchOperation operation;
        operation.type = AddPhantomBatchOperation::kType;
        operation.phantoms = a_phantoms;
        operation.numPhantoms = static_cast<std::uint16_t>(a_numPhantoms);
        queueOperation(operation);
        return;
    }
    LockCriticalOperations();
    hkLocalArray<hkpBroadPhaseHandle*> handles(a_numPhantoms);
    hkLocalArray<hkAabb> aabbs(a_numPhantoms);
    aabbs._size = a_numPhantoms;
    handles._size = a_numPhantoms;
    for (std::int32_t i = 0; i < a_numPhantoms; ++i) {
        hkpPhantom* phantom = a_phantoms[i];
        if (!phantom->collidable.motion) {
            phantom->collidable.motion = phantom->GetMotionState();
        }
        phantom->world = this;
        handles._data[i] = &phantom->collidable.broadPhaseHandle;
        phantom->CalcAabb(aabbs._data[i]);
        phantom->setBoundingVolumeData(aabbs._data[i]);
        phantom->addReference();
        phantoms.pushBack(phantom);
        hkpWorldCallbackUtil::firePhantomAdded(this, phantom);
        phantom->Functionb6f880();
    }
    hkLocalArray<hkpBroadPhaseHandlePair> newPairs(broadPhaseQuerySize);
    broadPhase->AddObjectBatch(handles, aabbs, newPairs);
    broadPhaseDispatcher->addPairs(newPairs._data, newPairs._size, collisionFilter);
    UnlockCriticalOperations();
}
