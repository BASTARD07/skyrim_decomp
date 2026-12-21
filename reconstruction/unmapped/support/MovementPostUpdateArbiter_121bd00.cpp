// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x121bd00 MovementPostUpdateArbiter::Func14_141107C70
// CI hash: 0x121bd00 ?Func14_141107C70@MovementPostUpdateArbiter@@QEAAXAEAVPostUpdateReadStream@@@Z
// Adapted bodies: none
#include "MovementPostUpdateArbiter_121bd00.h"

// Reads the fourteen serialized float state fields for the post-update arbiter from a_stream.
void MovementPostUpdateArbiter::Func14_141107C70(PostUpdateReadStream& a_stream)
{
    a_stream.ReadVec3(vec20);
    a_stream.ReadFloat(field2C);
    a_stream.ReadVec3(vec30);
    a_stream.ReadVec3(vec3C);
    a_stream.ReadVec3(vec48);
    a_stream.ReadFloat(field54);
}
