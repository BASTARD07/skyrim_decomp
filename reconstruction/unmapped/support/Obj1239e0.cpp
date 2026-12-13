// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1239e0 Obj1239e0::Function1239e0
// CI hash: 0x1239e0 ?Function1239e0@Obj1239e0@@QEAAXPEAXI@Z
// Adapted bodies: none.
#include "Obj1239e0.h"

void Obj1239e0::Function1239e0(void* a_arg1, std::uint32_t a_arg2)
{
    auto* p = g_unk1239e0_0;
    for (std::uint32_t i = 0; i < a_arg2; ++i)
    {
        Callee15bdb80(&p[i]);
    }
}
