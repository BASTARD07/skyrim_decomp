// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8d0680 Obj8d0680::Function8d0680
// CI hash: 0x8d0680 ?Function8d0680@Obj8d0680@@QEAAXPEAUDataA8d0680@@_K@Z
// Adapted bodies: none.
#include "Obj8d0680.h"

void Obj8d0680::Function8d0680(DataA8d0680* a_arg1, std::uint64_t a_arg2)
{
    const auto saved = a_arg1->unk120 + a_arg1->unk00;
    Callee736e90(saved, a_arg2);
    Callee639f00(a_arg2, saved + 8, 4, 4, 0);
}
