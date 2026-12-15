// Source exposure: binary-analysis (the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1622d50 UI_listEntry::Function1622d50
// Adapted bodies: none
#include "UI_listEntry_1622d50.h"

// Moves the rectangle so that its centre lands on (a_x, a_y), keeping its size.
void UI_listEntry::Function1622d50(float a_x, float a_y)
{
    const float oldBottom = bottom;
    const float oldTop = top;
    const float oldRight = right;
    const float oldLeft = left;
    a_y -= (oldTop + oldBottom) * 0.5f;
    a_x -= (oldLeft + oldRight) * 0.5f;
    left = oldLeft + a_x;
    top = oldTop + a_y;
    right = oldRight + a_x;
    bottom = oldBottom + a_y;
}
