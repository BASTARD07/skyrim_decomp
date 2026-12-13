// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14062c0 Obj14062c0::Function14062c0
// CI hash: 0x14062c0 ?Function14062c0@Obj14062c0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj14062c0.h"

void Obj14062c0::Function14062c0(std::uint64_t a_arg1)
{
    if (unk218 != 0 && a_arg1 != 0)
    {
        if (unk220 == 0)
        {
            Callee137d7c0(this, &g_unk14062c0_1, 1);
        }
        unk220 = 0;
        Callee137d7c0(this, &g_unk14062c0_0, 1);
        Callee1406110(a_arg1, this);
        Callee137d7c0(this, &g_unk14062c0_0, 1);
    }
}
