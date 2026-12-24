// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3fdbf0 Owner3fdbf0::~Owner3fdbf0
// CI hash: 0x3fdbf0 ??1Owner3fdbf0@@UEAA@XZ
#include "Owner3fdbf0.h"

// Clears the flag when it is set.
Owner3fdbf0::~Owner3fdbf0()
{
    if (unk14) {
        unk14 = false;
    }
}
