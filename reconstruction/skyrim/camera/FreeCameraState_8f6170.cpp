// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8f6170 FreeCameraState::ProcessButton
// Adapted bodies: none
#include "FreeCameraState_8f6170.h"

// Handles button events for free-camera vertical motion, speed scaling, and toggle state.
void FreeCameraState::ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData)
{
    (void)a_movementData;
    const BSFixedString& eventName = a_event->QUserEvent();
    if (eventName == g_verticalMoveUp) {
        verticalUp = -a_event->value;
    } else if (eventName == g_verticalMoveDown) {
        verticalDown = a_event->value;
    } else if (eventName == g_userEvents->runEvent) {
        runModifier = a_event->IsPressed();
    } else if (eventName == g_speedUp) {
        speedStep = a_event->IsPressed() ? 1 : 0;
    } else if (eventName == g_speedDown) {
        speedStep = a_event->IsPressed() ? -1 : 0;
    } else if (eventName == g_toggleFreeze) {
        if (a_event->IsDown()) {
            freezeToggle = !freezeToggle;
        }
    }
}
