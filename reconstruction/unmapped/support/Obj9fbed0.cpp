// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fbed0 Obj9fbed0::Function9fbed0
// CI hash: 0x9fbed0 ?Function9fbed0@Obj9fbed0@@QEAAXPEAX_KM@Z
// Adapted bodies: none.
#include "Obj9fbed0.h"

void Obj9fbed0::Function9fbed0(void* a_arg1, std::uint64_t a_arg2, float a_arg3)
{
    PtrA9fbed0* const result1 = Vfunc2D();
    const auto saved = g_unk9fbed0_0;
    Callee9d96a0(saved, a_arg3, result1->Vfunc04(0x8E, a_arg2), 1);
}
