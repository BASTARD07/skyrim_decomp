// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xefdf30 (reconstruction/gamebryo/nimain/BSDynamicTriShape_efdf30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xefd470 BSDynamicTriShape::CreateObject
// Adapted bodies: none
// CI hash: 0xefd470 ?CreateObject@BSDynamicTriShape@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSDynamicTriShape_efd470.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object for the stream loader.
NiObject* BSDynamicTriShape::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    return new BSDynamicTriShape;
}
