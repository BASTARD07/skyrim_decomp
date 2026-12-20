// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; stand-in declarations from CommonLibSSE-NG.
// Recipe: reconstruction/recipes/o2-os.json
// 0x64d060 EnhanceWeaponEffect::ClearTargetImpl
// Sibling source: fo4-private@1b765c70 src/Game/Magic/EnhanceWeaponEffect.cpp:12 (name of the unregister call only)
// Adapted bodies: none
#include "EnhanceWeaponEffect_64d060.h"

void EnhanceWeaponEffect::ClearTargetImpl()
{
    Actor* actor = nullptr;
    if (target) {
        actor = target->GetTargetAsActor();
    }
    AIProcess* process = actor ? actor->currentProcess : nullptr;
    if (process) {
        process->UnregisterActorInventoryEventSink(&inventoryEventSink);
    }
    ValueModifierEffect::ClearTargetImpl();
}
