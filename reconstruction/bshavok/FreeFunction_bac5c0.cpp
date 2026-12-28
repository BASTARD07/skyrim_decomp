// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xbac5c0 DestroyElements
// CI hash: 0xbac5c0 ?DestroyElements@@YAXPEAD_K1P6AXPEAX@Z@Z
// Adapted bodies: none.
#include "FreeFunction_bac5c0.h"

// Starts behind the last element and steps back.
void DestroyElements(char* a_elements, std::size_t a_elementSize, std::size_t a_count, void (*a_destroy)(void*))
{
    char* element = a_elements + a_elementSize * a_count;
    for (; a_count > 0; --a_count) {
        element -= a_elementSize;
        a_destroy(element);
    }
}
