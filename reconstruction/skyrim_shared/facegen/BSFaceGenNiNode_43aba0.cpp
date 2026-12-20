// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43aba0 BSFaceGenNiNode::dtor_deleting
// Adapted bodies: none
#include "BSFaceGenNiNode_43aba0.h"

BSFaceGenNiNode::~BSFaceGenNiNode()
{
    cachedValue = g_faceGenValue219e55c;
    std::uint32_t released;
    DetachModelData(reinterpret_cast<void**>(&released));
}
