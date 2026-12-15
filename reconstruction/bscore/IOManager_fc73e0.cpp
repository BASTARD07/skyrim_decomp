// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc73e0 IOManager::~IOManager
// CI hash: 0xfc73e0 ??_GIOManager@@UEAAPEAXI@Z
// Adapted bodies: none
#include "IOManager_fc73e0.h"

// The owned object is deleted before the members and the base are destroyed.
IOManager::~IOManager()
{
    delete unkE0;
}
