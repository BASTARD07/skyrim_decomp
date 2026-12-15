// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a6f30 InitKeyArrays
// CI hash: 0x2a6f30 ?InitKeyArrays@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_2a6f30.h"

// Calls SetAnim with no keys, count 0 and type 0 on every element of two global arrays.
void InitKeyArrays()
{
    for (std::size_t i = 0; i < kKeyArrayACount; ++i) {
        gKeyArrayA[i].SetAnim(nullptr, 0, 0);
    }
    for (std::size_t i = 0; i < kKeyArrayBCount; ++i) {
        gKeyArrayB[i].SetAnim(nullptr, 0, 0);
    }
}
