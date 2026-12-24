// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1183630 Owner1183630::Function1183630
// CI hash: 0x1183630 ?Function1183630@Owner1183630@@QEAAX_N@Z
#include "Owner1183630.h"

// Sets one flag of its part.
void Owner1183630::Function1183630(bool a_value)
{
    if (a_value) {
        unk18->unk370 |= 1;
    }
    else {
        unk18->unk370 &= ~1;
    }
}
