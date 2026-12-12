// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1237c20 Obj1237c20::Function1237c20
// CI hash: 0x1237c20 ?Function1237c20@Obj1237c20@@QEAAAEAV1@PEAUDataA1237c20@@@Z
// Adapted bodies: none.
#include "Obj1237c20.h"

Obj1237c20& Obj1237c20::Function1237c20(DataA1237c20* a_arg1)
{
    const auto result = Callee11deea0(a_arg1->unk00);
    unk00 = result;
    unk08 = a_arg1->unk08;
    return *this;
}
