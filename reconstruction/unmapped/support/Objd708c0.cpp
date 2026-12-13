// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd708c0 Objd708c0::Functiond708c0
// CI hash: 0xd708c0 ?Functiond708c0@Objd708c0@@QEAAAEAV1@E@Z
// Adapted bodies: none.
#include "Objd708c0.h"

Objd708c0& Objd708c0::Functiond708c0(std::uint8_t a_arg1)
{
    unk18 = &g_unkd708c0_0;
    unk00 = &g_unkd708c0_1;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x1A8);
    }
    return *this;
}
