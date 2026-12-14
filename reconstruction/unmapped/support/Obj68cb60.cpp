// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x68cb60 Obj68cb60::Function68cb60
// CI hash: 0x68cb60 ?Function68cb60@Obj68cb60@@QEAAXI_K@Z
// Adapted bodies: none.
#include "Obj68cb60.h"

void Obj68cb60::Function68cb60(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    if (unkF8 != nullptr)
    {
        Callee6f6470(unkF8);
        if (unkF8 != nullptr)
        {
            Callee6f64b0(unkF8, a_arg1, a_arg2);
        }
    }
}
