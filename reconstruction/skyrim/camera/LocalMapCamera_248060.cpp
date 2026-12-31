// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x248060 LocalMapCamera::~LocalMapCamera
// CI hash: 0x248060 ??1LocalMapCamera@@UEAA@XZ
// Adapted bodies: none known. The NiPointer release follows TESWaterForm_306300.h in this repository; the origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them. NiPointer is in the included gamebryo/nimain/NiPointer.h
#include "LocalMapCamera_248060.h"

// The camera and the default state are released by their members; TESCamera's destructor follows.
LocalMapCamera::~LocalMapCamera()
{
}
