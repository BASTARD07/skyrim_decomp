// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCharacterProxy_b9cb80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb9cef0 hkpCharacterProxy::UpdateFromCinfo
// Adapted bodies: none
#include "hkpCharacterProxy_b9cef0.h"

#include <cmath>

#include "bshavok/VectorDirection.h"

// Takes over the settings of a_cinfo and drops what was known about the surroundings.
void hkpCharacterProxy::UpdateFromCinfo(const hkpCharacterProxyCinfo& a_cinfo)
{
    a_cinfo.shapePhantom->AddReference();
    if (shapePhantom) {
        shapePhantom->RemoveReference();
    }

    velocity.quad = a_cinfo.velocity.quad;
    dynamicFriction = a_cinfo.dynamicFriction;
    staticFriction = a_cinfo.staticFriction;
    keepContactTolerance = a_cinfo.keepContactTolerance;
    extraUpStaticFriction = a_cinfo.extraUpStaticFriction;
    extraDownStaticFriction = a_cinfo.extraDownStaticFriction;
    keepDistance = a_cinfo.keepDistance;
    shapePhantom = a_cinfo.shapePhantom;
    contactAngleSensitivity = a_cinfo.contactAngleSensitivity;
    userPlanes = a_cinfo.userPlanes;
    maxCharacterSpeedForSolver = a_cinfo.maxCharacterSpeedForSolver;
    characterStrength = a_cinfo.characterStrength;
    characterMass = a_cinfo.characterMass;
    maxSlopeCosine = std::cos(a_cinfo.maxSlope);
    penetrationRecoverySpeed = a_cinfo.penetrationRecoverySpeed;
    maxCastIterations = a_cinfo.maxCastIterations;
    refreshManifoldInCheckSupport = a_cinfo.refreshManifoldInCheckSupport;
    up = a_cinfo.up;
    VectorDirection::Normalize3(up);

    if (shapePhantom->m_world) {
        SetPosition(a_cinfo.position.quad);
    }
    oldDisplacement.quad = _mm_setzero_ps();  // no step was made yet

    for (std::int32_t index = 0; index < bodies._size; ++index) {
        bodies._data[index]->RemoveEntityListener(this);
    }
    bodies._size = 0;
    for (std::int32_t index = 0; index < phantoms._size; ++index) {
        phantoms._data[index]->RemovePhantomListener(this);
    }
    phantoms._size = 0;
    hkArray<hkpRootCdPoint>& contacts = manifold;  // guess: the original names the list of known contacts here
    contacts._size = 0;

    if (!shapePhantom->HasProperty(kCharacterProxyProperty)) {
        shapePhantom->SetProperty(kCharacterProxyProperty, hkpPropertyValue(reinterpret_cast<std::uint64_t>(this)));
    }
}
