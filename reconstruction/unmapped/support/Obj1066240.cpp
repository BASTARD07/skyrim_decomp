// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1066240 Obj1066240::Function1066240
// CI hash: 0x1066240 ?Function1066240@Obj1066240@@QEAAIXZ
// Adapted bodies: none.
#include "Obj1066240.h"

std::uint32_t Obj1066240::Function1066240()
{
    if (unk2C8 != nullptr)
    {
        if (unk2C8->unk10 != 0)
        {
            return Callee10668a0(0x3EA, unk2C8);
        }
        Calleeaa2770(unk2C8);
        unk2C8 = 0;
        return 0;
    }
    return 0;
}
