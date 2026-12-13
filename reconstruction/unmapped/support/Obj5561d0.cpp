// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5561d0 Obj5561d0::Function5561d0
// CI hash: 0x5561d0 ?Function5561d0@Obj5561d0@@QEAAIPEAUDataA5561d0@@@Z
// Adapted bodies: none.
#include "Obj5561d0.h"

std::uint32_t Obj5561d0::Function5561d0(DataA5561d0* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        a_arg1->unk00->Vfunc0D();
        unk00 = 1;
    }
    return 1;
}
