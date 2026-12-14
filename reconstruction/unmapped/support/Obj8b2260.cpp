// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b2260 Obj8b2260::Function8b2260
// CI hash: 0x8b2260 ?Function8b2260@Obj8b2260@@QEAAXPEAUDataA8b2260@@_K@Z
// Adapted bodies: none.
#include "Obj8b2260.h"

void Obj8b2260::Function8b2260(DataA8b2260* a_arg1, std::uint64_t a_arg2)
{
    const auto saved = a_arg1->unk120 + a_arg1->unk00;
    Callee86ff60(saved + 4, a_arg2);
    Callee639f00(a_arg2, saved + 8, 4, 4, 0);
}
