// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x556050 Obj556050::Function556050
// CI hash: 0x556050 ?Function556050@Obj556050@@QEAAIPEAUDataA556050@@@Z
// Adapted bodies: none.
#include "Obj556050.h"

std::uint32_t Obj556050::Function556050(DataA556050* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        a_arg1->unk00->Vfunc05();
        unk00 = 1;
    }
    return 1;
}
