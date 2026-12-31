// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; a name from the sibling symbol map tesv-2013-map; the public Fallout 4 sibling, named by the origin check only; declarations of other repo units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, ExtraDataList, a_object, a_countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// ExtraDataList::SetHealth: SYMBOLS(tesv-2013-map)
// ExtraDataList::Function166140, Item914640, Item914640::formType, Item914640::GetPlayable, Item914640::IsPlayable, weaponFlags, kWeapon, kNonPlayableWeapon, kMemoryContext, kDeletedOrDisabled, unk08, unk1B, unk14, a_health, a_dropper: GUESS(low)
// Context_9132f0, RefObj_9132f0, g_playerHandle_9132f0: from unmapped/support/FreeFunction_9132f0.h; ItemList: from skyrim/interface/ItemList_904df0.h; BSSimpleList: from bscore/BSSimpleList.h; MemoryManager: from bscore/MemoryManager.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:174 resembles ExtraDataList::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSimpleList.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim/interface/ItemList_904df0.h"
#include "FreeFunction_9132f0.h"

// The base object of a reference. Partial view: what tells whether the player may have it.
class Item914640
{
public:
    static constexpr std::uint8_t kWeapon = 0x29;
    static constexpr std::uint8_t kNonPlayableWeapon = 0x80;

    virtual ~Item914640();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual bool GetPlayable() const;  // 19

    // A weapon keeps its own flag for this; every other form answers through GetPlayable.
    bool IsPlayable() const
    {
        if (formType == kWeapon) {
            return (weaponFlags & kNonPlayableWeapon) == 0;
        }
        return GetPlayable();
    }

    std::uint8_t unk08[0x12];    // 08
    std::uint8_t formType;       // 1A
    std::uint8_t unk1B[0x183];   // 1B
    std::uint8_t weaponFlags;    // 19E
};
static_assert(offsetof(Item914640, weaponFlags) == 0x19E, "Item914640::weaponFlags offset");

// The extra data of one stack of items.
class ExtraDataList
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ExtraDataList();  // callee at 0x157420

    void SetHealth(float a_health);                  // callee at 0x160630
    void Function166140(RefObj_9132f0* a_dropper);   // callee at 0x166140

    std::uint8_t unk00[0x20];  // 00
};

// An object of an inventory, with its count and the extra data of its stacks.
class InventoryEntryData
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    InventoryEntryData(Item914640* a_object, std::int32_t a_countDelta);  // callee at 0x227ef0

    Item914640*                   object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
