// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; through the included headers also sibling game-code names and bodies, 2013 map names and type information of the image).
// Code origin: original reconstruction from the pinned image listing; the search follows the merged skyrim_shared/inventory/InventoryChanges_230bf0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESContainer, TESBoundObject, InventoryChanges, InventoryEntryData, BSSimpleList, entryList, owner, object, extraLists, item, next: declared and labelled in the included headers
// ExtraDataList: declared and labelled in the included forms/ExtraDataList_1e1fd0.h
// TESObjectREFR, CreateRefHandle, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraDataList230cc0, GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24); as in bsscript/GameFunctions.h
// ITEM_REMOVE_REASON, kRemove, kDropping, kStoreInContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveItem, baseObject, ObjectRefHandle: GUESS(low) STANDIN; named after members of other classes of the community headers
// a_owner, a_item, a_count, a_reason, a_extraList, a_dropLocation, a_rotation: GUESS(low)
// InventoryChanges_230cc0, RemoveReference230cc0, value, a_ref, a_moveTo, a_drop, a_other, entry, extra, node, handle, reason, removed, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/ExtraDataList_1e1fd0.h"
#include "../../skyrim_shared/inventory/InventoryChanges.h"

struct NiPoint3;

enum class ITEM_REMOVE_REASON
{
    kRemove = 0,
    kDropping = 3,
    kStoreInContainer = 4
};

// The handle of a reference.
struct ObjectRefHandle
{
    ObjectRefHandle() : value(0) {}

    bool operator==(const ObjectRefHandle& a_other) const { return value == a_other.value; }

    std::uint32_t value;  // 00
};

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint8_t    unk00[0x40];  // 00
    TESBoundObject* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

// The shared list with the reference lookup that this unit calls.
class ExtraDataList230cc0 : public ExtraDataList
{
public:
    // The handle of the reference the list came from.
    ObjectRefHandle GetReferenceHandle();  // callee at 0x164c80
};

// The shared InventoryChanges with this unit's methods; the shared header declares neither of them.
class InventoryChanges_230cc0 : public InventoryChanges
{
public:
    // Removes the item that was made from a placed reference. False when the inventory does not have it.
    bool RemoveReference230cc0(TESObjectREFR* a_ref, TESObjectREFR* a_moveTo, bool a_drop);  // compared: 0x230cc0

    ObjectRefHandle RemoveItem(TESObjectREFR* a_owner, TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason,
        ExtraDataList* a_extraList, TESObjectREFR* a_moveTo, const NiPoint3* a_dropLocation, const NiPoint3* a_rotation);  // callee at 0x22da70
};
static_assert(sizeof(InventoryChanges_230cc0) == sizeof(InventoryChanges), "adds no data");
