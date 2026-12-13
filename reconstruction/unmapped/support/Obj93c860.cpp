// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x93c860 Obj93c860::Function93c860
// CI hash: 0x93c860 ?Function93c860@Obj93c860@@QEBAXII@Z
// Adapted bodies: none.
#include "Obj93c860.h"

void Obj93c860::Function93c860(std::uint32_t a_arg1, std::uint32_t a_arg2) const
{
    auto* p = &unk00[a_arg1];
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        p[i].unk00 = 0;
        p[i].unk08 = 0;
    }
}
