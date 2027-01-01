// Source exposure: mixed (community declarations through gamebryo/nimain/BSXFlags.h; CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// NiAVObject, BSXFlags, NiIntegerExtraData: EXE_RTTI
// SetHavokRestitutionRecursive, GetBSXFlags, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// RestitutionWalkParams, RestitutionWalkCallback, g_restitutionWalkCallback20d1728, context, recurse, mode, restitution, gap09, gap14, top, includeChildren, force, params: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSXFlags.h"

class bhkWorldObject;

// The parameter block the collision walk hands to its callback; this walk
// carries one restitution value.
struct RestitutionWalkParams
{
    void*         context;
    // 08
    bool          recurse;
    std::uint8_t  gap09[0x3];
    // 0C
    std::uint32_t mode;
    // 10
    float         restitution;
    std::uint8_t  gap14[0x1C];
};
static_assert(0x10 == offsetof(RestitutionWalkParams, restitution), "restitution value of the walk");
static_assert(0x30 == sizeof(RestitutionWalkParams), "walk parameter block size");

using RestitutionWalkCallback = void (*)(bhkWorldObject*, RestitutionWalkParams*);

// callback the restitution walk installs; a writable data pointer, tested before use
extern RestitutionWalkCallback g_restitutionWalkCallback20d1728;

class NiAVObject
{
public:
    BSXFlags* GetBSXFlags();

    static void VisitCollisionObjectTree(NiAVObject* top, RestitutionWalkParams* params, RestitutionWalkCallback callback);

    static bool SetHavokRestitutionRecursive(NiAVObject* top, float restitution, bool includeChildren, bool force);
};
