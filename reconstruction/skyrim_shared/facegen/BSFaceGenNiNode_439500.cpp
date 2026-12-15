// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x439500 BSFaceGenNiNode::BSFaceGenNiNode
// CI hash: 0x439500 ??0BSFaceGenNiNode@@QEAA@XZ
// Adapted bodies: none
#include "BSFaceGenNiNode_439500.h"

// Constructs the node: base NiNode(0), identity baseRotation, null animation data,
// lastTime -1.0 and the two flag bits selected by the global flag byte.
BSFaceGenNiNode::BSFaceGenNiNode() :
    NiNode(0),
    baseRotation(g_identityMatrix),
    animationData(nullptr),
    lastTime(-1.0f),
    unk15C(kNullHandle),
    flags(g_faceGenFlag20b07e8 ? 0x8C : 0x0C)
{
}
