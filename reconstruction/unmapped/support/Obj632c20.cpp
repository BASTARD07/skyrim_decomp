// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x632c20 Obj632c20::Function632c20
// CI hash: 0x632c20 ?Function632c20@Obj632c20@@QEBA_NPEAUDataA632c20@@@Z
// Adapted bodies: none.
#include "Obj632c20.h"

bool Obj632c20::Function632c20(DataA632c20* a_arg1) const
{
    if (unk00 == a_arg1->unk00 && unk04 == a_arg1->unk04)
    {
        return false;
    }
    return true;
}
