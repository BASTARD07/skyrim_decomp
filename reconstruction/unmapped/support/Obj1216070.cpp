// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1216070 Obj1216070::Function1216070
// CI hash: 0x1216070 ?Function1216070@Obj1216070@@SA_NPEAV1@PEAUDataA1216070@@@Z
// Adapted bodies: none.
#include "Obj1216070.h"

bool Obj1216070::Function1216070(Obj1216070* a_arg0, DataA1216070* a_arg1)
{
    if (a_arg0 != nullptr)
    {
        PtrA1216070* const result = a_arg0->Vfunc01();
        if (result->unk00 == a_arg1->unk00)
        {
            return true;
        }
        return false;
    }
    return false;
}
