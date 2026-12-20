// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64d460 EnhanceWeaponEffect::ShouldApply
// Adapted bodies: none

#include "EnhanceWeaponEffect_64d460.h"

// MagicTarget::GetTargetAsActor at 0x5d26e0; name from the pdb map.
// GetTargetAsActor_5d26e0: CRASHLOGGER_PDB(59818@2026.10.24); declared here with a local suffix
ActorView_64d460* GetTargetAsActor_5d26e0(void* a_target);

// Actor::GetWeapon at 0x6ca140; name from the pdb map.
// GetWeapon_6ca140: CRASHLOGGER_PDB(59818@2026.10.24); declared here with a local suffix
void* GetWeapon_6ca140(ActorView_64d460* a_actor, bool a_flag);

// Actor::GetEquippedWeaponEnchantment at 0x6ca170; name from the pdb map.
// GetEquippedWeaponEnchantment_6ca170: CRASHLOGGER_PDB(59818@2026.10.24); declared here with a local suffix
void* GetEquippedWeaponEnchantment_6ca170(ActorView_64d460* a_actor, bool a_flag);

// ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
bool EnhanceWeaponEffect::ShouldApply()
{
    void* magicTarget = target;
    if (!magicTarget) {
        return false;
    }

    ActorView_64d460* actor = GetTargetAsActor_5d26e0(magicTarget);
    if (!actor) {
        return false;
    }

    if (actor->Function_4c8(false)) {
        return false;
    }

    if (!GetWeapon_6ca140(actor, false) || GetEquippedWeaponEnchantment_6ca170(actor, false)) {
        if (!GetWeapon_6ca140(actor, true)) {
            return false;
        }
        if (GetEquippedWeaponEnchantment_6ca170(actor, true)) {
            return false;
        }
    }

    if ((actor->flagsCC & 0xE0u) >= 0x60u) {
        return true;
    }
    return false;
}
