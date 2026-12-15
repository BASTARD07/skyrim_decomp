// Source exposure: mixed (CrashLogger layout name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatProjectileAimController: CRASHLOGGER_PDB(59818@2026.10.24)
// Function80c230, NiPoint3, AITimer, flags, point, delta, timer, gUnk324430c: GUESS(low); member roles inferred from the listing offsets
#pragma once

#include <cstdint>
#include <cstddef>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct AITimer
{
    AITimer(float a_aiTimer, float a_timer) : aiTimer(a_aiTimer), timer(a_timer) {}

    float aiTimer;
    float timer;
};

extern float gUnk324430c;  // global float read by the timer reset

class CombatProjectileAimController
{
public:
    void Function80c230();  // compared: 0x80c230

    std::uint8_t unk00[0x18];     // 00
    NiPoint3 point;               // 18
    std::uint8_t unk24[0x18];     // 24
    std::uint32_t flags;          // 3C
    AITimer timer;                // 40
    std::uint8_t unk48[0x44];     // 48
    NiPoint3 delta;               // 8C
    std::uint8_t unk98[0x38];     // 98
};
static_assert(offsetof(CombatProjectileAimController, point) == 0x18, "point offset");
static_assert(offsetof(CombatProjectileAimController, flags) == 0x3C, "flags offset");
static_assert(offsetof(CombatProjectileAimController, timer) == 0x40, "timer offset");
static_assert(offsetof(CombatProjectileAimController, delta) == 0x8C, "delta offset");
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");
