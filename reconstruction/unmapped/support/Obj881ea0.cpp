// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x881ea0 Obj881ea0::Function881ea0
// CI hash: 0x881ea0 ?Function881ea0@Obj881ea0@@QEAAXPEAUDataA881ea0@@_K@Z
// Adapted bodies: none.
#include "Obj881ea0.h"

void Obj881ea0::Function881ea0(DataA881ea0* a_arg1, std::uint64_t a_arg2)
{
    const auto saved = a_arg1->unk120 + a_arg1->unk00;
    Callee736e90(saved, a_arg2);
    Callee736e90((saved) + 8, a_arg2);
    Callee736e90((saved) + 0x10, a_arg2);
}
