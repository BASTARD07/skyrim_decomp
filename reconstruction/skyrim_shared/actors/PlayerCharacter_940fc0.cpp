// Source exposure: mixed (pinned image and project headers with community and CrashLogger declarations).
// Code origin: original reconstruction using the project's form, equip type and slot declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x940fc0 PlayerCharacter::Function940fc0
// Adapted bodies: none
#include "PlayerCharacter_940fc0.h"

// Classifies a form as unequipped, equipped, left, right or both.
unsigned PlayerCharacter::Function940fc0(PlayerCharacter* a_player, TESForm* a_form, const void* a_right, const void* a_left)
{
    AIProcess* const current = a_player ? a_player->process : nullptr;
    unsigned result = 0;
    if (current) {
        switch (a_form->formType) {
        case 22: {
            auto* right = a_player->right;
            if (a_player->left == a_form) {
                result = right == a_form ? 4 : 2;
            } else if (right == a_form) {
                result = 3;
            } else if (a_player->voice == a_form) {
                result = 1;
            }
            break;
        }
        case 41:
            if (a_right) {
                if (a_left) {
                    result = 4;
                } else {
                    auto* type = FindEquipType1d7310(a_form);
                    auto* slot = type ? static_cast<HandSlot*>(type->GetEquipSlot()) : nullptr;
                    // This path assumes the equipped weapon has a slot.
                    const bool both = (slot->flags & 1) && slot->ContainsSlot(BGSDefaultObjectManager::GetLeftHandEquip()) &&
                        slot->ContainsSlot(BGSDefaultObjectManager::GetRightHandEquip());
                    result = both ? 4 : 3;
                }
            } else if (a_left) {
                result = 2;
            }
            break;
        case 119:
            result = a_player->Function6d7070() == a_form;
            break;
        default:
            if (a_right || a_left) {
                result = 1;
            }
            break;
        }
    }
    return result;
}
