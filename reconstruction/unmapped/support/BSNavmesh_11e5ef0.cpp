// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11e5ef0 BSNavmesh::sub_1410D2E00
// Adapted bodies: none
#include "BSNavmesh_11e5ef0.h"

// Runs LocalObj11e5ef0::Function124b440 on this navmesh under memory context tag 0x4C.
bool BSNavmesh::sub_1410D2E00(void* a_arg1, void* a_arg2)
{
    ScopedCtx11e5ef0 scope(0x4CU);
    LocalObj11e5ef0 localObj;
    return localObj.Function124b440(this, a_arg1, a_arg2);
}
