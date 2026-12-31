// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included BSTArray header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form_9413c0, InventoryEntry_9413c0, InventoryChanges_9413c0, ExtraDataList_9413c0, BipedSlot_9413c0, BipedAnim_9413c0, Player_9413c0, SlotStat_9413c0, WornArmorSnapshot_9413c0: GUESS(low)
// GetWarmthRating_9413c0, g_player_9413c0, Function9413c0, formType, object, item, objects, extraList, rating, form, armorSlots, warmthSlots, slotValues: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

struct Form_9413c0
{
    std::uint64_t unk00[3];  // 00
    std::uint16_t unk18;     // 18
    std::uint8_t  formType;  // 1A
};
static_assert(offsetof(Form_9413c0, formType) == 0x1A, "Form_9413c0::formType offset");

float GetWarmthRating_9413c0(const Form_9413c0* a_object);

struct InventoryEntry_9413c0
{
    ~InventoryEntry_9413c0();  // callee at 0x228110

    bool         IsWorn();    // callee at 0x228d30
    std::int32_t GetValue();  // callee at 0x2289c0

    Form_9413c0*  object;    // 00
    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(InventoryEntry_9413c0) == 0x18, "InventoryEntry_9413c0 size");

class InventoryChanges_9413c0
{
public:
    InventoryEntry_9413c0* GetWornItem(std::int32_t a_slot, bool a_arg2, bool a_arg3, bool a_arg4);  // callee at 0x236bb0
};

class ExtraDataList_9413c0
{
public:
    InventoryChanges_9413c0* GetInventoryChanges();  // callee at 0x164c20
};

struct BipedSlot_9413c0
{
    Form_9413c0*  item;       // 00
    std::uint64_t unk08[14];  // 08
};
static_assert(sizeof(BipedSlot_9413c0) == 0x78, "BipedSlot_9413c0 size");

struct BipedAnim_9413c0
{
    BipedSlot_9413c0* GetSlot(std::int32_t a_slot) { return &objects[a_slot]; }

    std::uint64_t    unk00[2];     // 00
    BipedSlot_9413c0 objects[42];  // 10
};
static_assert(offsetof(BipedAnim_9413c0, objects) == 0x10, "BipedAnim_9413c0::objects offset");

class Player_9413c0
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45();
    virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D();
    virtual BipedAnim_9413c0* const* GetBiped(bool a_firstPerson) const;  // 7E

    float GetArmorValue(InventoryEntry_9413c0* a_entry);  // callee at 0x739610

    std::uint64_t        unk08[13];  // 08
    ExtraDataList_9413c0 extraList;  // 70
};
static_assert(offsetof(Player_9413c0, extraList) == 0x70, "Player_9413c0::extraList offset");

extern Player_9413c0* g_player_9413c0;

struct SlotStat_9413c0
{
    float        rating;  // 00
    Form_9413c0* form;    // 08
};
static_assert(sizeof(SlotStat_9413c0) == 0x10, "SlotStat_9413c0 size");

class WornArmorSnapshot_9413c0
{
public:
    WornArmorSnapshot_9413c0();  // compared: 0x9413c0

    BSTArray<SlotStat_9413c0, BSTArrayHeapAllocator> armorSlots;      // 00
    BSTArray<SlotStat_9413c0, BSTArrayHeapAllocator> warmthSlots;     // 18
    std::int32_t                                     slotValues[32];  // 30
};
static_assert(offsetof(WornArmorSnapshot_9413c0, armorSlots) == 0x00, "armorSlots offset");
static_assert(offsetof(WornArmorSnapshot_9413c0, warmthSlots) == 0x18, "warmthSlots offset");
static_assert(offsetof(WornArmorSnapshot_9413c0, slotValues) == 0x30, "slotValues offset");
static_assert(sizeof(WornArmorSnapshot_9413c0) == 0xB0, "WornArmorSnapshot_9413c0 size");
