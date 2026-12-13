// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd7d450 Objd7d450::Functiond7d450
// CI hash: 0xd7d450 ?Functiond7d450@Objd7d450@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objd7d450.h"

Objd7d450& Objd7d450::Functiond7d450(std::uint32_t a_arg1)
{
    if (unk18 != nullptr)
    {
        Calleecf3250(unk18);
    }
    if (unk10 != nullptr)
    {
        Calleed07fb0(unk10);
    }
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkd7d450_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x20);
        return *this;
    }
    return *this;
}
