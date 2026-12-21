// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5d9c60 ParalysisEffect::Func20_14055AA60
// Adapted bodies: none
#include "ParalysisEffect_5d9c60.h"

// Starts the effect and queues or triggers knock-paralyze on the target owner actor when alive.
void ParalysisEffect::Func20_14055AA60()
{
    if (target != nullptr)
    {
        Actor_5d9c60* const actor = target->GetOwnerActor();
        if (actor != nullptr && !actor->vtbl->isDead(actor, true))
        {
            ValueModifierEffect_Start(this);
            if (Function6e49e0())
            {
                gTaskQueue_5d9c60->QueueActorKnockParalyze(actor);
            }
            else if (actor->currentProcess != nullptr)
            {
                actor->currentProcess->KnockParalyze(actor);
            }
            actor->vtbl->finishParalyze(actor);
        }
    }
}
