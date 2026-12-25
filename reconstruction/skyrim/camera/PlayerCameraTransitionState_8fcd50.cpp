// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling sources; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, slots, order, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:137
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8fcd50 PlayerCameraTransitionState::Update
// Adapted bodies: PlayerCameraTransitionState::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:137, NiPoint3::Unitize from its Normalize at :26 there; NiQuaternion::ToRotation and NiMatrix3::SetCol from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760 (CC0-1.0), through the merged unit gamebryo/nimain/NiQuaternion_2fbdf0; NiPoint3::operator*= from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:89 (MIT)
#include "PlayerCameraTransitionState_8fcd50.h"

// Places the camera on the way between the two states and hands over to the second one when the time is up.
void PlayerCameraTransitionState::Update(BSTSmartPointer<TESCameraState>& a_nextState)
{
    NiPointer<NiNode> cameraRoot;
    float             progress = 1.0f;
    if (duration) {
        progress = static_cast<float>(g_counterValue3275610 - startTime) / static_cast<float>(duration);
        progress = progress > 0.0f ? progress : 0.0f;
        progress = progress < 1.0f ? progress : 1.0f;
        if (interpolation == InterpolationType::SmoothStep) {
            progress = (3.0f - 2.0f * progress) * (progress * progress);
        }
    }

    if (camera->GetNode(cameraRoot) && transitionFrom && transitionTo) {
        NiQuaternion                    startRotation;
        NiQuaternion                    endRotation;
        NiPoint3                        startTranslation;
        NiPoint3                        endTranslation;
        BSTSmartPointer<TESCameraState> ignored;
        if (updateFrom) {
            transitionFrom->Update(ignored);
        }
        if (updateTo) {
            transitionTo->Update(ignored);
        }
        transitionFrom->GetRotation(startRotation);
        transitionFrom->GetTranslation(startTranslation);
        transitionTo->GetRotation(endRotation);
        transitionTo->GetTranslation(endTranslation);
        Function559170(&startRotation, endRotation);

        NiQuaternion rotation;
        if (progress == 1.0f) {
            rotation = endRotation;
        } else {
            rotation.Functionef8b30(progress, startRotation, endRotation);
        }
        rotation.ToRotation(cameraRoot->local.rotate);

        NiPoint3 translation;
        if (progress == 1.0f) {
            translation = endTranslation;
        } else {
            NiPoint3    direction = endTranslation - startTranslation;
            const float distance = direction.Unitize();
            direction *= distance * progress;
            translation = startTranslation + direction;
        }
        cameraRoot->local.translate = translation;

        NiUpdateData update;
        cameraRoot->UpdateObjectUpwards(update);
    }
    if (progress == 1.0f) {
        a_nextState = transitionTo;
    }
}
