// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the project's earlier draft of 0x723620 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// 0x723620 AIProcess::KnockParalyze
// Adapted bodies: none
#include "AIProcess_723620.h"

// Compares two masked field values by their signed difference.
inline bool Differs(std::uint32_t a, std::uint32_t b)
{
    return static_cast<std::int32_t>(a) - static_cast<std::int32_t>(b) != 0;
}

// Puts the actor into the paralysed ragdoll state when it can be knocked down now: drops it out of
// any sit or sleep state, updates its physics world and collision layer, and sets the graph variables.
void AIProcess::KnockParalyze(Actor* victim)
{
    const ActorState1 state = victim->actorState1;
    if (!middleHigh || !IsFlagBitSet(victim->boolBits, kParalyzeBit)) {
        return;
    }
    if (Differs(state.knockState, kNoKnock) && Differs(state.knockState, kKnock6)) {
        return;
    }
    if (Differs(state.sitSleepState, kNoSitSleep) && Differs(state.sitSleepState, kSitSleep4)) {
        victim->StopInteractingQuick(true);
    }
    victim->InterruptCast(false);
    ClearMuzzleFlashes();
    victim->AddChange(kChangeFlag4);
    bhkWorld* world;
    if (victim->parentCell) {
        world = victim->parentCell->GetbhkWorld();
    } else {
        world = nullptr;
    }
    WorldArgs6b7e60 args;
    args.world = world;
    args.flag = false;
    victim->Function6b7e60(args);
    victim->Get3D2()->UpdateRigidConstraints(false, true, true);
    victim->actorState1.knockState = kKnock3;
    std::uint32_t filterInfo;
    const std::uint32_t group = victim->GetCollisionFilterInfo(filterInfo) >> 16;
    victim->Get3D2()->SetCollisionLayerAndGroup(kLayer20, group);
    const bool first = false;
    victim->Function734b90(first);
    victim->Get3D2()->UpdateRigidConstraints(true, true, true);
    const bool second = false;
    victim->Function6b8190(second);
    const bool third = false;
    victim->Function6b7d50(third);
    victim->SetGraphVariableInt(GraphStrings1544f0::Get()->variable590, 1);
    victim->Function7360d0();
}
