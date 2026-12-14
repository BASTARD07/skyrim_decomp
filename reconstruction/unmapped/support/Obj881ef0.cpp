// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x881ef0 Obj881ef0::Function881ef0
// CI hash: 0x881ef0 ?Function881ef0@Obj881ef0@@QEAAXPEAUDataA881ef0@@_K@Z
// Adapted bodies: none.
#include "Obj881ef0.h"

void Obj881ef0::Function881ef0(DataA881ef0* a_arg1, std::uint64_t a_arg2)
{
    const auto saved = a_arg1->unk120 + a_arg1->unk00;
    Callee736e90(saved, a_arg2);
    Callee736e90((saved) + 8, a_arg2);
}
