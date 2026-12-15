// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff3490 BSMultiBoundNode::CreateObject
// 0xff2c00 BSMultiBoundNode::CreateStreamObject
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSMultiBoundNode_ff3490.h"

// Build an empty object; this class's factories set no memory context.
NiObject* BSMultiBoundNode::CreateObject()
{
    return new BSMultiBoundNode;
}

// Build an empty object; this class's factories set no memory context.
NiObject* BSMultiBoundNode::CreateStreamObject()
{
    return new BSMultiBoundNode;
}
