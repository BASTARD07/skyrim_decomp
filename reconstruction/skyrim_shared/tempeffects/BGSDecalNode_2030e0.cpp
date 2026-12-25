// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2030e0 BGSDecalNode::BGSDecalNode
// CI hash: 0x2030e0 ??0BGSDecalNode@@QEAA@XZ
// Adapted bodies: none
#include "BGSDecalNode_2030e0.h"

// Constructs a BGSDecalNode and names it after the skinned or plain decal fixed string.
BGSDecalNode::BGSDecalNode() :
    NiNode(0)
{
    // BUG: original reads isSkinned here although neither this constructor nor a base constructor has stored it, so the
    // name depends on what the allocation held; a flag parameter or a member initialiser was probably forgotten.
    if (isSkinned) {
        SetName(FixedStrings::GetSingleton()->skinnedDecalNode);
    } else {
        SetName(FixedStrings::GetSingleton()->decalNode);
    }
}
