// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x421420 GamePlayFormulas::SwimBreathDamage
// Adapted bodies: none
#include "GamePlayFormulas_421420.h"

// Scales an integer breath value by the swim breath damage multiplier.
float GamePlayFormulas::SwimBreathDamage(std::int32_t a_value)
{
    return static_cast<float>(a_value) * g_swimBreathDamageMult;
}
