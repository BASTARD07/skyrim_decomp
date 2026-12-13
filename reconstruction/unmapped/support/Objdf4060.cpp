// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf4060 Objdf4060::Functiondf4060
// CI hash: 0xdf4060 ?Functiondf4060@Objdf4060@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objdf4060.h"

Objdf4060& Objdf4060::Functiondf4060(std::uint32_t a_arg1)
{
    if (unk40 != nullptr)
    {
        Calleed07fb0(unk40);
    }
    if (unk30 != nullptr)
    {
        Calleecf3250(unk30);
    }
    if (unk28 != nullptr)
    {
        Calleed07fb0(unk28);
    }
    if (unk20 != nullptr)
    {
        Calleed07fb0(unk20);
    }
    Calleedf3b80(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkdf4060_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x48);
        return *this;
    }
    return *this;
}
