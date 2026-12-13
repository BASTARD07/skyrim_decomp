// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10a1330 Obj10a1330::Function10a1330
// CI hash: 0x10a1330 ?Function10a1330@Obj10a1330@@QEAA_KPEAUDataA10a1330@@@Z
// Adapted bodies: none.
#include "Obj10a1330.h"

std::uint64_t Obj10a1330::Function10a1330(DataA10a1330* a_arg1)
{
    if (g_unk10a1330_1 != 2)
    {
        Calleecde810(&g_unk10a1330_0, &g_unk10a1330_1);
    }
    const auto result2 = Calleecde250(&g_unk10a1330_0, a_arg1->unk00, 0x10, 1);
    if (g_unk10a1330_1 != 2)
    {
        Calleecde810(&g_unk10a1330_0, &g_unk10a1330_1);
    }
    const auto result4 = Calleecddb50(&g_unk10a1330_0, result2, 0);
    a_arg1->unk00 = result4;
    return result2;
}
