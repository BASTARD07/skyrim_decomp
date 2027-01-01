// Source exposure: mixed (the public New Vegas sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x23ba70 InventoryChanges::GetInventoryValue
// Adapted bodies: InventoryChanges::GetInventoryValue from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:10149 (CC0-1.0); the header names two more
#include "InventoryChanges_23ba70.h"

// What everything that the owner carries is worth. Quest items and gold are only counted when asked for.
std::int32_t InventoryChanges::GetInventoryValue(bool a_countQuest, bool a_countGold)
{
    std::int32_t              total = 0;
    const TESContainer* const container = GetContainer();
    const std::uint32_t       size = container->numContainerObjects;
    ContainerObject** const   objects = container->containerObjects;
    for (std::uint32_t i = 0; i < size; ++i) {
        TESBoundObject* const     form = objects[i]->obj;
        InventoryEntryData* const entry = FindEntry(form, 0, 0);
        if ((a_countQuest || !entry || !entry->IsQuestObject()) && (a_countGold || form->formID != kGoldFormID)) {
            std::int32_t value = form->GetGoldValue();
            if (value == -1) {
                value = 0;
            }
            if (value) {
                total += objects[i]->count * value;
                if (entry) {
                    total += entry->countDelta * value;
                }
            }
        }
    }

    for (const BSSimpleList<InventoryEntryData*>* node = entryList; node && !node->IsEmpty() && node->item; node = node->next) {
        const InventoryEntryData* const entry = node->item;
        TESBoundObject* const           form = entry->object;
        if (form && (!GetContainer() || !GetContainer()->HasItem(form)) && (a_countQuest || !entry->IsQuestObject()) &&
            (a_countGold || form->formID != kGoldFormID)) {
            std::int32_t value = form->GetGoldValue();
            if (value == -1) {
                value = 0;
            }
            if (value && entry->countDelta) {
                total += entry->countDelta * value;
            }
        }
    }
    return total;
}
