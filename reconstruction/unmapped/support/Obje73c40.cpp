// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe73c40 Obje73c40::Functione73c40
// CI hash: 0xe73c40 ?Functione73c40@Obje73c40@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obje73c40.h"

Obje73c40& Obje73c40::Functione73c40(std::uint32_t a_arg1)
{
    if (unk28 != nullptr)
    {
        Calleecf3270(unk28);
    }
    if (unk18 != nullptr)
    {
        Calleecf3250(unk18);
    }
    if (unk10 != nullptr)
    {
        Calleecf3250(unk10);
    }
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unke73c40_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x30);
        return *this;
    }
    return *this;
}
