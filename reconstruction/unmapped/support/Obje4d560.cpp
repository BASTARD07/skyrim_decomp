// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4d560 Obje4d560::Functione4d560
// CI hash: 0xe4d560 ?Functione4d560@Obje4d560@@QEAA_K_K@Z
// Adapted bodies: none.
#include "Obje4d560.h"

std::uint64_t Obje4d560::Functione4d560(std::uint64_t a_arg1)
{
    Local1_e4d560 local1;
    Local2_e4d560 local2;
    local2.unk00 = 0xFFFFFFFFFFFFFFFF;
    Calleee41280(unk10, &local1, a_arg1, &local2);
    if (local1.unk00 != nullptr && local1.unk08 >= 0 && local1.unk08 < local1.unk00->unk08)
    {
        return a_arg1 - local2.unk00;
    }
    return 0xFFFFFFFFFFFFFFFF;
}
