// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f7c60 Obj11f7c60::Function11f7c60
// CI hash: 0x11f7c60 ?Function11f7c60@Obj11f7c60@@QEAAXII@Z
// Adapted bodies: none.
#include "Obj11f7c60.h"

void Obj11f7c60::Function11f7c60(std::uint32_t a_arg1, std::uint32_t a_arg2)
{
    auto* p = &unk08[a_arg1];
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        Callee11b65c0(&p[i]);
    }
}
