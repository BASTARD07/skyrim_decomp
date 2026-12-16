// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf84690 (reconstruction/gamebryo/nianimation/NiPathController_f84690.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf67050 NiPathInterpolator::dtor_deleting
// Adapted bodies: none
// CI hash: 0xf67050 ??_GNiPathInterpolator@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPathInterpolator_f67050.h"

// Releases what this class holds; the base destructor does the rest.
NiPathInterpolator::~NiPathInterpolator()
{
    pathData = nullptr;
    percentData = nullptr;
    NiFree(lengths);
}
