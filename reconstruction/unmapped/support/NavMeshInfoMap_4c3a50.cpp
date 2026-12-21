// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and member names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4c3a50 NavMeshInfoMap::ctor
// Adapted bodies: none
#include "NavMeshInfoMap_4c3a50.h"

// Constructs a NavMeshInfoMap with empty lookup tables, write lock, and form type 0x3B.
NavMeshInfoMap::NavMeshInfoMap()
    : updateAll(false)
    , infoMap(&g_infoMapSentinel)
    , ckNavMeshInfoMap(&g_ckNavMeshInfoMapSentinel)
    , mapLock()
    , init(false)
{
    formType = 0x3B;
}
