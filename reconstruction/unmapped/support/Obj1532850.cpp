// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1532850 Obj1532850::Function1532850
// CI hash: 0x1532850 ?Function1532850@Obj1532850@@SAMMM@Z
// Adapted bodies: none.
#include "Obj1532850.h"

float Obj1532850::Function1532850(float a_arg0, float a_arg1)
{
    const auto result1 = Callee15a98ca(3.0f, a_arg0 * a_arg1);
    const auto result2 = Callee15a98ca(3.0f, a_arg1);
    return (result1 - 1.0f) / (result2 - 1.0f);
}
