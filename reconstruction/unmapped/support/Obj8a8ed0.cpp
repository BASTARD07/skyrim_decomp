// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a8ed0 Obj8a8ed0::Function8a8ed0
// CI hash: 0x8a8ed0 ?Function8a8ed0@Obj8a8ed0@@QEAAXPEAUDataA8a8ed0@@_K@Z
// Adapted bodies: none.
#include "Obj8a8ed0.h"

void Obj8a8ed0::Function8a8ed0(DataA8a8ed0* a_arg1, std::uint64_t a_arg2)
{
    const auto saved = a_arg1->unk120 + a_arg1->unk00;
    Callee736e90(saved, a_arg2);
    Callee736e90(saved + 8, a_arg2);
    Callee639f00(a_arg2, saved + 0x10, 4, 4, 0);
}
