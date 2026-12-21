// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x8e5e30 CombatPathingDebugData::CombatPathingDebugData
// Adapted bodies: none
#include "CombatPathingDebugData_8e5e30.h"

// Initializes the reference-counted base, three pathing debug arrays, and trailing fields.
CombatPathingDebugData::CombatPathingDebugData()
    : DebugRefBase()
    , arrayA()
    , arrayB()
    , arrayC()
    , unk58(nullptr)
    , unk60(0)
{
}
