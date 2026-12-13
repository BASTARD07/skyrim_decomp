// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x819560 Obj819560::Function819560
// CI hash: 0x819560 ?Function819560@Obj819560@@QEAAXPEAUDataA819560@@@Z
// Adapted bodies: none.
#include "Obj819560.h"

void Obj819560::Function819560(DataA819560* a_arg1)
{
    Callee4681d0(a_arg1, unk30);
    for (std::uint32_t i = 0; i < unk30; ++i)
    {
        a_arg1->unk00[i].unk00 = unk20[i].unk00;
    }
}
