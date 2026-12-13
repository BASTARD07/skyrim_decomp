// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe15880 Obje15880::Functione15880
// CI hash: 0xe15880 ?Functione15880@Obje15880@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obje15880.h"

Obje15880& Obje15880::Functione15880(std::uint32_t a_arg1)
{
    if (unk10 != nullptr)
    {
        Calleecf3250(unk10);
    }
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unke15880_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x18);
        return *this;
    }
    return *this;
}
