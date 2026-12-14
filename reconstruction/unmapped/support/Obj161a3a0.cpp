// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x161a3a0 Obj161a3a0::Function161a3a0
// CI hash: 0x161a3a0 ?Function161a3a0@Obj161a3a0@@QEBA_NPEAUDataA161a3a0@@@Z
// Adapted bodies: none.
#include "Obj161a3a0.h"

bool Obj161a3a0::Function161a3a0(DataA161a3a0* a_arg1) const
{
    if (unkC0 != nullptr)
    {
        return unkC0->unk50 == a_arg1->unk50;
    }
    return false;
}
