// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe6c620 Obje6c620::Functione6c620
// CI hash: 0xe6c620 ?Functione6c620@Obje6c620@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obje6c620.h"

Obje6c620& Obje6c620::Functione6c620(std::uint32_t a_arg1)
{
    if (unk18 != nullptr)
    {
        Calleecf3270(unk18);
    }
    unk10 = &g_unke6c620_0;
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unke6c620_1->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x30);
        return *this;
    }
    return *this;
}
