// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1608720 Obj1608720::Function1608720
// CI hash: 0x1608720 ?Function1608720@Obj1608720@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj1608720.h"

void Obj1608720::Function1608720(std::uint8_t a_arg1)
{
    if (unkBA != a_arg1)
    {
        if (unkD8 != nullptr)
        {
            Calleecf3270(unkD8);
        }
        unkD8 = 0;
        unkBA = a_arg1;
        unkB9 = a_arg1;
    }
}
