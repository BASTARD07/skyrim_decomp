// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 (similar body: NiPointer::NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 (similar body: NiPointer::NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 (similar body: NiPointer::Attach, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// NiPointer, a_object, a_rhs, BGSEquipSlot, Flag, kUseAllParents, parentSlots, CombatInventoryItemSlot, equipSlot, slot, a_slot, IsValid, CombatController, CombatInventoryItemResource, CalculateScore, a_controller, Clone, CheckBusy, CheckShouldEquip, GetResource, a_resource, Equip, Unequip, itemScore, itemSlot, AITimeStamp, timeStamp, CombatEquippedItem, equipTime, CombatInventory, parentController, inventoryItems, equippedItems, a_left, a_count, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Count, AddItem, IncRefCount, DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk00, unk1C, unk0B0, _ptr, Attach, a_equipSlot, CombatInventoryItemSlotted, remaining, g_currentTime324430c, a_item, GetHands_825340, a_inventory, CompareItems_82a100, a_right, RemoveItems_82c610, a_items, a_first: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_ce0a20.h"
#include "CombatInventoryItem.h"

#include <intrin.h>

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object) : _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr) { Attach(a_rhs._ptr); }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }
    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

private:
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        _ptr = a_object;
    }

    T* _ptr;  // 00
};

class BGSEquipSlot
{
public:
    enum Flag : std::uint32_t
    {
        kUseAllParents = 1 << 0,
    };

    std::uint8_t                                   unk00[0x20];  // 00
    BSTArray<BGSEquipSlot*, BSTArrayHeapAllocator> parentSlots;  // 20
    std::uint32_t                                  flags;        // 38
};

// Where an item goes: the slot, and the hands that takes.
class CombatInventoryItemSlot
{
public:
    CombatInventoryItemSlot() : equipSlot(nullptr), slot(0) {}
    CombatInventoryItemSlot(const BGSEquipSlot* a_equipSlot, std::uint32_t a_slot) : equipSlot(a_equipSlot), slot(a_slot) {}

    bool IsValid() const { return slot != 0; }

    const BGSEquipSlot* equipSlot;  // 00
    std::uint32_t       slot;       // 08, one bit for each hand
};

class CombatController;
struct CombatInventoryItemResource;

class CombatInventoryItemSlotted : public CombatInventoryItem
{
public:
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(Count());
    }

    void DecRefCount()
    {
        // the count is shared between threads
        const long remaining = _InterlockedDecrement(Count());
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsics take a volatile long
    volatile long* Count() { return reinterpret_cast<volatile long*>(unknown08); }

    virtual float                       CalculateScore(CombatController* a_controller) = 0;     // 0C
    virtual CombatInventoryItemSlotted* Clone() = 0;                                            // 0D
    virtual bool                        CheckBusy(CombatController* a_controller);              // 0E
    virtual bool                        CheckShouldEquip(CombatController* a_controller);       // 0F
    virtual bool                        GetResource(CombatInventoryItemResource& a_resource);   // 10
    virtual void                        Equip(CombatController* a_controller);                  // 11
    virtual void                        Unequip(CombatController* a_controller);                // 12

    void*                   item;       // 10
    float                   itemScore;  // 18
    std::uint32_t           unk1C;      // 1C
    CombatInventoryItemSlot itemSlot;   // 20
};

extern float g_currentTime324430c;  // at 0x324430c

class AITimeStamp
{
public:
    AITimeStamp() : timeStamp(g_currentTime324430c) {}

    float timeStamp;  // 00
};

// An item that is in use, and since when.
struct CombatEquippedItem
{
    explicit CombatEquippedItem(CombatInventoryItemSlotted* a_item) : item(a_item) {}

    NiPointer<CombatInventoryItemSlotted> item;       // 00
    AITimeStamp                           equipTime;  // 08
};
static_assert(sizeof(CombatEquippedItem) == 0x10, "CombatEquippedItem size");

class CombatInventory
{
public:
    // Adds an item for a slot; for a slot with several parents, one copy for each of them. Tells whether anything was added.
    bool AddItem(CombatInventoryItemSlotted* a_item, BGSEquipSlot* a_slot);  // compared: 0x8269a0

    // Puts an item to use in a slot. The items that take up the same hands are put away; without an item the slot is only emptied.
    void Equip(std::uint32_t a_slot, CombatInventoryItemSlotted* a_item);  // compared: 0x824610

private:
    CombatController*                                                      parentController;     // 000
    BSTArray<NiPointer<CombatInventoryItemSlotted>, BSTArrayHeapAllocator> inventoryItems[7];    // 008
    std::uint8_t                                                           unk0B0[0x178 - 0xB0];  // 0B0
    BSTArray<CombatEquippedItem, BSTArrayHeapAllocator>                    equippedItems;        // 178
};

std::uint32_t GetHands_825340(CombatInventory* a_inventory, const BGSEquipSlot* a_slot);                                             // callee at 0x825340
int CompareItems_82a100(const NiPointer<CombatInventoryItemSlotted>* a_left, const NiPointer<CombatInventoryItemSlotted>* a_right);  // callee at 0x82a100
// Removes elements and closes the gap; matched as CountedArray<Element82c610>::RemoveRange.
void RemoveItems_82c610(BSTArray<CombatEquippedItem, BSTArrayHeapAllocator>& a_items, std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x82c610
