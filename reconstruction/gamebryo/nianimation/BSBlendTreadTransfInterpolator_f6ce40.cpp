// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfb8310 (reconstruction/gamebryo/niparticle/NiPSysResetOnLoopCtlr_fb8310.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf6ce40 BSBlendTreadTransfInterpolator::Create
// 0xf6d650 BSBlendTreadTransfInterpolator::CreateObject
// 0xf6cf00 BSBlendTreadTransfInterpolator::CreateClone
// Adapted bodies: none
// CI hash: 0xf6cf00 ?CreateClone@BSBlendTreadTransfInterpolator@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// CI hash: 0xf6ce40 ?Create@BSBlendTreadTransfInterpolator@@SAPEAVNiObject@@XZ
// CI hash: 0xf6d650 ?CreateObject@BSBlendTreadTransfInterpolator@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSBlendTreadTransfInterpolator_f6ce40.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object.
NiObject* BSBlendTreadTransfInterpolator::Create()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new BSBlendTreadTransfInterpolator;
}

// Builds an empty object for the stream loader.
NiObject* BSBlendTreadTransfInterpolator::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new BSBlendTreadTransfInterpolator;
}

// Builds an empty object and copies this one into it.
NiObject* BSBlendTreadTransfInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    BSBlendTreadTransfInterpolator* clone = new BSBlendTreadTransfInterpolator;
    CopyMembers(clone, a_cloning);
    clone->unk48 = unk48;
    return clone;
}
