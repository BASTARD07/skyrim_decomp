// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9390e0 EnemyHealth::Function9390e0
// Adapted bodies: none
#include "EnemyHealth_9390e0.h"

// Takes the actor the player holds, or else the actor the data names, and updates how it is shown.
void EnemyHealth::Function9390e0(EnemyHealthData9390e0* a_data)
{
    const ObjectRefPtr reference(a_data->handle);
    const ActorHandle  grabbed = g_player3230778->GetGrabbedHandle();
    const ActorRefPtr  held(grabbed);

    if (g_player3230778->IsOnFlyingMount() && !held) {
        ResetDisplay();
    } else {
        Actor* const actor = held ? held.get() : reference ? reference->AsActor() : nullptr;

        if (actor) {
            if (ChooseState(actor, held)) {
                if (held) {
                    unk80 = unk28.handle != g_player3230778->GetGrabbedHandle().handle;
                    unk28 = g_player3230778->GetGrabbedHandle();
                } else {
                    unk28 = a_data->handle;
                    unk80 = true;
                }
            }
        } else {
            if (unk34 == kEnemy9390e0Shown) {
                ResetDisplay();
            }
            unk34 = kEnemy9390e0None;
        }
    }
}
