// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7a3c00 MovementHandlerAgentPlayerControls::~MovementHandlerAgentPlayerControls
// Adapted bodies: none
#include "MovementHandlerAgentPlayerControls_7a3c00.h"

// Unregisters the player control notifier, frees the control state block, and destroys base subobjects.
MovementHandlerAgentPlayerControls::~MovementHandlerAgentPlayerControls()
{
    if (notifier != nullptr) {
        notifier->UnregisterTag(&g_controlEventTag_7a3c00);
        notifier = nullptr;
    }
    if (state != nullptr) {
        delete state;
        state = nullptr;
    }
}
