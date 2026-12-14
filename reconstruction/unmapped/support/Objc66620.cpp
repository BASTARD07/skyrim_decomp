// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc66620 Objc66620::Functionc66620
// CI hash: 0xc66620 ?Functionc66620@Objc66620@@QEAAIPEAUDataAc66620@@@Z
// Adapted bodies: none.
#include "Objc66620.h"

std::uint32_t Objc66620::Functionc66620(DataAc66620* a_arg1)
{
    Calleec66560();
    if (unk08 >= 0)
    {
        a_arg1->Vfunc02(unk00, ((unk0C + 1) * 3) << 3);
    }
    unk0C = 0xFFFFFFFF;
    unk00 = 0;
    unk08 = 0;
    return 0;
}
