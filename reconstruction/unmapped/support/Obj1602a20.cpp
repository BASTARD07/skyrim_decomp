// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1602a20 Obj1602a20::Function1602a20
// CI hash: 0x1602a20 ?Function1602a20@Obj1602a20@@QEAA_NPEAUDataA1602a20@@_K@Z
// Adapted bodies: none.
#include "Obj1602a20.h"

bool Obj1602a20::Function1602a20(DataA1602a20* a_arg1, std::uint64_t a_arg2)
{
    Local1602a20 local;
    local.unk00 = a_arg1->unk00 - unk0C;
    local.unk04 = a_arg1->unk04 - unk10;
    const auto result1 = unk98->Vfunc04(&local);
    if (result1 != 0)
    {
        unkA0 = 1;
        return true;
    }
    unkA0 = 0;
    const auto result2 = unkA8->Vfunc04(&local, a_arg2);
    if (result2 != 0)
    {
        unkB0 = 1;
        return true;
    }
    unkB0 = 0;
    return false;
}
