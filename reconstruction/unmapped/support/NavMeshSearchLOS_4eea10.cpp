// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4eea10 NavMeshSearchLOS::NavMeshSearchLOS
// Adapted bodies: none
#include "NavMeshSearchLOS_4eea10.h"

// Constructs a line-of-sight navmesh search with default base search buffers and initial LOS state.
NavMeshSearchLOS::NavMeshSearchLOS()
    : unk160(nullptr)
    , unk178(0)
    , unk17C(0)
    , unk180(0)
    , unk188(nullptr)
    , unk190(false)
    , unk1A8(0)
    , unk1AC(0)
    , unk1B0(0)
    , unk1B8(-3)
    , unk1C0(nullptr)
    , unk1C8(nullptr)
    , unk1D0(nullptr)
    , maxDistance(FLT_MAX)
{
}
