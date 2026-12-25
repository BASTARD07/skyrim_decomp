// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling, with offsets, order, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_o2.cpp:629
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_e_o2.cpp:478 resembles PlayerCamera::PopParentCameraState, there PopState (opened after the match; nothing was adapted from it; CC0-1.0)
// Adapted bodies: PlayerCamera::PopParentCameraState from the merged unit PlayerCamera_8fc8a0
// g_bleedoutTransitionTime20ba4b0, state: GUESS(low)
// PlayerCamera, PlayerCameraTransitionState, TESCameraState: from skyrim/camera/TESCamera_8f54b0.h; labelled there
#pragma once

#include <cstdint>

#include "skyrim/camera/TESCamera_8f54b0.h"

// Pops the most recent saved camera state, or gives the first-person state when none is saved.
// It is defined here, not only declared: the image's exception data counts the call in 0x8f9eb0 among those that cannot throw, so the caller was compiled with this body in sight.
// noinline: own body at 0x8fc8a0, compared in skyrim/camera/PlayerCamera_8fc8a0.cpp, which the image calls from 0x8f9eb0
__declspec(noinline) inline TESCameraState* PlayerCamera::PopParentCameraState()
{
    if (!tempReturnStates.empty()) {
        TESCameraState* state = tempReturnStates.back().get();
        tempReturnStates.pop_back();
        return state;
    }
    return cameraStates[CameraStates::kFirstPerson].get();
}

// guess: how long the way back from bleeding out takes (a settings value).
extern std::uint32_t g_bleedoutTransitionTime20ba4b0;  // rva: 0x20ba4b0
