// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x935b70 HUDMenu::UpdateCrosshairMagicTarget_14087f970
// Adapted bodies: none
#include "HUDMenu_935b70.h"

// Enqueues a HUD update message carrying the crosshair magic-target state.
void HUDMenu::UpdateCrosshairMagicTarget_14087f970(bool a_flag)
{
    ScopedCtx_147420 ctx(0x46u);
    HudMagicTargetMessage* data = g_uiMessageQueue->CreateMessageData(g_uiStringTable->hudDataName);
    if (data != nullptr) {
        data->type = 0x1Cu;
        data->crosshairMagicTarget = a_flag;
        g_uiMessageQueue->AddMessage(g_uiStringTable->hudMenuName, 0, data);
    }
}
