// Source exposure: mixed (community declarations through gamebryo/nimain/BSXFlags.h; CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104d1c0 NiAVObject::SetHavokRestitutionRecursive
// Adapted bodies: none
#include "NiAVObject_104d1c0.h"

// Hands a restitution value to every collision object under the object, unless
// the object has no Havok flag and the walk is not forced.
bool NiAVObject::SetHavokRestitutionRecursive(NiAVObject* top, float restitution, bool includeChildren, bool force)
{
    if (!top) {
        return false;
    }
    if (!force && !BSXFlags::HasHavokFlag(top->GetBSXFlags())) {
        return false;
    }

    RestitutionWalkParams params;
    params.context = nullptr;
    params.recurse = includeChildren;
    params.mode = 0xF;
    params.restitution = restitution;
    if (g_restitutionWalkCallback20d1728) {
        VisitCollisionObjectTree(top, &params, g_restitutionWalkCallback20d1728);
    }
    return true;
}
