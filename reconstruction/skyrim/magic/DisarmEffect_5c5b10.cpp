// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c5b10 DisarmEffect::ShouldApply
// Adapted bodies: none
#include "DisarmEffect_5c5b10.h"

// True when the effect's target is a disarmable actor whose level is within reach.
bool DisarmEffect::ShouldApply()
{
    Actor* actor = target ? target->GetTargetAsActor() : nullptr;
    return actor != nullptr
        && actor->GetCurrentProcess() != nullptr
        && (unk20->unk298() == 0xB || actor->IsInAttackState())
        && CheckDisarmLevel(actor->GetLevel(), this);
}
