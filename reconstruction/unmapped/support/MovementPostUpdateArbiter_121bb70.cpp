// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x121bb70 MovementPostUpdateArbiter::Func9_141107AE0
// CI hash: 0x121bb70 ?Func9_141107AE0@MovementPostUpdateArbiter@@QEAAXAEBUPostUpdateInput@@@Z
// Adapted bodies: none
#include "MovementPostUpdateArbiter_121bb70.h"

// Resets post-update vectors, queries current position and rotation from the provider, and stores the input value.
void MovementPostUpdateArbiter::Func9_141107AE0(const PostUpdateInput& a_input)
{
    vec20 = g_zeroPoint;
    field2C = 0.0f;
    vec30 = g_zeroPoint;
    provider->GetPosition(vec3C);
    provider->GetRotation(vec48);
    field54 = a_input.value;
}
