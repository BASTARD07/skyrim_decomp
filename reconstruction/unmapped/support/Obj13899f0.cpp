// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13899f0 Obj13899f0::Function13899f0
// CI hash: 0x13899f0 ?Function13899f0@Obj13899f0@@QEAAXPEAUDataA13899f0@@_K@Z
// Adapted bodies: none.
#include "Obj13899f0.h"

void Obj13899f0::Function13899f0(DataA13899f0* a_arg1, std::uint64_t a_arg2)
{
    Local13899f0 local;
    const auto result = g_unk13899f0_0(0x23040);
    local.unk00 = a_arg1->unk00;
    Callee1415e60(result, unk00, &local, a_arg2);
}
