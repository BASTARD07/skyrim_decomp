// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; no sibling or community body adapted.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5527d0 BSLimbIKModifierUtility::Unk_02
// CI hash: 0x5527d0 ?Unk_02@BSLimbIKModifierUtility@@UEAA?AVhkBool@@AEAPEAVBSLimbIKModifierCastInfo@@AEBVhkbContext@@AEBVhkVector4@@2@Z
// Adapted bodies: none
#include "BSLimbIKModifierUtility_5527d0.h"

// guess: prepares a limb IK cast for the character that owns the behaviour graph: a new cast info
// holding the character's collision group, its cell's physics world and a broad-phase cache
// computed for the box between a_from and a_to. Returns whether the cache was made.
hkBool BSLimbIKModifierUtility::Unk_02(BSLimbIKModifierCastInfo*& a_castInfo, const hkbContext& a_context, const hkVector4& a_from, const hkVector4& a_to)
{
    bool cached = false;
    auto* castInfo = new BSLimbIKModifierUtilityCastInfo;
    hkbBehaviorGraph* behaviorGraph = a_context.character->behaviorGraph;
    if (behaviorGraph) {
        BShkbAnimationGraph* animationGraph = behaviorGraph->userData;
        if (animationGraph && animationGraph->holder) {
            Actor* actor = AsCharacter(animationGraph->holder);
            if (actor) {
                TESObjectCELL* cell = actor->parentCell;
                castInfo->collisionGroup = actor->GetCollisionFilterInfo().value >> 16;
                if (cell) {
                    bhkWorld* world = cell->GetbhkWorld();
                    castInfo->world = world;
                    if (world) {
                        ScopedWorldReadLock lock(world);
                        hkpBroadPhase* broadPhase = castInfo->world->GetWorld1()->broadPhase;
                        std::int32_t cacheSize = broadPhase->GetAabbCacheSize();
                        castInfo->aabbCacheSize = cacheSize;
                        if (cacheSize) {
                            castInfo->aabbCache = static_cast<unsigned char*>(GetMemoryRouter().stack.AllocateFromSlab(cacheSize));
                            if (castInfo->aabbCache) {
                                hkAabb aabb;
                                aabb.min = a_from;
                                aabb.max = a_to;
                                aabb.min.quad = _mm_mul_ps(aabb.min.quad, g_havokWorldScale.quad);  // game units to Havok units
                                aabb.max.quad = _mm_mul_ps(aabb.max.quad, g_havokWorldScale.quad);  // game units to Havok units
                                broadPhase->CalcAabbCache(aabb, castInfo->aabbCache);
                            }
                            if (castInfo->aabbCache) {
                                cached = true;
                            }
                        }
                    }
                }
            }
        }
    }
    a_castInfo = castInfo;
    return cached;
}
