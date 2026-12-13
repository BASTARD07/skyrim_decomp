// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1074920 Obj1074920::Function1074920
// CI hash: 0x1074920 ?Function1074920@Obj1074920@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj1074920.h"

void Obj1074920::Function1074920(std::uint8_t a_arg1)
{
    if (unk376 != 0 && a_arg1 != 0)
    {
        unk377 = 1;
        return;
    }
    if (unk378 != 0)
    {
        Callee106d290(this, 0);
        unk377 = 0;
        return;
    }
    unk377 = 0;
}
