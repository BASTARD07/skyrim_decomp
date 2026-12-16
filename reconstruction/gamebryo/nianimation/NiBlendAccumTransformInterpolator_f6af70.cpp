// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf11d10 (reconstruction/gamebryo/nimain/NiFogProperty_f11d10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf6af70 NiBlendAccumTransformInterpolator::Create
// 0xf6caa0 NiBlendAccumTransformInterpolator::CreateObject
// Adapted bodies: none
// CI hash: 0xf6af70 ?Create@NiBlendAccumTransformInterpolator@@SAPEAVNiObject@@XZ
// CI hash: 0xf6caa0 ?CreateObject@NiBlendAccumTransformInterpolator@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBlendAccumTransformInterpolator_f6af70.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object.
NiObject* NiBlendAccumTransformInterpolator::Create()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new NiBlendAccumTransformInterpolator;
}

// Builds an empty object for the stream loader.
NiObject* NiBlendAccumTransformInterpolator::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new NiBlendAccumTransformInterpolator;
}
