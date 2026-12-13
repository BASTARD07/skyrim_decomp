// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f3e30 Obj1f3e30::Function1f3e30
// CI hash: 0x1f3e30 ?Function1f3e30@Obj1f3e30@@QEAAXPEAUDataA1f3e30@@@Z
// Adapted bodies: none.
#include "Obj1f3e30.h"

void Obj1f3e30::Function1f3e30(DataA1f3e30* a_arg1)
{
    Local1_1f3e30 local1;
    Local2_1f3e30 local2;
    const auto result = a_arg1->Vfunc04();
    local2.unk00 = result;
    Callee1f4020(&unk10, &a_arg1->unk28, &local2, &local1);
    ++unk00;
}
