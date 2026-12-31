// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6dd100 Function6dd100
// Adapted bodies: none
#include "FreeFunction_6dd100.h"

// Toggles or moves an inventory item across an actor's equip slots.
void Function6dd100(ActorEquipManager_6dd100* a_mgr, Actor_6dd100* a_actor, InventoryEntry_6dd100* a_entry,
    const EquipSlot_6dd100* a_slot, bool a_allowUnequip)
{
    Form_6dd100* const form = a_entry->form00;
    ExtraList_6dd100* const wornLeft = GetWornExtra_6dd100(a_entry, true);
    ExtraList_6dd100* const wornRight = GetWornExtra_6dd100(a_entry, false);

    std::uint32_t count;
    if (form->formType1A == 0x2A) {
        count = static_cast<std::uint32_t>(GetCountDelta_6dd100(a_entry));
    } else {
        count = 1;
    }

    if (a_actor && a_actor == g_player_6dd100 && HasExtraData_6dd100(a_entry, 0x3D)) {
        if (wornLeft || wornRight) {
            ShowNotification_6dd100(g_cantUnequipMsg_6dd100, g_soundId_6dd100, true);
        } else {
            ShowNotification_6dd100(g_cantEquipMsg_6dd100, g_soundId_6dd100, true);
        }
        return;
    }

    if (wornLeft && wornRight) {
        if (!a_allowUnequip) {
            return;
        }
        if (!a_slot) {
            a_mgr->UnequipObject(a_actor, form, wornLeft, count, GetLeftHandSlot_6dd100(), false, false, true, false, nullptr);
            a_mgr->UnequipObject(a_actor, form, wornRight, count, GetRightHandSlot_6dd100(), false, false, true, false, nullptr);
            return;
        }
        if (a_slot == GetRightHandSlot_6dd100()) {
            a_mgr->UnequipObject(a_actor, form, wornRight, count, a_slot, false, false, true, false, nullptr);
            return;
        }
        a_mgr->UnequipObject(a_actor, form, wornLeft, count, a_slot, false, false, true, false, nullptr);
        return;
    }

    if (!wornLeft && !wornRight) {
        ExtraList_6dd100* extra = nullptr;
        if (a_entry->extraLists08 && a_entry->extraLists08->head00) {
            extra = a_entry->extraLists08->head00;
        }
        a_mgr->EquipObject(a_actor, form, extra, count, a_slot, false, false, true, false);
        return;
    }

    ExtraList_6dd100* wornExtra = wornLeft ? wornLeft : wornRight;
    const EquipSlot_6dd100* const wornSlot = wornLeft ? GetLeftHandSlot_6dd100() : GetRightHandSlot_6dd100();

    EquipType_6dd100* const equipType = GetEquipType_6dd100(form);
    const EquipSlot_6dd100* const itemSlot = equipType ? equipType->GetEquipSlot() : nullptr;

    const bool shouldEquip = a_slot && a_slot != wornSlot &&
        (itemSlot == GetEitherHandSlot_6dd100() || CanEquipInSlot_6dd100(a_mgr, a_actor, form, itemSlot));

    if (GetCountDelta_6dd100(a_entry) > 1 && shouldEquip) {
        a_mgr->EquipObject(a_actor, form, nullptr, count, a_slot, false, false, true, false);
    } else if (a_allowUnequip) {
        if (a_mgr->UnequipObject(a_actor, form, wornExtra, count, wornSlot, false, false, true, false, nullptr)) {
            wornExtra = nullptr;
        }
        if (shouldEquip) {
            a_mgr->EquipObject(a_actor, form, wornExtra, count, a_slot, false, false, true, false);
        }
    }
}
