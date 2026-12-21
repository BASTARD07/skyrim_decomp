// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a8c10 Function15a8c10
// Adapted bodies: none
#include "FreeFunction_15a8c10.h"

// Return the initial show-window mode from process startup info, defaulting to SW_SHOWDEFAULT (10).
std::uint16_t Function15a8c10()
{
    StartupInfoLayout startupInfo = {};
    GetStartupInfoW(&startupInfo);
    return (startupInfo.dwFlags & 0x1U) != 0 ? startupInfo.wShowWindow : 10;
}
