// Near miss: 81.76% | other
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; merged units of this project; through the included headers, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x193b90 QueuedReference::Function193b90
#include "include/193b90/QueuedReference_193b90.h"

using RefrPointer17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Cancels the follow-up task, hands the loaded model back to the reference, updates the cell's counts
// and takes the reference off the model loader's list.
void QueuedReference::Function193b90()
{
    if (task2D0) {
        task2D0->SetState(BSTask::kStateCanceled);
    }

    const BSPointerHandle<TESObjectREFR> handle = hRef;
    RefrPointer17ed00                    reference(handle);
    if (reference) {
        if (p3D) {
            reference->Function2ebb20(p3D.get());
            p3D.reset();
            if (TryLock(reference->lock90)) {
                reference->Set3D(nullptr, false);
                reference->lock90.Unlock();
            }
        }

        if (reference->parentCell) {
            reference->parentCell->Function2c9760();
            if (reference->Is3DCritical()) {
                reference->parentCell->Function2c9800();
            }
            if (reference->IsDistantReference()) {
                reference->parentCell->DecQueuedDistantRefCount(reference.get());
            }
        }
    }

    BSPointerHandle<TESObjectREFR> queued = hRef;
    g_modelLoader219e5e8->Function196cc0(&queued);
}
