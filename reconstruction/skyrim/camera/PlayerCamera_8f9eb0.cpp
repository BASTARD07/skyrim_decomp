// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling, with offsets, order, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_o2.cpp:629
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f9eb0 PlayerCamera::StopBleedoutMode
// Adapted bodies: PlayerCamera::StopBleedoutMode from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_o2.cpp:629 (CC0-1.0)
#include "PlayerCamera_8f9eb0.h"

// Ends the bleedout view: moves back to the state saved before it, or drops it from the saved states when another state is active.
void PlayerCamera::StopBleedoutMode(bool abWasKnockDown)
{
    if (currentState.get() != cameraStates[CameraStates::kPCTransition].get()) {
        if (currentState.get() == cameraStates[CameraStates::kBleedout].get()) {
            BSTSmartPointer<TESCameraState>    lastSaved(PopParentCameraState());
            PlayerCameraTransitionState* const transition =
                static_cast<PlayerCameraTransitionState*>(cameraStates[CameraStates::kPCTransition].get());
            if (!abWasKnockDown) {
                transition->SetTargets(currentState, lastSaved, g_bleedoutTransitionTime20ba4b0, PlayerCameraTransitionState::InterpolationType::kDefault);
            } else {
                transition->SetTargets(currentState, lastSaved, 0, PlayerCameraTransitionState::InterpolationType::kDefault);
            }
            SetState(transition);
        } else {
            const std::uint32_t index = tempReturnStates.Find(cameraStates[CameraStates::kBleedout].get());
            if (index != tempReturnStates.kNotFound) {
                tempReturnStates.Remove(index, 1);
            }
        }
    }
}
