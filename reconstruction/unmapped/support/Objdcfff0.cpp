// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdcfff0 Objdcfff0::Functiondcfff0
// CI hash: 0xdcfff0 ?Functiondcfff0@Objdcfff0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objdcfff0.h"

Objdcfff0& Objdcfff0::Functiondcfff0(std::uint32_t a_arg1)
{
    unk00 = &g_unkdcfff0_0;
    unk20 = &g_unkdcfff0_1;
    Calleedcfdc0(&unk68);
    Calleed116d0(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkdcfff0_2->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x90);
        return *this;
    }
    return *this;
}
