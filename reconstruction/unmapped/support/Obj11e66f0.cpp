// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11e66f0 Obj11e66f0::Function11e66f0
// CI hash: 0x11e66f0 ?Function11e66f0@Obj11e66f0@@QEBAIPEAUDataA11e66f0@@@Z
// Adapted bodies: none.
#include "Obj11e66f0.h"

std::uint32_t Obj11e66f0::Function11e66f0(DataA11e66f0* a_arg1) const
{
    for (std::uint32_t i = 0; i < unkE0; ++i)
    {
        if (unkD0[i]->unk18 == a_arg1->unk00)
        {
            return i;
        }
    }
    return 0xFFFFFFFF;
}
