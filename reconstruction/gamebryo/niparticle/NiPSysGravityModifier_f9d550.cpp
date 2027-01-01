// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: modifier constructor from the pinned image listing with the shared NiPoint3 copy constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9d550 NiPSysGravityModifier::NiPSysGravityModifier
// Adapted bodies: none in this file. The NiPoint3 copy constructor is adapted from CommonLibSSE-NG in gamebryo/nimain/NiPoint3_2dfa60.h.
#include "NiPSysGravityModifier_f9d550.h"
NiPSysGravityModifier::NiPSysGravityModifier() :
    gravityObject(nullptr),
    gravityAxis(g_unitAxis20ced48),
    decay(0.0f),
    strength(1.0f),
    forceType(0),
    turbulence(0.0f),
    turbulenceScale(1.0f),
    worldAligned(false)
{
}
