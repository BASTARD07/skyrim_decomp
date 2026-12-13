// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x222650 Obj222650::Function222650
// CI hash: 0x222650 ?Function222650@Obj222650@@QEAAAEAV1@_KI@Z
// Adapted bodies: none.
#include "Obj222650.h"

Obj222650& Obj222650::Function222650(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    unk00 = a_arg1;
    unk08 = a_arg2;
    unk0C = 0;
    if (a_arg1 != 0 && a_arg2 != 0)
    {
        Callee2220e0(Callee222b20(1), a_arg1, a_arg2);
    }
    return *this;
}
