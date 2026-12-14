// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7f7c70 Obj7f7c70::Function7f7c70
// CI hash: 0x7f7c70 ?Function7f7c70@Obj7f7c70@@QEAAXPEAUDataA7f7c70@@@Z
// Adapted bodies: none.
#include "Obj7f7c70.h"

void Obj7f7c70::Function7f7c70(DataA7f7c70* a_arg1)
{
    Callee7f9d70(a_arg1);
    const auto result2 = Callee2e4ac0(a_arg1);
    if (result2 == 0)
    {
        const auto result3 = Callee1c3680(g_unk7f7c70_0, a_arg1->unk14);
        if (result3 != 0)
        {
            if (a_arg1->unk60 != nullptr)
            {
                Callee2bfe20(a_arg1->unk60, a_arg1);
            }
            Callee64dab0(g_unk7f7c70_1, a_arg1, 1);
        }
    }
}
