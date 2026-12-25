// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; nothing in the body was taken from it; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141243ea0.cpp:127
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8f54b0 FirstPersonState::ProcessButton
// Adapted bodies: ButtonEvent::IsPressed, ButtonEvent::IsDown and the string comparison follow the merged units skyrim/controls/TogglePOVHandler_7b3bc0.h and QuickSaveLoadHandler_961dd0.h; none for the compared body: the cited FirstPersonState::HandleEvent of the sister game has the same logic with more steps and was read after the match
#include "FirstPersonState_8f54b0.h"

// Leaves first person when the player zooms out, or when the view button is released after a short hold or stays down for longer.
void FirstPersonState::ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData)
{
    if (a_event->IsDown() && a_event->QUserEvent() == g_userEvents32048d0->zoomOut) {
        static_cast<PlayerCamera*>(camera)->ForceThirdPerson();
    } else if (a_event->QUserEvent() == g_userEvents32048d0->togglePOV) {
        if (a_event->IsDown()) {
            togglePressed = true;
        }
        if (togglePressed) {
            if (!a_event->IsPressed() && a_event->heldDownSecs >= g_holdDelay20b8658) {
                static_cast<PlayerCamera*>(camera)->ShowTarget8f8ed0();
            } else if (a_event->IsPressed() && a_event->heldDownSecs >= g_switchDelay20ba0f8) {
                static_cast<PlayerCamera*>(camera)->ForceThirdPerson();
            }
        }
        if (!a_event->IsPressed() && a_event->heldDownSecs >= 0.0f) {
            togglePressed = false;
        }
    }
}
