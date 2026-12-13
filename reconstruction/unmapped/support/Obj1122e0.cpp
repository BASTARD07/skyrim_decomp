// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1122e0 Obj1122e0::Function1122e0
// CI hash: 0x1122e0 ?Function1122e0@Obj1122e0@@QEAAXPEAXI@Z
// Adapted bodies: none.
#include "Obj1122e0.h"

void Obj1122e0::Function1122e0(void* a_arg1, std::uint32_t a_arg2)
{
    auto* p = unk00;
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        Callee110390(&p[i]);
    }
}
