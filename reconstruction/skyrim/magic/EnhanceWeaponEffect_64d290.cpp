// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64d290 EnhanceWeaponEffect::Revert
// Adapted bodies: none
#include "EnhanceWeaponEffect_64d290.h"

void EnhanceWeaponEffect::Revert(BGSLoadFormBuffer* a_buf)
{
    reinterpret_cast<ActiveEffect*>(this)->Revert(a_buf);
    Actor* actor = target ? target->GetOwnerActor() : nullptr;
    ActorProcess* process = actor ? actor->GetCurrentProcess() : nullptr;
    if (process)
        process->Function728540(&inventoryEventSink);
}
