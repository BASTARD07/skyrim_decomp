// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MagicCaster::FindTouchTarget
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c634e0.cpp:177
// 0x5ca670 MagicCaster::FindTouchTarget
// caster, result, handle, target, reach, facing, closest, closestDelta, i, potential: GUESS(low); local values
#include "MagicCaster_5ca670.h"

#include <cfloat>

// Gives what a touch spell would hit: the wanted target if there is one, else the closest actor in reach.
MagicTarget* MagicCaster::FindTouchTarget()
{
    Actor* const caster = GetCasterAsActor();
    MagicTarget* result = nullptr;
    const ObjectRefHandle handle = desiredTarget;
    const ObjectRefPointer target(handle);
    if (target) {
        result = target->GetMagicTarget();
    } else if (caster && caster == g_actor31df300) {
        const float reach = g_player3230778->GetScale() * g_player3230778->GetReach();
        Actor* const facing = g_player3230778->FindAttackTarget(reach, nullptr);
        if (facing) {
            result = facing->GetMagicTarget();
        }
    } else {
        Actor* closest = nullptr;
        float  closestDelta = FLT_MAX;
        CheckPotentialTouchTarget(g_player3230778, &closest, &closestDelta);
        for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.size(); ++i) {
            const ActorPointer potential(g_processLists219e570->highActorHandles[i]);
            if (potential && potential.get() != caster && !potential->IsDead(false) && potential->Get3D2()) {
                CheckPotentialTouchTarget(potential.get(), &closest, &closestDelta);
            }
        }
        if (closest) {
            result = closest->GetMagicTarget();
        }
    }
    return result;
}
