// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x168730 Obj168730::Function168730
// CI hash: 0x168730 ?Function168730@Obj168730@@QEAAM_K@Z
// Adapted bodies: none.
#include "Obj168730.h"

float Obj168730::Function168730(std::uint64_t a_arg1)
{
    const auto result1 = Callee17e840(this, 0x52);
    if (result1 != 0)
    {
        PtrA168730* const result2 = Callee182fb0(result1, a_arg1);
        if (result2 != nullptr)
        {
            return result2->unk04;
        }
        return 0.0f;
    }
    return 0.0f;
}
