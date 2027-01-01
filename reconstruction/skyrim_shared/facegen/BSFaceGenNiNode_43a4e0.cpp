// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_f4.cpp:295
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenninode.cpp:547 (the eye tracking and the nearest actors)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x43a4e0 BSFaceGenNiNode::UpdateMorphing
// Adapted bodies: BSFaceGenNiNode::UpdateMorphing from the cited siblings (CC0-1.0); this game puts the node into a queue where they change the meshes at once
#include "BSFaceGenNiNode_43a4e0.h"

#include <cfloat>

// Moves the face on by one frame and, if that can be seen, queues it for the change of its meshes.
void BSFaceGenNiNode::UpdateMorphing(NiUpdateData& a_updateData)
{
    constexpr std::uint32_t kFaceGenAnimContext = 0x54;
    AutoMemContext          context(kFaceGenAnimContext);
    if (flags & kHidden) {
        return;
    }
    if (!animationData) {
        return;
    }
    if (!(a_updateData.flags & NiUpdateData::kDirty) && !animationData->mustUpdate) {
        return;
    }

    lastTime = a_updateData.time;
    const bool animationUpdate = GetAnimationUpdate();
    bool       changed;
    if (animationUpdate) {
        animationData->mustUpdate = false;
        changed = animationData->Update(g_secondsSinceLastFrame3275608, true);
    } else {
        changed = animationData->changedLastUpdate;
    }

    const ActorPointer18ff80 actor(actorHandle);
    const bool               isPlayer = actor ? actor.get() == g_actor31df300 : false;
    bool                     tracksTarget = false;
    if (animationData->shouldHeadTrack && !g_flag20b6a90) {
        tracksTarget = actor ? actor->HasHeadtrackTarget() : false;
    }
    if ((isPlayer || tracksTarget) && animationUpdate && GetApplyRotationToParent() && GetSelectiveUpdate()) {
        const bool eyesChanged = animationData->UpdateEyeTracking(g_secondsSinceLastFrame3275608, parent);
        changed = changed || eyesChanged;
    }

    const bool forced = GetForceMorphUpdates();
    if (changed || forced) {
        BSFadeNode*         fadeNode = nullptr;
        const std::uint16_t childCount = children._freeIdx;
        if (childCount != 0) {
            NiAVObject*   child = nullptr;
            std::uint32_t i = 0;
            while (!child && i < childCount) {
                child = children._data[i].get();
                ++i;
            }

            BSGeometry* const       geometry = child ? child->AsGeometry() : nullptr;
            BSShaderProperty* const property = geometry ? geometry->GetShaderProperty() : nullptr;
            fadeNode = property ? property->GetFadeNode() : nullptr;
        }

        bool update = false;
        if (fadeNode && fadeNode->IsVisible() && GetSelectiveUpdate()) {
            if (forced || animationData->GetDead() ||
                g_processLists219e570->ContainsNearbyActor(actor.get(), g_faceGenManager219e5e0->GetMaxActorsWithMorphs(), FLT_MAX, IsFaceGenVisible) ||
                (actor && (isPlayer || actor->Function672e00()))) {
                update = true;
            }
        } else if (forced) {
            update = true;
        }
        if (update) {
            BSNonReentrantSpinLockGuard guard(g_morphQueueLock31e76d0);
            SetFlag(kForceBaseMorph, changed);
            g_morphQueue31e76b8.AddUnique(NiPointer<BSFaceGenNiNode>(this));
        }
    }
    animationData->shouldHeadTrack = true;
}
