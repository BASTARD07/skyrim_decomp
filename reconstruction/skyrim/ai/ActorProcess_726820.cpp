// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling sources through the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// data, object: GUESS(low)
// Adapted bodies: none here; the list bodies are named in the header
// 0x726820 ActorProcess::ResetPackageState726820
// CI hash: 0x726820 ?ResetPackageState726820@ActorProcess@@QEAAXPEAVActor@@@Z
#include "ActorProcess_726820.h"

// An actor that is processed in detail also loses its idle, its movement state and its furniture.
void ActorProcess::ResetPackageState726820(Actor* a_actor)
{
    if (middleHigh) {
        middleHigh->unk308 = 2;
        if (a_actor && middleHigh && middleHigh->unk327) {
            StopCurrentIdle(a_actor, false);
            if (middleHigh) {
                middleHigh->unk327 = false;
            }
        }
        SetCurrentActionComplete(false);
        ClearTarget();
        ClearMovementStopped_140651490();
        Function71a600(middleHigh);
        SetPackageDone(false);
        middleHigh->currentPackageSpell = nullptr;
        delete acquireObject;
        acquireObject = nullptr;
        a_actor->Function6a6c90();
        a_actor->unkCC_2 = 0;
        if (middleHigh) {
            middleHigh->unk2A4 = 0.0f;
        }
        // NOTE: original: the pointer is read again for each of these fields, also right after the test above has failed.
        MiddleHighProcessData* const& data = middleHigh;
        data->unk313 = false;
        while (!objects.IsEmpty()) {
            ObjectstoAcquire* const object = objects.GetItem();
            delete object;
            objects.Remove(object, nullptr, nullptr);
        }
        data->unk210 = nullptr;
        data->unk31E = false;
        data->unk31F = false;
        data->refListChairBed.RemoveAll(nullptr, nullptr);
        genericLocations.RemoveAll(nullptr, nullptr);
        reference118 = g_invalidHandle219e55c;
        if (a_actor->GetSitSleepState() == SIT_SLEEP_NORMAL && GetOccupiedFurniture()) {
            ClearFurniture(a_actor);
        }
        Function6fe8b0(true);
    } else {
        SetCurrentActionComplete(false);
        SetPackageDone(false);
        SetTargetActivated(false);
        ClearTarget();
        reference118 = ObjectRefHandle();
        if (acquireObject) {
            delete acquireObject;
            acquireObject = nullptr;
        }
        if (savedAcquireObject) {
            objects.Remove(savedAcquireObject, nullptr, nullptr);
            delete savedAcquireObject;
            savedAcquireObject = nullptr;
        }
        while (!objects.IsEmpty()) {
            ObjectstoAcquire* const object = objects.GetItem();
            delete object;
            objects.Remove(object, nullptr, nullptr);
        }
        genericLocations.RemoveAll(nullptr, nullptr);
    }
}
