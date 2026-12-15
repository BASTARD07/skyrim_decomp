// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32c8d0 BGSStandardSoundDef::~BGSStandardSoundDef
// CI hash: 0x32c8d0 ??_GBGSStandardSoundDef@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSStandardSoundDef_32c8d0.h"

// The condition list is owned here.
BGSStandardSoundDef::~BGSStandardSoundDef()
{
    delete conditions;
    conditions = nullptr;
}
