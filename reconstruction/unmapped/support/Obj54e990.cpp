// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x54e990 Obj54e990::Function54e990
// CI hash: 0x54e990 ?Function54e990@Obj54e990@@QEAAIM@Z
// Adapted bodies: none.
#include "Obj54e990.h"

std::uint32_t Obj54e990::Function54e990(float a_arg1)
{
    if (unk94 == 0)
    {
        unk18 = a_arg1;
    }
    const auto value = (unk94 + 1) < unk90 ? (unk94 + 1) : 0;
    unk94 = value;
    return value;
}
