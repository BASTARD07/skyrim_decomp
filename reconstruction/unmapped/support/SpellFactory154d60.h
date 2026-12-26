// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x154fe0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148
// Adapted bodies: SpellItem::SpellItem and the constructor of its data, from the cited sibling source (CC0-1.0)
// SpellItemData, SpellFactory154d60: GUESS(low) STANDIN
// Function154440, descriptionText, fileOffset, a_size, MemoryManager, Instance, Allocate, InitializeData_1500b0, kFormTypeIndex, kSpellFormType, kEitherHandEquipIndex, equipType, Create: GUESS(low)
// SpellItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSEquipSlot, BGSPerk, BGSEquipType, BGSMenuDisplayObject, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, GetEquipSlot, SetEquipSlot, a_slot, equipSlot, menuDispObject, data, costOverride, flags, spellType, chargeTime, castingType, delivery, castDuration, range, castingPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription154d60: GUESS(low) STANDIN; partial view of the type of that name without the address in CharmedBaryon/CommonLibSSE-NG@b93280e
#pragma once

#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_154440.h"
#include "unmapped/support/MagicItem_14fff0.h"

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;

class BGSPerk;

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipType();
    ~BGSEquipType() override;                              // 00
    virtual void InitializeDataComponent();                // 01
    virtual void ClearDataComponent();                     // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
    virtual BGSEquipSlot* GetEquipSlot() const;            // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);       // 05

    BGSEquipSlot* equipSlot;  // 08
};

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    BGSMenuDisplayObject();
    ~BGSMenuDisplayObject() override;

    void* menuDispObject;  // 08
};

class TESDescription154d60 : public BaseFormComponent
{
public:
    TESDescription154d60();
    ~TESDescription154d60() override;

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

// guess: the record data of a spell.
struct SpellItemData
{
    // guess: the data has a constructor of its own, as in the sibling source (SpellItem::Data::Data), which sets the other values as well.
    SpellItemData() : costOverride(-1) {}

    std::int32_t  costOverride;  // 00
    std::uint32_t flags;         // 04
    std::uint32_t spellType;     // 08
    float         chargeTime;    // 0C
    std::uint32_t castingType;   // 10
    std::uint32_t delivery;      // 14
    float         castDuration;  // 18
    float         range;         // 1C
    BGSPerk*      castingPerk;   // 20
};

class SpellItem : public MagicItem, public BGSEquipType, public BGSMenuDisplayObject, public TESDescription154d60
{
public:
    SpellItem();
    ~SpellItem() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void InitializeData_1500b0();

    SpellItemData data;  // C0
};

// Where the form type stands in the part of the form that the shared header leaves unnamed; as in the merged SpellItem_154fe0.cpp.
constexpr std::size_t kFormTypeIndex = 0x1A - 0x08;
constexpr std::uint8_t kSpellFormType = 0x16;

constexpr std::int32_t kEitherHandEquipIndex = 0x15;
// guess: makes a spell with the default record values and the equip slot that either hand can use.
inline SpellItem::SpellItem()
{
    unk08[kFormTypeIndex] = kSpellFormType;
    data.costOverride = -1;
    data.flags = 0;
    data.spellType = 0;
    data.chargeTime = 0.0f;
    data.castingType = 3;
    data.delivery = 5;
    data.castDuration = 0.0f;
    data.range = 0.0f;
    data.castingPerk = nullptr;
    InitializeData_1500b0();
    BGSEquipType* equipType = this;
    equipType->SetEquipSlot(reinterpret_cast<BGSEquipSlot*>(Function154440(kEitherHandEquipIndex)));
}
// guess: the object that makes spells.
class SpellFactory154d60
{
public:
    virtual ~SpellFactory154d60();
    virtual SpellItem* Create();
};
