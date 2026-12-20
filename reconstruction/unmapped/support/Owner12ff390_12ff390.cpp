// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ea250 (unmapped/support/Owner12ea250_12ea250): source copied, the class names replaced.
// 0x12ff390 Owner12ff390::Function12ff390
// CI hash: 0x12ff390 ?Function12ff390@Owner12ff390@@QEAAXPEAUElement12ff390@@0@Z
// Adapted bodies: none.
#include "Owner12ff390_12ff390.h"

// Destroys each element in the range from the first up to, but not including, the last; a null element pointer is skipped.
void Owner12ff390::Function12ff390(Element12ff390* a_first, Element12ff390* a_last)
{
    for (; a_first != a_last; ++a_first)
    {
        if (a_first)
        {
            a_first->~Element12ff390();
        }
    }
}