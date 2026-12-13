// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e4210 Obj4e4210::Function4e4210
// CI hash: 0x4e4210 ?Function4e4210@Obj4e4210@@QEAA_NE@Z
// Adapted bodies: none.
#include "Obj4e4210.h"

bool Obj4e4210::Function4e4210(std::uint8_t a_arg1)
{
    if (unk10 == nullptr)
    {
        PtrA4e4210* const result = g_unk4e4210_0();
        result->unk00 = 0x16;
        g_unk4e4210_1();
        ++unk10;
        return true;
    }
    unk10->unk00 = a_arg1;
    ++unk10;
    return true;
}
