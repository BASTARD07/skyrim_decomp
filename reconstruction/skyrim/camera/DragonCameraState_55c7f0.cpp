// Source exposure: mixed (community declarations through ngdecl.py; the pinned image listing and its RTTI; a function size from the CrashLogger PDB, no names).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x55c7f0 DragonCameraState::ProcessButton
// Recipe: reconstruction/recipes/o2-fpfast.json (the fast floating point recipe is needed for the zero comparisons of the button value and hold time)
#include "DragonCameraState_55c7f0.h"

// Resets the free rotation when the flagged user event is released; other button events go to the base state.
void DragonCameraState::ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data)
{
    if (unkE2 && g_userEvents32048d0->Matches70(a_event) && a_event->value == 0.0f && a_event->heldDownSecs >= 0.0f) {
        NiPoint2& rotation = freeRotation;
        rotation.x = g_freeRotationX331c658;
        rotation.y = g_freeRotationY331c65c;
        return;
    }
    ThirdPersonState::ProcessButton(a_event, a_data);
}
