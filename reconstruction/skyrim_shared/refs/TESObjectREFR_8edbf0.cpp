// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8edbf0 TESObjectREFR::CreateCombatPath8edbf0
// CI hash: 0x8edbf0 ?CreateCombatPath8edbf0@TESObjectREFR@@SAPEAVCombatPath@@PEAV1@PEAXH@Z
// Adapted bodies: none
#include "TESObjectREFR_8edbf0.h"

CombatPath* TESObjectREFR::CreateCombatPath8edbf0(TESObjectREFR* ref, void*, std::int32_t arg)
{
    CombatPathRequest8edbf0 request = MakePathRequest8db320();
    CombatPath* path = new CombatPath(ref, request);
    path->Initialize8da190();
    path->sub_14082CCB0(arg);
    return path;
}
