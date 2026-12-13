// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15328c0 Obj15328c0::Function15328c0
// CI hash: 0x15328c0 ?Function15328c0@Obj15328c0@@QEAAMM@Z
// Adapted bodies: none.
#include "Obj15328c0.h"

float Obj15328c0::Function15328c0(float a_arg1)
{
    const auto result1 = Callee15a993c();
    Callee15a98ca(3.0f, a_arg1);
    const auto result3 = Callee15a993c();
    return (result1 / result3) + 1.0f;
}
