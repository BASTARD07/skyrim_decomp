// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x813030 Obj813030::Function813030
// CI hash: 0x813030 ?Function813030@Obj813030@@QEAAAEAV1@PEAUDataA813030@@@Z
// Adapted bodies: none.
#include "Obj813030.h"

Obj813030& Obj813030::Function813030(DataA813030* a_arg1)
{
    const auto result = Callee11df5a0(a_arg1->unk00, a_arg1->unk08, a_arg1->unk10, &unk01, &unk02);
    unk00 = result;
    unk03 = result == 2;
    if (result < 4)
    {
        unk00 = 0;
    }
    return *this;
}
