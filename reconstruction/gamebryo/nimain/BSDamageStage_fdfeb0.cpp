// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfdf9f0 (reconstruction/gamebryo/nimain/BSBlastNode_fdf9f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfdfeb0 BSDamageStage::CreateClone
// Adapted bodies: none
// CI hash: 0xfdfeb0 ?CreateClone@BSDamageStage@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSDamageStage_fdfeb0.h"

// Builds an empty object and copies this one into it.
NiObject* BSDamageStage::CreateClone(NiCloningProcess& a_cloning)
{
    BSDamageStage* clone = new BSDamageStage;
    CopyMembers(clone, a_cloning);
    return clone;
}
