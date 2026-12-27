// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ColorTransform_11887a0: GUESS(low) STANDIN
// Channel, factor, addend, channels, static_assert, Function11887a0, RendererState_1188340, a_self, a_transform, scale, constants, deviceContext498, UpdateSubresource, resource3B0: GUESS(low)
#pragma once

#include "FreeFunction_1188340.h"

// A colour transform: for each channel a factor and a number from 0 to 255 that is added.
struct ColorTransform_11887a0
{
    struct Channel
    {
        float factor;  // 0
        float addend;  // 4
    };

    Channel channels[4];  // 00, red, green, blue and alpha
};
static_assert(sizeof(ColorTransform_11887a0) == 0x20, "ColorTransform_11887a0 size");

void Function11887a0(RendererState_1188340* a_self, const ColorTransform_11887a0* a_transform);  // compared: 0x11887a0
