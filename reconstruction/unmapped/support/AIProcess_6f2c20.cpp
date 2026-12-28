// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project: the included headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f2c20 AIProcess::Function6f2c20
// CI hash: 0x6f2c20 ?Function6f2c20@AIProcess@@QEAA_NPEAVActor@@_N@Z
// Adapted bodies: none
// AIProcess::Function6f2c20, a_arg2, leftType, rightType, guard, loaded, load: GUESS(low)
// Every other name comes from the included header and is labelled there.
#include "AIProcess_6f2c20.h"

// Loads the animations for the weapons in the actor's hands. Animations of other weapons, or a request for them, are given
// up first. Returns true when there is nothing left to wait for.
bool AIProcess::Function6f2c20(Actor* a_actor, bool a_arg2)
{
    bool loaded = false;
    if (middleHigh) {
        const std::uint16_t leftType = TESForm::GetEquippedItemTypeId(GetEquippedLeftHand());
        const std::uint16_t rightType = TESForm::GetEquippedItemTypeId(GetEquippedRightHand());
        BSSpinLockGuard guard(middleHigh->animationSetLock);
        bool load = true;
        if (middleHigh->animationSets[kWeaponSet].objects.count != 0 || middleHigh->animationSets[kWeaponSet].object) {
            if (leftType == middleHigh->leftWeaponType && rightType == middleHigh->rightWeaponType) {
                loaded = middleHigh->animationSets[kWeaponSet].objects.count != 0;
                load = false;
            } else if (middleHigh->animationSets[kWeaponSet].object && middleHigh->animationSets[kWeaponSet].objects.count == 0) {
                // NOTE: original tests the request here, although a set without objects always has one at this place.
                g_unk31e0b30->Functionbe7920(middleHigh->animationSets[kWeaponSet].object);
                middleHigh->animationSets[kWeaponSet].object = nullptr;
                middleHigh->weaponSetCallback = nullptr;
            } else {
                middleHigh->animationSets[kWeaponSet].objects.Clear(true);
            }
        }
        if (load) {
            middleHigh->weaponSetCallback = new WeaponAnimationLoadedCallback(this, a_actor, &middleHigh->animationSets[kWeaponSet]);
            middleHigh->animationSets[kWeaponSet].object =
                Function71f500(a_actor, a_arg2, leftType, rightType, kWeaponSet, middleHigh->weaponSetCallback.get(), middleHigh);
            if (middleHigh->animationSets[kWeaponSet].object) {
                middleHigh->leftWeaponType = leftType;
                middleHigh->rightWeaponType = rightType;
            } else {
                middleHigh->weaponSetCallback = nullptr;
                loaded = true;
            }
        }
    }
    return loaded;
}
