// Source exposure: mixed (the pinned image listing, community declarations, image RTTI and sibling names).
// Code origin: declarations from the inventory entry units, with the sources credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, TESBoundObject, EnchantmentItem: EXE_RTTI
// InventoryEntryData, InventoryEntryData::InventoryEntryData, AddExtraList, object, extraLists, countDelta, a_extra, a_rhs, TESBoundObject, ExtraDataList, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::RemoveLeveledItemExtra: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:4038 (names only; CC0-1.0)
// InventoryEntryData::~InventoryEntryData, Function2284d0, Function2292f0, Function229db0, Function22a220, Function940d00, Function940e50: GUESS(low); names for the calls and definitions at the indicated addresses
// boundObject, count, a_merge, a_ref, a_movieObject, a_owner, a_enchant, a_removeOnUnequip, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData;
class EnchantmentItem;
class ExtraDataList;
class GFxValue;
class TESBoundObject;
class TESForm;
class TESObjectREFR;
template <class T>
class BSSimpleList;

// One item of an inventory, with the stacks that differ from the plain object.
class InventoryEntryData
{
public:
    InventoryEntryData() = default;  // InventoryEntryData_23eb70 sets the members in its own constructor.
    InventoryEntryData(TESBoundObject* boundObject, std::int32_t count);  // compared: 0x227ef0
    InventoryEntryData(const InventoryEntryData& a_rhs);                  // compared: 0x227f70
    ~InventoryEntryData();  // callee at 0x228110

    void AddExtraList(ExtraDataList* a_extra, bool a_merge);  // compared: 0x228290
    void Function2284d0(ExtraDataList* a_extra);            // compared: 0x2284d0
    bool Function2292f0(const TESObjectREFR* a_ref) const;  // compared: 0x2292f0

    BSExtraData* RemoveLeveledItemExtra();  // callee at 0x228f10
    void Function229db0(TESForm* a_owner);  // compared: 0x229db0
    void Function22a220(EnchantmentItem* a_enchant, bool a_removeOnUnequip);  // compared: 0x22a220

    bool Function940d00();                         // callee at 0x940d00; guess: whether the menu shows the entry
    void Function940e50(GFxValue* a_movieObject);  // callee at 0x940e50; guess: describes the entry in the movie's object

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");
