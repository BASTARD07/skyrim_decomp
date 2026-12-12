// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55fd80 Obj55fd80::Function55fd80
// CI hash: 0x55fd80 ?Function55fd80@Obj55fd80@@QEAAXPEAUDataA55fd80@@_K@Z
// Adapted bodies: none.
#include "Obj55fd80.h"

void Obj55fd80::Function55fd80(DataA55fd80* a_arg1, std::uint64_t a_arg2)
{
    const auto saved = a_arg1->unk120 + a_arg1->unk00;
    Callee736e90(saved, a_arg2);
    Callee736f90((saved) + 8, a_arg2);
}
