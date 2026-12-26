// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate, ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// Function75d0a0, Actor_75d0a0, ExtraDataList_75d0a0, InventoryChanges_75d0a0, SavedEquip_75d0a0, g_memoryManager369a810, g_memoryManagerState369ac98, GetMemoryManager: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);                                                 // compared callee: 0xcde810
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // compared callee: 0xcde250
};

extern MemoryManager g_memoryManager369a810;       // 0x369a810
extern std::uint32_t g_memoryManagerState369ac98;  // 0x369ac98

// Returns the engine heap, initializing it on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

class InventoryChanges_75d0a0
{
public:
    void Function2381a0();  // compared callee: 0x2381a0
};

struct ExtraDataList_75d0a0
{
    InventoryChanges_75d0a0* GetInventoryChanges();  // compared callee: 0x164c20

    std::uint8_t gap00[8];  // 00
};

struct SavedEquip_75d0a0
{
    // Allocates a saved-equipment snapshot from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }

    // Initializes all saved equipment slots to null.
    SavedEquip_75d0a0() :
        slot20(nullptr),
        voiceSlot(nullptr)
    {
        slots[0] = nullptr;
        slots[1] = nullptr;
        slots[2] = nullptr;
        slots[3] = nullptr;
        extraSlots[0] = nullptr;
        extraSlots[1] = nullptr;
    }

    void* slots[4];       // 00
    void* slot20;         // 20
    void* voiceSlot;      // 28
    void* extraSlots[2];  // 30
};
static_assert(sizeof(SavedEquip_75d0a0) == 0x40, "SavedEquip_75d0a0 size");
static_assert(offsetof(SavedEquip_75d0a0, slot20) == 0x20, "SavedEquip_75d0a0::slot20 offset");
static_assert(offsetof(SavedEquip_75d0a0, voiceSlot) == 0x28, "SavedEquip_75d0a0::voiceSlot offset");
static_assert(offsetof(SavedEquip_75d0a0, extraSlots) == 0x30, "SavedEquip_75d0a0::extraSlots offset");

struct Actor_75d0a0
{
    std::uint8_t         gap00[0x70];        // 000
    ExtraDataList_75d0a0 extraList;          // 070
    std::uint8_t         gap78[0x150];       // 078
    void*                equippedSpells[4];  // 1C8
    void*                equippedVoice;      // 1E8
    std::uint8_t         gap1F0[0x8];        // 1F0
    void*                equippedItem1F8;    // 1F8
    std::uint8_t         gap200[0x808];      // 200
    void*                extraData[2];       // A08
    std::uint8_t         gapA18[0x1C8];      // A18
    SavedEquip_75d0a0*   savedEquip;         // BE0
};
static_assert(offsetof(Actor_75d0a0, extraList) == 0x70, "Actor_75d0a0::extraList offset");
static_assert(offsetof(Actor_75d0a0, equippedSpells) == 0x1C8, "Actor_75d0a0::equippedSpells offset");
static_assert(offsetof(Actor_75d0a0, equippedVoice) == 0x1E8, "Actor_75d0a0::equippedVoice offset");
static_assert(offsetof(Actor_75d0a0, equippedItem1F8) == 0x1F8, "Actor_75d0a0::equippedItem1F8 offset");
static_assert(offsetof(Actor_75d0a0, extraData) == 0xA08, "Actor_75d0a0::extraData offset");
static_assert(offsetof(Actor_75d0a0, savedEquip) == 0xBE0, "Actor_75d0a0::savedEquip offset");

// Snapshots the actor's equipped spells, voice, extra slots, and inventory state into savedEquip.
void Function75d0a0(Actor_75d0a0* a_actor);  // compared: 0x75d0a0
