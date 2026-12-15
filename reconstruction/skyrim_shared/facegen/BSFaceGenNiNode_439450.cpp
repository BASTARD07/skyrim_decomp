// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x439450 BSFaceGenNiNode::CopyMembers
// CI hash: 0x439450 ?CopyMembers@BSFaceGenNiNode@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "BSFaceGenNiNode_439450.h"

void BSFaceGenNiNode::CopyMembers(BSFaceGenNiNode* a_dst)
{
    if (a_dst) {
        NiNode::CopyBaseMembers(a_dst);
        a_dst->unk150 = unk150;
        a_dst->unk128 = unk128;
        a_dst->unk160 = unk160;
        a_dst->unk158 = unk158;
    }
}
