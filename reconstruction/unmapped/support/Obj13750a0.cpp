// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13750a0 Obj13750a0::Function13750a0
// CI hash: 0x13750a0 ?Function13750a0@Obj13750a0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj13750a0.h"

Obj13750a0& Obj13750a0::Function13750a0(std::uint32_t a_arg1)
{
    unk00 = &g_unk13750a0_0;
    unk18 = &g_unk13750a0_1;
    unk120 = &g_unk13750a0_2;
    unk148 = &g_unk13750a0_3;
    Callee13434a0(&unk228);
    Callee137a730(this);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x11F0);
    }
    return *this;
}
