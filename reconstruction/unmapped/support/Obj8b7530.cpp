// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b7530 Obj8b7530::Function8b7530
// CI hash: 0x8b7530 ?Function8b7530@Obj8b7530@@QEAAXPEAUDataA8b7530@@_K@Z
// Adapted bodies: none.
#include "Obj8b7530.h"

void Obj8b7530::Function8b7530(DataA8b7530* a_arg1, std::uint64_t a_arg2)
{
    const auto saved = a_arg1->unk120 + a_arg1->unk00;
    Callee736e90(saved, a_arg2);
    Callee639f00(a_arg2, saved + 8, 1, 1, 0);
}
