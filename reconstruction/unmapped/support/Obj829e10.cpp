// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x829e10 Obj829e10::Function829e10
// CI hash: 0x829e10 ?Function829e10@Obj829e10@@QEAA_NPEAUDataA829e10@@@Z
// Adapted bodies: none.
#include "Obj829e10.h"

bool Obj829e10::Function829e10(DataA829e10* a_arg1)
{
    Local829e10 local;
    local.unk00 = 0xFFFFFFFF;
    local.unk04 = 0.0f;
    const auto result1 = a_arg1->Vfunc10(&local);
    if (result1 != 0)
    {
        PtrA829e10* const result2 = Callee829f30(this, a_arg1, local.unk00);
        if ((local.unk04 * unk30) >= result2->unk08 && local.unk04 >= (result2->unk0C * unk34))
        {
            return false;
        }
        result2->unk08 = result2->unk08 - local.unk04;
        return true;
    }
    return true;
}
