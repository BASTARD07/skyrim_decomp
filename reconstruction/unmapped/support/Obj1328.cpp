// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1328 Obj1328::Function1328
// CI hash: 0x1328 ?Function1328@Obj1328@@SAMM@Z
// Adapted bodies: none.
#include "Obj1328.h"

float Obj1328::Function1328(float a_arg0)
{
    const auto result = g_unk1328_0(a_arg0 / 360.0f);
    return a_arg0 - (result * 360.0f);
}
