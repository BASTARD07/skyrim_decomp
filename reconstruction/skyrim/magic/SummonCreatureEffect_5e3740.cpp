// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e3740 SummonCreatureEffect::Update
// Adapted bodies: SummonCreatureEffect::Update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_o2.cpp:523 (SummonCreatureEffect::Update; CC0-1.0)
#include "SummonCreatureEffect_5e3740.h"

// The accessor that the sibling's Actor has under this name. The merged Actor declares only the callee, as GetHandle.
inline BSPointerHandle<Actor> GetActorHandle(Actor* a_actor)
{
    BSPointerHandle<Actor> result = a_actor->GetHandle();
    return result;
}

// Shows the arrival of the creature, summons it after a short delay, and keeps it under the command of the one the effect
// belongs to. The effect ends when that one is gone or the creature has died.
void SummonCreatureEffect::Update(float a_delta)
{
    Actor* const owner = target ? target->GetOwnerActor() : nullptr;
    if (!summonPlacementEffect && !unkBA) {
        Dispel(false);
        return;
    }
    if (summonPlacementEffect && !summonPlacementEffect->artObject3D && !unkBA) {
        return;
    }
    if (!unkBA) {
        unkBA = true;
        // NOTE: original: the owner is used here before the test below that there is one
        NiNode* const root = owner->parentCell->GetCell3D();
        NiNode* const parent = root ? root->GetChildAt(4) : nullptr;
        if (summonPlacementEffect && parent) {
            summonPlacementEffect->Attach(parent);
        }
    } else if (summonPlacementEffect && summonPlacementEffect->animationComplete) {
        summonPlacementEffect.Clear();
    }

    CasterPointer creature(GetCommandedActor());
    if (!owner || (unkB8 && (!creature || creature->IsDead(false)))) {
        Dispel(false);
        return;
    }
    if (elapsedSeconds >= g_summonDelay20ab858 && !unkB8) {
        DoSummon();
    }
    if (creature && !creature->IsDead(false)) {
        if (unkB9) {
            creature->Function6d8890(owner, this);
            if (creature->IsBeingRidden() && Function5bb910()) {
                elapsedSeconds *= 0.9f;
            }
        } else {
            if (creature->currentProcess && creature->GetCommandingActor().handle == g_invalidHandle219e55c) {
                const BSPointerHandle<Actor> commander = GetActorHandle(owner);
                creature->currentProcess->SetCommandingActor(commander, creature.get(), this);
            }
            if (creature->modelState == 2) {
                Function6d85d0(creature.get());
                unkB9 = true;
            }
        }
    }
}
