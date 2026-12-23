// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// @CI
// Adapted bodies: none.
#include "HeldList_12f9cd0.h"

// Destroys every element, which releases what it holds, and gives the memory back.
template <int Use>
HeldList_12f9cd0<Use>::~HeldList_12f9cd0()
{
    if (first) {
        for (HeldObject_133a5f0* item = first; item != last; ++item) {
            DestroyElement(item);
        }
        GiveBack(first);
        first = nullptr;
        last = nullptr;
        end = nullptr;
    }
}

template HeldList_12f9cd0<1>::~HeldList_12f9cd0();
template HeldList_12f9cd0<2>::~HeldList_12f9cd0();
