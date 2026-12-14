// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x153420 Obj153420::Function153420
// CI hash: 0x153420 ?Function153420@Obj153420@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj153420.h"

void Obj153420::Function153420(std::uint64_t a_arg1)
{
    Local153420 local;
    const auto result1 = Callee1aa120(a_arg1);
    local.unk00 = result1;
    local.unk04 = 3;
    local.unk08 = 0x1010001;
    PtrA153420* const result2 = Callee152160(unk08);
    Callee1d1790(result2->unk00, a_arg1 != 0 ? (a_arg1 + 0x40) : 0, &local);
}
