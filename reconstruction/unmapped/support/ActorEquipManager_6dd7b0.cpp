// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6dd7b0 ActorEquipManager::EquipToSlot6dd7b0
// Adapted bodies: EquipSpell for a casting source (0x6dc560) in the header, from the merged unmapped/support/Obj6dc560.cpp (CC0-1.0)
#include "ActorEquipManager_6dd7b0.h"

// A spell goes to the hand of the slot; an object needs a copy that is not worn in either hand yet.
void ActorEquipManager::EquipToSlot6dd7b0(Actor* a_actor, TESBoundObject* a_object, BGSEquipSlot* a_slot)
{
    if (a_actor && a_object && a_slot) {
        if (a_object->formType == TESBoundObject::kSpell) {
            EquipSpell(a_actor, static_cast<SpellItem*>(a_object),
                a_slot == BGSDefaultObjectManager::GetLeftHandEquip() ? MagicSystem::CastingSource::kLeftHand : MagicSystem::CastingSource::kRightHand);
        } else {
            InventoryChanges* const changes = a_actor->GetInventoryChanges();
            if (changes) {
                const ExtraDataList* const leftWorn = changes->FindEntry234260(a_object, nullptr, true);
                const ExtraDataList* const rightWorn = changes->FindEntry234260(a_object, nullptr, false);
                const std::int32_t         count = changes->GetItemCount(a_object);
                if (count > 0 && ((!leftWorn && !rightWorn) || count > 1)) {
                    EquipObject(a_actor, a_object, nullptr, 1, a_slot, false, false, true, false);
                }
            }
        }
    }
}
