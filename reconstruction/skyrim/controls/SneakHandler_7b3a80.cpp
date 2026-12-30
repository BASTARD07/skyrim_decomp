// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7b3a80 SneakHandler::ProcessButton
// Adapted bodies: none
#include "SneakHandler_7b3a80.h"

// On a fresh press: with the player flag set, hands the actor named by the player's handle to the
// actor; otherwise clears the actor's action state and requests the sneak action.
void SneakHandler::ProcessButton(ButtonEvent* a_event, PlayerControlsData*)
{
    if (0.0f != a_event->value && 0.0f == a_event->heldDownSecs) {
        if ((g_player3230778->flagsBED & 4) != 0) {
            NiPointer<Actor> target;
            const ActorHandle handle = g_player3230778->unk9CC;
            const ActorPointer ptr(handle);
            g_player3230778->Function75dc50(ptr.get());
        } else {
            g_player3230778->Function692580();
            g_playerControls31a5698->RequestAction(0x3B, 2);
        }
    }
}
