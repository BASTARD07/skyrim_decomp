// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fc030 Obj9fc030::Function9fc030
// CI hash: 0x9fc030 ?Function9fc030@Obj9fc030@@QEAAXPEAX_KM@Z
// Adapted bodies: none.
#include "Obj9fc030.h"

void Obj9fc030::Function9fc030(void* a_arg1, std::uint64_t a_arg2, float a_arg3)
{
    PtrA9fc030* const result1 = Vfunc2D();
    const auto saved = g_unk9fc030_0;
    Callee9d96a0(saved, a_arg3, result1->Vfunc04(0x8E, a_arg2), 0);
}
