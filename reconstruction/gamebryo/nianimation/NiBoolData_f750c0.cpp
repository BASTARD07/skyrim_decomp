// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf60be0 (reconstruction/gamebryo/nianimation/NiFloatData_f60be0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf750c0 NiBoolData::Create
// 0xf75490 NiBoolData::CreateObject
// Adapted bodies: none
// CI hash: 0xf750c0 ?Create@NiBoolData@@SAPEAVNiObject@@XZ
// CI hash: 0xf75490 ?CreateObject@NiBoolData@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBoolData_f750c0.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object.
NiObject* NiBoolData::Create()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new NiBoolData;
}

// Builds an empty object for the stream loader.
NiObject* NiBoolData::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new NiBoolData;
}
