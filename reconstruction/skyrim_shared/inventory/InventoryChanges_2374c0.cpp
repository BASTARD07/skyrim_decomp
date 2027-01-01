// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling names; the sources of the included headers, labelled there).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2374c0 InventoryChanges::SetFavorite
// Adapted bodies: none in this file
// kInventoryContext, kNoHotkey, context, entry, target, node, extra, container, containerCount, delta, special, worn, count: GUESS(low); constants and locals
#include "InventoryChanges_2374c0.h"

// Marks one stack of an item as a favorite. Without a stack of its own the item gets one for the pieces that no other stack counts.
void InventoryChanges::SetFavorite(InventoryEntryData* a_entry, ExtraDataList* a_extra)
{
    constexpr std::uint32_t kInventoryContext = 0x62;
    constexpr std::int8_t   kNoHotkey = -1;  // a favorite without a number
    AutoMemContext          context(kInventoryContext);
    if (a_extra && a_extra->HasType(ExtraDataType::kHotkey)) {
        return;
    }

    InventoryEntryData* entry = FindEntry(a_entry->object, 0);
    if (entry) {
        ExtraDataList* target = nullptr;
        if (!entry->extraLists) {
            entry->extraLists = new BSSimpleList<ExtraDataList*>(nullptr);
        }
        for (BSSimpleList<ExtraDataList*>* node = entry->extraLists; node && node->m_item; node = node->m_pkNext) {
            if (!target && node->m_item->IsExtraDefaultforContainer(true)) {
                target = node->m_item;
            }
            if (node->m_item == a_extra) {
                // NOTE: original takes the first stack of the entry it was given, not the stack it has just found.
                target = a_entry->extraLists->m_item;
            }
        }
        if (target) {
            target->SetHotkey(kNoHotkey);
        } else {
            ExtraDataList* const extra = new ExtraDataList();
            const TESContainer* const container = GetContainer();
            const std::int32_t        containerCount = container ? container->GetItemCount(a_entry->object) : 0;
            const std::int32_t        delta = entry->countDelta;
            const std::int32_t        special = entry->CountSpecialItems();
            const std::uint16_t       worn = entry->CountWorn();
            const std::int16_t        count = static_cast<std::int16_t>(containerCount - worn - special + delta);
            extra->SetHotkey(kNoHotkey);
            if (count > 1) {
                extra->SetCount(count);
            }
            entry->extraLists->AddHead(extra, nullptr, nullptr);
        }
    } else {
        entry = new InventoryEntryData(a_entry->object, 0);
        ExtraDataList* const extra = new ExtraDataList();
        entry->extraLists = new BSSimpleList<ExtraDataList*>(nullptr);
        extra->SetHotkey(kNoHotkey);
        extra->SetCount(static_cast<std::uint16_t>(a_entry->countDelta));
        entry->extraLists->AddHead(extra, nullptr, nullptr);
        entryList->AddHead(entry, nullptr, nullptr);
    }
    SendInventoryUpdateMessage(owner, a_entry->object);
}
