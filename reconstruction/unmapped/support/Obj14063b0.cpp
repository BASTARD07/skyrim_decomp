// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14063b0 Obj14063b0::Function14063b0
// CI hash: 0x14063b0 ?Function14063b0@Obj14063b0@@QEAAX_KE@Z
// Adapted bodies: none.
#include "Obj14063b0.h"

void Obj14063b0::Function14063b0(std::uint64_t a_arg1, std::uint8_t a_arg2)
{
    if (unk218 != 0 && a_arg1 != 0)
    {
        if (unk220 == 0)
        {
            Callee137d7c0(this, &g_unk14063b0_1, 1);
        }
        unk220 = 0;
        if (a_arg2 != 0)
        {
            Callee137d7c0(this, &g_unk14063b0_0, 1);
            Callee1406110(a_arg1, this);
            Callee137d7c0(this, &g_unk14063b0_0, 1);
            return;
        }
        Callee1406110(a_arg1, this);
    }
}
