// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10e0930 Obj10e0930::Function10e0930
// CI hash: 0x10e0930 ?Function10e0930@Obj10e0930@@QEAAX_KI@Z
// Adapted bodies: none.
#include "Obj10e0930.h"

void Obj10e0930::Function10e0930(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    if (a_arg1 != 0 && a_arg2 != 0)
    {
        Vfunc04(a_arg1, (a_arg2 + 0x7F) & 0xFFFFFF80);
        return;
    }
}
