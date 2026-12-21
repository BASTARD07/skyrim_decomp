// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x208c20 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x208c20 GrassManager::SetGrassEnabled
// Adapted bodies: none
#include "GrassManager_208c20.h"

void GrassManager::SetGrassEnabled(bool a_enable)
{
    if (a_enable && g_grassEnabledGlobal && g_grassFadeLimit >= (g_grassFadeStart + g_grassFadeOffset)) {
        grassEnabled = true;
    } else {
        grassEnabled = false;
    }
}
