// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the named classes and members
// as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff2990 BSMultiBoundNode::CopyMembers
// NiObject, NiRefObject, NiPointer, NiCloningProcess, CreateClone, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// multiBound, cullingMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNiNode::CopyMembers, BSMultiBoundNode::CopyMembers: GUESS(low); the copy callee has no community name and is bound by its position in the pack
// Adapted bodies: none
#include "BSMultiBoundNode_ff2990.h"

// Copies the base node first, then re-creates the bound object through the cloning slot and hands
// the result to the destination's smart pointer, which retains it and releases whatever it held.
// The culling mode is copied last, after the bound object is in place.
void BSMultiBoundNode::CopyMembers(BSMultiBoundNode* a_dest, NiCloningProcess& a_cloning)
{
    BSNiNode::CopyMembers(a_dest, a_cloning);
    a_dest->multiBound = static_cast<BSMultiBound*>(multiBound->CreateClone(a_cloning));
    a_dest->cullingMode = cullingMode;
}
