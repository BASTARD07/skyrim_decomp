// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x863560 CombatThreat::ctor
// CI hash: 0x863560 ??0CombatThreat@@QEAA@PEAX00M@Z
// Adapted bodies: none
#include "CombatThreat_863560.h"

// Constructs a combat threat record, initializes it from the target inputs, and resets its cached sample.
CombatThreat::CombatThreat(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4) :
    NiRefObject(),
    vec14(),
    vec20(),
    unk2C(0),
    unk40(-FLT_MAX),
    unk44(0),
    sample()
{
    InitThreat(a_arg1, a_arg2, a_arg3, a_arg4);
    unk48 = nullptr;
    unk50 = nullptr;
    sample.position.x = g_defaultThreatPos.x;
    sample.position.y = g_defaultThreatPos.y;
    sample.position.z = g_defaultThreatPos.z;
    sample.timestamp = -FLT_MAX;
}
