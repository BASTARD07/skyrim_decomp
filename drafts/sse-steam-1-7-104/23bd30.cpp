// Near miss: 88.86% | control-flow
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x23bd30 InventoryChanges::GetEquippedWeight
#include "include/23bd30/InventoryChanges_23bd30.h"

float InventoryChanges::GetEquippedWeight(Actor* a_perkOwner)
{
    float total = 0.0f;
    float weight = 0.0f;
    for (BSSimpleList<InventoryEntryData*>* entryNode = entryList; entryNode && !entryNode->IsEmptyNode(); entryNode = entryNode->next) {
        InventoryEntryData* const entry = entryNode->item;
        if (!entry) {
            break;
        }
        if (!entry->IsWorn() || entry->object->formType == FormType::Ammo) {
            continue;
        }

        weight = entry->object->Function1f37b0();
        std::uint32_t count = 1;
        if (entry->object->formType == FormType::Weapon) {
            // A weapon counts once for each hand it is in.
            ExtraDataList* left = nullptr;
            for (BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode && extraNode->item; extraNode = extraNode->next) {
                ExtraDataList* const extra = extraNode->item;
                left = extra->IsWorn(false, true) ? extra : nullptr;
                if (left) {
                    break;
                }
            }
            count = left ? 1 : 0;
            ExtraDataList* right = nullptr;
            for (BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode && extraNode->item; extraNode = extraNode->next) {
                ExtraDataList* const extra = extraNode->item;
                right = extra->IsWorn(false, false) ? extra : nullptr;
                if (right) {
                    break;
                }
            }
            if (right) {
                ++count;
            }
        } else if (entry->object->formType == kArmorType) {
            HandleEntryPoint(kModArmorWeight, a_perkOwner, entry->object, &weight);
        }
        total += count * weight;
    }
    return total;
}
