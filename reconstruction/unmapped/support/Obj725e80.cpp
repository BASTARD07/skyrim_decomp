// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x725e80 Obj725e80::Function725e80
// CI hash: 0x725e80 ?Function725e80@Obj725e80@@QEBAXPEAUDataA725e80@@@Z
// Adapted bodies: none.
#include "Obj725e80.h"

void Obj725e80::Function725e80(DataA725e80* a_arg1) const
{
    if (unk08 != nullptr)
    {
        if ((a_arg1->unkC8 & 0x3C000) == 0x1C000)
        {
            if (unk08->unk2D0 > 0.0f)
            {
                unk08->unk2D0 = unk08->unk2D0 - g_unk725e80_0;
                if (0.0f >= unk08->unk2D0)
                {
                    a_arg1->unk204 &= ~0x100u;
                    a_arg1->unk204 |= 0x20000;
                }
            }
        }
    }
}
