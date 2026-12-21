// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorEquipContext, CombatBehaviorEquipContext::EquipItem: CRASHLOGGER_PDB(59818@2026.10.24)
// EquipTarget88ce20, EquipHolder88ce20, EquipSlot88ce20, ThreadCtx88ce20, g_tls6a0, DoEquip824610, unk00, unk00A, unk00B, unk00C, target, holder, slot, itemId, context, equipped: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EquipTarget88ce20 {
    void DoEquip824610(std::uint32_t itemId, void* context);  // rva: 0x824610
};

struct EquipHolder88ce20 {
    std::uint8_t unk00A[0x10];
    EquipTarget88ce20* target;
};

static_assert(offsetof(EquipHolder88ce20, target) == 0x10, "target offset");

struct EquipSlot88ce20 {
    std::uint8_t unk00B[0x20];
    EquipHolder88ce20* holder;
};

static_assert(offsetof(EquipSlot88ce20, holder) == 0x20, "holder offset");

struct ThreadCtx88ce20 {
    std::uint8_t unk00C[0x158];
    EquipSlot88ce20* slot;
};

static_assert(offsetof(ThreadCtx88ce20, slot) == 0x158, "slot offset");

extern __declspec(thread) ThreadCtx88ce20* g_tls6a0;

class CombatBehaviorEquipContext {
public:
    std::uint32_t itemId;
    void* context;
    std::uint8_t equipped;

    bool EquipItem();  // compared: 0x88ce20
};

static_assert(offsetof(CombatBehaviorEquipContext, context) == 0x08, "context offset");
static_assert(offsetof(CombatBehaviorEquipContext, equipped) == 0x10, "equipped offset");
