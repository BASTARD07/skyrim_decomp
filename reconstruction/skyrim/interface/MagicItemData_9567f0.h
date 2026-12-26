// Source exposure: mixed (community declarations and CrashLogger PDB names, partly through skyrim/interface/ItemList_904df0.h, labelled there; the pinned image listing and its run-time type information).
// Code origin: adapted from reconstruction/skyrim/interface/ItemList_904df0.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItemData: EXE_RTTI; its constructor, 0x9551d0, is on main in unmapped/support/MagicItemData_9551d0 with two arguments (movie, entry); the caller here also passes a_id, which that declaration does not take
// MagicItemData::unk40, ItemList9567f0, ItemList9567f0::Function9567f0, a_view, a_entry, a_id: GUESS(low)
// ItemList, ItemList::items, Push, StandardItemData, ContextScope904df0, kInterfaceContext904df0: from skyrim/interface/ItemList_904df0.h, labelled there
// context, item: GUESS(low)
#pragma once

#include "ItemList_904df0.h"

// The magic menu's item; the constructor's unit on main describes its members.
class MagicItemData : public StandardItemData
{
public:
    MagicItemData(void** a_view, void* a_entry, const std::uint32_t& a_id);  // callee at 0x9551d0

    std::uint64_t unk40;  // 40
};
static_assert(sizeof(MagicItemData) == 0x48, "the size the allocation asks for");

// A list whose items are magic items.
class ItemList9567f0 : public ItemList
{
public:
    StandardItemData* Function9567f0(void* a_entry, const std::uint32_t& a_id);  // compared: 0x9567f0
};
