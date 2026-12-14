// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdc88e0 Objdc88e0::Functiondc88e0
// CI hash: 0xdc88e0 ?Functiondc88e0@Objdc88e0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objdc88e0.h"

Objdc88e0& Objdc88e0::Functiondc88e0(std::uint32_t a_arg1)
{
    Calleedfeaf0(&unkB0);
    Calleed403b0(&unk68);
    Calleed116d0(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkdc88e0_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0xD0);
        return *this;
    }
    return *this;
}
