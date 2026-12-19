// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_6bdda0, InventoryChanges_6bdda0, HandleEntry_6bdda0, RefObj_6bdda0: GUESS(low) STANDIN
// IsOnMount, GetInventoryChanges, equippedWeight: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6bdda0, GetEquippedWeight, g_handleTable, handle1F0, handleBits, handleInfo, ptr, unk00, unk04, unk1F4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor_6bdda0;

class InventoryChanges_6bdda0
{
public:
    float GetEquippedWeight(Actor_6bdda0* a_actor);
};

struct RefObj_6bdda0
{
    std::uint64_t unk00;       // 00
    std::uint32_t handleInfo;  // 08
};
static_assert(offsetof(RefObj_6bdda0, handleInfo) == 0x08, "handleInfo offset");

struct HandleEntry_6bdda0
{
    std::uint32_t  handleBits;  // 00
    std::uint32_t  unk04;       // 04
    RefObj_6bdda0* ptr;         // 08
};
static_assert(sizeof(HandleEntry_6bdda0) == 0x10, "HandleEntry_6bdda0 size");

extern HandleEntry_6bdda0 g_handleTable[];

class Actor_6bdda0
{
public:
    float                    Function6bdda0();
    bool                     IsOnMount();
    InventoryChanges_6bdda0* GetInventoryChanges();

    std::uint8_t  unk00[0x1F0];   // 000
    std::uint32_t handle1F0;      // 1F0
    std::uint8_t  unk1F4[0xC];    // 1F4
    float         equippedWeight; // 200
};
static_assert(offsetof(Actor_6bdda0, handle1F0) == 0x1F0, "handle1F0 offset");
static_assert(offsetof(Actor_6bdda0, equippedWeight) == 0x200, "equippedWeight offset");
