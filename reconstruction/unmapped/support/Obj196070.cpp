// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x196070 Obj196070::Function196070
// CI hash: 0x196070 ?Function196070@Obj196070@@QEAAXPEAUDataA196070@@@Z
// Adapted bodies: none.
#include "Obj196070.h"

void Obj196070::Function196070(DataA196070* a_arg1)
{
    Local196070 local;
    if (a_arg1 != nullptr)
    {
        if (a_arg1->unk28 > 0)
        {
            Callee197d10(this, a_arg1, Callee2f60c0(a_arg1, &local), 0);
        }
    }
}
