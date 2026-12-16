// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x438ea0 (reconstruction/skyrim_shared/facegen/BSFaceGenBaseMorphExtraData_438ea0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfeac50 BSBodyMorphOffsetsExtraData::~BSBodyMorphOffsetsExtraData
// 0xfeaeb0 BSBodyMorphOffsetsExtraData::dtor_deleting
// Adapted bodies: none
// CI hash: 0xfeac50 ??1BSBodyMorphOffsetsExtraData@@UEAA@XZ
// CI hash: 0xfeaeb0 ??_GBSBodyMorphOffsetsExtraData@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSBodyMorphOffsetsExtraData_feac50.h"

// Releases what this class holds; the base destructor does the rest.
BSBodyMorphOffsetsExtraData::~BSBodyMorphOffsetsExtraData()
{
    if (offsets) {
        ReleaseBlock(offsets);
    }
}
