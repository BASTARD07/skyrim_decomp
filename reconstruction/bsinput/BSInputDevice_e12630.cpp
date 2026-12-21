// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe12630 BSInputDevice::~BSInputDevice
// Adapted bodies: none
#include "BSInputDevice_e12630.h"

// Releases the device buttons before member tables and the base class are destroyed.
BSInputDevice::~BSInputDevice()
{
    ReleaseButtons();
}
