// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68ac70 Character::Function68ac70
// CI hash: 0x68ac70 ?Function68ac70@Character@@QEAA_NPEBVTESObjectWEAP@@_N@Z
// Adapted bodies: none
#include "Character_68ac70.h"

// Whether this character's race can use the weapon's type; player-only weapons never qualify,
// non-playable ones only when the caller asks to ignore that flag.
bool Character::Function68ac70(const TESObjectWEAP* a_weapon, bool a_ignorePlayable)
{
    bool result = false;
    if (!a_weapon->weaponData.playerOnly && (a_ignorePlayable || a_weapon->weaponData.IsPlayable())) {
        result = race->QCanUseWeaponType(a_weapon->weaponData.animationType);
    }
    return result;
}
