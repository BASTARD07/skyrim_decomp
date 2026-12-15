// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the pinned image listing and the CrashLogger name only
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x93e620 Inventory3DManager::ProcessMouseMove
// CI hash: 0x93e620 ?ProcessMouseMove@Inventory3DManager@@QEAA_NPEAUMouseMoveEvent@@@Z
// Adapted bodies: none
#include "Inventory3DManager_93e620.h"

// Scales the mouse deltas into a two-float vector and passes it on; returns false while disabled.
bool Inventory3DManager::ProcessMouseMove(MouseMoveEvent* a_event)
{
    if (g_mouseMoveEnabled) {
        const float scale = g_mouseLookGain * g_mouseDeltaScale;
        float delta[2];
        delta[0] = -(static_cast<float>(a_event->dx) * scale);
        delta[1] = static_cast<float>(a_event->dy) * scale;
        NotifyMouseTarget(g_mouseTarget, delta);
        ApplyDelta(delta);
        return true;
    }
    return false;
}
