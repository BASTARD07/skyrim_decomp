// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x120e4f0 (unmapped/support/FreeFunction_120e4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Functionbbe920, Vector2, x, y, a_from, a_to: GUESS(low)
#pragma once
#include <cmath>

// The leading horizontal part of a direction vector.
struct Vector2
{
    float x;  // 00
    float y;  // 04
};

float Functionbbe920(const Vector2& a_from, const Vector2& a_to);
