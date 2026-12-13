// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x48d0c0 Obj48d0c0::Function48d0c0
// CI hash: 0x48d0c0 ?Function48d0c0@Obj48d0c0@@QEBAXII@Z
// Adapted bodies: none.
#include "Obj48d0c0.h"

void Obj48d0c0::Function48d0c0(std::uint32_t a_arg1, std::uint32_t a_arg2) const
{
    auto* p = &unk00[a_arg1];
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        p[i].unk00 = 0;
        p[i].unk08 = 0;
    }
}
