// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// VATS::SetMagicTimeSlowdown, BSTimer::SetGlobalTimeMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// VATS, BSTimer, g_timer, VATS::unk00, VATS::magicTimeSlowdown, VATS::playerMagicTimeSlowdown, VATS::unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTimer
{
public:
    void SetGlobalTimeMultiplier(float a_multiplier, bool a_immediate);
};

extern BSTimer g_timer;

class VATS
{
public:
    void SetMagicTimeSlowdown(float a_magicTimeSlowdown, float a_playerMagicTimeSlowdown);  // compared: 0x808210

    std::uint8_t unk00[0x80];       // 00
    float magicTimeSlowdown;        // 80
    float playerMagicTimeSlowdown;  // 84
    std::uint8_t unk88[0x38];       // 88
};
static_assert(offsetof(VATS, magicTimeSlowdown) == 0x80, "VATS::magicTimeSlowdown offset");
static_assert(offsetof(VATS, playerMagicTimeSlowdown) == 0x84, "VATS::playerMagicTimeSlowdown offset");
static_assert(sizeof(VATS) == 0xC0, "VATS size");
