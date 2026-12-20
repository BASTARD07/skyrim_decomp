// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x44b030 BGSAttackDataMap::dtor_deleting
// CI hash: 0x44b030 ??_GBGSAttackDataMap@@UEAAPEAXI@Z
// BGSAttackDataMap, BGSAttackDataMap::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// Sub_44a110: GUESS(low); helper called at the start of the destructor body
#include "BGSAttackDataMap_44b030.h"

BGSAttackDataMap::BGSAttackDataMap()
{
}

BGSAttackDataMap::~BGSAttackDataMap()
{
    Sub_44a110(this);
}
