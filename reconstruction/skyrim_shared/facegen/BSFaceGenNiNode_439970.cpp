// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_5_f2_mnipoint3math-nipoint3ops.cpp:395
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenninode.cpp:1682
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x439970 BSFaceGenNiNode::UpdateAllChildrenMorphData
// Adapted bodies: BSFaceGenNiNode::UpdateAllChildrenMorphData from the cited siblings (CC0-1.0)
#include "BSFaceGenNiNode_439970.h"

#include <cmath>

// Brings every mesh of the face up to date with the facial values. Faces that are far away get fewer of them.
void BSFaceGenNiNode::UpdateAllChildrenMorphData(bool a_changed)
{
    FaceGenUpdateData   data;
    const std::uint32_t count = children._freeIdx;
    for (std::uint32_t i = 0; i < count; ++i) {
        bool baseApplied = false;
        data.baseApplied = baseApplied;
        NiAVObject* const child = children._data[i].get();
        if (!child) {
            continue;
        }
        BSTriShape* const shape = child->AsTriShape();
        data.shape = shape;
        if (!shape) {
            continue;
        }
        BSFaceGenMorphDataHead* const morph = BSFaceGenUtils::GetFaceGenMorphDataHead(shape);
        data.morph = morph;
        if (!morph) {
            continue;
        }
        if (!shape->GetExtraDataByName(g_string31e76a8)) {
            continue;
        }
        data.vertexCount = shape->vertexCount;
        if (a_changed || GetForceBaseMorphs()) {
            g_faceGenManager219e5e0->RefreshMeshFromBaseMorphExtraData(shape);
            SetFlag(kForceBaseMorph, false);
            baseApplied = true;
            data.baseApplied = baseApplied;
        }

        bool        allApplied = false;
        bool        phonemesApplied = false;
        const float margin = 10.0f;
        const float distance = std::sqrt((g_faceGenManager219e5e0->GetCameraPosition() - world.translate).SqrLength());
        const float lodDistance = g_fLodDistance20b06c8.GetFloat();
        const float talkingDistance = g_fTalkingDistance20b06e0.GetFloat();
        const bool  inDialogue = GetInDialogue();
        bool        inTalkingRange = false;
        bool        inLodRange = false;
        if (distance <= talkingDistance + margin || inDialogue || g_ui219e5c0->GameIsPaused()) {
            inTalkingRange = true;
            if (distance <= lodDistance + margin || inDialogue || g_ui219e5c0->GameIsPaused()) {
                inLodRange = true;
            }
        }
        if (GetForceMorphUpdates() && !baseApplied) {
            g_faceGenManager219e5e0->RefreshMeshFromBaseMorphExtraData(shape);
            data.baseApplied = true;
        }

        const bool disabled = GetDisableMorphUpdates();
        const bool forced = GetForceMorphUpdates();
        if ((inTalkingRange && !disabled) || forced) {
            ApplyFacialPhonemes(shape, morph);
            phonemesApplied = true;
        }
        if ((inLodRange && !disabled) || forced) {
            ApplyFacialExpressions(shape, morph);
            ApplyFacialModifiers(data);
            ApplyFacialCustomMorphs(shape, morph);
            allApplied = true;
        }
        if (animationData->GetDead()) {
            if (!allApplied && animationData->modifier.GetValue(0) > 0.0f && parent->AsFadeNode()) {
                ApplyFacialModifiers(data);
            }
        } else if (!phonemesApplied && distance > g_fLodDistance20b06c8.GetFloat() - margin) {
            animationData->Reset(0.0f, true, true, false, false);
        }
    }
    SetFlag(kForceMorphUpdates, false);
}
