// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcf97b0 BSInputDeviceManager::Functioncf97b0
// Adapted bodies: none
#include "BSInputDeviceManager_cf97b0.h"
#include "BSWin32SystemUtility_1598ef0.h"

// Reports whether input is available: always true on a Steam Deck, otherwise whether the
// third input device exists and is enabled.
bool BSInputDeviceManager::Functioncf97b0()
{
    if (BSWin32SystemUtility::GetProcessUtility()->isSteamDeck != 0)
    {
        return true;
    }
    BSIInputDevice* device = devices[2];
    return device != nullptr && device->IsEnabled();
}
