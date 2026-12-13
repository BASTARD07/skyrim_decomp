// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12abea0 Obj12abea0::Function12abea0
// CI hash: 0x12abea0 ?Function12abea0@Obj12abea0@@QEAAAEAV1@PEAUDataA12abea0@@@Z
// Adapted bodies: none.
#include "Obj12abea0.h"

Obj12abea0& Obj12abea0::Function12abea0(DataA12abea0* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk04 = a_arg1->unk04;
    Callee12811d0(&unk08, &a_arg1->unk08);
    Callee12811d0(&unk218, &a_arg1->unk218);
    unk428 = a_arg1->unk428;
    unk430 = a_arg1->unk430;
    return *this;
}
