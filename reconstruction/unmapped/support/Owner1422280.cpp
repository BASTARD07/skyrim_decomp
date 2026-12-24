// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1422280 Owner1422280::Function1422280
// CI hash: 0x1422280 ?Function1422280@Owner1422280@@QEAAXXZ
#include "Owner1422280.h"

// Does the work once; the flag tells that it was done.
void Owner1422280::Function1422280()
{
    if (!unk11.load()) {
        Function14224b0();
    }
}
