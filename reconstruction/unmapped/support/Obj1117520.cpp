// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1117520 Obj1117520::Function1117520
// CI hash: 0x1117520 ?Function1117520@Obj1117520@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj1117520.h"

Obj1117520& Obj1117520::Function1117520(std::uint32_t a_arg1)
{
    unk10 = 5;
    unk0C = 5;
    unk00 = 0.1f;
    unk04 = 0x3E8;
    unk08 = 0xA;
    unk14 = 1;
    if (a_arg1 != 0)
    {
        if (a_arg1 == 1)
        {
            unk00 = 0.05f;
            unk08 = 0x1E;
            return *this;
        }
        return *this;
    }
    unk00 = 0.2f;
    return *this;
}
