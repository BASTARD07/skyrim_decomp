// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1138200 Owner1138200::Function1138200
// CI hash: 0x1138200 ?Function1138200@Owner1138200@@QEAAXPEAX@Z
#include "Owner1138200.h"

// guess: sets the pointer and marks it as present.
void Owner1138200::Function1138200(void* a_value)
{
    unk10 = a_value;
    unk18 |= 0x8000;
}
