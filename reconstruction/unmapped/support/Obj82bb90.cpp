// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x82bb90 Obj82bb90::Function82bb90
// CI hash: 0x82bb90 ?Function82bb90@Obj82bb90@@QEBAXII@Z
// Adapted bodies: none.
#include "Obj82bb90.h"

void Obj82bb90::Function82bb90(std::uint32_t a_arg1, std::uint32_t a_arg2) const
{
    auto* p = &unk00[a_arg1];
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        p[i].unk00 = 0;
        p[i].unk08 = 0xFF7FFFFF;
    }
}
