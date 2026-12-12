// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1237ca0 Obj1237ca0::Function1237ca0
// CI hash: 0x1237ca0 ?Function1237ca0@Obj1237ca0@@QEAAAEAV1@PEAUDataA1237ca0@@@Z
// Adapted bodies: none.
#include "Obj1237ca0.h"

Obj1237ca0& Obj1237ca0::Function1237ca0(DataA1237ca0* a_arg1)
{
    const auto result = Callee11deea0(a_arg1->unk00);
    unk00 = result;
    unk08 = a_arg1->unk08;
    return *this;
}
