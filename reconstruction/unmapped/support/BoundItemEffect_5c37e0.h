// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BoundItemEffect, BoundItemEffect::Func20_140545B10: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectData5c37e0, Target5c37e0, Actor5c37e0, GetOwnerActor, GetEffectData, Notify5d0ed0, unk00, unk00D, unk34, unk38, unk40, unk48, unk70, target, owner, handle, arg40, argHandle, flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor5c37e0;

struct EffectData5c37e0 {
    std::uint8_t unk00D[0x70];
    void* unk70;
};

static_assert(offsetof(EffectData5c37e0, unk70) == 0x70, "unk70 offset");

struct Target5c37e0 {
    Actor5c37e0* GetOwnerActor();  // rva: 0x5d26e0
    void Notify5d0ed0(void* arg40, const std::uint32_t* argHandle, std::uint32_t flag);  // rva: 0x5d0ed0
};

class BoundItemEffect {
public:
    std::uint8_t unk00[0x34];
    std::uint32_t unk34;
    std::uint8_t unk38[0x08];
    void* unk40;
    std::uint8_t unk48[0x08];
    Target5c37e0* target;

    EffectData5c37e0* GetEffectData();  // rva: 0x5bb090
    void Func20_140545B10();  // compared: 0x5c37e0
};

static_assert(offsetof(BoundItemEffect, unk34) == 0x34, "unk34 offset");
static_assert(offsetof(BoundItemEffect, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(BoundItemEffect, target) == 0x50, "target offset");
