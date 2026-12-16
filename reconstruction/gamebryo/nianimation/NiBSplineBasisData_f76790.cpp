// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x157e110 (reconstruction/gamebryo/niparticle/BSPSysLODModifier_157e110.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf76790 NiBSplineBasisData::Create
// 0xf76a30 NiBSplineBasisData::CreateObject
// Adapted bodies: none
// CI hash: 0xf76790 ?Create@NiBSplineBasisData@@SAPEAVNiObject@@XZ
// CI hash: 0xf76a30 ?CreateObject@NiBSplineBasisData@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBSplineBasisData_f76790.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object.
NiObject* NiBSplineBasisData::Create()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new NiBSplineBasisData;
}

// Builds an empty object for the stream loader.
NiObject* NiBSplineBasisData::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new NiBSplineBasisData;
}
