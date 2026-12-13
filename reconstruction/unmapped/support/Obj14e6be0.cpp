// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14e6be0 Obj14e6be0::Function14e6be0
// CI hash: 0x14e6be0 ?Function14e6be0@Obj14e6be0@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Obj14e6be0.h"

void Obj14e6be0::Function14e6be0(Obj14e6be0* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        PtrA14e6be0* const result = a_arg0->Vfunc05();
        if (result != nullptr)
        {
            result->unkF4 |= 0x20000;
        }
    }
}
