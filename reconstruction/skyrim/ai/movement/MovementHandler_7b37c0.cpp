// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b37c0 MovementHandler::ProcessButton
// Adapted bodies: none
#include "MovementHandler_7b37c0.h"

void MovementHandler::ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data)
{
    if (a_event->value == 0.0f || a_event->heldDownSecs < 0.0f) {
        return;
    }
    if (a_event->QUserEvent() == g_userEvents->forward) {
        a_data->moveInputVec.y = 1.0f;
        a_data->autoMove = false;
        return;
    }
    if (a_event->QUserEvent() == g_userEvents->backward) {
        a_data->moveInputVec.y = -1.0f;
        a_data->autoMove = false;
        return;
    }
    if (a_event->QUserEvent() == g_userEvents->strafeLeft) {
        a_data->moveInputVec.x = -1.0f;
        return;
    }
    if (a_event->QUserEvent() == g_userEvents->strafeRight) {
        a_data->moveInputVec.x = 1.0f;
        return;
    }
}
