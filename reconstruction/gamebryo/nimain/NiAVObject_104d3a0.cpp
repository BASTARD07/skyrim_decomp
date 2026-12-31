// Source exposure: mixed (community declarations through gamebryo/nimain/BSXFlags.h; CrashLogger PDB names; FNV sibling body shape; pinned-image observations).
// Code origin: adapted from the cited sibling body; checked against the pinned-image listing; CrashLogger PDB names
// Collision walk (body shape only; no names taken): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// 0x104d3a0 NiAVObject::SetRigidBodyMotionTypeRecursive
// Adapted bodies: the result flag with a force or flagged test follows, same shape, momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261 (CC0-1.0); no names were taken from it, as that function's names come from an Xbox 360 symbol file.
#include "NiAVObject_104d3a0.h"

// Hands a motion type to every collision object under the object, unless
// the object has no Havok flag and the walk is not forced.
bool NiAVObject::SetRigidBodyMotionTypeRecursive(NiAVObject* top, MotionType motionType, bool includeChildren, bool force, bool activate)
{
    bool walked = false;
    if (top && (force || BSXFlags::HasHavokFlag(top->GetBSXFlags()))) {
        walked = true;
        RigidMotionWalkParams params;
        params.context = nullptr;
        params.recurse = includeChildren;
        params.mode = 0x12;
        params.motionType = motionType;
        params.activate = activate;
        if (g_rigidMotionWalkCallback20d1740) {
            VisitCollisionObjectTree(top, &params, g_rigidMotionWalkCallback20d1740);
        }
    }
    return walked;
}
