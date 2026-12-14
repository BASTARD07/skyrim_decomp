// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60ba70 Obj60ba70::Function60ba70
// CI hash: 0x60ba70 ?Function60ba70@Obj60ba70@@QEBA_NXZ
// Adapted bodies: none.
#include "Obj60ba70.h"

bool Obj60ba70::Function60ba70() const
{
    if (unk38 != 0xFFFFFFFFFFFFFFFF)
    {
        return false;
    }
    return unk18 == 0;
}
