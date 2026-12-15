// Source exposure: mixed (community headers, image RTTI; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c3260 TrespassPackage::~TrespassPackage
// CI hash: 0x7c3260 ??_GTrespassPackage@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TrespassPackage_7c3260.h"

// The player may still list this package; drop it before the package goes away.
TrespassPackage::~TrespassPackage()
{
    if (g_thePlayer) {
        g_thePlayer->packageList70.Remove(this);
    }
}
