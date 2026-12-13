// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x420170 Obj420170::Function420170
// CI hash: 0x420170 ?Function420170@Obj420170@@SAMMM@Z
// Adapted bodies: none.
#include "Obj420170.h"

float Obj420170::Function420170(float a_arg0, float a_arg1)
{
    if (a_arg0 >= a_arg1)
    {
        return 1.0f - ((a_arg1 / a_arg0) * (a_arg1 / a_arg0));
    }
    return 0.0f;
}
