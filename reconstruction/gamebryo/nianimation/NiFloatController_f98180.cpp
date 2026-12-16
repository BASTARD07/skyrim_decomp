// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf9d8e0 (reconstruction/gamebryo/niparticle/BSPSysHavokUpdateModifier_f9d8e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf98180 NiFloatController::CopyMembers
// Adapted bodies: none
// CI hash: 0xf98180 ?CopyMembers@NiFloatController@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiFloatController_f98180.h"

// The clone gets its own copy of the key data.
void NiFloatController::CopyMembers(NiFloatController* a_dest, NiCloningProcess& a_cloning)
{
    NiTimeController::CopyMembers(a_dest, a_cloning);
    if (floatData) {
        a_dest->floatData = static_cast<NiFloatData*>(floatData->CreateClone(a_cloning));
    }
}
