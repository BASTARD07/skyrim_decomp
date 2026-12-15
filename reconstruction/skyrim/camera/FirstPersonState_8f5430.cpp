// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f5430 FirstPersonState::CanProcess
// Adapted bodies: none
#include "FirstPersonState_8f5430.h"

bool FirstPersonState::CanProcess(InputEvent* a_event)
{
    if (g_playerControls31a5698->Function7ae030() &&
        (g_userEvents32048d0->Matches70(a_event) ||
         g_userEvents32048d0->Matches1F0(a_event))) {
        return true;
    }
    return false;
}
