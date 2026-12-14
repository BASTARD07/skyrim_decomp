// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2fe870 Obj2fe870::Function2fe870
// CI hash: 0x2fe870 ?Function2fe870@Obj2fe870@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj2fe870.h"

bool Obj2fe870::Function2fe870(std::uint64_t a_arg1)
{
    PtrA2fe870* const result1 = Vfunc03();
    const auto result2 = Callee2fedf0(a_arg1, result1->unk00, 0);
    return result2 == 0;
}
