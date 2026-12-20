// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xe7c3b0 BSPCOrbisGamepadDevice::ProcessRawInput
// Adapted bodies: none
#include "BSPCOrbisGamepadDevice_e7c3b0.h"

// Rescales each raw stick axis from 0..255 to -1..1 (Y inverted) and clamps it.
void BSPCOrbisGamepadDevice::ProcessRawInput(std::int32_t a_rawX, std::int32_t a_rawY, float* a_outX, float* a_outY)
{
    float x = BSGamepadDevice::Functioncfbd80(-1.0f, 1.0f, 0.0f, 255.0f, static_cast<float>(a_rawX));
    if (x < -1.0f) x = -1.0f;
    if (x > 1.0f) x = 1.0f;
    *a_outX = x;
    float y = BSGamepadDevice::Functioncfbd80(-1.0f, 1.0f, 255.0f, 0.0f, static_cast<float>(a_rawY));
    if (y < -1.0f) y = -1.0f;
    if (y > 1.0f) y = 1.0f;
    *a_outY = y;
}
