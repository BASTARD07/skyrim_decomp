// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1427160 Obj1427160::Function1427160
// CI hash: 0x1427160 ?Function1427160@Obj1427160@@QEAAAEAV1@PEAUDataA1427160@@@Z
// Adapted bodies: none.
#include "Obj1427160.h"

Obj1427160& Obj1427160::Function1427160(DataA1427160* a_arg1)
{
    const auto saved = a_arg1->unk00;
    PtrA1427160* const result = g_unk1427160_0(0x10);
    result->unk00 = saved->unk00;
    result->unk08 = saved->unk08;
    unk00 = result;
    unk08 = &g_unk1427160_1;
    return *this;
}
