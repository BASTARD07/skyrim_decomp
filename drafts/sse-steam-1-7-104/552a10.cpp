// Near miss: 97.78% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; no sibling or community body adapted.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x552a10 BSLimbIKModifierUtility::Unk_03
// Adapted bodies: none
#include "../../reconstruction/gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h"

// guess: casts the limb IK ray from a_from to a_to through the cast info's physics world, with the
// caster's collision group on the custom pick layer and the broad-phase cache from Unk_02. On a hit
// it reports the hit fraction and the unit hit normal. Returns whether the ray hit anything.
// Draft, not yet byte-identical: the normalisation's zero register and the destination of its final
// multiply are allocated differently, and the function is three bytes shorter than the original.
hkBool BSLimbIKModifierUtility::Unk_03(BSLimbIKModifierCastInfo* a_castInfo, hkVector4 a_from, hkVector4 a_to, float& a_hitFraction, hkVector4& a_normal)
{
    auto* castInfo = static_cast<BSLimbIKModifierUtilityCastInfo*>(a_castInfo);
    bool hit = false;
    if (castInfo->world) {
        std::uint32_t filterInfo = (castInfo->collisionGroup << 16) | kLimbIKCastLayer;
        Function107cb70(g_bhkCollisionFilter, kLimbIKCastLayer, kLimbIKCastLayerMask);
        hkVector4 from = g_havokWorldScale;
        hkVector4 to = from;
        from.quad = _mm_mul_ps(from.quad, a_from.quad);  // game units to Havok units
        to.quad = _mm_mul_ps(to.quad, a_to.quad);  // game units to Havok units
        bhkPickData pickData;
        pickData.rayInput.filterInfo = filterInfo;
        pickData.rayInput.from = from;
        pickData.rayInput.to.quad = to.quad;
        if (castInfo->aabbCache) {
            pickData.aabbCache = castInfo->aabbCache;
        }
        hkpAllRayHitTempCollector collector;
        pickData.allRayHitTempCollector = &collector;
        pickData.allRayHitCollector = nullptr;
        pickData.closestRayHitCollector = nullptr;
        castInfo->world->Unk_33(pickData);
        hit = pickData.rayOutput.rootCollidable != nullptr;
        if (hit) {
            a_hitFraction = pickData.rayOutput.hitFraction;
            a_normal = Normalized3(pickData.rayOutput.normal);
        }
    }
    return hit;
}
