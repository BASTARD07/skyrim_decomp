// Source exposure: mixed (community declarations through gamebryo/nimain/BSXFlags.h; CrashLogger PDB names; FNV sibling body shape; pinned-image observations).
// Code origin: adapted from the cited sibling body; checked against the pinned-image listing; CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// NiAVObject, BSXFlags, NiIntegerExtraData: EXE_RTTI
// PropagateActiveRigidBodyFlagRecursive, GetBSXFlags, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveFlagWalkParams, ActiveFlagWalkCallback, g_activeFlagWalkCallback20d1738, context, recurse, mode, active, gap09, gap14, top, includeChildren, force, params, HasHavokFlag, walked: GUESS(low)
// NiAVObject::PropagateActiveRigidBodyFlagRecursive (body shape only; no names taken): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSXFlags.h"

class bhkWorldObject;

// The parameter block the collision walk hands to its callback; this walk
// carries the active switch widened to a word.
struct ActiveFlagWalkParams
{
    void*         context;
    // 08
    bool          recurse;
    std::uint8_t  gap09[0x3];
    // 0C
    std::uint32_t mode;
    // 10
    std::uint32_t active;
    std::uint8_t  gap14[0x1C];
};
static_assert(0x10 == offsetof(ActiveFlagWalkParams, active), "value the walk hands on");
static_assert(0x30 == sizeof(ActiveFlagWalkParams), "walk parameter block size");

using ActiveFlagWalkCallback = void (*)(bhkWorldObject*, ActiveFlagWalkParams*);

// callback this walk installs; a writable data pointer, tested before use
extern ActiveFlagWalkCallback g_activeFlagWalkCallback20d1738;

class NiAVObject
{
public:
    BSXFlags* GetBSXFlags();

    static void VisitCollisionObjectTree(NiAVObject* top, ActiveFlagWalkParams* params, ActiveFlagWalkCallback callback);

    static bool PropagateActiveRigidBodyFlagRecursive(NiAVObject* top, bool active, bool includeChildren, bool force);
};
