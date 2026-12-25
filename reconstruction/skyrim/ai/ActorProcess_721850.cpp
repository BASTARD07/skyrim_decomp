// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the header; the function name comes from the sibling cited in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x721850 ActorProcess::SetAnimationGraphManager
// Adapted bodies: none in this file; the header names those of its helpers
#include "ActorProcess_721850.h"

// Hands the process a new graph manager, or none, and brings what depends on it up to date; false without middle-high data.
bool ActorProcess::SetAnimationGraphManager(const BSTSmartPointer<BSAnimationGraphManager>& a_manager)
{
    bool result = false;
    if (middleHigh) {
        const BSTSmartPointer<BSAnimationGraphManager> oldManager = middleHigh->animationGraphManager;
        middleHigh->animationGraphManager = a_manager;
        if (a_manager._ptr) {
            middleHigh->animationVariableCache = &a_manager._ptr->variableCache;
            BSSpinLockGuard guard(&middleHigh->unk1E8);
            if (middleHigh->unk1B8->unk38 != 0) {
                middleHigh->unk304 = TESForm::GetEquippedItemTypeId(GetEquippedLeftHand());
                middleHigh->unk306 = TESForm::GetEquippedItemTypeId(GetEquippedRightHand());
            }
        } else if (oldManager._ptr) {
            middleHigh->animationVariableCache = nullptr;
            middleHigh->Function7338f0();
        }
        result = true;
    }
    return result;
}
