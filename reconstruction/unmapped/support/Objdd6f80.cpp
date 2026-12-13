// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd6f80 Objdd6f80::Functiondd6f80
// CI hash: 0xdd6f80 ?Functiondd6f80@Objdd6f80@@QEAAX_KPEAUDataBdd6f80@@0@Z
// Adapted bodies: none.
#include "Objdd6f80.h"

void Objdd6f80::Functiondd6f80(std::uint64_t a_arg1, DataBdd6f80* a_arg2, std::uint64_t a_arg3)
{
    Local1_dd6f80 local1;
    Local2_dd6f80 local2;
    local1.unk00 = 0x142;
    const auto result = g_unkdd6f80_0->Vfunc0E(a_arg1, 0x150, &local1);
    if (result != 0)
    {
        local2.unk00 = a_arg2->unk00;
        Calleedd66e0(result, this, a_arg3, a_arg1, &local2);
    }
}
