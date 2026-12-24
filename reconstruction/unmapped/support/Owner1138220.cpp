// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1138220 Owner1138220::Function1138220
// CI hash: 0x1138220 ?Function1138220@Owner1138220@@QEAAXPEAX@Z
#include "Owner1138220.h"

// guess: sets the pointer and marks it as present.
void Owner1138220::Function1138220(void* a_value)
{
    unk20 = a_value;
    unk28 |= 0x8000;
}
