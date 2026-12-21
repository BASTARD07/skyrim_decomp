// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8e4800 CombatPathingRequestAdapter::Create
// Adapted bodies: none
#include "CombatPathingRequestAdapter_8e4800.h"

// Reserves memory from the engine heap and constructs a default CombatPathingRequestAdapter instance.
CombatPathingRequestAdapter* CombatPathingRequestAdapter::Create()
{
    return new CombatPathingRequestAdapter();
}
