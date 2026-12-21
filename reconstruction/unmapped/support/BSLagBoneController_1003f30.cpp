// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1003f30 BSLagBoneController::sub_140D65490
// Adapted bodies: none
#include "BSLagBoneController_1003f30.h"

// Copies lag bone controller state fields into a_out and resets field28 to -FLT_MAX under memory context tag 0x3F.
void BSLagBoneController::sub_140D65490(BSLagBoneController* a_out, void* a_process)
{
    ScopedCtx_147420 scope(0x3FU);
    Functionef7cf0(this, a_out, a_process);
    const float f64 = field64;
    a_out->field64 = f64;
    const float f68 = field68;
    a_out->field68 = f68;
    const float f6C = field6C;
    a_out->field6C = f6C;
    a_out->field58 = field58;
    a_out->field5C = field5C;
    a_out->field60 = field60;
    a_out->vec48 = vec48;
    field28 = -3.402823466e+38F;
}
