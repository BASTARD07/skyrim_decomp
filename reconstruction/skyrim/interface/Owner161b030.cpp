// Source exposure: binary-analysis (the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x16070d0 (skyrim/interface/UI_bar_16070d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x161b030 Owner161b030::Function161b030
#include "Owner161b030.h"

// Moves the rectangle so that its centre lands on (a_x, a_y), keeping its size.
void Owner161b030::Function161b030(float a_x, float a_y)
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
