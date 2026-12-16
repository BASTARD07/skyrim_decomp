// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf194a0 (reconstruction/gamebryo/nimain/NiTriStrips_f194a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf17be0 NiTriShape::CreateObject
// 0xf18420 NiTriShape::Create
// Adapted bodies: none
// CI hash: 0xf17be0 ?CreateObject@NiTriShape@@SAPEAVNiObject@@XZ
// CI hash: 0xf18420 ?Create@NiTriShape@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiTriShape_f17be0.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object for the stream loader.
NiObject* NiTriShape::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    return new NiTriShape;
}

// Builds an empty object.
NiObject* NiTriShape::Create()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    return new NiTriShape;
}
