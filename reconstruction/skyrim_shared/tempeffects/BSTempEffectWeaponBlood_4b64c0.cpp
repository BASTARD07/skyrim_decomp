// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the NiPointer release and assignment follow TESWaterForm_306300.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b64c0 BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood
// CI hash: 0x4b64c0 ??_GBSTempEffectWeaponBlood@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133; NiRefObject::IncRefCount as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424; NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "BSTempEffectWeaponBlood_4b64c0.h"

// The weapon node is told first, then let go.
BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood()
{
    weapon3D._ptr->Function1515380(false);
    weapon3D = nullptr;
}
