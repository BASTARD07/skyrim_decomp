// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd3700 Objdd3700::Functiondd3700
// CI hash: 0xdd3700 ?Functiondd3700@Objdd3700@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objdd3700.h"

Objdd3700& Objdd3700::Functiondd3700(std::uint32_t a_arg1)
{
    Calleed854c0(&unk68);
    Calleed116d0(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkdd3700_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x80);
        return *this;
    }
    return *this;
}
