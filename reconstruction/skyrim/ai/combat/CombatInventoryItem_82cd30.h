// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim/ai/combat/CombatObject.h for CombatObject.
// CombatInventoryItem, CombatInventoryItem::~CombatInventoryItem, CombatInventoryItem::SaveGame, CombatInventoryItem::LoadGame, CombatInventoryItem::GetMinRange, CombatInventoryItem::GetMaxRange, CombatInventoryItem::GetOptimalRange, CombatInventoryItem::GetEquipRange, CombatInventoryItem::GetType, CombatInventoryItem::GetEquipType, CombatInventoryItem::GetCategory, CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, CombatInventoryItem::CheckShouldEquip, CombatInventoryItem::GetResource, CombatInventoryItem::Equip, CombatInventoryItem::Unequip, CombatInventoryItem::IsValid, CombatInventoryItem::GetDescription: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItem::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController, CombatInventoryItemResource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// item, unk340, gBGSSaveLoadGame, itemManager, RemoveItemForm, TestBit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim/ai/combat/CombatObject.h"

class CombatController;
struct CombatInventoryItemResource;

class TESForm
{
public:
    bool IsTemporaryFormID();

    char unk00[0x1A];
    std::uint8_t unk1A;
};

class BGSSaveLoadGame
{
public:
    char unk00[0x340];
    std::uint32_t unk340;
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;

// ItemManagerStandin: GUESS(low); holder of the form-removal entry the destructor calls.
class ItemManagerStandin
{
public:
    void RemoveItemForm(TESForm* a_form);
};

extern ItemManagerStandin* gItemManager;

// TestBit: GUESS(low); flag-word bit test by bit index, word taken by value
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

using TYPE = std::uint32_t;
using CATEGORY = std::uint32_t;

class CombatInventoryItem : public CombatObject
{
public:
    virtual ~CombatInventoryItem();  // compared: 0x82cd30  // slot 00
    virtual void SaveGame(BGSSaveGameBuffer* a_buf) ;  // 03
    virtual void LoadGame(BGSLoadGameBuffer* a_buf) ;  // 04
    virtual float GetMinRange();  // 05
    virtual float GetMaxRange();  // 06
    virtual float GetOptimalRange();  // 07
    virtual float GetEquipRange();  // 08
    virtual TYPE GetType();  // 09
    virtual TYPE GetEquipType(std::uint32_t a_slot);  // 0A
    virtual CATEGORY GetCategory() = 0;  // 0B
    virtual float CalculateScore(CombatController* a_controller) = 0;  // 0C
    virtual CombatInventoryItem* Clone() = 0;  // 0D
    virtual bool CheckBusy(CombatController* a_controller);  // 0E
    virtual bool CheckShouldEquip(CombatController* a_controller);  // 0F
    virtual bool GetResource(CombatInventoryItemResource& a_resource);  // 10
    virtual void Equip(CombatController* a_controller);  // 11
    virtual void Unequip(CombatController* a_controller);  // 12
    virtual bool IsValid();  // 13
    virtual void GetDescription(const char* a_dest, std::uint32_t a_size);  // 14
    CombatInventoryItem();

    TESForm* item;
    std::uint8_t unknown18[0x18];
};
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");
static_assert(offsetof(CombatInventoryItem, item) == 0x10, "CombatInventoryItem item offset");
