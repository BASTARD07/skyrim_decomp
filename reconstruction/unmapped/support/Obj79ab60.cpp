// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x79ab60 Obj79ab60::Function79ab60
// CI hash: 0x79ab60 ?Function79ab60@Obj79ab60@@QEAAXII@Z
// Adapted bodies: none.
#include "Obj79ab60.h"

void Obj79ab60::Function79ab60(std::uint32_t a_arg1, std::uint32_t a_arg2)
{
    auto* p = &unk08[a_arg1];
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        Callee11b6ab0(&p[i]);
    }
}
