// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:690
// 0x4c9af0 NavMeshObstacleManager::OnDoorClose
// Adapted bodies: NavMeshObstacleManager::OnDoorClose, from the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NavMeshObstacleManager_4c9af0.h"

// Takes a closed door off the queue of opened doors and puts it on the queue of closed ones.
void NavMeshObstacleManager::OnDoorClose(TESObjectREFR* a_doorRef)
{
    AutoMemContext memContext(kObstacleMemContext);
    BSWriteLockGuard guard(g_obstacleLock31ecc80);

    const std::uint32_t formID = a_doorRef->GetFormID();
    TESBoundObject* object = a_doorRef->GetObjectReference();
    if (object->formType == TESObjectDOOR::kDoorFormType) {
        if (!static_cast<TESObjectDOOR*>(object)->IsSliding()) {
            RemoveObstacleForReference(a_doorRef);
        }
        if (!OpenDoorMap.HasKey(formID)) {
            RemoveFirstEqualFast(QueuedOpenDoorA, formID);
        }
        if (!ClosedDoorMap.HasKey(formID)) {
            AddUnique(QueuedClosedDoorA, a_doorRef);
        }
    }
}
