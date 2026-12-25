// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original, except GetActorHandle, which follows a merged unit named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e4540 SummonCreatureEffect::FinishLoadGame
// Adapted bodies: GetActorHandle, see the header
#include "SummonCreatureEffect_5e4540.h"

// Restores the tie between the summoner and the creature after a load; while the placement visual still plays, the visual is put
// back to work and the creature's process gets the tie instead (guess: to apply it later).
void SummonCreatureEffect::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    ActiveEffect::FinishLoadGame(a_buf);

    Actor* const      summoner = GetTargetActor();
    const ActorHandle creatureHandle(commandedActor);
    const ActorRefPtr creature(creatureHandle);
    if (summonPlacementEffect) {
        summonPlacementEffect->FinishLoadGame(a_buf);
        g_processLists219e570->AddEffect(summonPlacementEffect);
        if (summoner) {
            unkBA = false;
        }
        if (creature && creature->currentProcess) {
            ActorHandle summonerHandle;
            GetActorHandle(summoner, summonerHandle);
            creature->currentProcess->Function726ce0(summonerHandle, creature.get(), this);
        }
    } else if (creature) {
        creature->Function6d87a0(summoner, this);
    }
}
