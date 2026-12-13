// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7b68e0 Obj7b68e0::Function7b68e0
// CI hash: 0x7b68e0 ?Function7b68e0@Obj7b68e0@@QEBAXII@Z
// Adapted bodies: none.
#include "Obj7b68e0.h"

void Obj7b68e0::Function7b68e0(std::uint32_t a_arg1, std::uint32_t a_arg2) const
{
    auto* p = &unk08[a_arg1];
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        p[i].unk00 = 0;
        p[i].unk08 = 0;
    }
}
