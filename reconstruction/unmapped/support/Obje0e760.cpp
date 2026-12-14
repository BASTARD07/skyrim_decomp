// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe0e760 Obje0e760::Functione0e760
// CI hash: 0xe0e760 ?Functione0e760@Obje0e760@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obje0e760.h"

Obje0e760& Obje0e760::Functione0e760(std::uint32_t a_arg1)
{
    if (unk18 != nullptr)
    {
        Calleed07fb0(unk18);
    }
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unke0e760_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x30);
        return *this;
    }
    return *this;
}
