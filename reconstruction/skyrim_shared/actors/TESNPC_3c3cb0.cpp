// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c3cb0 TESNPC::AttachHead3c3cb0
// Adapted bodies: none
#include "TESNPC_3c3cb0.h"

// Puts a finished head on the model of a character and keeps it as the head of this actor base.
void TESNPC::AttachHead3c3cb0(Character* a_character, NiPointer<BSFaceGenNiNode>& a_head)
{
    if (a_head) {
        NiAVObject* const root = a_character->Get3D2();
        NiNode*           rootNode = nullptr;
        if (root) {
            rootNode = root->AsNode();
        }
        NiAVObject* const headBone = NiAVObject::GetBoneFromName(root, FixedStrings::GetSingleton()->npcHead, true);
        NiNode* const     headNode = headBone ? headBone->AsNode() : nullptr;
        if (headNode && rootNode) {
            // NOTE: original tests the head again here and below although it is known to be there.
            if (a_head) {
                a_head->flags |= BSFaceGenNiNode::kUnk2;
                a_head->flags |= BSFaceGenNiNode::kUnk4;
                a_head->local.translate = g_zeroPoint331c458;
                rootNode->AttachChild(a_head, true);
                a_head->sub_140C74090(nullptr);
                a_head->FixSkinInstances(rootNode, true);
            }
            if (a_head && a_head->animationData) {
                a_head->animationData->Reset(0.0f, true, true, false, false);
            }

            NoOpPreviousValueFunctor previous;
            g_headNodes209c960.SetAt(this, a_head, previous);
            NiUpdateData data{ 0.0f, 0 };
            rootNode->UpdateObjectUpwards(data);
            a_character->StoreHeadNodes73a160(root, a_head);
        }
        Function3c2940(a_character, nullptr);
    }
}
