// Source exposure: mixed (FNV sibling body, community declarations, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the FNV sibling inverse-mass calculation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xb4f4b0 hkpMotion::GetMass
// hkpMotion::GetMassValue (adapted body): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Adapted bodies: GetMass, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/motion/hkpmotion.cpp:211 (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/motion/hkpmotion.cpp:211
#include "hkpMotion.h"
#include <intrin.h>

// Convert inverse mass to mass, keeping zero for an immovable body.
float hkpMotion::GetMass()
{
    // Load the aligned vector before selecting its inverse mass component.
    __m128 values = _mm_load_ps(inertiaAndMassInv.quad);
    float inverseMass;
    // The FNV sibling extracts inverse mass from the fourth component of the vector.
    _mm_store_ss(&inverseMass, _mm_shuffle_ps(values, values, _MM_SHUFFLE(3, 3, 3, 3)));
    if (inverseMass == 0.0f) {
        return 0.0f;
    }
    return 1.0f / inverseMass;
}
