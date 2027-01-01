// Source exposure: mixed (through the included headers: community headers, sibling game-code names and CrashLogger PDB names; this project's unit for 0x234e50; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryIterator23e820, InventoryChanges23e820: GUESS(low) STANDIN
// IsQuestObject_228e90, a_entry, CountObject_1e0b10, a_container, a_object, kShownOnly, current, objects, count, index, node, isDone, GetNextItem, a_iterator, a_flags, container, item, object, entry, change: GUESS(low)
// GetPlayable, ItemChecks23e820, IsEmbeddedWeapon, InventoryEntryData, TESContainer, TESBoundObject, ContainerObject, SimpleListNode_234120, InventoryChanges, GetContainer, numContainerObjects, containerObjects, entryList, FindEntry, obj, extraLists, countDelta, next: from the included headers, labelled there
#pragma once

#include "../../skyrim_shared/inventory/InventoryChanges_23bcd0.h"
#include "ItemChecks23e820.h"

#include <cstddef>
#include <cstdint>

// The next two are merged as the members InventoryEntryData::IsQuestObject and TESContainer::GetItemCount; the included header has both classes
// without them.
bool         IsQuestObject_228e90(const InventoryEntryData* a_entry);                // callee at 0x228e90
std::int32_t CountObject_1e0b10(TESContainer* a_container, TESBoundObject* a_object);  // callee at 0x1e0b10, guess: how many the container has

// Goes through the items of an inventory: first those of the owner's container that did not change, then the changes.
struct InventoryIterator23e820
{
    static constexpr std::uint32_t kShownOnly = 1;

    InventoryEntryData                          current;  // 00, the item that was found
    ContainerObject**                           objects;  // 18
    std::uint32_t                               count;    // 20
    std::uint32_t                               index;    // 24, the next one of the container
    SimpleListNode_234120<InventoryEntryData*>* node;     // 28, the next one of the changes
    bool                                        isDone;  // 30
};
static_assert(offsetof(InventoryIterator23e820, isDone) == 0x30, "InventoryIterator23e820::isDone offset");

// The merged InventoryChanges with one more function.
class InventoryChanges23e820 : public InventoryChanges
{
public:
    // Moves to the next item and points a_entry at a copy of it that belongs to the iterator. Returns whether there was one.
    bool GetNextItem(InventoryIterator23e820& a_iterator, InventoryEntryData*& a_entry, std::uint32_t a_flags);  // compared: 0x23e820
};
