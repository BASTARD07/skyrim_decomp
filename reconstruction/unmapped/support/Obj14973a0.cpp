// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14973a0 Obj14973a0::Function14973a0
// CI hash: 0x14973a0 ?Function14973a0@Obj14973a0@@QEAAI_K@Z
// Adapted bodies: none.
#include "Obj14973a0.h"

std::uint32_t Obj14973a0::Function14973a0(std::uint64_t a_arg1)
{
    if (unk00 == 2)
    {
        Calleeeb11e0(&unk08, a_arg1);
        unk00 = 2;
        return 2;
    }
    Callee1497c50(this);
    Calleeeb1040(&unk08, a_arg1);
    unk00 = 2;
    return 2;
}
