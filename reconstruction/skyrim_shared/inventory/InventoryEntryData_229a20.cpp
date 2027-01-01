// Source exposure: mixed (the public New Vegas sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: InventoryEntryData::SetCharge, from the cited sibling body (CC0-1.0); types, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:17116
// enchantable, extra, list, node: GUESS(low); locals
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x229a20 InventoryEntryData::SetCharge
#include "InventoryEntryData_229a20.h"

// Sets the charge of one stack of an enchantable object. A charge above the full one is not kept: the stack loses that data, and is freed when nothing else is left in it.
void InventoryEntryData::SetCharge(float a_charge, InventoryChanges* a_changes, ExtraDataList* a_extraList)
{
    TESEnchantableForm* enchantable = dynamic_cast<TESEnchantableForm*>(object);
    if (enchantable) {
        if (a_charge <= TESEnchantableForm::GetFormBaseCharge(object, GetFirstExtraList())) {
            if (!extraLists) {
                ExtraDataList* extra = new ExtraDataList();
                BSSimpleList<ExtraDataList*>* list = new BSSimpleList<ExtraDataList*>(nullptr);
                extra->SetCharge(a_charge);
                list->AddHead(extra, nullptr, nullptr);
                extraLists = list;
            } else {
                BSSimpleList<ExtraDataList*>* node = extraLists;
                while (node && node->m_item) {
                    if (node->m_item == a_extraList) {
                        node->m_item->SetCharge(a_charge);
                        return;
                    }
                    node = node->m_pkNext;
                }
                ExtraDataList* extra = new ExtraDataList();
                extra->SetCharge(a_charge);
                extraLists->AddHead(extra, nullptr, nullptr);
            }
        } else {
            BSSimpleList<ExtraDataList*>* node = extraLists;
            while (node && node->m_item) {
                ExtraDataList* extra = node->m_item;
                if (extra == a_extraList) {
                    extra->RemoveCharge();
                    if (extra->IsEmpty()) {
                        a_changes->FindEntry(object, 0)->extraLists->Remove(extra, nullptr, nullptr);
                        delete extra;
                    }
                    break;
                }
                node = node->m_pkNext;
            }
        }
    }
}
