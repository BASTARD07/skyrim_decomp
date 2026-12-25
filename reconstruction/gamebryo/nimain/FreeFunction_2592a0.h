// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// IsNearlyEqual_2592a0, x, y: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Point2_2592a0, IsClose_2592a0, kTolerance_2592a0, a_left, a_right: GUESS(low); whether two points are the same but for rounding
#pragma once

// A point in a plane.
struct Point2_2592a0 {
    float x;  // 00
    float y;  // 04
};

bool IsNearlyEqual_2592a0(const Point2_2592a0& a_left, const Point2_2592a0& a_right);  // compared: 0x2592a0
