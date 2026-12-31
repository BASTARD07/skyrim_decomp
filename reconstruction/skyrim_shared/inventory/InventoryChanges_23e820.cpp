// Source exposure: mixed (community headers; CrashLogger PDB names; the project's own accepted InventoryChanges units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the FindEntry inline body is the project's own accepted InventoryChanges_23bcd0.h one
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23e820 InventoryChanges::NextItem
// CI hash: 0x23e820 ?NextItem@InventoryChanges@@QEAA_NPEAUInventoryIterator_23e820@@PEAPEAVInventoryEntryData@@I@Z
// Adapted bodies: none in this file (the header carries the project's own FindEntry body from InventoryChanges_23bcd0.h)
#include "InventoryChanges_23e820.h"

// Hands out the next item: first each base container object the changes do not track, as a temporary entry,
// then each tracked entry whose total count is still positive.
bool InventoryChanges::NextItem(InventoryIterator_23e820* a_iterator, InventoryEntryData** a_out, std::uint32_t a_flags)
{
    if (a_iterator->done) {
        return false;
    }

    if (!a_iterator->containerObjects && !a_iterator->node) {
        const TESContainer* const container = GetContainer();
        a_iterator->numContainerObjects = container->numContainerObjects;
        a_iterator->containerObjects = container->containerObjects;
        a_iterator->index = 0;
        if (a_iterator->numContainerObjects == 0) {
            a_iterator->node = entryList;
            a_iterator->done = entryList == nullptr;
        }
    }

    while (a_iterator->index < a_iterator->numContainerObjects) {
        ContainerObject* const object = a_iterator->containerObjects[a_iterator->index++];
        if (a_iterator->index == a_iterator->numContainerObjects) {
            if (entryList) {
                a_iterator->node = entryList;
            } else {
                a_iterator->done = true;
            }
        }

        if (!object || FindEntry(object->obj, 0, 0)) {
            continue;
        }
        if (a_flags & kPlayableOnly) {
            if (!object->obj->GetPlayable()) {
                continue;
            }
            if (object->obj->formType == kFormTypeWeapon && (static_cast<TESObjectWEAP*>(object->obj)->unk19E & TESObjectWEAP::kNonPlayableWeapon)) {
                continue;
            }
        }

        a_iterator->current.extraLists = nullptr;
        a_iterator->current.countDelta = object->count;
        a_iterator->current.object = object->obj;
        *a_out = &a_iterator->current;
        return true;
    }

    while (SimpleListNode_234120<InventoryEntryData*>* const node = a_iterator->node) {
        InventoryEntryData* const entry = node->item;
        a_iterator->node = node->next;
        if (!a_iterator->node) {
            a_iterator->done = true;
        }
        if (!entry) {
            continue;
        }

        TESBoundObject* const object = entry->object;
        if (a_flags & kPlayableOnly) {
            if (entry->IsQuestObject() || !object->GetPlayable()) {
                continue;
            }
            if (object->formType == kFormTypeWeapon && (static_cast<TESObjectWEAP*>(object)->unk19E & TESObjectWEAP::kNonPlayableWeapon)) {
                continue;
            }
        }

        const std::int32_t countDelta = entry->countDelta;
        const std::int32_t count = countDelta + GetContainer()->GetItemCount(object);
        if (count > 0) {
            // Hand out the tracked entry, then a copy of it in the iterator that carries the combined count.
            *a_out = entry;
            a_iterator->current.extraLists = (*a_out)->extraLists;
            a_iterator->current.countDelta = count;
            a_iterator->current.object = object;
            *a_out = &a_iterator->current;
            return true;
        }
    }
    return false;
}
