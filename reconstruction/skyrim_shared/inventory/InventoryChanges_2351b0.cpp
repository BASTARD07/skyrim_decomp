// Source exposure: mixed (2013 linker map; community headers; CrashLogger PDB names and layouts; sibling symbol map; merged units of this project; the pinned image listing; merged units of this project: bscore/AutoMemContext.h, bscore/BSSimpleList.h, bscore/MemoryManager.h, skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: adapted from the project's earlier draft of 0x2351b0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2351b0 InventoryChanges::GetWorstAmmo
// CI hash: 0x2351b0 ?GetWorstAmmo@InventoryChanges@@QEAAPEAVInventoryEntryData@@_N@Z
// Labels: InventoryChanges_2351b0.h.
// Adapted bodies: InventoryChanges::GetWorstAmmo, from the project's earlier draft of 0x2351b0 (drafts/sse-steam-1-7-104); InventoryChanges::GetObjectInList, after FindInventoryEntryByRefFormID_234120 of the merged unit unmapped/support/FreeFunction_234120.cpp
#include "InventoryChanges_2351b0.h"

#include <cfloat>

// Picks the carried ammo of the wanted kind (bolts or arrows) with the lowest damage, from the
// owner's container records and the change entries, and returns a new entry for it with its count.
InventoryEntryData* InventoryChanges::GetWorstAmmo(bool a_bolts)
{
    AutoMemContext memContext(0x62);
    float worstDamage = FLT_MAX;
    TESAmmo* worst = nullptr;

    TESContainer* container = GetOwnerContainer();
    const std::uint32_t recordCount = container->numContainerObjects;
    ContainerObject** records = container->containerObjects;
    for (std::uint32_t i = 0; i < recordCount; ++i) {
        ContainerObject* record = records[i];
        if (!record) {
            continue;
        }
        if (record->obj->formType != TESAmmo::kAmmoFormType) {
            continue;
        }
        TESAmmo* ammo = static_cast<TESAmmo*>(record->obj);
        if (!TESAmmo::IsKind(ammo, a_bolts)) {
            continue;
        }
        InventoryEntryData* entry = GetObjectInList(ammo, true, 0);
        if (entry && record->count + entry->countDelta <= 0 && record->count >= 0) {
            continue;
        }
        if (ammo->data.damage < worstDamage) {
            worstDamage = ammo->data.damage;
            worst = ammo;
        }
    }

    for (BSSimpleList<InventoryEntryData*>* link = entryList; link; link = link->m_pkNext) {
        InventoryEntryData* entry = link->m_item;
        if (!entry) {
            continue;
        }
        if (entry->object->formType != TESAmmo::kAmmoFormType) {
            continue;
        }
        TESAmmo* ammo = static_cast<TESAmmo*>(entry->object);
        if (!TESAmmo::IsKind(ammo, a_bolts)) {
            continue;
        }
        bool leveled = false;
        for (BSSimpleList<ExtraDataList*>* lists = entry->extraLists; !leveled && lists && lists->m_item; lists = lists->m_pkNext) {
            leveled = lists->m_item->HasLeveledItem();
        }
        if (leveled && entry->countDelta < 0) {
            continue;
        }
        if (entry->countDelta != 0 && !GetOwnerContainer()->HasItem(ammo) && ammo->data.damage < worstDamage) {
            worstDamage = ammo->data.damage;
            worst = ammo;
        }
    }

    // NOTE: original looks the entry up before it asks whether any ammo was found at all; the copy below
    // relies on it that no entry is kept without an object.
    InventoryEntryData* found = GetObjectInList(worst, true, 0);
    InventoryEntryData* result = nullptr;
    if (worst) {
        result = new InventoryEntryData;
    }
    if (found) {
        result->object = found->object;
        if (found->extraLists && found->extraLists->m_item) {
            BSSimpleList<ExtraDataList*>* lists = new BSSimpleList<ExtraDataList*>;
            result->extraLists = lists;
            lists->AddHead(found->extraLists->m_item);
        }
        // NOTE: original also tests the copied list for an item, though the list is only made when there is one
        if (!result->extraLists || !result->extraLists->m_item || result->extraLists->m_item->IsExtraDefaultforContainer(true)) {
            const std::int32_t changed = found->countDelta;
            result->countDelta = changed + GetOwnerContainer()->GetItemCount(worst);
        } else {
            result->countDelta = found->countDelta;
        }
    } else if (worst) {
        result->object = worst;
        std::int32_t carried = GetOwnerContainer()->GetItemCount(worst);
        if (carried < 0) {
            carried = -carried;
        }
        result->countDelta = carried;
    }
    return result;
}
