// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x450250 Obj450250::Function450250
// CI hash: 0x450250 ?Function450250@Obj450250@@QEAAI_K@Z
// Adapted bodies: none.
#include "Obj450250.h"

std::uint32_t Obj450250::Function450250(std::uint64_t a_arg1)
{
    if (unk2E9 != 0)
    {
        if (unk2A0 < 0xC)
        {
            Callee4a5800(a_arg1);
        }
    }
    const auto result = Callee1cdd10(this, a_arg1, 0xC);
    if (unk2E9 != 0)
    {
        Callee4a5800(a_arg1);
    }
    return result;
}
