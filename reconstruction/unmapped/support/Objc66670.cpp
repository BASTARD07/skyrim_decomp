// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc66670 Objc66670::Functionc66670
// CI hash: 0xc66670 ?Functionc66670@Objc66670@@QEAAIPEAUDataAc66670@@@Z
// Adapted bodies: none.
#include "Objc66670.h"

std::uint32_t Objc66670::Functionc66670(DataAc66670* a_arg1)
{
    Calleec66590();
    if (unk08 >= 0)
    {
        a_arg1->Vfunc02(unk00, (unk0C + 1) << 5);
    }
    unk0C = 0xFFFFFFFF;
    unk00 = 0;
    unk08 = 0;
    return 0;
}
