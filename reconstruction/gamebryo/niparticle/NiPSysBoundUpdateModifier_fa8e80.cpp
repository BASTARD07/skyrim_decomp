// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf1e490 (reconstruction/gamebryo/nimain/BSSegmentedTriShape_f1e010.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa8e80 NiPSysBoundUpdateModifier::dtor_deleting
// Adapted bodies: none
// CI hash: 0xfa8e80 ??_GNiPSysBoundUpdateModifier@@UEAAPEAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPSysBoundUpdateModifier_fa8e80.h"

// Releases what this class holds; the base destructor does the rest.
NiPSysBoundUpdateModifier::~NiPSysBoundUpdateModifier()
{
    ReleaseBlock(m_pkBounds);
}
