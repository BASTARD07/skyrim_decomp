// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5baed0 ActiveEffect::CalculateDurationAndMagnitude
// Adapted bodies: none.
#include "ActiveEffect_5baed0.h"

void ActiveEffect::CalculateDurationAndMagnitude(Actor* a_actor, MagicTarget* a_target)
{
    Actor* owner = a_target->GetOwnerActor();
    HandleEntryPoint(0x1E, a_actor, spell, owner, &duration);
    HandleEntryPoint(0x1D, a_actor, spell, owner, &magnitude);
    HandleEntryPoint(0x2A, owner, spell, &duration);
    HandleEntryPoint(0x29, owner, spell, &magnitude);
}
