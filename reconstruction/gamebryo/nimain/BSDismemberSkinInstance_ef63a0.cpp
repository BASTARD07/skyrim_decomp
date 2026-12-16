// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xef6b50 (reconstruction/gamebryo/nimain/BSDismemberSkinInstance_ef6b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef63a0 BSDismemberSkinInstance::Create
// Adapted bodies: none
// CI hash: 0xef63a0 ?Create@BSDismemberSkinInstance@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSDismemberSkinInstance_ef63a0.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object.
NiObject* BSDismemberSkinInstance::Create()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x40);
    return new BSDismemberSkinInstance;
}
