// Source exposure: mixed (the public New Vegas sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: InventoryChanges::InitScripts, from the cited sibling body (CC0-1.0); types, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:16932
// container, numObjects, objects, object, scripted, count, entry, created, node, extraNode, item, extra, i: GUESS(low); locals
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x232ac0 InventoryChanges::InitScripts
#include "InventoryChanges_232ac0.h"
#include <cstdlib>

// Gives every scripted object of the container and of the changes extra data with an ID of its own, one for each piece that has none yet.
void InventoryChanges::InitScripts()
{
    // NOTE: original does not ask whether there is a container.
    TESContainer* container = GetContainer();
    const std::uint32_t numObjects = container->numContainerObjects;
    ContainerObject** objects = container->containerObjects;
    for (std::uint32_t i = 0; i < numObjects; ++i) {
        ContainerObject* object = objects[i];
        const bool scripted = object->obj->GetFormFlag(kScriptedFlagBit);
        std::uint32_t count = std::abs(object->count);
        if (scripted && count > 0) {
            InventoryEntryData* entry = FindEntry(object->obj, 0);
            bool created = false;
            if (!entry) {
                created = true;
                entry = new InventoryEntryData(object->obj, 0);
            }
            if (!entry->extraLists) {
                entry->extraLists = new BSSimpleList<ExtraDataList*>(nullptr);
            }
            for (BSSimpleList<ExtraDataList*>* node = entry->extraLists; node && node->m_item; node = node->m_pkNext) {
                if (node->m_item->HasType(ExtraDataType::kUniqueID) && count > 0) {
                    --count;
                }
            }
            for (std::uint32_t item = 0; item < count; ++item) {
                ExtraDataList* extra = new ExtraDataList();
                entry->extraLists->AddHead(extra, nullptr, nullptr);
                SetUniqueID(extra, nullptr, object->obj);
            }
            if (created) {
                Function22cd20(entry, true);
            }
        }
    }

    for (BSSimpleList<InventoryEntryData*>* node = entryList; node && node->m_item; node = node->m_pkNext) {
        InventoryEntryData* entry = node->m_item;
        TESBoundObject* object = entry->object;
        const bool scripted = object->GetFormFlag(kScriptedFlagBit);
        std::uint32_t count = std::abs(entry->countDelta);
        if (scripted && count > 0) {
            if (!entry->extraLists) {
                entry->extraLists = new BSSimpleList<ExtraDataList*>(nullptr);
            }
            for (BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode && extraNode->m_item; extraNode = extraNode->m_pkNext) {
                if (extraNode->m_item->HasType(ExtraDataType::kUniqueID) && count > 0) {
                    --count;
                }
            }
            for (std::uint32_t item = 0; item < count; ++item) {
                ExtraDataList* extra = new ExtraDataList();
                entry->extraLists->AddHead(extra, nullptr, nullptr);
                extra->SetCount(1);
                SetUniqueID(extra, nullptr, object);
            }
        }
    }
}
