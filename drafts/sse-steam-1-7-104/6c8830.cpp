// Near miss: 96.45% | eh-frame
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; the merged bsscript/Actor_6b6cb0.h for the action classes; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c8830 Character::StopAttack6c8830
// Adapted bodies: none in this file; the header names the merged unit whose action classes it declares
#include "include/6c8830/Character_6c8830.h"

// The kind of action the stop is run as.
constexpr std::uint32_t kStopActionKind = 1;

// Ends the attack state of the character. A drawn bow is lowered (the player's controls are told to interrupt) and, when
// the equipped weapon is a bow or crossbow, its arrow is put away; any other attack runs an idle action with the stop event.
void Character::StopAttack6c8830()
{
    if (!currentProcess) {
        return;
    }
    switch (GetAttackState()) {
    case ATTACK_STATE_ENUM::kNone:
        break;
    case ATTACK_STATE_ENUM::kBowAttached:
    case ATTACK_STATE_ENUM::kBowDrawn:
        if (this == g_player31df300) {
            g_playerControls31a5698->RequestAction(DEFAULT_OBJECT::kActionRightInterrupt, kRequestActionMode);
        }
        SetAttackState(ATTACK_STATE_ENUM::kNone);
        if (currentProcess) {
            InventoryEntryData* weapon = currentProcess->GetCurrentlyEquippedWeapon(false);
            if (weapon && weapon->object && IsBowType6c8830(static_cast<const TESObjectWEAP*>(weapon->object))) {
                DetachArrow(GetBiped1(false));
            }
        }
        break;
    default: {
        static BSFixedString stopEvent(Text_191d488);
        TESActionData action(kStopActionKind, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(DEFAULT_OBJECT::kActionIdle)), nullptr);
        action.animEvent.Copy(stopEvent);
        action.Process();
        SetAttackState(ATTACK_STATE_ENUM::kNone);
        break;
    }
    }
}
