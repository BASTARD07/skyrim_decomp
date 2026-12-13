// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd8ec10 Objd8ec10::Functiond8ec10
// CI hash: 0xd8ec10 ?Functiond8ec10@Objd8ec10@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objd8ec10.h"

Objd8ec10& Objd8ec10::Functiond8ec10(std::uint32_t a_arg1)
{
    if (unk18 != nullptr)
    {
        Calleecf3270(unk18);
    }
    if (unk10 != nullptr)
    {
        Calleee2b2b0(unk10);
    }
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkd8ec10_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x48);
        return *this;
    }
    return *this;
}
