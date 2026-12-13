// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a34e0 Obj11a34e0::Function11a34e0
// CI hash: 0x11a34e0 ?Function11a34e0@Obj11a34e0@@SAXPEAV1@PEAUDataA11a34e0@@_K@Z
// Adapted bodies: none.
#include "Obj11a34e0.h"

void Obj11a34e0::Function11a34e0(Obj11a34e0* a_arg0, DataA11a34e0* a_arg1, std::uint64_t a_arg2)
{
    if (a_arg0 != nullptr)
    {
        if (a_arg1 != nullptr)
        {
            if (a_arg1->unk138 != 0)
            {
                if (a_arg1->unk138 != a_arg2)
                {
                    Callee1196d20(a_arg0, a_arg1, 0x40, 0);
                }
            }
            a_arg1->unk138 = a_arg2;
            if (a_arg2 != 0)
            {
                a_arg1->unk08 |= 0x8000;
            }
        }
    }
}
