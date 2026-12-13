// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd70960 Objd70960::Functiond70960
// CI hash: 0xd70960 ?Functiond70960@Objd70960@@QEAAAEAV1@E@Z
// Adapted bodies: none.
#include "Objd70960.h"

Objd70960& Objd70960::Functiond70960(std::uint8_t a_arg1)
{
    unk18 = &g_unkd70960_0;
    unk00 = &g_unkd70960_1;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x60);
    }
    return *this;
}
