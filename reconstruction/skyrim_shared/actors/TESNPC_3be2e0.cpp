// Source exposure: mixed (community declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// TESNPC::sub_14035E6F0: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x3be2e0 TESNPC::sub_14035E6F0
#include "TESNPC_3be2e0.h"

void TESNPC::sub_14035E6F0(BSFixedString& a_output)
{
    if (auto* npcRace = race) {
        a_output.AssignFrom(BSFixedString(npcRace->behaviorGraphs[IsFemale()].GetModel()));
    }
}
