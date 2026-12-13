// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fbfd0 Obj9fbfd0::Function9fbfd0
// CI hash: 0x9fbfd0 ?Function9fbfd0@Obj9fbfd0@@QEAAXPEAX_KM@Z
// Adapted bodies: none.
#include "Obj9fbfd0.h"

void Obj9fbfd0::Function9fbfd0(void* a_arg1, std::uint64_t a_arg2, float a_arg3)
{
    PtrA9fbfd0* const result1 = Vfunc2D();
    const auto saved = g_unk9fbfd0_0;
    Callee9d92a0(saved, a_arg3, result1->Vfunc04(0x8E, a_arg2), 0);
}
