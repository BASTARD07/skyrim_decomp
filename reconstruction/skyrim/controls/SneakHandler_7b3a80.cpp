// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7b3a80 SneakHandler::ProcessButton
// Adapted bodies: none
#include "SneakHandler_7b3a80.h"

// On a fresh press: with the player's flag set, hands the actor the player's unk9CC handle names to
// Function75dc50; otherwise runs Function692580 on the player and sends event 0x3B in mode 2.
void SneakHandler::ProcessButton(ButtonEvent* a_event, PlayerControlsData*)
{
    if (a_event->value == 0.0f || a_event->heldDownSecs != 0.0f) {
        return;
    }
    if (g_player3230778->unkBED & PlayerCharacter::kFlagBED4) {
        // RULE-EXCEPTION: R17, the unwind data of the image destroys a second actor smart pointer here that is never set
        NiPointer<Actor>        unsetActor;
        const ActorHandle       handle = g_player3230778->unk9CC;
        const ActorRefPtr2676c0 actor(handle);
        g_player3230778->Function75dc50(actor.get());
    } else {
        g_player3230778->Function692580();
        g_unk31a5698->Function7ae440(Unk31a5698::kEvent3B, Unk31a5698::kMode2);
    }
}
