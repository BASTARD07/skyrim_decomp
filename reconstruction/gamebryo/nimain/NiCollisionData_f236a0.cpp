// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf11d10 (reconstruction/gamebryo/nimain/NiFogProperty_f11d10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf236a0 NiCollisionData::CreateObject
// 0xf243c0 NiCollisionData::Create
// Adapted bodies: none
// CI hash: 0xf236a0 ?CreateObject@NiCollisionData@@SAPEAVNiObject@@XZ
// CI hash: 0xf243c0 ?Create@NiCollisionData@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiCollisionData_f236a0.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object for the stream loader.
NiObject* NiCollisionData::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    return new NiCollisionData;
}

// Builds an empty object.
NiObject* NiCollisionData::Create()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    return new NiCollisionData;
}
