// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12edce0 Obj12edce0::Function12edce0
// CI hash: 0x12edce0 ?Function12edce0@Obj12edce0@@QEAAAEAV1@_KPEAUDataB12edce0@@PEAUDataC12edce0@@0@Z
// Adapted bodies: none.
#include "Obj12edce0.h"

Obj12edce0& Obj12edce0::Function12edce0(std::uint64_t a_arg1, DataB12edce0* a_arg2, DataC12edce0* a_arg3, std::uint64_t a_arg4)
{
    const auto result1 = g_unk12edce0_0(0x31A8);
    const auto result2 = Callee1343350(result1, a_arg1, a_arg2->unk00, a_arg3->unk00, a_arg4);
    unk00 = result2;
    unk08 = &g_unk12edce0_1;
    return *this;
}
