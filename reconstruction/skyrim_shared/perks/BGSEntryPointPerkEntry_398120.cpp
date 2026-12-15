// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x398120 BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry
// CI hash: 0x398120 ??_GBGSEntryPointPerkEntry@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSEntryPointPerkEntry_398120.h"

// The conditions and the function data are owned here; the entry is reset after freeing them.
BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry()
{
    delete[] conditions;
    delete functionData;
    entryData.entryPoint = 0;
    entryData.function = 0;
    entryData.numArgs = 0;
    conditions = nullptr;
    functionData = nullptr;
}
