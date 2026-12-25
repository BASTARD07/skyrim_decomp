// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4_decomp body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d8ee10.cpp:478
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59143
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:99810
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x68acb0 Actor::DropObject
// Adapted bodies: Actor::DropObject from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d8ee10.cpp:478, the test of the item's owner as in momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:99810 (CC0-1.0)
#include "Actor_68acb0.h"

// Drops items of one kind from the actor's inventory and returns a handle to the dropped reference.
ObjectRefHandle Actor::DropObject(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate)
{
    TESBoundObject* const boundObject = a_object->IsBoundObject() ? a_object : nullptr;
    ObjectRefHandlePtr droppedRef{ ObjectRefHandle() };

    if (currentProcess) {
        currentProcess->Function721110(boundObject, a_extraList);
        if (!a_extraList || a_extraList->IsWorn(true, false)) {
            if (g_equipMgr31a42f8->UnequipObject(this, boundObject, a_extraList, a_count, nullptr, false, false, true, false, nullptr)) {
                a_extraList = nullptr;
            }
        }
    }

    TESObjectCELL* const cell = parentCell;
    if (Function2c51d0() && cell) {
        TESObjectREFR* lootBag = cell->FindReference2c4f50();
        if (!lootBag) {
            lootBag = cell->CreateLootBagAtRef(this);
        }
        if (lootBag) {
            RemoveItem(boundObject, a_count, ITEM_REMOVE_REASON::kStoreInContainer, a_extraList, lootBag);
            return ObjectRefHandle();
        }
    }

    // guess: a dead actor's items lose their owner; items dropped in an owned cell go to the player when they are cheap or the actor is dead
    // NOTE: original: the owner is asked for a second time before the first death check, as in the cited fnv_decomp body
    if (!a_extraList || !a_extraList->GetOwner() || (a_extraList->GetOwner() && IsDead(false))) {
        if (a_extraList && IsDead(false)) {
            a_extraList->RemoveOwnership();
        }
        if (parentCell && parentCell->GetOwner() && a_extraList) {
            const float maxValue = fValueofItemForNoOwnership.GetFloat();
            if (static_cast<float>(a_object->GetGoldValue()) <= maxValue || IsDead(false)) {
                a_extraList->SetOwnerForm(g_player3230778->GetObjectReference());
            }
        }
    }

    BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(RemoveItem(a_object, a_count, ITEM_REMOVE_REASON::kDropping, a_extraList, nullptr, a_dropLoc, a_rotate), droppedRef);

    if (a_object == GetCurrentAmmo()) {
        const std::int32_t ammoCount = currentProcess->GetBothHands()->Function228e80() - a_count;
        currentProcess->GetBothHands()->Function22a560(ammoCount);
        Function6c8690(GetBiped2(), false);
    }

    if (this != g_player3230778 && !IsDead(false)) {
        switch (a_object->GetFormType()) {
        case FormType::Weapon:
            if (!IsInCombat()) {
                InventoryEntryData* const entry = Function68ab80(5);
                if (entry) {
                    g_equipMgr31a42f8->Function6dc220(this, entry, 1, nullptr);
                    delete entry;
                }
            }
            break;
        case FormType::Armor:
            OnArmorActorValueChanged();
            break;
        }
    }

    if (droppedRef) {
        droppedRef->Get3D2()->UpdateCollisionObject(true);
        if (!IsDead(false)) {
            PlayPickUpSound(droppedRef->GetObjectReference(), false, false);
        }
    }
    return ::GetHandle(droppedRef.get());
}
