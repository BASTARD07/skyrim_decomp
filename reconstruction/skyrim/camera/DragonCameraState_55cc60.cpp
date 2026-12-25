// Source exposure: mixed (sibling sources; community declarations; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, which is the horse's, and corrected to the pinned image listing; ScaleLookDelta follows a merged unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x55cc60 DragonCameraState::HandleLookInput
// Adapted bodies: DragonCameraState::HandleLookInput from HorseCameraState::HandleLookInput of the cited sibling;
// ScaleLookDelta from the merged unit skyrim/camera/ThirdPersonState_8feb00.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_7_f2.cpp:186
// ScaleLookDelta, a_speed, kDegreesToRadians, kHalfPi, kPitchToZoom and the local names: GUESS(low)
#include "DragonCameraState_55cc60.h"

namespace
{
    constexpr float kDegreesToRadians = 0.0174532924f;
    constexpr float kHalfPi = 1.5707964f;
    constexpr float kPitchToZoom = -0.63661975f;

    // Scales the look input by a speed and by the length of the frame.
    inline NiPoint2 ScaleLookDelta(float a_speed, NiPoint2 a_point)
    {
        NiPoint2 result;
        result.y = a_speed * a_point.y * g_frameSeconds327560c;
        result.x = a_speed * a_point.x * g_frameSeconds327560c;
        return result;
    }
}

// Turns the look input into camera rotation. The pitch follows the player's look angle and is clamped; looking down
// moves the camera.
void DragonCameraState::HandleLookInput(const NiPoint2& a_input)
{
    NiPointer<Actor> target;
    if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
        if (g_playerControls31a5698->Function7ae0e0()) {
            freeRotation.x += g_playerControls31a5698->Function7ae130();
            freeRotation.y -= g_playerControls31a5698->Function7ae110();
        } else {
            // NOTE: original: the pitch part of this sum is replaced at once by the angle of the player.
            freeRotation += ScaleLookDelta(g_dragonLookSpeed20ba588, a_input);
            freeRotation.y = -g_player3230778->GetRotationX();
        }
        const float maxPitch = kDegreesToRadians * g_dragonMaxPitch20b3ed0;
        if (freeRotation.y > maxPitch) {
            freeRotation.y = maxPitch;
        } else if (freeRotation.y < -kHalfPi) {
            freeRotation.y = -kHalfPi;
        }
        if (freeRotation.y < 0.0f) {
            pitchZoomOffset = freeRotation.y * kPitchToZoom * g_dragonPitchZoom20ba690;
        }
    }
}
