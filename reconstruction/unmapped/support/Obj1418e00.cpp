// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1418e00 Obj1418e00::Function1418e00
// CI hash: 0x1418e00 ?Function1418e00@Obj1418e00@@QEAAXPEAUDataA1418e00@@_K@Z
// Adapted bodies: none.
#include "Obj1418e00.h"

void Obj1418e00::Function1418e00(DataA1418e00* a_arg1, std::uint64_t a_arg2)
{
    Local1418e00 local;
    const auto result = g_unk1418e00_0(0x23040);
    local.unk00 = a_arg1->unk00;
    Callee1415e60(result, unk00, &local, a_arg2);
}
