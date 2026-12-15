// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x266780 BGSProjectile::~BGSProjectile
// CI hash: 0x266780 ??_GBGSProjectile@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSProjectile_266780.h"

// The muzzle flash model's data is cleared before the members are destroyed.
BGSProjectile::~BGSProjectile()
{
    muzzleFlashModel.ClearDataComponent();
}
