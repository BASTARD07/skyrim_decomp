// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf97f0 BSInputDeviceManager::Functioncf97f0
// Adapted bodies: none
#include "BSInputDeviceManager_cf97f0.h"

bool BSInputDeviceManager::Functioncf97f0()
{
    if (BSWin32SystemUtility::Function1598ef0(this)->unk208)
        return true;
    return device && device->IsAvailable();
}
