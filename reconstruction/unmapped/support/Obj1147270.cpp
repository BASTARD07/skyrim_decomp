// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1147270 Obj1147270::Function1147270
// CI hash: 0x1147270 ?Function1147270@Obj1147270@@QEAA_NPEAUDataA1147270@@M@Z
// Adapted bodies: none.
#include "Obj1147270.h"

bool Obj1147270::Function1147270(DataA1147270* a_arg1, float a_arg2)
{
    Local1147270 local;
    local.unk00 = a_arg1->unk00;
    const auto result = Callee11472b0(&local);
    return a_arg2 > result;
}
