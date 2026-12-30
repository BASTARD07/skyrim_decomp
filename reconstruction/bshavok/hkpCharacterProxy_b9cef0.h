// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCharacterProxy_b9cb80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCharacterProxyCinfo: EXE_RTTI STANDIN; declared again because the merged hkpCharacterProxyCinfo_b9b370.h has no members and another hkReferencedObject
// velocity, dynamicFriction, staticFriction, keepContactTolerance, up, extraUpStaticFriction, extraDownStaticFriction, shapePhantom, keepDistance, contactAngleSensitivity, userPlanes, maxCharacterSpeedForSolver, characterStrength, characterMass, penetrationRecoverySpeed, maxCastIterations, refreshManifoldInCheckSupport: GUESS(low); named after the members of the character that take the values, bshavok/hkpCharacterProxy_b9cb80.h
// position, maxSlope: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCharacterProxy_b9cb80.h"

// What a character proxy is made from.
class hkpCharacterProxyCinfo : public hkReferencedObjectInlineView
{
public:
    hkVector4                  position;                       // 10
    hkVector4                  velocity;                       // 20
    float                   dynamicFriction;                // 30
    float                   staticFriction;                 // 34
    float                   keepContactTolerance;           // 38
    hkVector4                  up;                             // 40
    float                   extraUpStaticFriction;          // 50
    float                   extraDownStaticFriction;        // 54
    hkpShapePhantom_b9cb80* shapePhantom;                   // 58
    float                   keepDistance;                   // 60
    float                   contactAngleSensitivity;        // 64
    std::int32_t            userPlanes;                     // 68
    float                   maxCharacterSpeedForSolver;     // 6C
    float                   characterStrength;              // 70
    float                   characterMass;                  // 74
    float                   maxSlope;                       // 78
    float                   penetrationRecoverySpeed;       // 7C
    std::int32_t            maxCastIterations;              // 80
    bool                    refreshManifoldInCheckSupport;  // 84
};
static_assert(offsetof(hkpCharacterProxyCinfo, up) == 0x40, "hkpCharacterProxyCinfo::up offset");
static_assert(offsetof(hkpCharacterProxyCinfo, refreshManifoldInCheckSupport) == 0x84, "hkpCharacterProxyCinfo::refreshManifoldInCheckSupport offset");
