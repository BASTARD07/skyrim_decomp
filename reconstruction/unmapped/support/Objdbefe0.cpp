// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdbefe0 Objdbefe0::Functiondbefe0
// CI hash: 0xdbefe0 ?Functiondbefe0@Objdbefe0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objdbefe0.h"

Objdbefe0& Objdbefe0::Functiondbefe0(std::uint32_t a_arg1)
{
    unk70 = &g_unkdbefe0_0;
    Calleed163b0(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkdbefe0_1->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x140);
        return *this;
    }
    return *this;
}
