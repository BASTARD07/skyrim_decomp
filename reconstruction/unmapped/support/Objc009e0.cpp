// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc009e0 Objc009e0::Functionc009e0
// CI hash: 0xc009e0 ?Functionc009e0@Objc009e0@@QEAAXPEAUDataAc009e0@@@Z
// Adapted bodies: none.
#include "Objc009e0.h"

void Objc009e0::Functionc009e0(DataAc009e0* a_arg1)
{
    Calleec005d0(this, 4);
    for (std::int32_t i = 0; i < a_arg1->unk08; ++i)
    {
        Calleec00760(this, &a_arg1->unk00[i], i);
    }
}
