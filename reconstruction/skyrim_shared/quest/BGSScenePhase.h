// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB names only.
// SPDX-License-Identifier: CC0-1.0
// BGSScenePhase, Revert: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, unknown10, unknown11, unknown12, unknown13: GUESS(low)
#pragma once

#include <cstdint>

class BGSScenePhase
{
public:
    void Revert();

    std::uint8_t unknown00[0x10];  // 00
    std::uint8_t unknown10;        // 10
    std::uint8_t unknown11;        // 11
    std::uint8_t unknown12;        // 12
    std::uint8_t unknown13[5];     // 13
};
static_assert(sizeof(BGSScenePhase) == 0x18, "BGSScenePhase layout");
