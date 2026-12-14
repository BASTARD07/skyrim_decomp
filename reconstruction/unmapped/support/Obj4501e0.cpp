// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4501e0 Obj4501e0::Function4501e0
// CI hash: 0x4501e0 ?Function4501e0@Obj4501e0@@QEAAI_K@Z
// Adapted bodies: none.
#include "Obj4501e0.h"

std::uint32_t Obj4501e0::Function4501e0(std::uint64_t a_arg1)
{
    if (unk2E9 != 0)
    {
        if (unk2A0 < 0x10)
        {
            Callee4a57e0(a_arg1);
        }
    }
    const auto result = Callee1cdd10(this, a_arg1, 0x10);
    if (unk2E9 != 0)
    {
        Callee4a57e0(a_arg1);
    }
    return result;
}
