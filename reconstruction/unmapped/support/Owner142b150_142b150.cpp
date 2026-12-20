// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ea250 (unmapped/support/Owner12ea250_12ea250): source copied, the class names replaced.
// 0x142b150 Owner142b150::Function142b150
// Adapted bodies: none.
// CI hash: 0x142b150 ?Function142b150@Owner142b150@@QEAAXPEAUElement142b150@@0@Z
#include "Owner142b150_142b150.h"

// Destroys each element in the range from the first up to, but not including, the last; a null element pointer is skipped.
void Owner142b150::Function142b150(Element142b150* a_first, Element142b150* a_last)
{
    for (; a_first != a_last; ++a_first)
    {
        if (a_first)
        {
            a_first->~Element142b150();
        }
    }
}