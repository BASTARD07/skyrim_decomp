// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PasteCentred5a0680, target, source, Channel, a_picture, a_pixel, a_channel: GUESS(low)
// sourceWidth, sourceHeight, left, targetX, targetPixel, sourcePixel, shadowWidth, pi, distance, shade, leftPixel, rightPixel, x, y: GUESS(low)
// Picture59fc90: from unmapped/support/FreeFunction_59fc90.h, labelled there
#pragma once

#include "FreeFunction_59fc90.h"

// One of the four channels of a pixel; a_pixel is where the pixel starts in the picture's bytes.
inline std::uint8_t& Channel(const Picture59fc90* a_picture, int a_pixel, int a_channel)
{
    return a_picture->pixels[a_pixel + a_channel];
}

// Copies the source to the top of the target, centred from left to right, and darkens the target on both sides of it.
void PasteCentred5a0680(Picture59fc90* target, const Picture59fc90* source);  // 0x5a0680
