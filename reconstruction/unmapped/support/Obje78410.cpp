// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe78410 Obje78410::Functione78410
// CI hash: 0xe78410 ?Functione78410@Obje78410@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obje78410.h"

Obje78410& Obje78410::Functione78410(std::uint32_t a_arg1)
{
    Calleee25250(&unk38);
    Calleee251c0(&unk18);
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unke78410_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x80);
        return *this;
    }
    return *this;
}
