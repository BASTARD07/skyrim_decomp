// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1406350 Obj1406350::Function1406350
// CI hash: 0x1406350 ?Function1406350@Obj1406350@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1406350.h"

void Obj1406350::Function1406350(std::uint64_t a_arg1)
{
    if (unk218 != 0)
    {
        if (a_arg1 != 0)
        {
            if (unk220 == 0)
            {
                Callee137d7c0(this, &g_unk1406350_0, 1);
            }
            unk220 = 0;
            Callee1406110(a_arg1, this);
        }
    }
}
