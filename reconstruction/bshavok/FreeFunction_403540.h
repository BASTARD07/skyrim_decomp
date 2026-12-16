// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB layout only.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld, userData, unk438, bhkWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// Function403540, unknown000, a_world: GUESS(low)
#pragma once

#include <cstdint>

struct bhkWorld;

struct ahkpWorld
{
    std::uint8_t unknown000[0x430];  // 000
    bhkWorld* userData;              // 430
    std::uint64_t unk438;            // 438
};
static_assert(sizeof(ahkpWorld) == 0x440, "ahkpWorld layout");

bhkWorld* Function403540(ahkpWorld* a_world);
