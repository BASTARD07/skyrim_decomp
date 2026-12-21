// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x184ec0 ExtraDroppedItemList::~ExtraDroppedItemList
// Adapted bodies: none
#include "ExtraDroppedItemList_184ec0.h"

// Clears the singly linked list of dropped item handles before member and base destruction.
ExtraDroppedItemList::~ExtraDroppedItemList()
{
    items.Clear(nullptr, nullptr);
}
