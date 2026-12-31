// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x139bae0, whose class template this unit instantiates for another item.
// SPDX-License-Identifier: CC0-1.0
// a_first, a_last, a_target: GUESS(low)
// InlineArray139bae0, HeapItems139bae0, MoveItems139bae0, DestroyRange, Clear, Erase: from InlineArray139bae0.h, labelled there
// Item139b980, DestroyItem139b980, SmallList139b980, Function139b980: from FreeFunction_139b980.h, labelled there
#pragma once

#include "FreeFunction_139b980.h"
#include "InlineArray139bae0.h"

// The merged FreeFunction_138ee20.h has this function under its own name.
template <>
Item139b980* MoveItems139bae0(Item139b980* a_first, Item139b980* a_last, Item139b980* a_target);  // callee at 0x138ee20

// Destroys a run of items in the heap block, one by one.
template <>
inline void HeapItems139bae0<Item139b980>::DestroyRange(Item139b980* a_first, Item139b980* a_last)
{
    for (; a_first != a_last; ++a_first) {
        DestroyItem139b980(a_first);
    }
}

// The image keeps this step as a function of its own for these items.
// guess: every list of them is a SmallList139b980, which the conversion below relies on.
template <>
inline void InlineArray139bae0<Item139b980>::Clear()
{
    Function139b980(static_cast<SmallList139b980&>(*this));
}

// Removes the items from the first place up to the second and closes the gap.
// noinline: 0x139be60 is called out of line in the image
extern template Item139b980* InlineArray139bae0<Item139b980>::Erase(Item139b980*, Item139b980*);  // compared: 0x139be60
