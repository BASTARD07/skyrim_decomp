// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhaseBorder: EXE_RTTI STANDIN; declared again because the merged views of the class do not have its array and use a base without an inline destructor
// hkpWorldDeletionListener, hkpPhantomOverlapListener: EXE_RTTI STANDIN; only their destructors matter here
// hkpWorldPostSimulationListener, hkReferencedObject, hkArray, removeReference: from bshavok/hkReferencedObject_af3a50.h, labelled there
// hkpPhantom, hkpWorld, hkpEntity: EXE_RTTI STANDIN; only declared here
// world, phantoms, type, postponeAndSortCallbacks, entitiesExitingBroadPhase: CRASHLOGGER_PDB(59818@2026.10.24)
// phantom, i: GUESS(low)
// kNumPhantoms: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpWorld;
class hkpEntity;
class hkpPhantom : public hkReferencedObject
{
};

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener() {}
};

class hkpPhantomOverlapListener
{
public:
    virtual ~hkpPhantomOverlapListener() {}
};

// Watches the edges of the broad phase with one phantom on each side.
class hkpBroadPhaseBorder : public hkReferencedObject,
                            public hkpWorldDeletionListener,
                            public hkpPhantomOverlapListener,
                            public hkpWorldPostSimulationListener
{
public:
    // One phantom for each side of the broad phase.
    static constexpr std::size_t kNumPhantoms = 6;

    ~hkpBroadPhaseBorder() override;

    hkpWorld*           world;                      // 28
    hkpPhantom*         phantoms[kNumPhantoms];     // 30
    std::int32_t        type;                       // 60
    hkBool              postponeAndSortCallbacks;   // 64
    hkArray<hkpEntity*> entitiesExitingBroadPhase;  // 68
};
static_assert(offsetof(hkpBroadPhaseBorder, entitiesExitingBroadPhase) == 0x68, "hkpBroadPhaseBorder::entitiesExitingBroadPhase offset");
