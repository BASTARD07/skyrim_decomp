// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbe4510 Objbe4510::Functionbe4510
// CI hash: 0xbe4510 ?Functionbe4510@Objbe4510@@QEBAXII@Z
// Adapted bodies: none.
#include "Objbe4510.h"

void Objbe4510::Functionbe4510(std::uint32_t a_arg1, std::uint32_t a_arg2) const
{
    auto* p = &unk00[a_arg1];
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        p[i].unk00 = 0;
        p[i].unk08 = 0xFFFFFFFF;
    }
}
