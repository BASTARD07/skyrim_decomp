// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6a2830 Actor::RequestLOS
// CI hash: 0x6a2830 ?RequestLOS@Actor@@QEAA?AW4LosLocation6a2830@@PEAV1@M@Z
// Adapted bodies: none
#include "Actor_6a2830.h"

// Tells which point of the target this actor can see, or none. A negative view cone stands for the one of the settings.
LosLocation6a2830 Actor::RequestLOS(Actor* targetActor, float viewCone)
{
    if (!targetActor || !targetActor->Get3D2() || !targetActor->currentProcess) {
        return kNone;
    }

    const NiPoint3 targetLocation = targetActor->data.location;
    if (viewCone < 0.0f) {
        viewCone = g_detectionViewConeSetting.data.f * kDegToRad;
    }
    if (viewCone < kFullTurn && GetHeadingTo(targetLocation) >= viewCone * 0.5f) {
        return kNone;
    }

    LosLocation6a2830 seen = kNone;
    TESObjectCELL*    cell = parentCell;
    if (cell && cell->cellState == kCellAttached) {
        PickData6a2830        pickData;
        SpecificItemCollector collector(kLOS, targetActor);
        pickData.SetCollector(&collector);
        pickData.rayInput.filterInfo = ReadCollisionFilter().OnLayer(kLOS);

        __m128 from;
        ToHavok6a2830(from, GetEyeLocation());
        pickData.rayInput.from = from;

        constexpr std::uint32_t kMaxPoints = 3;
        std::uint32_t           numPoints = kMaxPoints;
        LosLocation6a2830       locations[kMaxPoints] = { kTorso, kHead, kLowerBody };
        __m128                  points[kMaxPoints];
        void*                   aabbCache = nullptr;
        std::int32_t            aabbCacheSize = 0;

        const ActorPointer6a2830 combatTarget(currentCombatTarget);
        if (targetActor != g_player3230778 && targetActor != combatTarget.get() && this != g_actor31df300) {
            numPoints = 1;
            locations[0] = kHead;
            ToHavok6a2830(points[0], targetActor->CalculateLOSLocation(kHead));
        } else {
            for (std::uint32_t i = 0; i < numPoints; ++i) {
                ToHavok6a2830(points[i], targetActor->CalculateLOSLocation(locations[i]));
            }

            // The rays start at one place, so the broad phase is asked once for the box around them all.
            bhkWorld* const           world = cell->GetbhkWorld();
            const WorldReadLock6a2830 lock(world);
            const hkpBroadPhase*      broadPhase = world->GetWorld1()->broadPhase;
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
            NiAVObject*          hit = g_tes32303b8->Pick(pickData);
            const TESObjectREFR* reference = hit ? TESObjectREFR::FindReferenceFor3D(hit) : nullptr;
            if (reference == targetActor || !hit) {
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
