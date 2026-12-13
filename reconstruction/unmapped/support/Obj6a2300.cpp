// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6a2300 Obj6a2300::Function6a2300
// CI hash: 0x6a2300 ?Function6a2300@Obj6a2300@@QEAAI_KI@Z
// Adapted bodies: none.
#include "Obj6a2300.h"

std::uint32_t Obj6a2300::Function6a2300(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    if (unkF8 != nullptr && unkF8->unk137 == 0)
    {
        const auto result = Callee6ff550(unkF8, this, a_arg1);
        if (result != 0)
        {
            return Callee7c3eb0(result, a_arg2);
        }
        return 0;
    }
    return 0;
}
