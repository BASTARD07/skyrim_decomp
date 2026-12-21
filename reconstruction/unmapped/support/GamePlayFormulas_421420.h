// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// GamePlayFormulas: GUESS(low)
// GamePlayFormulas::SwimBreathDamage: CRASHLOGGER_PDB(59818@2026.10.24)
// g_swimBreathDamageMult: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern float g_swimBreathDamageMult;

class GamePlayFormulas
{
public:
    static float SwimBreathDamage(std::int32_t a_value);  // compared: 0x421420
};
