// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6c20 DualValueModifierEffect::Function5c6c20
// CI hash: 0x5c6c20 ?Function5c6c20@DualValueModifierEffect@@QEAAXPEAVActor@@M@Z
// Adapted bodies: none
#include "DualValueModifierEffect_5c6c20.h"

// Applies the value for no actor value, then the scaled value for the additional actor value when there is one.
void DualValueModifierEffect::Function5c6c20(Actor* a_actor, float a_value)
{
    if (a_actor) {
        ApplyToActor(a_actor, a_value, kNoActorValue);
        const ActorValue additional = GetAdditionalActorValue();
        if (additional != kNoActorValue) {
            ApplyToActor(a_actor, GetSecondaryAVWeight() * a_value, additional);
        }
    }
}
