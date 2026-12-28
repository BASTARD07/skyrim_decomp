// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6a2830 Actor_6a2830::RequestLOS
// CI hash: 0x6a2830 ?RequestLOS@Actor_6a2830@@QEAA?AW4LosLocation6a2830@@PEAV1@M@Z
// Adapted bodies: none
#include "Actor_6a2830.h"

namespace
{
// The most points of the target that are looked at.
constexpr std::uint32_t kMaxPoints = 3;
}

// Tells which point of the target this actor can see, or none. A negative view cone stands for the one of the settings.
LosLocation6a2830 Actor_6a2830::RequestLOS(Actor_6a2830* a_target, float a_viewCone)
{
    if (!a_target || !a_target->Get3D2() || !a_target->currentProcess) {
        return kNone;
    }

    const NiPoint3 targetLocation = a_target->location;
    if (a_viewCone < 0.0f) {
        a_viewCone = g_fDetectionViewCone209ee20.data.f * kDegToRad;
    }
    if (a_viewCone < kFullTurn && GetHeadingTo(targetLocation) >= a_viewCone * 0.5f) {
        return kNone;
    }

    LosLocation6a2830 seen = kNone;
    Cell6a2830*       cell = parentCell;
    if (cell && cell->cellState == kCellAttached) {
        PickData6a2830              pickData;
        SpecificItemCollector6a2830 collector(kLOS, a_target);
        pickData.SetCollector(&collector);
        pickData.rayInput.filterInfo = GetCollisionFilter().OnLayer(kLOS);

        __m128 from;
        ToHavok6a2830(from, GetEyeLocation());
        pickData.rayInput.from = from;

        std::uint32_t     numPoints = kMaxPoints;
        LosLocation6a2830 locations[kMaxPoints] = { kTorso, kHead, kLowerBody };
        __m128            points[kMaxPoints];
        void*             aabbCache = nullptr;
        std::int32_t      aabbCacheSize = 0;

        const ActorPointer6a2830 combatTarget(currentCombatTarget);
        if (a_target != g_player3230778 && a_target != combatTarget.get() && this != g_actor31df300) {
            numPoints = 1;
            locations[0] = kHead;
            ToHavok6a2830(points[0], a_target->CalculateLOSLocation(kHead));
        } else {
            for (std::uint32_t i = 0; i < numPoints; ++i) {
                ToHavok6a2830(points[i], a_target->CalculateLOSLocation(locations[i]));
            }

            // The rays start at one place, so the broad phase is asked once for the box around them all.
            BhkWorld6a2830* const      world = cell->GetbhkWorld();
            const WorldReadLock6a2830  lock(world);
            const HkpBroadPhase6a2830* broadPhase = world->GetWorld1()->broadPhase;
            aabbCacheSize = broadPhase->GetAabbCacheSize();
            if (aabbCacheSize) {
                aabbCache = GetStackMemory6a2830().Allocate(aabbCacheSize);
                if (aabbCache) {
                    HkAabb6a2830 bounds;
                    bounds.min = from;
                    bounds.max = from;
                    for (std::uint32_t i = 0; i < numPoints; ++i) {
                        bounds.Include(points[i].m128_f32);
                    }
                    broadPhase->CalcAabbCache(bounds, aabbCache);
                    pickData.aabbCache = aabbCache;
                }
            }
        }

        for (std::uint32_t i = 0; i < numPoints; ++i) {
            pickData.SetTo(points[i]);
            NiAVObject*            hit = g_tes32303b8->Pick(pickData);
            const Reference6a2830* reference = hit ? Reference6a2830::FindReferenceFor3D(hit) : nullptr;
            if (reference == a_target || !hit) {
                seen = locations[i];
                break;
            }
        }

        if (aabbCache) {
            GetStackMemory6a2830().Free(aabbCache, aabbCacheSize);
        }
    }
    return seen;
}
