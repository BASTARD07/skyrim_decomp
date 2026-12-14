// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd00d0 Objcd00d0::Functioncd00d0
// CI hash: 0xcd00d0 ?Functioncd00d0@Objcd00d0@@QEAAXXZ
// Adapted bodies: none.
#include "Objcd00d0.h"

void Objcd00d0::Functioncd00d0()
{
    if (unkF8 != nullptr)
    {
        if (unkF8->unk40 == 0)
        {
            Calleece40a0(unkF8, 0x8000, &g_unkcd00d0_1);
            unkF4 = unkF8->unk40;
            Calleece4240(unkF8, unk104);
            Calleece4280(unkF8, &g_unkcd00d0_1);
            Calleece4260(unkF8, 2);
            Calleeeaed40(unkF8->unk40, &g_unkcd00d0_1);
        }
        if (unkF8->unk61 != 0)
        {
            g_unkcd00d0_0(unkF8->unk50, 1, 0);
        }
    }
}
