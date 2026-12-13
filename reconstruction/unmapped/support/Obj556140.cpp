// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x556140 Obj556140::Function556140
// CI hash: 0x556140 ?Function556140@Obj556140@@QEAAIPEAUDataA556140@@@Z
// Adapted bodies: none.
#include "Obj556140.h"

std::uint32_t Obj556140::Function556140(DataA556140* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        a_arg1->unk00->Vfunc09();
        unk00 = 1;
    }
    return 1;
}
