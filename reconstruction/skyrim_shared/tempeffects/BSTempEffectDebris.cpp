// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4aad90 PointerListBase::~PointerListBase
// CI hash: 0x4aad90 ??1PointerListBase@@UEAA@XZ
// Adapted bodies: none
#include "BSTempEffectDebris.h"

PointerListBase::~PointerListBase()
{
    ListEntry* entry = head;
    while (entry != nullptr) {
        ListEntry* current = entry;
        entry = entry->next;
        static_cast<ListBase*>(this)->RemoveNode(current);
    }
    count = 0;
    head = nullptr;
    tail = nullptr;
}
