// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5560e0 Obj5560e0::Function5560e0
// CI hash: 0x5560e0 ?Function5560e0@Obj5560e0@@QEAAIPEAUDataA5560e0@@@Z
// Adapted bodies: none.
#include "Obj5560e0.h"

std::uint32_t Obj5560e0::Function5560e0(DataA5560e0* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        a_arg1->unk00->Vfunc0A(unk01);
        unk00 = 1;
    }
    return 1;
}
