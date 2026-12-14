// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf9820 Objdf9820::Functiondf9820
// CI hash: 0xdf9820 ?Functiondf9820@Objdf9820@@QEAA_NXZ
// Adapted bodies: none.
#include "Objdf9820.h"

bool Objdf9820::Functiondf9820()
{
    if (unk30 != nullptr)
    {
        const auto result = unk30->Vfunc01();
        if (result != 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
