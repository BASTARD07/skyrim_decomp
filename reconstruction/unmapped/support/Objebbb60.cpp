// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xebbb60 Objebbb60::Functionebbb60
// CI hash: 0xebbb60 ?Functionebbb60@Objebbb60@@QEAAIPEAUDataAebbb60@@PEAUDataBebbb60@@@Z
// Adapted bodies: none.
#include "Objebbb60.h"

std::uint32_t Objebbb60::Functionebbb60(DataAebbb60* a_arg1, DataBebbb60* a_arg2)
{
    Localebbb60 local;
    Calleeebb8c0(&local);
    a_arg1->unk00 = local.unk04;
    unk00 = local.unk08;
    const auto value = local.unk00;
    a_arg2->unk00 = value;
    return value;
}
