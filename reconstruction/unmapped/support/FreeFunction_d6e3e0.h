// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functiond6e3e0, ColorTransform_d6e3e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ColorTransform_d6e3e0
{
    float m[4][2];  // 00
};
static_assert(sizeof(ColorTransform_d6e3e0) == 0x20, "ColorTransform_d6e3e0 size");

void Functiond6e3e0(ColorTransform_d6e3e0* a_dst, const ColorTransform_d6e3e0* a_src);  // compared: 0xd6e3e0
