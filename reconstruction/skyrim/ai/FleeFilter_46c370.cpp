// Source exposure: mixed (the pinned image listing; names and declarations through skyrim/ai/FleePackage_7bafd0.h, labelled there).
// Code origin: adapted from the merged unit skyrim/ai/FleePackage_7bafd0.cpp; what differs follows the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Labels: FleeFilter_46c370.h.
// 0x46c370 IsGuardOrFriend46c370
// CI hash: 0x46c370 ?IsGuardOrFriend46c370@@YA_NPEAVTESObjectREFR@@PEBUFleeFilter_46c370@@@Z
// Adapted bodies: IsGuardOrFriend46c370, from FleePackage::EvaluateReferenceforGuardorFriend (merged skyrim/ai/FleePackage_7bafd0.cpp, CC0-1.0).
// IsUnderWater, a_height, actor, hostile, height: GUESS(low)
#include "FleeFilter_46c370.h"

namespace
{
// Guards carry their own bit in the actor's flags.
inline bool IsGuard46c370(const Actor* a_actor)
{
    return (a_actor->boolBits >> 30) & 1;
}

// Whether a place at that height lies under the water of the actor's cell.
inline bool IsUnderWater(const Actor* a_actor, float a_height)
{
    return a_actor->GetWaterHeight() >= a_height;
}
}  // namespace

// Accepts a reference that the actor on the run can turn to for help and remembers it.
bool IsGuardOrFriend46c370(TESObjectREFR* a_ref, const FleeFilter_46c370* a_filter)
{
    if (!a_ref || !a_filter || (a_filter->skipDead && a_ref->IsDead(false)) || a_ref->IsDeleted() || a_ref->IsIgnored() ||
        a_ref->IsDisabled()) {
        return false;
    }
    SwimActor7bafd0* fleeing = a_filter->fleeing;
    if (!fleeing) {
        return false;
    }

    Actor* actor = a_ref->AsActor();
    bool   hostile = false;
    if (!actor) {
        return false;
    }
    if (actor->IsInCombat()) {
        hostile = true;
    } else if (fleeing->IsInCombat()) {
        if (fleeing->combatController->Function5610d0(actor)) {
            hostile = true;
        }
    }

    if (actor == fleeing || fleeing == gActor31df300 || hostile || actor->IsDisabled() || (a_filter->skipDead && actor->IsDead(false)) ||
        actor->IsDeleted() || !IsGuard46c370(actor)) {
        return false;
    }

    // One that only swims needs the place under water, one that cannot swim needs it above.
    float height = actor->location[2];
    if (fleeing->Function673b00() && fleeing->Function674540()) {
        if (fleeing->SwimsOnly() && actor->parentCell && !IsUnderWater(actor, height)) {
            return false;
        }
    } else if (actor->parentCell && actor->GetWaterHeight() > height) {
        return false;
    }
    g_guardOrFriend31ec7b8 = actor;
    return true;
}
