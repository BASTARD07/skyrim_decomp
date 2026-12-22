// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original stand-in stamped from matched exemplar 0x120e4f0 (reconstruction/unmapped/support/FreeFunction_120e4f0.cpp); no external declaration or body reused.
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
