// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e5660 DemoralizeEffect::Start
// Adapted bodies: none
#include "DemoralizeEffect_5e5660.h"

// Computes the delta between the target actor value and current value, then applies or scales magnitude over duration.
void DemoralizeEffect::Start()
{
    Actor* targetActor = target ? target->GetOwnerActor() : nullptr;
    ActorValue av = actorValue;
    float delta = GetTargetValue() - targetActor->GetActorValue(av);
    if (ShouldModifyOnStart())
    {
        magnitude = delta;
        ModifyOnStart();
    }
    else
    {
        ActorValueInfo* info = g_actorValueList->actorValues[static_cast<std::int32_t>(actorValue)];
        if (!info->HasFlag(8))
        {
            magnitude = delta / duration;
        }
    }
}
