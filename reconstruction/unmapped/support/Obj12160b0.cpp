// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12160b0 Obj12160b0::Function12160b0
// CI hash: 0x12160b0 ?Function12160b0@Obj12160b0@@SA_NPEAV1@PEAUDataA12160b0@@@Z
// Adapted bodies: none.
#include "Obj12160b0.h"

bool Obj12160b0::Function12160b0(Obj12160b0* a_arg0, DataA12160b0* a_arg1)
{
    if (a_arg0 != nullptr)
    {
        PtrA12160b0* const result = a_arg0->Vfunc01();
        if (result->unk00 == a_arg1->unk00)
        {
            return true;
        }
        return false;
    }
    return false;
}
