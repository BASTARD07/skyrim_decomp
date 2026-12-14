// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1608630 Obj1608630::Function1608630
// CI hash: 0x1608630 ?Function1608630@Obj1608630@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj1608630.h"

void Obj1608630::Function1608630(std::uint32_t a_arg1)
{
    if (unk98 != a_arg1)
    {
        if (unkD8 != nullptr)
        {
            Calleecf3270(unkD8);
        }
        unkD8 = 0;
        unk98 = a_arg1;
    }
}
