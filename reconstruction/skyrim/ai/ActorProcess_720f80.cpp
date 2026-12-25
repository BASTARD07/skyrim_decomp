// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, FO4 PDB hints).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_o2.cpp:646
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_4_o2.cpp:322
// 0x720f80 ActorProcess::AddQueuedItem
// Adapted bodies: ActorProcess::AddQueuedItem (f4_decomp).
#include "ActorProcess_720f80.h"

namespace
{
// The memory context queue entries are allocated under.
constexpr std::uint32_t kQueueMemoryContext = 0x71;
}

// Queues an object to be put on or taken off, unless an equal entry waits already.
void ActorProcess::AddQueuedItem(Actor* apActor, bool aQueueEquip, TESBoundObject* apObject, ObjectEquipParams& arParams)
{
    if (middleHigh) {
        AutoMemContext memoryContext(kQueueMemoryContext);
        QueuedItem**   link = &middleHigh->itemstoEquipUnequip;
        QueuedItem*    item = *link;
        bool           found = false;
        while (item && !found) {
            found = item->equip == aQueueEquip && item->object == apObject && arParams.extraDataList == item->equipParams.extraDataList &&
                    arParams.equipSlot == item->equipParams.equipSlot;
            link = &item->next;
            item = *link;
        }
        if (!found) {
            QueuedItem* newItem = new QueuedItem;
            newItem->object = apObject;
            newItem->equip = aQueueEquip;
            newItem->equipParams = arParams;
            newItem->PreloadModels(apActor);
            *link = newItem;
        }
    }
}
