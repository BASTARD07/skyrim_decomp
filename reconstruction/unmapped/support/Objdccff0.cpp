// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdccff0 Objdccff0::Functiondccff0
// CI hash: 0xdccff0 ?Functiondccff0@Objdccff0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objdccff0.h"

Objdccff0& Objdccff0::Functiondccff0(std::uint32_t a_arg1)
{
    Calleedccb20(&unk70);
    Calleed163b0(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkdccff0_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x78);
        return *this;
    }
    return *this;
}
