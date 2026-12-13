// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1400df0 Obj1400df0::Function1400df0
// CI hash: 0x1400df0 ?Function1400df0@Obj1400df0@@QEAAXPEAUDataA1400df0@@PEAUDataB1400df0@@_K@Z
// Adapted bodies: none.
#include "Obj1400df0.h"

void Obj1400df0::Function1400df0(DataA1400df0* a_arg1, DataB1400df0* a_arg2, std::uint64_t a_arg3)
{
    Local1400df0 local;
    local.unk10 = a_arg2;
    a_arg2->unk00 = 0;
    local.unk08 = this;
    local.unk18 = a_arg3;
    local.unk00 = &g_unk1400df0_0;
    const auto result = Callee13edc60(&local, &g_unk1400df0_1, a_arg1, 0, 0);
    if (result != 0)
    {
        Callee13ef5a0(&local, &g_unk1400df0_2, &a_arg1->unk120, 0, 0);
    }
}
