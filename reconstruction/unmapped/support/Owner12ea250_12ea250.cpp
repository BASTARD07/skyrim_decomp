// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x12ea250 Owner12ea250::Function12ea250
// CI hash: 0x12ea250 ?Function12ea250@Owner12ea250@@QEAAXPEAUElement12ea250@@0@Z
// Adapted bodies: none.
#include "Owner12ea250_12ea250.h"

// Destroys each element in the range from the first up to, but not including, the last; a null element pointer is skipped.
void Owner12ea250::Function12ea250(Element12ea250* a_first, Element12ea250* a_last)
{
    for (; a_first != a_last; ++a_first)
    {
        if (a_first)
        {
            a_first->~Element12ea250();
        }
    }
}