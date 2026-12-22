// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d0a00 TESObjectREFR::Function4d0a00
// CI hash: 0x4d0a00 ?Function4d0a00@TESObjectREFR@@QEAAXPEAPEAUNavmeshObstacleSet@@@Z
// Cookbook: 0x4d0a00 29
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_4d0a00.h"

// Rebuilds the set of navmesh obstacles from the reference's 3D.
void TESObjectREFR::Function4d0a00(NavmeshObstacleSet** a_set)
{
    (*a_set)->obstacles.clear();
    if (Get3D2()) {
        const bool inWorld = GetWorldSpace() != nullptr;
        Get3D2()->AddNavmeshObstaclesRecursive(a_set, inWorld);
    }
}
