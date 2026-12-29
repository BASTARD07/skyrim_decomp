// Source exposure: mixed (pinned listing and merged equipment, form and actor units, including community and sibling names).
// Code origin: from the listing, using FreeFunction_6de440 and FreeFunction_6de2d0 for the dual wield and selection tests.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6df010 EquipManager6df300::RemoveSpell
// CI hash: 0x6df010 ?RemoveSpell@EquipManager6df300@@QEAAXPEAUActor6df300@@PEAVTESForm@@AEAUChoice6df300@@@Z
// Adapted bodies: selection and slot checks as in merged FreeFunction_6de440 and FreeFunction_6de2d0.
#include "EquipManager6df300_6df010.h"

// Clear the selected spell if an actor was supplied and play the player sound outside replacements.
static inline void ClearSpell(Actor6df300* actor, Choice6df300& params)
{
    if (actor && params.slot) {
        if (params.slot->ContainsSlot(Function38fa30())) {
            actor->Function6d6d40(0, nullptr);
        } else if (params.slot->ContainsSlot(Function38fa40())) {
            actor->Function6d6d40(1, nullptr);
        } else if (params.slot->ContainsSlot(Function38fa60())) {
            actor->Function6d6e90(nullptr);
        }
        if (!g_slotBeingReplaced_tls_0x680 && actor == g_player31df300) {
            PlaySound9920a0(kSound191e218);
        }
    }
}

// Clear the spell selection for the resolved slot and restore any displaced items.
void EquipManager6df300::RemoveSpell(Actor6df300* actor, TESForm* form, Choice6df300& params)
{
    if (actor == g_player31df300 && actor->attackState >= 0x10000000 &&
        (form->formType == kWeapon || form->formType == static_cast<FormType>(42))) {
        actor->Function6c8830();
    }
    auto* type = FindEquipType1d7310(form);
    BGSEquipSlot* slot = type ? type->Slot04() : nullptr;
    bool both = false;
    if (slot) {
        const auto flags = static_cast<std::uint8_t>(actor->race->raceFlags >> kCanDualWield);
        if ((flags & 1) &&
             (slot == Function38fa30() || slot == Function38fa40()) &&
             form->formType == kWeapon && params.slot) {
            slot = params.slot;
        } else if (!(slot->flags & 1) && slot->parentSlots.size > 0 && params.slot) {
            slot = params.slot;
        } else {
            params.slot = slot;
        }
        if (actor->currentProcess) {
            actor->currentProcess->Function6eb260(form, slot);
        }
        if (BGSEquipSlot::IsHandEquipSlot(slot)) {
            actor->Function67e8d0(slot);
            if (!g_slotBeingReplaced_tls_0x680) {
                actor->UpdateHands((actor->drawState & 0xE0) >= 0x60 || (static_cast<std::uint8_t>(actor->drawState) & 0xE0) == 0x40);
                if (slot->ContainsSlot(Function38fa30()) && slot->ContainsSlot(Function38fa40()) &&
                    actor == g_player31df300) {
                    both = true;
                }
            }
        }
    }

    ClearSpell(actor, params);
    if (restoreHands && both) {
        TESForm* left = g_hands3230778->Function778d60(0);
        TESForm* right = g_hands3230778->Function778d60(1);
        g_hands3230778->RememberHandItem778cd0(0, nullptr);
        g_hands3230778->RememberHandItem778cd0(1, nullptr);
        Function6dd7b0(actor, left, Function38fa30());
        Function6dd7b0(actor, right, Function38fa40());
    }
    actor->Function6c9110();
}
